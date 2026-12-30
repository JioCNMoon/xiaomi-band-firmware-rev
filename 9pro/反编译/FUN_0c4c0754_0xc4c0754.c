// FUN_0c4c0754 @ 0xc4c0754  (thumb)

undefined4 FUN_0c4c0754(int param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_24;
  int iStack_20;
  int iStack_18;
  int iStack_14;
  
  FUN_0c4bf174();
  if (param_1 == 0x1b) {
    if (*param_2 != 1) {
      return 0;
    }
    iVar2 = FUN_0c4bf26c();
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0c4bff24();
    return 0;
  }
  if (param_1 < 0x1c) {
    if (param_1 == 0xc) {
      if (*param_2 != 1) {
        return 0;
      }
      param_2[7] = 2;
      return 0;
    }
    if (0xc < param_1) {
      if (param_1 != 0x11) {
        return 0;
      }
      if (*param_2 != 1) {
        return 0;
      }
      if (iRam200edd88 != 1) {
        return 0;
      }
      return 9999;
    }
    if (param_1 == 0) {
      if (*param_2 != 1) {
        return 0;
      }
      iRam200edc58 = param_2[4];
      iRam200edc64 = param_2[9];
      if (param_2[3] << 0x1c < 0) {
        puVar1 = &UNK_0c53fe79;
      }
      else {
        puVar1 = (undefined *)0x0;
      }
      FUN_0c4be8a0(puVar1,0);
      if (param_2[7] == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 0;
      }
      FUN_0c4be81c(param_2[7],uVar3,uVar3);
      return 0;
    }
    if (param_1 != 10) {
      return 0;
    }
    if (*param_2 != 1) {
      return 0;
    }
    iRam200edc54 = param_2[1];
    iRam200edc5c = param_2[2];
    iRam200edc60 = param_2[3];
    iRam200edccc = param_2[4];
    iVar2 = param_2[5];
    piVar4 = (int *)0x200edcc8;
  }
  else {
    if (param_1 != 0x65) {
      if (param_1 == 0x78) {
        if (*param_2 != 1) {
          return 0;
        }
        FUN_0c4bf438(&iStack_3c);
        param_2[1] = iStack_3c;
        param_2[2] = iStack_30;
        param_2[3] = iStack_18;
        param_2[4] = iStack_34;
        param_2[5] = iStack_38;
        param_2[6] = iStack_24;
        param_2[7] = iStack_20;
        param_2[8] = iStack_14;
        return 1;
      }
      if (param_1 != 100) {
        return 0;
      }
      if (*param_2 != 1) {
        return 0;
      }
      if ((param_2[5] == 0) || (param_2[5] << 0x1f < 0)) {
        iRam200edd7c = param_2[1];
        FUN_0c4c0bfc(7,0x200edd7c);
      }
      FUN_0c4bfe90();
      param_2[1] = iRam200edd7c;
      FUN_0c4bfeb0();
      FUN_0c4c06cc();
      return 1;
    }
    if (*param_2 != 1) {
      return 0;
    }
    iVar2 = param_2[1];
    piVar4 = (int *)0x200edcc4;
  }
  *piVar4 = iVar2;
  return 0;
}


