// FUN_0c1ebce8 @ 0xc1ebce8  (thumb)

int FUN_0c1ebce8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 0x4c) == 0) {
    return -1;
  }
  if (param_3 != 0x74) {
    if (0x74 < param_3) {
      if (param_3 != 0x75) {
        return -1;
      }
      if (-1 < *(int *)(param_2 + 0xb4)) {
        return *(int *)(param_2 + 0xb4);
      }
      iVar1 = *(int *)(param_2 + 0x7c);
      if (iVar1 < 0x10000) {
        iVar3 = iVar1 + 1;
        if (*(int *)(param_2 + 0x78) < iVar3) {
          iVar1 = FUN_0c1d05bc(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
          if (iVar1 != 0) goto LAB_0c1ebe68;
          iVar1 = *(int *)(param_2 + 0x7c);
          iVar3 = iVar1 + 1;
        }
        iVar2 = *(int *)(param_2 + 0x74);
        *(int *)(param_2 + 0x7c) = iVar3;
        iVar3 = iVar2 + iVar1 * 0x10;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar2 + iVar1 * 0x10) = 0x75;
        *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar1 = *(int *)(param_2 + 0x7c) + -1;
      }
      else {
        FUN_0c1cfd50(param_1,0x2cb3b1b4);
LAB_0c1ebe68:
        iVar1 = -1;
      }
      *(int *)(param_2 + 0xb4) = iVar1;
      return iVar1;
    }
    if (param_3 != 8) {
      if (param_3 != 0x73) {
        return -1;
      }
      if (*(int *)(param_2 + 0xac) < 0) {
        iVar1 = FUN_0c1d2998();
        *(int *)(param_2 + 0xac) = iVar1;
        return iVar1;
      }
      return *(int *)(param_2 + 0xac);
    }
    if (-1 < *(int *)(param_2 + 0xa8)) {
      return *(int *)(param_2 + 0xa8);
    }
    iVar1 = *(int *)(param_2 + 0x7c);
    if (iVar1 < 0x10000) {
      iVar3 = iVar1 + 1;
      if (*(int *)(param_2 + 0x78) < iVar3) {
        iVar1 = FUN_0c1d05bc(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
        if (iVar1 != 0) goto LAB_0c1ebe5c;
        iVar1 = *(int *)(param_2 + 0x7c);
        iVar3 = iVar1 + 1;
      }
      iVar2 = *(int *)(param_2 + 0x74);
      *(int *)(param_2 + 0x7c) = iVar3;
      iVar3 = iVar2 + iVar1 * 0x10;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar2 + iVar1 * 0x10) = 8;
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar1 = *(int *)(param_2 + 0x7c) + -1;
      if ((-1 < iVar1) && (*(int *)(param_2 + 0x60) != 0)) {
        iVar3 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 2;
      }
    }
    else {
      FUN_0c1cfd50(param_1,0x2cb3b1b4);
LAB_0c1ebe5c:
      iVar1 = -1;
    }
    *(int *)(param_2 + 0xa8) = iVar1;
    return iVar1;
  }
  if (-1 < *(int *)(param_2 + 0xb0)) {
    return *(int *)(param_2 + 0xb0);
  }
  iVar1 = *(int *)(param_2 + 0x7c);
  if (iVar1 < 0x10000) {
    iVar3 = iVar1 + 1;
    if (*(int *)(param_2 + 0x78) < iVar3) {
      iVar1 = FUN_0c1d05bc(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
      if (iVar1 != 0) goto LAB_0c1ebe74;
      iVar1 = *(int *)(param_2 + 0x7c);
      iVar3 = iVar1 + 1;
    }
    iVar2 = *(int *)(param_2 + 0x74);
    *(int *)(param_2 + 0x7c) = iVar3;
    iVar3 = iVar2 + iVar1 * 0x10;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar2 + iVar1 * 0x10) = 0x74;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
    iVar1 = *(int *)(param_2 + 0x7c) + -1;
  }
  else {
    FUN_0c1cfd50(param_1,0x2cb3b1b4);
LAB_0c1ebe74:
    iVar1 = -1;
  }
  *(int *)(param_2 + 0xb0) = iVar1;
  return iVar1;
}


