class CfgPatches
{
	class CaseMods
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Containers","DZ_Scripts"};
	};
};
class CfgMods
{
	class CaseMods
	{
		name = "CaseMods";
		type = "mod";
		author = "Vyacheslaviy";
		version = 1;
		dependencies[]=
		{
			"World"
		};
		class defs
		{
			class worldScriptModule
			{
				value="";
				files[]=
				{
					"CaseMods/scripts/4_World"
				};
			};
		};
		
	};
}; 
#include "CfgVehicles.hpp"