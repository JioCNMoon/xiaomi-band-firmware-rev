// FUN_0c186e44 @ 0xc186e44  (thumb)

undefined4 FUN_0c186e44(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 7) {
    if (param_2 < 1) {
      uVar1 = 0;
    }
    else {
      switch(param_2) {
      case 2:
        uVar1 = 0x2c670c8a;
        break;
      case 3:
        uVar1 = 0x2c670c5d;
        break;
      case 4:
        uVar1 = 0x2c63fad1;
        break;
      case 5:
        uVar1 = 0x2c63faa3;
        break;
      case 6:
        uVar1 = 0x2c63fa76;
        break;
      default:
        uVar1 = 0x2c670cbc;
      }
    }
  }
  else {
    uVar1 = 0x2c670c2c;
    if (param_2 != 0x51) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


