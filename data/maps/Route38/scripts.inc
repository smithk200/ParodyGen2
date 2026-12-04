Route38_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route38_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route38_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route38_EventScript_Toby::
	trainerbattle_single TRAINER_TOBY, Route38_Text_BirdKeeperTobySeen, Route38_Text_BirdKeeperTobyBeaten
	msgbox Route38_Text_BirdKeeperTobyAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Chad::
	trainerbattle_single TRAINER_CHAD, Route38_Text_SchoolboyChad1Seen, Route38_Text_SchoolboyChad1Beaten
	msgbox Route38_Text_SchoolboyChadAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Dana::
	trainerbattle_single TRAINER_DANA, Route38_Text_LassDana1Seen, Route38_Text_LassDana1Beaten
	msgbox Route38_Text_LassDanaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE, Route38_Text_BeautyValerieSeen, Route38_Text_BeautyValerieBeaten
	msgbox Route38_Text_BeautyValerieAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Harry::
	trainerbattle_single TRAINER_HARRY, Route38_Text_SailorHarrySeen, Route38_Text_SailorHarryBeaten
	msgbox Route38_Text_SailorHarryAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Olivia::
	trainerbattle_single TRAINER_OLIVIA, Route38_Text_BeautyOliviaSeen, Route38_Text_BeautyOliviaBeaten
	msgbox Route38_Text_BeautyOliviaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Sign1::
	lock
	msgbox Route38_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_EventScript_Sign2::
	lock
	msgbox Route38_Text_WaterSign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_EventScript_Item_LaxIncense::
	finditem ITEM_LAX_INCENSE
	end

Route38_Text_BirdKeeperTobySeen:
	.string "Fly high into the sky,\n"
	.string "my beloved bird Pokémon!$"

Route38_Text_BirdKeeperTobyBeaten:
	.string "I feel like just flying\n"
	.string "away now.$"

Route38_Text_BirdKeeperTobyAfter:
	.string "I plan to train in Cianwood City\n"
	.string "to teach my Pokémon how to Fly.$"

Route38_Text_SchoolboyChad1Seen:
	.string "Let me try something\n"
	.string "I learned today.$"

Route38_Text_SchoolboyChad1Beaten:
	.string "I didn't study enough,\n"
	.string "I guess.$"

Route38_Text_SchoolboyChadAfter:
	.string "I have to take so many\n"
	.string "tests, I don't have much\l"
	.string "time for Pokémon.\p"
	.string "So when I do get to play,\n"
	.string "I really concentrate.$"

Route38_Text_LassDana1Seen:
	.string "You seem to be good at\n"
	.string "Pokémon.\p"
	.string "If you are, how about\n"
	.string "giving me some advice?$"

Route38_Text_LassDana1Beaten:
	.string "I see. So you can battle\n"
	.string "that way.$"

Route38_Text_LassDanaAfter:
	.string "I know something good!\p"
	.string "Moomoo Farm is\n"
	.string "famous for it's milks flavor.\p"
	.string "And for it's bad grammar.$"

Route38_Text_BeautyValerieSeen:
	.string "Hi! Aren't you a cute\n"
	.string "trainer!\p"
	.string "May I see your Pokémon?$"

Route38_Text_BeautyValerieBeaten:
	.string "I'm glad I got to see\n"
	.string "your Pokémon!$"

Route38_Text_BeautyValerieAfter:
	.string "When I see Pokémon, it\n"
	.string "seems to soothe my nerves.$"

Route38_Text_SailorHarrySeen:
	.string "Sailing, sailing, sailing…\p"
	.string "It's a sailor's life for me!$"

Route38_Text_SailorHarryBeaten:
	.string "Override!\n"
	.string "Override!$"

Route38_Text_SailorHarryAfter:
	.string "Hey!\p"
	.string "Don't you dare make fun of my\n"
	.string "sailing skills!$"

Route38_Text_BeautyOliviaSeen:
	.string "We drink sulfuric acid every day.$"

Route38_Text_BeautyOliviaBeaten:
	.string "Darn!\n"
	.string "All that acid went to my head…$"

Route38_Text_BeautyOliviaAfter:
	.string "I'm just kidding.\n"
	.string "If we did, we'd be burned to death!\p"
	.string "We actually take LSD.$"

Route38_Text_Sign:
	.string "Route 38\p"
	.string "Olivine City - Ecruteak City$"

Route38_Text_TrainerTips:
	.string "Trainer Tips\p"
	.string "Invest your money in a mutual\n"
	.string "fund.\p"
	.string "You can get great returns on it,\n"
	.string "much faster than a standard savings\l"
	.string "account.\p"
	.string "It doesn't have to be much.\p"
	.string "You can invest 1000 USD on\n"
	.string "fidelity.com and watch your\l"
	.string "money grow!\p"
	.string "Results not guaranteed. Best\n"
	.string "results after a few years or more.$"

Route38_Text_WaterSign:
	.string "No Swimming, Fishing, or Drinking.\n"
	.string "Water For Farming Only.\p"
	.string "-Ecruteak Council\p"
	.string "“We Don't Want You To Have Fun”$"
