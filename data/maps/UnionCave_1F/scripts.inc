UnionCave_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, UnionCave_1F_OnTransition
	.byte 0

UnionCave_1F_OnTransition::
	setflag FLAG_HIDE_PETER_ROUTE_32
	clearflag FLAG_DONT_FADE_MAP_MUSIC_UPON_BATTLE
	end

UnionCave_1F_Trigger_Monview::
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	special RemoveCameraObject
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	end

UnionCave_1F_EventScript_HikerRussell::
	trainerbattle_single TRAINER_RUSSELL, UnionCave_1F_Text_HikerRussellSeen, UnionCave_1F_Text_HikerRussellBeaten
	msgbox UnionCave_1F_Text_HikerRussellAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_PokemaniacLarry::
	msgbox UnionCave_1F_Text_PokemaniacLarryAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_HikerDaniel::
	trainerbattle_single TRAINER_DANIEL, UnionCave_1F_Text_HikerDanielSeen, UnionCave_1F_Text_HikerDanielBeaten
	msgbox UnionCave_1F_Text_HikerDanielAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherBill::
	trainerbattle_single TRAINER_BILL, UnionCave_1F_Text_FirebreatherBillSeen, UnionCave_1F_Text_FirebreatherBillBeaten
	msgbox UnionCave_1F_Text_FirebreatherBillAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherRay::
	trainerbattle_single TRAINER_RAY, UnionCave_1F_Text_FirebreatherRaySeen, UnionCave_1F_Text_FirebreatherRayBeaten
	msgbox UnionCave_1F_Text_FirebreatherRayAfter, MSGBOX_AUTOCLOSE
	end	

UnionCave_1F_EventScript_Item_Potion::
	finditem ITEM_POTION
	end

UnionCave_1F_EventScript_Item_GreatBall::
	finditem ITEM_GREAT_BALL
	end

UnionCave_1F_EventScript_Item_Xattack::
	finditem ITEM_X_ATTACK
	end

UnionCave_1F_EventScript_Item_Awakening::
	finditem ITEM_AWAKENING
	end

UnionCave_1F_Text_HikerRussellSeen:
	.string "You're headed to Azalea, are you?\p"
	.string "Let my Pokémon see if you are good\n"
	.string "enough to battle.\p"
	.string "Or else I'm a tub of lard!$"

UnionCave_1F_Text_HikerRussellBeaten:
	.string "I AM a tub of lard!\n"
	.string "You little bastard!$"

UnionCave_1F_Text_HikerRussellAfter:
	.string "All right, then! I've decided.\p"
	.string "I'm going to go back home and\n"
	.string "eat chips like the fat sack\l"
	.string "of crap I am!$"

UnionCave_1F_Text_PokemaniacLarrySeen:
	.string "I roam far and wide in search of\n"
	.string "Pokémon.\p"
	.string "Are you looking for Pokémon too?\p"
	.string "Then you're my collecting rival!$"

UnionCave_1F_Text_PokemaniacLarryBeaten:
	.string "Ugh. My poor Pokémon…$"

UnionCave_1F_Text_PokemaniacLarryAfter:
	.string "Battle?\p"
	.string "Who, me?\p"
	.string "I'm just a Fossil Maniac!\p"
	.string "I just Love fossils!\p"
	.string "Alright, let me tell you about\n"
	.string "this one fossil…$"

UnionCave_1F_Text_HikerDanielSeen:
	.string "Whoa! What a surprise!\p"
	.string "I didn't expect to see anyone here!\p"
	.string "Except for one (1) Firebreather.$"

UnionCave_1F_Text_HikerDanielBeaten:
	.string "Whoa! I'm beaten big time!\n"
	.string "By one (1) kid!$"

UnionCave_1F_Text_HikerDanielAfter:
	.string "You know how much Weed I need\n"
	.string "to roll?\p"
	.string "Fifty (50) blunts!$"

UnionCave_1F_Text_FirebreatherBillSeen:
	.string "These drugs keep confusing\n"
	.string "my Pokémon.\p"
	.string "I'm seriously upset about that!$"

UnionCave_1F_Text_FirebreatherBillBeaten:
	.string "Gosh!\n"
	.string "Smoked out!$"

UnionCave_1F_Text_FirebreatherBillAfter:
	.string "Maybe I should stop giving my\n"
	.string "Pokémon drugs.\p"
	.string "They aren't very good for them.$"

UnionCave_1F_Text_FirebreatherRaySeen:
	.string "If it's light, a cave isn't scary.\p"
	.string "If you're strong, Pokémon aren't\n"
	.string "scary.$"

UnionCave_1F_Text_FirebreatherRayBeaten:
	.string "Flash!$"

UnionCave_1F_Text_FirebreatherRayAfter:
	.string "It's my Pokémon's fire that lights\n"
	.string "up this cave.$"
