class CfgPatches
{
	class spacecat_zombies_red
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters_Zombies"
		};
	};
};
class CfgMods
{
    class ZombieBase;
	class spacecat_zombies_red
	{
		dir="spacecat_zombies_red";
		picture="";
		action="";
		hideName=0;
		hidePicture=1;
		name="spacecat_zombies_red";
		credits="SpaceCat";
		author="SpaceCat";
		authorID="0";
		version="1.0";
		extra=0;
		type="mod";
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
					"spacecat_zombies_red/scripts/4_World"
				};
			};
		};
	};
};

class CfgVehicles
{
    class ZombieMaleBase;
	class spacecat_ZmbM_NBC_Red: ZombieMaleBase
	{
		scope=2;
		model="\DZ\characters\zombies\NBCInfected_Grey.p3d";
		hiddenSelectionsMaterials[]=
		{
			"dz\characters\zombies\data\npacecat_nbcinfected_red.rvmat"
		};
		hiddenSelectionsTextures[]=
		{
			"spacecat_zombies_red\data\spacecat_nbcinfected_red.paa"
		};
		aiAgentTemplate="InfectedSoldier_Officer";
		class AttackActions
		{
			class AttackLong
			{
				attackName="attackLong";
				ammoType="MeleeSoldierInfectedLong";
			};
			class AttackRun
			{
				attackName="attackRun";
				ammoType="MeleeSoldierInfected";
			};
			class AttackShort
			{
				attackName="attackShort";
				ammoType="MeleeSoldierInfected";
			};
			class AttackShortLow
			{
				attackName="attackShortLow";
				ammoType="MeleeSoldierInfected";
			};
			class CrawlAttackMove
			{
				attackName="crawlAttackMove";
				ammoType="MeleeSoldierInfected";
			};
			class CrawlAttackStill
			{
				attackName="crawlAttackStill";
				ammoType="MeleeSoldierInfected";
			};
		};
		class AnimEvents
		{
			class Steps
			{
				class Walk1
				{
					soundLookupTable="walkErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=1;
				};
				class Walk2
				{
					soundLookupTable="walkErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=2;
				};
				class Walk3
				{
					soundLookupTable="walkErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=3;
				};
				class Walk4
				{
					soundLookupTable="walkErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=4;
				};
				class Run1
				{
					soundLookupTable="runErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=5;
				};
				class Run2
				{
					soundLookupTable="runErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=6;
				};
				class Run3
				{
					soundLookupTable="runErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=7;
				};
				class Run4
				{
					soundLookupTable="runErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=8;
				};
				class Sprint1
				{
					soundLookupTable="sprintErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=9;
				};
				class Sprint2
				{
					soundLookupTable="sprintErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=10;
				};
				class Sprint3
				{
					soundLookupTable="sprintErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=11;
				};
				class Sprint4
				{
					soundLookupTable="sprintErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=12;
				};
				class Scuff1
				{
					soundLookupTable="scuffErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=17;
				};
				class Scuff2
				{
					soundLookupTable="scuffErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=18;
				};
				class Sccuff3
				{
					soundLookupTable="scuffErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=19;
				};
				class Scuff4
				{
					soundLookupTable="scuffErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=20;
				};
				class landFeetErc
				{
					soundLookupTable="landFeetErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=21;
				};
				class landFootErc
				{
					soundLookupTable="landFootErc_Boots_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=22;
				};
				class Bodyfall
				{
					soundLookupTable="bodyfall_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=23;
				};
				class Bodyfall_Hand
				{
					soundLookupTable="bodyfall_hand_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=24;
				};
				class Bodyfall_Slide
				{
					soundLookupTable="bodyfall_slide_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=25;
				};
				class Prone_Walk_L
				{
					soundLookupTable="walkProne_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=27;
				};
				class Prone_Walk_R
				{
					soundLookupTable="walkProne_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=28;
				};
				class Prone_Run_L
				{
					soundLookupTable="runProne_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=29;
				};
				class Prone_Run_R
				{
					soundLookupTable="runProne_Zmb_LookupTable";
					noise="ZombieStepNoise";
					id=30;
				};
			};
			class Sounds
			{
				class Attack_Light1
				{
					soundSet="Zmb_Attack_Light1_SoundSet";
					id=1;
				};
				class Attack_Light2
				{
					soundSet="Zmb_Attack_Light2_SoundSet";
					id=2;
				};
				class Attack_Heavy1
				{
					soundSet="Zmb_Attack_Heavy1_SoundSet";
					id=3;
				};
				class Attack_Heavy2
				{
					soundSet="Zmb_Attack_Heavy2_SoundSet";
					id=4;
				};
				class TwoHands
				{
					soundSet="Zmb_Attack_TwoHands_SoundSet";
					id=5;
				};
			};
			class SoundVoice
			{
				class LightHit
				{
					soundSet="ZmbM_Normal_Old_LightHit_Soundset";
					id=1;
				};
				class HeavyHit
				{
					soundSet="ZmbM_Normal_Old_HeavyHit_Soundset";
					id=2;
				};
				class Attack
				{
					soundSet="ZmbM_Normal_Old_Attack_Soundset";
					id=5;
				};
				class Jump
				{
					soundSet="ZmbM_Normal_Old_Jump_Soundset";
					id=10;
				};
				class Land
				{
					soundSet="ZmbM_Normal_Old_Land_Soundset";
					id=11;
				};
				class CallToArmsShort
				{
					soundSet="ZmbM_Normal_Old_CallToArmsShort_Soundset";
					id=20;
				};
			};
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=115;
					healthLevels[]=
					{

						{
							1,
							{}
						},

						{
							0.69999999,
							{}
						},

						{
							0.5,
							{}
						},

						{
							0.30000001,
							{}
						},

						{
							0,
							{}
						}
					};
				};
			};
		};
	};
};