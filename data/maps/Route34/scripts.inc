.set LOCALID_ROUTE34_DAYCAREMAN, 12

Route34_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route34_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route34_OnTransition: 
	specialvar VAR_RESULT, GetDaycareState
	call_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route34_MapScript_EggReady
	callnative SetTimeBasedEncounters
	end	

Route34_MapScript_EggReady::
	setobjectxyperm LOCALID_ROUTE34_DAYCAREMAN, 30, 34
	return

Route34_EventScript_YoungsterSamuel::
	trainerbattle_single TRAINER_SAMUEL Route34_Text_YoungsterSamuel_Seen, Route34_Text_YoungsterSamuel_Beaten
	msgbox Route34_Text_YoungsterSamuel_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_YoungsterIan::
	trainerbattle_single TRAINER_IAN Route34_Text_YoungsterIan_Seen, Route34_Text_YoungsterIan_Beaten
	msgbox Route34_Text_YoungsterIan_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_CamperTodd::
	trainerbattle_single TRAINER_TODD Route34_Text_CamperTodd_Seen, Route34_Text_CamperTodd_Beaten
	msgbox Route34_Text_CamperTodd_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_PicnickerGina::
	trainerbattle_single TRAINER_GINA Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_OfficerKeith::
	trainerbattle_single TRAINER_KEITH Route34_Text_OfficerKeith_Seen, Route34_Text_OfficerKeith_Win
	msgbox Route34_Text_OfficerKeith_After, MSGBOX_AUTOCLOSE
	end


Route34_EventScript_PokefanMBrandon::
	trainerbattle_single TRAINER_BRANDON Route34_Text_PokefanBrandon_Seen, Route34_Text_PokefanBrandon_Beaten
	msgbox Route34_Text_PokefanBrandon_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Irene::
	trainerbattle_single TRAINER_IRENE Route34_Text_CooltrainerIrene_Seen, Route34_Text_CooltrainerIrene_Beaten
	msgbox Route34_Text_CooltrainerIrene_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Jenn::
	trainerbattle_single TRAINER_JENN Route34_Text_CooltrainerJenn_Seen, Route34_Text_CooltrainerJenn_Beaten
	msgbox Route34_Text_CooltrainerJenn_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Wendy::
	trainerbattle_single TRAINER_WENDY_2 Route34_Text_CooltrainerWendy_Seen, Route34_Text_CooltrainerWendy_Beaten
	msgbox Route34_Text_CooltrainerWendy_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Fry::
	goto_if_eq VAR_STARTER_MON, 0, Route34_Fry_Battle_Chikorita
	goto_if_eq VAR_STARTER_MON, 1, Route34_Fry_Battle_Cyndaquil
	goto_if_eq VAR_STARTER_MON, 2, Route34_Fry_Battle_Totodile
	end

Route34_Fry_Battle_Cyndaquil::
	trainerbattle_single TRAINER_FRY_CYNDAQUIL_ROUTE_34, Route34_Text_PhilipJFryIntro, Route34_Text_PhilipJFryDefeat, Route34_PhilipJFryGiveTM
	checkitem ITEM_HM_FLY
	goto_if_eq VAR_RESULT, TRUE, Route34_PhilipJFry_EndingSpeech
	goto Route34_PhilipJFryGiveTM

Route34_Fry_Battle_Totodile::
	trainerbattle_single TRAINER_FRY_TOTODILE_ROUTE_34, Route34_Text_PhilipJFryIntro, Route34_Text_PhilipJFryDefeat, Route34_PhilipJFryGiveTM
	checkitem ITEM_HM_FLY
	goto_if_eq VAR_RESULT, TRUE, Route34_PhilipJFry_EndingSpeech
	goto Route34_PhilipJFryGiveTM

Route34_Fry_Battle_Chikorita::
	trainerbattle_single TRAINER_FRY_CHIKORITA_ROUTE_34, Route34_Text_PhilipJFryIntro, Route34_Text_PhilipJFryDefeat, Route34_PhilipJFryGiveTM
	checkitem ITEM_HM_FLY
	goto_if_eq VAR_RESULT, TRUE, Route34_PhilipJFry_EndingSpeech
	goto Route34_PhilipJFryGiveTM

