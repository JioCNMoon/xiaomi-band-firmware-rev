// FUN_0c4bf4e4 @ 0xc4bf4e4  (thumb)

undefined4 FUN_0c4bf4e4(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (param_1 == 0xc) {
    if (*param_2 == 1) {
      FUN_0c4bdad6(0x2c7af0d2);
      FUN_0c4bdad6(0x2c7af0df);
      FUN_0c4bdad6(0x2c7af0e7);
      param_2[1] = 2;
      param_2[2] = 0;
      param_2[3] = 0xc;
      param_2[4] = 0;
      param_2[5] = 0x385;
      FUN_0c4bdad6(0x2c7af0f4);
      param_2[6] = 100;
      param_2[7] = 2;
      return 1;
    }
  }
  else if (param_1 < 0xd) {
    if (param_1 == 0) {
      if (*param_2 == 1) {
        iRam200ed9e0 = param_2[2];
        iRam200ed9e4 = param_2[3];
        iRam200ed9e8 = param_2[5];
        iRam200ed9ec = param_2[6];
        iRam200ed9f0 = param_2[8];
        return 0;
      }
      return 0;
    }
    if ((param_1 == 8) && (*param_2 == 1)) {
      if (param_2[1] == 1) {
        iStack_18 = 0;
        iStack_14 = 0;
        FUN_0c4be52c(param_2[2],param_2[3],&iStack_20,&iStack_1c,&iStack_18,&iStack_14);
        param_2[4] = iStack_20;
        param_2[5] = iStack_1c;
        param_2[6] = iStack_18;
        param_2[7] = iStack_14;
        param_2[9] = iRam200ed944;
        param_2[10] = iRam200ed948;
        param_2[0xb] = iRam200ed94c;
        return 1;
      }
      return 1;
    }
  }
  else {
    if (param_1 == 0x11) {
      if (*param_2 != 1) {
        return 0;
      }
      iRam200ed944 = param_2[1];
      iRam200ed948 = param_2[2];
      iRam200ed94c = param_2[3];
      iVar1 = param_2[5];
      piVar2 = (int *)0x200ed950;
    }
    else {
      if (param_1 != 0x195) {
        return 0;
      }
      if (*param_2 != 1) {
        return 0;
      }
      iVar1 = param_2[1];
      piVar2 = (int *)0x200edc80;
    }
    *piVar2 = iVar1;
  }
  return 0;
}


