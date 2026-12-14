class GW_StorageCase_ColorBase: ItemBase
{
	private bool m_IsLocked = false;
	private ref Timer m_RMBOpener;
	protected ref OpenableBehaviour m_Openable;
	
	void GW_StorageCase_ColorBase()
	{
		m_RMBOpener = new Timer();
		m_Openable = new OpenableBehaviour(false);
		
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
	}
	
	override void EEInit()
	{
		super.EEInit();
	}

	override void OnStoreSave( ParamsWriteContext ctx )
	{   
		super.OnStoreSave( ctx );
		
		ctx.Write( m_Openable.IsOpened() );
	}
	
	override bool OnStoreLoad( ParamsReadContext ctx, int version )
	{
		if ( !super.OnStoreLoad( ctx, version ) )
			return false;
		
		bool opened;
		if ( version >= 110 && !ctx.Read( opened ) )
		{
			return false;
		}
		
		if ( opened )
		{
			Open();
		}
		else
		{
			Close();
		}
		
		return true;
	}

	bool IsLocked()
	{
		return m_IsLocked;
	}

	override void Open()
	{
		m_Openable.Open();
		SetSynchDirty();
		UpdateVisualState();
	}

	override void Close()
	{
		m_Openable.Close();
		SetSynchDirty();
		UpdateVisualState();
	}

	override bool IsOpen()
	{
		return m_Openable.IsOpened();
	}

	protected void UpdateVisualState()
	{
		if (IsOpen())
			SetAnimationPhase("Open", 1);
		else
			SetAnimationPhase("Open", 0);
	}

	override bool CanPutInCargo(EntityAI parent)
	{
		if (!super.CanPutInCargo(parent))
			return false;

		return !IsOpen();
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		UpdateVisualState();
	}

	void Lock(float actiontime)
	{
		m_IsLocked = true;
		m_RMBOpener.Run(actiontime, this, "Unlock", NULL, false);
	}
	
	void Unlock()
	{
		m_IsLocked = false;
		Open();
	}

	override string GetDeploySoundset()
	{
		return "seachest_drop_SoundSet";
	}

	string GetBarrelOpenSoundset()
	{
		return "barrel_open_SoundSet";
	}
	
	string GetBarrelCloseSoundset()
	{
		return "barrel_close_SoundSet";
	}

	override void SetActions()
	{
		super.SetActions();
		AddAction(GW_ActionOpenCase);
		AddAction(GW_ActionCloseCase);
		AddAction(ActionOpen);
		AddAction(ActionClose);
	}
};

