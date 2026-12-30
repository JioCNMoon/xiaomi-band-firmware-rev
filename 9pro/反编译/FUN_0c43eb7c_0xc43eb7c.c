// FUN_0c43eb7c @ 0xc43eb7c  (thumb)

undefined1 FUN_0c43eb7c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  
  if (param_1 == param_4) {
    uVar1 = 7;
  }
  else if (param_1 < param_4 || param_1 == param_4) {
    if (param_1 == 100) {
      uVar1 = 4;
    }
    else if (param_1 < 0x65) {
      if (param_1 == 0x32) {
        uVar1 = 2;
      }
      else if (param_1 == 0x4b) {
        uVar1 = 3;
      }
      else {
        uVar1 = param_1 == 0x19;
      }
    }
    else if (param_1 == 0xfa) {
      uVar1 = 5;
    }
    else if (param_1 == 500) {
      uVar1 = 6;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_1 == 0x5dc) {
    uVar1 = 10;
  }
  else if (param_1 < 0x5dd) {
    if (param_1 == 1000) {
      uVar1 = 8;
    }
    else if (param_1 == 0x4e2) {
      uVar1 = 9;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_1 == 0x6d6) {
    uVar1 = 0xb;
  }
  else if (param_1 == 2000) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


