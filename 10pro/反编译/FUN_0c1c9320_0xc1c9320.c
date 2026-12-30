// FUN_0c1c9320 @ 0xc1c9320  (thumb)

undefined4 FUN_0c1c9320(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint unaff_r10;
  int *unaff_r11;
  undefined8 uVar7;
  int iStack00000000;
  
  unaff_r7[2] = param_4;
  iStack00000000 = param_3;
  uVar7 = FUN_0c1bdc28();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  if (iVar2 == 6) {
    if ((0xfffffff4 < unaff_r7[2]) && (iVar6 = *unaff_r5, *unaff_r5 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
  }
  else {
    iVar1 = *(int *)(unaff_r6 + 0x10);
    if (iVar2 == -8) {
      while (iVar2 = *(int *)(iVar6 + 0xc), (*(byte *)(iVar6 + 0xb) & 0xc0) != 0xc0) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x34) +
                        (*(int *)(iVar1 + 0x24) - 1U & *(uint *)(iVar6 + 8) & 0x3fffffff) * 4);
        iVar5 = *(int *)(*(int *)(iVar1 + 0x38) + iVar2 * 4);
        while( true ) {
          if (iVar5 == iVar6) goto LAB_0c1c91ea;
          if (iVar2 == 0) break;
          iVar2 = *(int *)(iVar5 + 0xc);
          iVar5 = *(int *)(*(int *)(iVar1 + 0x38) + iVar2 * 4);
        }
        iVar6 = 0;
        iVar1 = FUN_0c124180(0x2cb3a3ec,0xb02);
      }
    }
    else {
      unaff_r7[2] = unaff_r7[2];
      iVar2 = FUN_0c1b5f30(iVar1,iVar6);
    }
LAB_0c1c91ea:
    if ((0xfffffff4 < *unaff_r7) && (iVar6 = *unaff_r8, *unaff_r8 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
    if (iVar2 != 0) {
      iStack00000000 = iVar2;
      uVar3 = FUN_0c1c86a8();
      if ((0xfffffff4 < unaff_r10) && (iVar6 = *unaff_r11, *unaff_r11 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
      }
      if (iVar2 < 0xd4) {
        return uVar3;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar2 * 4);
      iVar6 = *piVar4 + -1;
      *piVar4 = iVar6;
      if (0 < iVar6) {
        return uVar3;
      }
      FUN_0c1b3ab0();
      return uVar3;
    }
  }
  if ((0xfffffff4 < unaff_r10) && (iVar6 = *unaff_r11, *unaff_r11 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
  }
  return 0xffffffff;
}


