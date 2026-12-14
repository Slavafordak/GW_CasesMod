class GW_ActionCloseCase: ActionInteractBase
{
	void GW_ActionCloseCase()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_HUDCursorIcon = CursorIcons.CloseHood;
	}

	override string GetText()
	{
		return "#close";
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		Object target_object = target.GetObject();
		if (target_object.IsItemBase())
		{
			GW_StorageCase_ColorBase ntarget = GW_StorageCase_ColorBase.Cast(target_object);
			if (ntarget && !ntarget.IsLocked() && ntarget.IsOpen())
				return true;
		}
		return false;
	}

	override void OnExecuteServer(ActionData action_data)
	{
		Object target_object = action_data.m_Target.GetObject();
		GW_StorageCase_ColorBase ntarget = GW_StorageCase_ColorBase.Cast(target_object);

		if (ntarget)
		{
			ntarget.Close();
			if (ntarget.GetBarrelCloseSoundset() != string.Empty)
				ntarget.StartItemSoundServer(SoundConstants.ITEM_BARREL_CLOSE);
		}
	}
}
