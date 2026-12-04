Route43_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route43_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route43_MapScript_OnTransition::
	call_if_set FLAG_HIDE_ROUTE42_SUICUNE, Route42_MapScript_HideTrigger
	callnative SetTimeBasedEncounters
	end

Route43_EventScript_Ben::
	trainerbattle_single TRAINER_BEN Route43_Text_SuperNerdBenSeen, Route43_Text_SuperNerdBenBeaten
	msgbox Route43_Text_SuperNerdBenAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Brent::
	trainerbattle_single TRAINER_BRENT Route43_Text_SuperNerdBrentSeen, Route43_Text_SuperNerdBrentBeaten
	msgbox Route43_Text_SuperNerdBrentAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Branson::
	trainerbattle_single TRAINER_BRANSON Route43_Text_SuperNerdBransonSeen, Route43_Text_SuperNerdBransonBeaten
	msgbox Route43_Text_SuperNerdBransonAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Ron::
	trainerbattle_single TRAINER_RON Route43_Text_PokemaniacRonSeen, Route43_Text_PokemaniacRonBeaten
	msgbox Route43_Text_PokemaniacRonAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Marvin::
	trainerbattle_single TRAINER_MARVIN Route43_Text_FisherMarvinSeen, Route43_Text_FisherMarvinBeaten
	msgbox Route43_Text_FisherMarvinAfter, MSGBOX_AUTOCLOSE
	end
	
Route43_EventScript_Spencer::
	trainerbattle_single TRAINER_SPENCER Route43_Text_CamperSpencerSeen, Route43_Text_CamperSpencerBeaten
	msgbox Route43_Text_CamperSpencerAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Tiffany::
	trainerbattle_single TRAINER_TIFFANY Route43_Text_PicnickerTiffanySeen, Route43_Text_PicnickerTiffanyBeaten
	msgbox Route43_Text_PicnickerTiffanyWantsPicnic, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Sign1::
	msgbox Route43_Sign2, MSGBOX_SIGN
	end

Route43_EventScript_Sign2::
	msgbox Route43_TrainerTips, MSGBOX_SIGN
	end

Route43_EventScript_Item_Max_Ether::
	finditem ITEM_MAX_ETHER
	end

Route43_Text_SuperNerdBenSeen:
    .string "I love Pokémon!\p"
    .string "Be prepared to take on my Water\n"
    .string "type team!$"

Route43_Text_SuperNerdBenBeaten:
    .string "How could you do this to me?$"

Route43_Text_SuperNerdBenAfter:
    .string "Waah! Water type Pokémon might\n"
    .string "not be the best for me.\p"
    .string "Though my friends Brent and Branson\n"
    .string "have things in store for you!$"

Route43_Text_SuperNerdBrentSeen:
    .string "What? You defeated Ben?\n"
    .string "How dare you!\p"
    .string "Be prepared to take on my Grass\n"
    .string "type team!$"

Route43_Text_SuperNerdBrentBeaten:
    .string "Why are you doing this to my\n"
    .string "team!$"

Route43_Text_SuperNerdBrentAfter:
    .string "Waah! Grass type Pokémon might\n"
    .string "not be the best for me.\p"
    .string "Though my friend Branson\n"
    .string "has things in store for you!$"

Route43_Text_SuperNerdBransonSeen:
    .string "Wubba wubba doo doo?\n"
    .string "You defeated Ben and Brent?\p"
    .string "How are you doing this?\p"
    .string "Be prepared to take on my Fire\n"
    .string "type team!$"

Route43_Text_SuperNerdBransonBeaten:
    .string "Hubba hubba woo woo!\p"
    .string "You beat me fair and square!$"

Route43_Text_SuperNerdBransonAfter:
    .string "Waah! Fire type Pokémon might\n"
    .string "not be the best for me.\p"
    .string "Though my friends… wait…\p"
    .string "Aw, dangit, I'm the last one in\n"
    .string "line!$"

Route43_Text_PokemaniacRonSeen:
    .string "Oh no!\p"
    .string "Some Silver guy made fun of my\n"
    .string "Pokémon!\p"
    .string "And now I can't deliver the mail\n"
    .string "on time!\p"
    .string "My supervisor's gonna kill me!$"

Route43_Text_PokemaniacRonBeaten:
    .string "My Dragonite did pretty right on!$"

Route43_Text_PokemaniacRonAfter:
    .string "Damn my supervisor!\n"
    .string "He's a piece of shit.\p"
    .string "Perhaps I can be a supervisor at the\n"
    .string "Dragonite post office…$"

Route43_Text_FisherMarvinSeen:
    .string "I'm in a slump.\p"
    .string "Maybe it's the gear I'm using.\p"
    .string "Let's battle for a change of pace!$"

Route43_Text_FisherMarvinBeaten:
    .string "I lost, but I feel better anyway.$"

Route43_Text_FisherMarvinAfter:
    .string "Kurt's Lure Ball is the best for\n"
    .string "catching hooked Pokémon.\p"
    .string "It's much more effective than a\n"
    .string "Ultra Ball.$"

Route43_Text_CamperSpencerSeen:
    .string "I can do so much with my\n"
    .string "Pokémon. I can drive in my car,\l"
    .string "file my taxes with them--\p"
    .string "it's super-fun!$"

Route43_Text_CamperSpencerBeaten:
    .string "Losing isn't fun at all…$"

Route43_Text_CamperSpencerAfter:
    .string "What is going on at Lake Of Rage?\p"
    .string "We were planning to camp there.$"

Route43_Text_PicnickerTiffanySeen:
    .string "Are you going to Lake Of Rage too?\p"
    .string "It sure makes you angry, doesn't it?$"

Route43_Text_PicnickerTiffanyBeaten:
    .string "GRAAAAAAAAAGH!$"

Route43_Text_PicnickerTiffanyWantsPicnic:
    .string "Wow, I'm so angry just by being\n"
    .string "near the Lake of Rage.\p"
    .string "Perhaps I should stay away…$"

Route43_Sign1:
    .string "Route 43\p"
    .string "Lake Of Rage - Mahogany Town$"

Route43_Sign2:
    .string "Route 43\p"
    .string "Lake Of Rage - Mahogany Town$"

Route43_TrainerTips:
    .string "Trainer Tips\p"
    .string "All Pokémon have pros and cons\n"
    .string "depending on their types.\p"
    .string "If their types differ, a higher-\n"
    .string "level Pokémon may lose in battle.\p"
    .string "Learn which types are strong and\n"
    .string "weak against your Pokémon's type.$"
