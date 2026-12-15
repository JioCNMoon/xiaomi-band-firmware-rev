// FUN_0c63b8a8 @ 0xc63b8a8  (thumb)

void FUN_0c63b8a8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar2 = iRam20106758;
  if (iRam20106758 == 0) {
    return;
  }
  if (param_1 != 0) {
    if (*param_2 < 1) {
      return;
    }
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 0x10;
      iVar1 = param_2[1] + iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      FUN_0ca4ef40(6,0,0x2cc51828,0x2cc4e0d8,0x2cdc9258,*(undefined4 *)(param_2[1] + iVar3),
                   *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(iVar1 + 0xc));
    } while (iVar2 < *param_2);
    return;
  }
  if (*param_2 != 0xe) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
  if (param_2[2] != 8) {
    return;
  }
  if (param_2[3] < 2) {
    return;
  }
  if ((*(char *)param_2[4] != '\x03') || (iVar1 = *(int *)((char *)param_2[4] + 8), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51868,0x2cc4e0d8,0x2cdc9258);
    return;
  }
  iStack_2c = param_1;
  iStack_28 = param_1;
  iStack_24 = param_1;
  FUN_0ca46c20(iVar1,0x2cc517f4,&iStack_2c,&iStack_28,&iStack_24);
  if (iStack_2c == 6) {
    if (iStack_28 == 2) {
      if (iStack_24 != 1) goto LAB_0c63b94c;
      *(undefined4 *)(iVar2 + 4) = 4;
    }
    if (iStack_28 == 3) {
      if (iStack_24 == 1) {
        *(undefined4 *)(iVar2 + 8) = 4;
      }
    }
    else if (iStack_28 == 4) {
      if (iStack_24 == 1) {
        *(undefined4 *)(iVar2 + 0xc) = 4;
      }
    }
    else if (iStack_28 == 6) {
      if (iStack_24 == 1) {
        *(undefined4 *)(iVar2 + 0x10) = 4;
      }
    }
    else if (iStack_28 == 5) {
      if (iStack_24 == 1) {
        *(undefined4 *)(iVar2 + 0x14) = 4;
      }
    }
    else if (iStack_28 == 8) {
      if (iStack_24 == 9) {
        *(undefined4 *)(iVar2 + 0x18) = 4;
      }
    }
    else if (iStack_28 == 10) {
      iVar1 = iStack_24;
      if (iStack_24 == 9) {
        iVar1 = 4;
      }
      if (iStack_24 == 9) {
        *(int *)(iVar2 + 0x1c) = iVar1;
      }
    }
  }
LAB_0c63b94c:
  func_0x0c596140(iVar2 + 200,iVar2 + 4);
  return;
}


