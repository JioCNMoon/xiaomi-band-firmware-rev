// FUN_0c4eeb40 @ 0xc4eeb40  (thumb)

undefined4 FUN_0c4eeb40(undefined4 param_1,uint param_2)

{
  FUN_0c130d20(4,0x2cbbcd9c,0x2cb7aa24,0x2cd2b43c,param_1,param_2);
  uRam200d7268 = param_1;
  switch(param_1) {
  case 0:
  case 1:
    uRam20116df4 = 0x12c6;
    uRam20116df8 = 0x100;
    return 1;
  case 2:
    uRam20116e04 = (char)param_2;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    uRam20116e06 = (char)param_2;
    return 1;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uRam20116df0 = param_2;
    uRam20116df8 = 100;
    uRam20116e30 = 100;
    return 1;
  case 0x18:
    uRam20116df0 = CONCAT31(uRam20116df0._1_3_,0 < (int)param_2);
    return 1;
  case 0x26:
    if (param_2 == 1) {
      uRam20116f44 = 0x30001;
    }
    else {
      uRam20116f44 = param_2 & 0xffff;
    }
  }
  return 1;
}


