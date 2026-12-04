.set LOCALID_CAFE_JASMINE, 4

OlivineCity_Cafe_MapScripts::
	.byte 0

OlivineCity_Cafe_EventScript_Jasmine::
	lock
	faceplayer
	msgbox OlivineCity_Cafe_Text_Jasmine, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CAFE_JASMINE
	removeobject LOCALID_CAFE_JASMINE
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_DOJO_JASMINE
	release
	end

OlivineCafe_Trigger_SetCutawayPosition1::
	setvar VAR_CUTAWAY_POSITION, 1
	end

OlivineCafe_Trigger_SetCutawayPosition2::
	setvar VAR_CUTAWAY_POSITION, 2
	end

OlivineCafe_Trigger_SetCutawayPosition3::
	setvar VAR_CUTAWAY_POSITION, 3
	end

OlivineCafe_EventScript_PeterGriffin::
	lock
	faceplayer
	goto_if_set FLAG_PETER_GRIFFIN_CUTAWAY_GAG, CommonEventScript_End
	msgbox OlivineCity_Text_CafePeterGriffin, MSGBOX_AUTOCLOSE
	setflag FLAG_PETER_GRIFFIN_CUTAWAY_GAG
	setflag FLAG_SPAWN_INVISIBLE
	setvar VAR_GARBAGEVAR, 1
	warp MAP_BOAT_PETER_GRIFFIN_CUTAWAY_GAG_SCENE, 8, 8
	release
	end

OlivineCity_Cafe_Text_Jasmine:
	.string "Oh... Hello, {PLAYER}.\p"
	.string "These dishes in front of me are\n"
	.string "not all mine...\p"
	.string "Uh...\p"
	.string "Actually, the person who sat here\n"
	.string "before me ate a lot...\p"
	.string "If you'd like to battle again,\n"
	.string "please visit me at the Fighting\l"
	.string "Dojo in Saffron City.$"

OlivineCity_EventScript_SailorA::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_STRENGTH, OlivineCity_EventScript_SailorA2
	msgbox OlivineCity_Text_CafeSailorStrength, MSGBOX_DEFAULT
	giveitem ITEM_HM_STRENGTH
	setflag FLAG_RECEIVED_HM_STRENGTH
OlivineCity_EventScript_SailorA2::
	msgbox OlivineCity_Text_CafeSailorGotStrength, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Cook::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeFishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_SailorB::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSailorStrength:
	.string "Hah! Your Pokémon sure look like\n"
	.string "lightweights!\p"
	.string "They don't have the power to\n"
	.string "move boulders aside.\p"
	.string "Here, use this and teach them\n"
	.string "Strength!$"

OlivineCity_Text_CafeSailorGotStrength:
	.string "On the sea, the only thing you\n"
	.string "can count on is your own self!\p"
	.string "I'm so proud of my buff bod!\n"
	.string "You should train like me!$"

OlivineCity_Text_CafeFishingGuru:
	.string "Olivine Cafe's menu is packed\n"
	.string "with hearty fare for beefy\l"
	.string "Sailors like me!\p"
	.string "ARGH!$"

OlivineCity_Text_CafeSailor:
	.string "Whenever I roll into this town,\n"
	.string "I always visit the Olivine Cafe.\p"
	.string "Everything on the menu makes me\n"
	.string "feel stronger. I can't stop eating!$"

OlivineCity_Text_CafePeterGriffin:
	.string "Hey, {PLAYER}!\p"
	.string "Look, I'm in the Olivine Café!\n"
	.string "This café's got a lot of food!\p"
	.string "Which reminds me of this one time when\n"
	.string "I went to that buffet on that boat in\l"
	.string "the middle of the Atlantic.$"