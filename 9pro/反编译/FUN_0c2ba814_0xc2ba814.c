// FUN_0c2ba814 @ 0xc2ba814  (thumb)

void FUN_0c2ba814(int *param_1)

{
  short sVar1;
  
  if (*param_1 == 0x2d) {
    sVar1 = (short)param_1[3];
    FUN_0c06b0e8(6,0x2c6d69fd,0x2c6d561e,0x2c6d7246,sVar1);
    if (sVar1 == 0x2092) {
      if (param_1[1] != 0) {
        FUN_0c2b950c();
      }
    }
    else if (sVar1 == 0x2093) {
      FUN_0c2ba2c0(param_1[1]);
    }
    else if (sVar1 == 0x2091) {
      FUN_0c2b9944(param_1[1]);
    }
  }
  return;
}


