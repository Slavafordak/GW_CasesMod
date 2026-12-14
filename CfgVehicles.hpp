class CfgVehicles
{
	class Container_Base;

	class GW_StorageCase_ColorBase : Container_Base
	{
		scope = 0;
		weight = 1500;
		displayName = "Storage Case";
		descriptionShort = "A case for storing player items.";
		hiddenSelections[] = {"camoground"};
		model = "\GW\GW_CasesMod\case\case.p3d";
		itemSize[] = {4, 3};	
		soundImpactType="plastic";
		allowOwnedCargoManipulation = 1;
		randomQuantity=2;
		absorbency=0;
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet="smallprotectorcase_pickup_SoundSet";
					id=797;
				};
				class drop
				{
					soundset="smallprotectorcase_drop_SoundSet";
					id=898;
				};
			};
		};
		class AnimationSources
		{
			class Open
			{
				source = "user";
				initPhase = 0;
				animPeriod = 1;
			};
		};
	};
		

	class GW_StorageCaseAmmo : GW_StorageCase_ColorBase
	{
		scope = 2;
		displayName = "$STR_Ammo_Storage_Case";
		descriptionShort = "$STR_Ammo_Storage_Case_Desc";
		itemsCargoSize[]={9,5};
		hiddenSelectionsTextures[] = {"GW\GW_CasesMod\case\data\MaterialCaseAmmo_co.paa"};
		class DamageSystem {
			class GlobalHealth {
				class Health {
					hitpoints = 1000;
					healthLevels[] = {
					{1, {"GW\GW_CasesMod\case\data\MaterialCaseAmmo.rvmat"}}, 
					{0.69999999, {"GW\GW_CasesMod\case\data\MaterialCaseAmmo.rvmat"}}, 
					{0.5, {"GW\GW_CasesMod\case\data\MaterialCaseAmmo_damage.rvmat"}}, 
					{0.30000001, {"GW\GW_CasesMod\case\data\MaterialCaseAmmo_damage.rvmat"}}, 
					{0, {"GW\GW_CasesMod\case\data\MaterialCaseAmmo_destruct.rvmat"}}
					};
				};
			};
		};
		
	};

	class GW_StorageCase_Medic : GW_StorageCase_ColorBase
	{
		scope = 2;
		displayName = "$STR_Medic_Storage_Case";
		descriptionShort = "$STR_Medic_Storage_Case_Desc";
		itemsCargoSize[]={9,5};
		hiddenSelectionsTextures[] = {"GW\GW_CasesMod\case\data\MaterialCaseMedical_co.paa"};
		hiddenSelectionsMaterials[] = {"GW\GW_CasesMod\case\data\MaterialCaseMedical.rvmat"};
		class DamageSystem {
			class GlobalHealth {
				class Health {
					hitpoints = 1000;
					RefTexsMats[] = {"gw\gw_casesmod\case\data\materialcaseammo.rvmat"};
					healthLevels[] = {
					{1, {"GW\GW_CasesMod\case\data\MaterialCaseMedical.rvmat"}}, 
					{0.69999999, {"GW\GW_CasesMod\case\data\MaterialCaseMedical.rvmat"}}, 
					{0.5, {"GW\GW_CasesMod\case\data\MaterialCaseMedical_damage.rvmat"}}, 
					{0.30000001, {"GW\GW_CasesMod\case\data\MaterialCaseMedical_damage.rvmat"}}, 
					{0, {"GW\GW_CasesMod\case\data\MaterialCaseMedical_destruct.rvmat"}}
					};
				};
			};
		};
	};


	class GW_StorageCase_Xim : GW_StorageCase_ColorBase
	{
		scope = 2;
		displayName = "$STR_Xim_Storage_Case";
		descriptionShort = "$STR_Xim_Storage_Case_Desc";
		itemsCargoSize[]={9,5};
		hiddenSelectionsTextures[] = {"GW\GW_CasesMod\case\data\MaterialCaseXim_co.paa"};
		hiddenSelectionsMaterials[] = {"GW\GW_CasesMod\case\data\MaterialCaseXim.rvmat"};
		class DamageSystem {
			class GlobalHealth {
				class Health {
					hitpoints = 1000;
					RefTexsMats[] = {"gw\gw_casesmod\case\data\materialcaseammo.rvmat"};
					healthLevels[] = {
					{1, {"GW\GW_CasesMod\case\data\MaterialCaseXim.rvmat"}}, 
					{0.69999999, {"GW\GW_CasesMod\case\data\MaterialCaseXim.rvmat"}}, 
					{0.5, {"GW\GW_CasesMod\case\data\MaterialCaseXim_damage.rvmat"}}, 
					{0.30000001, {"GW\GW_CasesMod\case\data\MaterialCaseXim_damage.rvmat"}}, 
					{0, {"GW\GW_CasesMod\case\data\MaterialCaseXim_destruct.rvmat"}}
					};
				};
			};
		};
	};
};