Route34_PhilipJFryGiveTM::
	checkitem ITEM_TM62
	goto_if_eq VAR_RESULT, TRUE, Route34_PhilipJFry_EndingSpeech
	giveitem ITEM_TM62
	msgbox Route34_Text_PhilipJFry_ExplainThunderPunch, MSGBOX_DEFAULT
	closemessage
	goto Route34_PhilipJFry_EndingSpeech

Route34_PhilipJFry_EndingSpeech::
	msgbox Route34_Text_PhilipJFry_EndingSpeech, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRY_ROUTE_34, Route34_Movement_PhilipJFry_Exit
	waitmovement 0
	setflag FLAG_FRY_ROUTE_34
	removeobject LOCALID_FRY_ROUTE_34
	end

Route34_EventScript_Sign1::
	lock
	msgbox Route34_Text_Sign_Route34, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign2::
	lock
	msgbox Route34_Text_Sign_DayCare, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign3::
	lock
	msgbox Route34_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route34_Movement_PhilipJFry_Exit::
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route34_EventScript_Item_SoftSand::
	finditem ITEM_SOFT_SAND
	end

Route34_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

Route34_EventScript_Item_SuperPotion::
	finditem ITEM_SUPER_POTION
	end


Route34_Text_YoungsterSamuel_Seen:
	.string "Hey! I'm looking for Mankey!$"

Route34_Text_YoungsterSamuel_Beaten:
	.string "What?\n"
	.string "Now I KNOW I need a Mankey.$"

Route34_Text_YoungsterSamuel_After:
	.string "I'm going to train even harder.\p"
	.string "After all, I'm trying to become\n"
	.string "a Gym Leader.\p"
	.string "Though I'll need a Mankey, because I\n"
	.string "love it so much.$"

Route34_Text_YoungsterIan_Seen:
	.string "I'm the best in my class at Pokémon.$"

Route34_Text_YoungsterIan_Beaten:
	.string "No! There are better trainers…$"

Route34_Text_YoungsterIan_After:
	.string "I'm trying hard so I can be the\n"
	.string "star in my class.$"

Route34_Text_CamperTodd_Seen:
	.string "Want to see my Wiener?$"

Route34_Text_CamperTodd_Beaten:
	.string "There!\p"
	.string "You saw my Wiener, didn't you?$"

Route34_Text_CamperTodd_After:
	.string "I need more Pokémon than my\n"
	.string "Wiener here.\p"
	.string "Perhaps I should use my Rod to\n"
	.string "catch more fish.$"

Route34_Text_PicnickerGina_Seen:
	.string "Are you a trainer?\p"
	.string "Did you know I am one too?$"

Route34_Text_PicnickerGina_Beaten:
	.string "Wow, I suck at this!\n"
	.string "Perhaps I should get a job\l"
	.string "smelling daisies.$"

Route34_Text_PicnickerGina_After:
	.string "You're too strong for me.\n"
	.string "I probably won't win in the\l"
	.string "Pokémon League!\p"
	.string "Because I am too weak!$"

Route34_Text_OfficerKeith_Seen:
	.string "Who goes there?\n"
	.string "What are you up to?$"

Route34_Text_OfficerKeith_Win:
	.string "Grr, beaten again!\p"
	.string "I'll be watching you to make\n"
	.string "sure you follow the law.$"

Route34_Text_OfficerKeith_After:
	.string "I'm keeping my eye on you, kid.\p"
	.string "You better not speed, or I will\n"
	.string "ticket you!$"

Route34_Text_OfficerKeith_Daytime:
	.string "I'm on patrol for suspicious\n"
	.string "individuals such as yourself.$"

Route34_Text_PokefanBrandon_Seen:
	.string "See how superb my Pokémon are?\n"
	.string "Seriously, they're super strong!\p"
	.string "I promise you won't regret it!$"

Route34_Text_PokefanBrandon_Beaten:
	.string "Shit! This sucks to the stars!$"

Route34_Text_PokefanBrandon_After:
	.string "I just love the letter “S”!\p"
	.string "It pleases me to no end!$"

