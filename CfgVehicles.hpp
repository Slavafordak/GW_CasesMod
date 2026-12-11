class CfgVehicles
{
	class Inventory_Base;

	class GW_StorageCase_ColorBase : Inventory_Base
	{
		scope = 0;
		weight = 5;
		displayName = "Storage Case";
		descriptionShort = "A case for storing player items.";
		hiddenSelections[] = {"camoground"};
		model = "\CaseMods\case\caseTest.p3d";
		itemSize[] = {4, 3};	};

	class GW_StorageCaseAmmo : GW_StorageCase_ColorBase
	{
		scope = 2;
		displayName = "$STR_Ammo_Storage_Case";
		itemsCargoSize[]={9,5};
		hiddenSelectionsTextures[] = {"CaseMods\case\data\MaterialCaseAmmo_CO.paa"};
		hiddenSelectionsMaterials[] = {"CaseMods\case\data\MaterialCaseAmmo.rvmat"};
		class DamageSystem {
			class GlobalHealth {
				class Health {
					hitpoints = 1000;
					healthLevels[] = {
					{1, {"CaseMods\case\data\MaterialCaseAmmo.rvmat"}}, 
					{0.7, {"CaseMods\case\data\MaterialCaseAmmo.rvmat"}}, 
					{0.5, {"CaseMods\case\data\MaterialCaseAmmo_damage.rvmat"}}, 
					{0.3, {"CaseMods\case\data\MaterialCaseAmmo_damage.rvmat"}}, 
					{0, {"CaseMods\case\data\MaterialCaseAmmo_destruct.rvmat"}}
					};
				};
			};
		};
	};

	class GW_StorageCase_Medic : GW_StorageCase_ColorBase
	{
		scope = 2;
		displayName = "$STR_Medic_Storage_Case";
		itemsCargoSize[]={9,5};
		hiddenSelectionsTextures[] = {"CaseMods\case\data\MaterialCaseMedical_CO.paa"};
		hiddenSelectionsMaterials[] = {"CaseMods\case\data\MaterialCaseMedical.rvmat"};
		class DamageSystem {
			class GlobalHealth {
				class Health {
					hitpoints = 1000;
					healthLevels[] = {
					{1, {"CaseMods\case\data\MaterialCaseMedical.rvmat"}}, 
					{0.7, {"CaseMods\case\data\MaterialCaseMedical.rvmat"}}, 
					{0.5, {"CaseMods\case\data\MaterialCaseMedical_damage.rvmat"}}, 
					{0.3, {"CaseMods\case\data\MaterialCaseMedical_damage.rvmat"}}, 
					{0, {"CaseMods\case\data\MaterialCaseMedical_destruct.rvmat"}}
					};
				};
			};
		};
	};


	class GW_StorageCase_Xim : GW_StorageCase_ColorBase
	{
		scope = 2;
		displayName = "$STR_Xim_Storage_Case";
		itemsCargoSize[]={9,5};
		hiddenSelectionsTextures[] = {"CaseMods\case\data\MaterialCaseXim_CO.paa"};
		hiddenSelectionsMaterials[] = {"CaseMods\case\data\MaterialCaseXim.rvmat"};
		class DamageSystem {
			class GlobalHealth {
				class Health {
					hitpoints = 1000;
					healthLevels[] = {
					{1, {"CaseMods\case\data\MaterialCaseXim.rvmat"}}, 
					{0.7, {"CaseMods\case\data\MaterialCaseXim.rvmat"}}, 
					{0.5, {"CaseMods\case\data\MaterialCaseXim_damage.rvmat"}}, 
					{0.3, {"CaseMods\case\data\MaterialCaseXim_damage.rvmat"}}, 
					{0, {"CaseMods\case\data\MaterialCaseXim_destruct.rvmat"}}
					};
				};
			};
		};
	};
};
