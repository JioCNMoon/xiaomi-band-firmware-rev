// FUN_0c434638 @ 0xc434638  (thumb)

int FUN_0c434638(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 4) {
LAB_0c43465e:
      iVar1 = FUN_0c9c2e88(param_1,0,0xffffffff,0x2cc1bd54,4);
      if (iVar1 == 0) {
        return 1;
      }
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        iVar1 = *(int *)(param_1 + 4);
        goto LAB_0c43464c;
      }
      uVar2 = (uint)(*param_1 >> 1);
      if (uVar2 == 5) goto LAB_0c434682;
      goto LAB_0c4346f4;
    }
LAB_0c43464c:
    if (iVar1 == 5) goto LAB_0c434682;
    if (iVar1 == 3) goto LAB_0c4346a4;
LAB_0c434654:
    if (iVar1 != 6) {
      return 0;
    }
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
    if (uVar2 == 4) goto LAB_0c43465e;
    if (uVar2 != 5) goto LAB_0c4346f4;
LAB_0c434682:
    iVar1 = FUN_0c9c2e88(param_1,0,0xffffffff,0x2cc1bd70,5);
    if (iVar1 == 0) {
      return 2;
    }
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 3) goto LAB_0c434654;
LAB_0c4346a4:
      iVar1 = FUN_0c9c2e88(param_1,0,0xffffffff,0x2cc1bd64,3);
      if (iVar1 == 0) {
        return 4;
      }
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        iVar1 = *(int *)(param_1 + 4);
        goto LAB_0c434654;
      }
      uVar2 = (uint)(*param_1 >> 1);
    }
    else {
      uVar2 = (uint)(*param_1 >> 1);
LAB_0c4346f4:
      if (uVar2 == 3) goto LAB_0c4346a4;
    }
    if (uVar2 != 6) goto LAB_0c4346fc;
  }
  iVar1 = FUN_0c9c2e88(param_1,0,0xffffffff,0x2cc1bd80,6);
  if (iVar1 == 0) {
    return 8;
  }
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
  }
LAB_0c4346fc:
  if (uVar2 != 6) {
    return 0;
  }
  iVar1 = FUN_0c9c2e88(param_1,0,0xffffffff,0x2cc0790c,6);
  return (uint)(iVar1 == 0) << 4;
}


