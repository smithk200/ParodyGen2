MtUnion_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtUnion_OnTransition
	.byte 0

MtUnion_OnTransition::
	setflag FLAG_DONT_FADE_MAP_MUSIC_UPON_BATTLE
	end

MtUnion_EventScript_Fry_DialogueOnly::
	lock
	faceplayer
	msgbox MtUnionText_Fry_DialogueOnly, MSGBOX_AUTOCLOSE
	release
	end

MtUnionEventScript_Carmilla::
	trainerbattle_single TRAINER_CARMILLA, MtUnionTextTrainer1_Seen, MtUnionTextTrainer1_Defeated
	msgbox MtUnionTextTrainer1_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Harlan::
	trainerbattle_single TRAINER_HARLAN, MtUnionText_Harlan_Seen, MtUnionText_Harlan_Defeated
	msgbox MtUnionText_Harlan_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Janey::
	trainerbattle_single TRAINER_JANEY, MtUnionTextJaney_Seen, MtUnionTextJaney_Defeated
	msgbox MtUnionTextJaney_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScriptTrainer_4::
	trainerbattle_single TRAINER_PERCIVAL, MtUnionText_Percival_Seen, MtUnionText_Percival_Defeated
	msgbox MtUnionText_Percival_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Tracy::
	trainerbattle_single TRAINER_TRACY, MtUnionTextTracy_Seen, MtUnionTextTracy_Defeated
	msgbox MtUnionTextTracy_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Sally::
	trainerbattle_single TRAINER_SALLY_2, MtUnionText_Sally_Seen, MtUnionText_Sally_Defeated
	msgbox MtUnionText_Sally_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Priscilla::
	trainerbattle_single TRAINER_PRISCILLA, MtUnionTextPriscilla_Seen, MtUnionTextPriscilla_Defeated
	msgbox MtUnionTextPriscilla_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnion_EventScript_Item_IceStone::
	finditem ITEM_ICE_STONE
    end

MtUnion_EventScript_Item_IcePunch::
	finditem ITEM_TM60
	end

MtUnionTextTrainer1_Seen:
	.string "I saw you!\n"
	.string "Now get your ass over here and battle\l"
	.string "me!$"

MtUnionTextTrainer1_Defeated:
	.string "Aw, c'mon! I was just one crack\n"
	.string "shot away from beating you!$"

MtUnionTextTrainer1_PostBattle:
	.string "Hey, kid, you're not bad.\n"
	.string "Just don't talk to strangers, OK?$"

MtUnionText_Harlan_Seen:
	.string "Hey, I found a nice shiny pebble\n"
	.string "on the ground!\p"
	.string "It's pretty, isn't it?$"

MtUnionText_Harlan_Defeated:
	.string "Oh no! I dropped my pebble!$"

MtUnionText_Harlan_PostBattle:
	.string "Waah! Waah!\n"
	.string "I'll never have that pebble again!$"

MtUnionTextJaney_Seen:
	.string "It sure is cold, isn't it?\n"
	.string "Glad I brought this coat!$"

MtUnionTextJaney_Defeated:
	.string "And yet, my coat can't let me win…$"

MtUnionTextJaney_PostBattle:
	.string "You know, there's coats that can\n"
	.string "help your Pokémon.$"

MtUnionText_Percival_Seen:
	.string "I'm studying the effects of erosion\n"
	.string "from runoff on Mt. Union.\p"
	.string "My findings are spectacular!$"

MtUnionText_Percival_Defeated:
	.string "Oh, what a magnificent battle!\p"
	.string "…\p"
	.string "Now let me eat my sandwich.$"

MtUnionText_Percival_PostBattle:
	.string "…Sigh…\n"
	.string "The beauty of nature…\p"
	.string "Without an ad in sight…$"

MtUnionTextTracy_Seen:
	.string "Mt. Union?\n"
	.string "People just discovered it.$"

MtUnionTextTracy_Defeated:
	.string "Mt. Union? I lost up here!$"

MtUnionTextTracy_PostBattle:
	.string "Mt. Union?\n"
	.string "Hope I don't fall down!$"

MtUnionText_Sally_Seen:
	.string "It's a good day for a swell battle!\n"
	.string "Now GO!$"

MtUnionText_Sally_Defeated:
	.string "Oww!$"

MtUnionText_Sally_PostBattle:
	.string "Stay away from center stage\n"
	.string "or succumb to the power of a\l"
	.string "starlet's rage!$"

MtUnionTextPriscilla_Seen:
	.string "Brr…\n"
	.string "It's cold on Mt. Union!\p"
	.string "And I didn't bring a coat!$"

MtUnionTextPriscilla_Defeated:
	.string "Brr…$"

MtUnionTextPriscilla_PostBattle:
	.string "I wish that I could buy a\n"
	.string "coat off Amazon.\p"
	.string "But they don't deliver to Mt.\n"
	.string "Union!$"

MtUnionText_Fry_DialogueOnly:
	.string "I'm looking for an Ice-type\n"
	.string "Pokémon to give to Leela, my\l"
	.string "girlfriend.\p"
	.string "Would she like Jynx?\n"
	.string "It's purple, like her hair!$"