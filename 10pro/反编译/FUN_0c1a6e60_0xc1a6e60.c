// FUN_0c1a6e60 @ 0xc1a6e60  (thumb)

undefined4 FUN_0c1a6e60(int *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  if (param_2 == 5) {
    param_2 = 0;
  }
  else if (param_2 == 8) {
    param_2 = 1;
  }
  else if (param_2 == 4) {
    param_2 = 2;
  }
  else if (param_2 == 7) {
    param_2 = 3;
  }
  else if (param_2 == 3) {
    param_2 = 4;
  }
  else if (param_2 == 0xc) {
    param_2 = 5;
  }
  else if (param_2 != 6) {
    if (param_2 == 2) {
      param_2 = 7;
    }
    else if (param_2 == 0xb) {
      param_2 = 8;
    }
    else if (param_2 == 1) {
      param_2 = 9;
    }
    else if (param_2 != 10) {
      if (param_2 == 9) {
        param_2 = 0xb;
      }
      else {
        if (param_2 != 0xd) {
          return 0xffffffff;
        }
        param_2 = 0xc;
      }
    }
  }
  sVar2 = *(short *)(param_2 * 0xc + 0x2cce0108);
  if ((sVar2 != 0) &&
     (((param_1[0x10] != 0 && (psVar3 = *(short **)(param_1[0x10] + 0x48), psVar3 != (short *)0x0))
      || (psVar3 = *(short **)(*param_1 + 0x84), psVar3 != (short *)0x0)))) {
    sVar1 = *psVar3;
    while (sVar1 != 0) {
      if (sVar2 == sVar1) {
        return 0;
      }
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
  }
  return 0xffffffff;
}


