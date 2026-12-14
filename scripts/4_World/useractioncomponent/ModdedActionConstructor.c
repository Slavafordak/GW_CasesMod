modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);
		actions.Insert(GW_ActionOpenCase);
		actions.Insert(GW_ActionCloseCase);
	};
};
