// FUN_0ca2fd20 @ 0xca2fd20  (thumb)

void FUN_0ca2fd20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_70 [76];
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
    return;
  }
  if (*(int *)(param_1 + 0x28) < 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 0xe1c) + 1;
  *(int *)(iVar4 + 0xe1c) = iVar3;
  if (*(int *)(iVar4 + 0xe18) < iVar3) {
    *(int *)(iVar4 + 0xe18) = iVar3;
  }
  iVar3 = *(int *)(iVar4 + 0xdec);
  if (iVar3 == 0) {
LAB_0ca2fea8:
    iVar1 = iVar4 + iVar3 * 8;
    iVar3 = *(int *)(iVar1 + 0xde8);
    *(undefined4 *)(iVar1 + 0xdec) = 1;
  }
  else {
    if (*(int *)(iVar4 + 0xdf4) == 0) {
      iVar3 = 1;
      goto LAB_0ca2fea8;
    }
    if (*(int *)(iVar4 + 0xdfc) == 0) {
      iVar3 = 2;
      goto LAB_0ca2fea8;
    }
    if (*(int *)(iVar4 + 0xe04) == 0) {
      iVar3 = 3;
      goto LAB_0ca2fea8;
    }
    if (*(int *)(iVar4 + 0xe0c) == 0) {
      iVar3 = 4;
      goto LAB_0ca2fea8;
    }
    if (*(int *)(iVar4 + 0xe14) == 0) {
      iVar3 = 5;
      goto LAB_0ca2fea8;
    }
    if (iRam200ee68c << 0x15 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa7b4);
    }
    *(int *)(iVar4 + 0xe20) = *(int *)(iVar4 + 0xe20) + 1;
    iVar3 = FUN_0ca2d01c(*(undefined4 *)(iVar4 + 200));
  }
  iVar1 = FUN_0ca35f84(iVar4,*(undefined4 *)(param_1 + 0x28),iVar3,auStack_70);
  if (iVar1 == 0) {
    *(int *)(iVar4 + 0xe1c) = *(int *)(iVar4 + 0xe1c) + -1;
    iVar1 = 0;
    if (*(int *)(iVar4 + 0xde8) != iVar3) {
      if (iVar3 == *(int *)(iVar4 + 0xdf0)) {
        iVar1 = 1;
      }
      else if (iVar3 == *(int *)(iVar4 + 0xdf8)) {
        iVar1 = 2;
      }
      else if (iVar3 == *(int *)(iVar4 + 0xe00)) {
        iVar1 = 3;
      }
      else if (iVar3 == *(int *)(iVar4 + 0xe08)) {
        iVar1 = 4;
      }
      else {
        if (iVar3 != *(int *)(iVar4 + 0xe10)) {
          if (iVar3 == 0) {
            return;
          }
          goto LAB_0ca2fe34;
        }
        iVar1 = 5;
      }
    }
    *(undefined4 *)(iVar4 + (iVar1 + 0x1bd) * 8 + 4) = 0;
  }
  else {
    FUN_0ca2f3ac(iVar4,iVar3);
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar3 + 0x10c);
    FUN_0ca3ada4(param_1,iVar3);
    FUN_0ca2fc48(param_1,iVar3 + 10);
    if (*(int *)(param_1 + 0x78) == 2) {
      iVar1 = FUN_0ca4ed4c(iVar3 + 300,0x9f);
      iVar2 = FUN_0ca2d01c(iVar1 + 1);
      if (iVar2 != 0) {
        FUN_0ca4ee20(iVar2,iVar3 + 300,iVar1 + 1);
        *(undefined1 *)(iVar2 + iVar1) = 0;
      }
      *(int *)(param_1 + 0x80) = iVar2;
    }
    *(int *)(iVar4 + 0xe1c) = *(int *)(iVar4 + 0xe1c) + -1;
    if (iVar3 == *(int *)(iVar4 + 0xde8)) {
      iVar3 = 0;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xdf0)) {
      iVar3 = 1;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xdf8)) {
      iVar3 = 2;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xe00)) {
      iVar3 = 3;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xe08)) {
      iVar3 = 4;
    }
    else {
      if (iVar3 != *(int *)(iVar4 + 0xe10)) {
LAB_0ca2fe34:
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7ec);
        }
        FUN_0ca2d02c(iVar3);
        *(int *)(iVar4 + 0xe24) = *(int *)(iVar4 + 0xe24) + 1;
        return;
      }
      iVar3 = 5;
    }
    *(undefined4 *)(iVar4 + (iVar3 + 0x1bd) * 8 + 4) = 0;
  }
  return;
}


