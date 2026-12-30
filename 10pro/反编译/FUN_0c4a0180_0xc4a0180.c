// FUN_0c4a0180 @ 0xc4a0180  (thumb)

void FUN_0c4a0180(uint param_1)

{
  FUN_0c130d20(6,0x2cbac144,0x2cb8629c,0x2cd25060,param_1);
  if (param_1 < 8) {
    switch(param_1) {
    case 2:
      uRam20112cac = 1;
      return;
    case 3:
      uRam20112cac = 2;
      return;
    case 4:
      uRam20112cac = 3;
      return;
    case 5:
      uRam20112cac = 4;
      return;
    case 6:
      uRam20112cac = 5;
      return;
    default:
      uRam20112cac = 0;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbac15c,0x2cb8629c,0x2cd25060,param_1);
  }
  return;
}