Route34_Text_Sign_IlexForest:
	.string "Ilex Forest\n"
	.string "Through the Gate$"

Route34_Text_Sign_Route34:
	.string "Route 34\n"
	.string "No Rule 34 on these premises!\p"
	.string "Goldenrod City - Azalea Town\p"
	.string "Ilex Forest somewhere between$"

Route34_Text_TrainerTips:
	.string "Trainer Tips!\p"
	.string "When working a job, be sure\n"
	.string "to find out if there's a union\l"
	.string "you can join.\p"
	.string "Sure, union dues can be around\n"
	.string "thirty to fifty dollars, but they\l"
	.string "will cover your back in case you get\l"
	.string "in trouble.$"

Route34_Text_CooltrainerIrene_Seen:
	.string "Irene: Wagu wagu wagu!\n"
	.string "Someone found us!$"

Route34_Text_CooltrainerIrene_Beaten:
	.string "Irene: Wabba wabba woo!\n"
	.string "You're too strong!$"

Route34_Text_CooltrainerIrene_After1:
	.string "Irene: My sister Wendy will get you\n"
	.string "for this!$"

Route34_Text_CooltrainerIrene_After2:
	.string "Irene: Isn't this beach great?\p"
	.string "It's our secret little getaway!$"

Route34_Text_CooltrainerJenn_Seen:
	.string "Jenn: You can't beat Irene and go\n"
	.string "unpunished!$"

Route34_Text_CooltrainerJenn_Beaten:
	.string "Jenn: So sorry, Irene! Dear Sis!$"

Route34_Text_CooltrainerJenn_After1:
	.string "Jenn: Don't get cocky! My sister\n"
	.string "Wendy is tough!$"

Route34_Text_CooltrainerJenn_After2:
	.string "Jenn: Sunlight makes your body\n"
	.string "stronger.$"

Route34_Text_CooltrainerWendy_Seen:
	.string "Wendy: You sure were mean to my\n"
	.string "little sisters!\p"
	.string "God, what an asshole!$"

Route34_Text_CooltrainerWendy_Beaten:
	.string "Wendy: Oh, fuck you!$"

Route34_Text_CooltrainerWendy_GiveSoftSand:
	.string "Wendy: You should be ashamed of\n"
	.string "yourself, you piece of shit.\p"
	.string "You are SUCH a lowlife.$"

Route34_Text_CooltrainerWendy_After:
	.string "Wendy: You should be ashamed of\n"
	.string "yourself, you piece of shit.\p"
	.string "You are SUCH a lowlife.$"


Route34_Text_Sign_DayCare:
	.string "Pokémon Day Care\p"
	.string "Gain Exp just by simply walking!$"

Route34_Text_PhilipJFryIntro:
	.string "Philip J. Fry: Hi there!\p"
	.string "I'm going to face the Gym Leader\n"
	.string "of Goldenrod City pretty soon.\p"
	.string "I've heard he's pretty tough!\n"
	.string "…And he's from Hoenn?\p"
	.string "Why, oh why did they have to\n"
	.string "recruit a leader from Hoenn, the\l"
	.string "most boring region ever to exist?\p"
	.string "Oh well.\p"
	.string "I'm here to test my strength against you\n"
	.string "before I face him.$"

Route34_Text_PhilipJFryDefeat:
	.string "I need to train my Pokémon\n"
	.string "up some more!$"
	
Route34_Text_PhilipJFry_ExplainThunderPunch:
	.string "This TM is Thunder Punch.\p"
	.string "It punches the opponent\n"
	.string "shockingly hard!\p"
	.string "Hope it comes in handy!$"
	
Route34_Text_PhilipJFry_EndingSpeech:
	.string "Well, I'm going to train here\n"
	.string "on Route 34 some more before\l"
	.string "fighting Norman.\p"
	.string "Good luck fighting him!\n"
	.string "He's supposed to be one tough\n"
	.string "cookie.\p"
	.string "Also, in this grass, there might be\n"
	.string "a Pokémon for my love, Leela, too!!\p"
	.string "See ya!$"
	