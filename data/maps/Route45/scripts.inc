Route45_MapScripts::
	.byte 0

Route45_EventScript_Erik::
	trainerbattle_single TRAINER_ERIK Route45_Text_HikerErikSeen, Route45_Text_HikerErikBeaten
	msgbox Route45_Text_HikerErikAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Michael::
	trainerbattle_single TRAINER_MICHAEL Route45_Text_HikerMichaelSeen, Route45_Text_HikerMichaelBeaten
	msgbox Route45_Text_HikerMichaelAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Parry::
	trainerbattle_single TRAINER_PARRY Route45_Text_HikerParrySeen, Route45_Text_HikerParryBeaten
	msgbox Route45_Text_HikerParryAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY Route45_Text_HikerTimothySeen, Route45_Text_HikerTimothyBeaten
	msgbox Route45_Text_HikerTimothyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kenji::
	trainerbattle_single TRAINER_KENJI Route45_Text_BlackbeltKenjiSeen, Route45_Text_BlackbeltKenjiBeaten
	msgbox Route45_Text_BlackbeltKenjiAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Ryan::
	trainerbattle_single TRAINER_RYAN Route45_Text_CooltrainermRyanSeen, Route45_Text_CooltrainermRyanBeaten
	msgbox Route45_Text_CooltrainermRyanAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kelly::
	trainerbattle_single TRAINER_KELLY Route45_Text_CooltrainerfKellySeen, Route45_Text_CooltrainerfKellyBeaten
	msgbox Route45_Text_CooltrainerfKellyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Quentin::
	trainerbattle_single TRAINER_QUENTIN Route45_Text_CamperQuentinSeen, Route45_Text_CamperQuentinBeaten
	msgbox Route45_Text_CamperQuentinAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Sign::
	msgbox Route45_Text_Sign, MSGBOX_SIGN
	end

Route45_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route45_EventScript_Item_Max_Potion::
	finditem ITEM_MAX_POTION
	end

Route45_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

Route45_EventScript_Item_Nugget::
	finditem ITEM_NUGGET
	end

Route45_Text_HikerErikSeen:
    .string "Be prepared for anything!\p"
    .string "Let me see if your Pokémon have\n"
    .string "been raised properly!$"

Route45_Text_HikerErikBeaten:
    .string "No, they haven't been raised\n"
    .string "properly, you chud!$"

Route45_Text_HikerErikAfter:
    .string "Your Pokémon can only be raised\n"
    .string "properly if they lose to mine in\l"
    .string "battle.$"

Route45_Text_HikerMichaelSeen:
    .string "Yo! You're spunky! But you know\n"
    .string "what?\p"
    .string "When it comes to sheer\n"
    .string "spunkiness, I'm the man!$"

Route45_Text_HikerMichaelBeaten:
    .string "My Pokémon weren't spunky enough!$"

Route45_Text_HikerMichaelAfter:
    .string "Boy, do I love HP Up! Mmmm, yum!\p"
    .string "Though I feel a little queasy after!\n"
    .string "drinking it…\p"
    .string "That stuff isn't for humans!$"

Route45_Text_HikerParrySeen:
    .string "Did you know?\p"
    .string "The first five letters of the\n"
    .string "alphabet are A, B, C, D, and E!$"

Route45_Text_HikerParryBeaten:
    .string "Waah! I lost!$"

Route45_Text_HikerParryAfter:
    .string "I'm not much good at thinking,\n"
    .string "see?\p"
    .string "Acutally, I never passed kindergarten…$"

Route45_Text_HikerTimothySeen:
    .string "Why do I climb mountains?\p"
    .string "Because they're there.\p"
    .string "Why do I train Pokémon?\p"
    .string "Because they're there!\p"
    .string "Why do I smoke cigars?\p"
    .string "Because they're there!$"

Route45_Text_HikerTimothyBeaten:
    .string "Losses… They're there too!\p"
    .string "And so is my ass!"

Route45_Text_HikerTimothyAfter:
    .string "The best thing to ever happen to\n"
    .string "me was smoking my first cigar.$"

Route45_Text_HikerParryGivesIron:
    .string "I just can't find a way to win!\p"
    .string "Keep it up!\p"
    .string "Oh, and take this -- it's the\n"
    .string "gift you couldn't take when we\n"
    .string "last met.$"

Route45_Text_BlackbeltKenjiSeen:
    .string "I was training here alone.\p"
    .string "Behold the fruits of my labor!$"

Route45_Text_BlackbeltKenjiBeaten:
    .string "Waaaargh!$"

Route45_Text_BlackbeltKenjiAfter:
    .string "This calls for extreme measures.\p"
    .string "I must take to the hills and train\n"
    .string "in solitude.$"

Route45_Text_BlackbeltKenjiMorning:
    .string "I'm going to train a bit more\n"
    .string "before I break for lunch.$"

Route45_Text_BlackbeltKenjiNight:
    .string "We had plenty of rest at lunch, so\p"
    .string "now we're all ready to go again!\p"
    .string "We're going to train again!$"

Route45_Text_CooltrainermRyanSeen:
    .string "What are your thoughts on\n"
    .string "raisin Pokémon?\p"
    .string "Oh, I guess there aren't any.$"

Route45_Text_CooltrainermRyanBeaten:
    .string "You worm!\p"
    .string "I'm not giving you my respect!$"

Route45_Text_CooltrainermRyanAfter:
    .string "Fuck you!\p"
    .string "I'm going down to Minnesota State\n"
    .string "after I get over this loss!$"

Route45_Text_CooltrainerfKellySeen:
    .string "What is your battle strategy?\p"
    .string "Mine is to use moves that aren't\n"
    .string "the most accurate, but they're\l"
    .string "powerful.$"

Route45_Text_CooltrainerfKellyBeaten:
    .string "Fine. I lost.$"

Route45_Text_CooltrainerfKellyAfter:
    .string "I'm not in favor of overly\n"
    .string "powerful moves.\p"
    .string "I want to win, but I also don't\n"
    .string "want warm Pokémon.$"

Route45_Text_CamperQuentinSeen:
    .string "I'm really, really tough!$"

Route45_Text_CamperQuentinBeaten:
    .string "I was tough at the Battle Tower…$"

Route45_Text_CamperQuentinAfter:
    .string "Have you been to the Battle Tower?\p"
    .string "I never, ever lose there, but…$"

Route45_Text_Sign:
    .string "Route 45\n"
    .string "Mountain Rd. Ahead$"
