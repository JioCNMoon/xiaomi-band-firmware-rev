// FUN_0ca2f7ec @ 0xca2f7ec  (thumb)

int FUN_0ca2f7ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int aiStack_60 [4];
  byte bStack_50;
  
  iVar2 = *(int *)(param_1 + 0xe1c) + 1;
  *(int *)(param_1 + 0xe1c) = iVar2;
  if (*(int *)(param_1 + 0xe18) < iVar2) {
    *(int *)(param_1 + 0xe18) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xdec);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xdf4) == 0) {
      iVar2 = 1;
    }
    else if (*(int *)(param_1 + 0xdfc) == 0) {
      iVar2 = 2;
    }
    else if (*(int *)(param_1 + 0xe04) == 0) {
      iVar2 = 3;
    }
    else if (*(int *)(param_1 + 0xe0c) == 0) {
      iVar2 = 4;
    }
    else {
      if (*(int *)(param_1 + 0xe14) != 0) {
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7b4);
        }
        *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
        iVar2 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 200));
        goto LAB_0ca2f866;
      }
      iVar2 = 5;
    }
  }
  iVar1 = param_1 + iVar2 * 8;
  iVar2 = *(int *)(iVar1 + 0xde8);
  *(undefined4 *)(iVar1 + 0xdec) = 1;
LAB_0ca2f866:
  iVar1 = FUN_0ca35f84(param_1,param_2,iVar2,aiStack_60);
  if (iVar1 != 0) {
    if (bStack_50 < 2) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  if (*(int *)(param_1 + 200) != 0) {
    pcVar3 = (char *)(iVar2 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != -1) goto joined_r0x0ca2f8b2;
    } while (iVar2 + (*(int *)(param_1 + 200) - (int)pcVar3) + -1 != 0);
  }
  if (aiStack_60[0] != 0) {
joined_r0x0ca2f8b2:
    if (iRam200ee68c << 0x14 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa7d0,param_2);
    }
    iVar1 = 0;
  }
  *(int *)(param_1 + 0xe1c) = *(int *)(param_1 + 0xe1c) + -1;
  if (iVar2 == *(int *)(param_1 + 0xde8)) {
    iVar2 = 0;
  }
  else if (iVar2 == *(int *)(param_1 + 0xdf0)) {
    iVar2 = 1;
  }
  else if (iVar2 == *(int *)(param_1 + 0xdf8)) {
    iVar2 = 2;
  }
  else if (iVar2 == *(int *)(param_1 + 0xe00)) {
    iVar2 = 3;
  }
  else if (iVar2 == *(int *)(param_1 + 0xe08)) {
    iVar2 = 4;
  }
  else {
    if (iVar2 != *(int *)(param_1 + 0xe10)) {
      if (iVar2 != 0) {
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7ec);
        }
        FUN_0ca2d02c(iVar2);
        *(int *)(param_1 + 0xe24) = *(int *)(param_1 + 0xe24) + 1;
      }
      return iVar1;
    }
    iVar2 = 5;
  }
  *(undefined4 *)(param_1 + (iVar2 + 0x1bd) * 8 + 4) = 0;
  return iVar1;
}


