// FUN_0ca01882 @ 0xca01882  (thumb)

int FUN_0ca01882(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar9;
  
  uVar7 = -unaff_r8;
  uVar8 = (int)uVar7 >> 0x1f;
  *(uint *)(unaff_r7 + 8) = uVar7;
  *(uint *)(unaff_r7 + 4) = uVar8;
  iVar1 = FUN_0ca9dcb8(param_1 & uVar7,param_2 & uVar8);
  uVar4 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 8);
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xc);
  *(int *)(unaff_r7 + 0x14) = iVar3;
  iVar2 = uVar4 + 1 + unaff_r8;
  *(uint *)(unaff_r7 + 0x18) = uVar4;
  iVar2 = FUN_0ca9dcb8(iVar2 - 1U & uVar7,
                       unaff_r11 +
                       iVar3 + (uint)(0xfffffffe < uVar4) + (uint)CARRY4(uVar4 + 1,unaff_r8) + -1 +
                       (uint)(iVar2 != 0) & uVar8);
  uVar7 = *(uint *)(unaff_r9 + 0x20);
  iVar3 = *(int *)(unaff_r9 + 0x24);
  *(int *)(unaff_r7 + 0x20) = iVar2;
  if (iVar3 == 0 && uVar7 == 0) {
    uVar7 = 0;
    iVar3 = 0;
  }
  else {
    uVar4 = *(uint *)(unaff_r9 + 0xc);
    if ((1 < uVar4) && (uVar4 < *(int *)(unaff_r6 + 0x50) + 2U)) {
      iVar3 = *(int *)(unaff_r9 + 0x3c);
      bVar9 = *(uint *)(unaff_r7 + 0x18) < *(uint *)(unaff_r9 + 0x38);
      iVar5 = *(int *)(unaff_r7 + 0x14);
      if ((int)((iVar5 - iVar3) - (uint)bVar9) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar9))) {
        iVar3 = FUN_0ca9dcb8();
        iVar3 = iVar3 + 1;
        uVar7 = uVar4;
        goto LAB_0ca01902;
      }
    }
    iVar3 = 1;
  }
LAB_0ca01902:
  if (iVar3 < iVar1) {
    if (iVar3 < *(int *)(unaff_r7 + 0x20)) {
      do {
        uVar7 = FUN_0ca043c0();
        iVar3 = iVar3 + 1;
        if ((int)uVar7 < 2) {
          return -5;
        }
        if (*(int *)(unaff_r6 + 0x50) + 2U <= uVar7) {
          return -5;
        }
        if (iVar1 == iVar3) {
          if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0ca0194e;
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r9 + 0x18);
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r9 + 0x1c);
          uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0xc);
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 8);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
          goto LAB_0ca019ee;
        }
      } while (iVar2 != iVar3);
      iVar1 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      iVar1 = *(int *)(unaff_r7 + 0x1c);
    }
    if (iVar1 != 0) goto LAB_0ca0194e;
    goto LAB_0ca01986;
  }
  if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0ca0194e;
  if (iVar3 == iVar1) {
LAB_0ca019ee:
    bVar9 = *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 0xc);
    iVar2 = *(int *)(unaff_r7 + 0x14);
    if (((int)((iVar5 - iVar2) - (uint)bVar9) < 0 ==
         (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar9))) ||
       (*(int *)(unaff_r7 + 0xc) == 0 && *(int *)(unaff_r7 + 0x10) == 0)) goto LAB_0ca01986;
    if (iVar1 != *(int *)(unaff_r7 + 0x20)) {
      FUN_0ca0540c();
      iVar1 = FUN_0ca01718();
      if (iVar1 != 0) {
        return iVar1;
      }
      goto LAB_0ca01986;
    }
    FUN_0ca0540c();
    iVar1 = FUN_0ca01718();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
LAB_0ca01986:
    iVar1 = *(int *)(unaff_r7 + 0x20) + -1;
    if (iVar3 < iVar1) {
      *(int *)(unaff_r7 + 0x20) = iVar1;
      do {
        uVar7 = FUN_0ca046fc();
        if ((int)uVar7 < 2) {
          return -5;
        }
        if (*(int *)(unaff_r6 + 0x50) + 2U <= uVar7) {
          return -5;
        }
        iVar2 = FUN_0ca01718();
        iVar3 = iVar3 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
        if (*(int *)(unaff_r9 + 0x20) == 0 && *(int *)(unaff_r9 + 0x24) == 0) {
          *(uint *)(unaff_r9 + 0x20) = uVar7;
          *(int *)(unaff_r9 + 0x24) = (int)uVar7 >> 0x1f;
        }
      } while (iVar3 != iVar1);
      iVar3 = *(int *)(unaff_r7 + 0x20);
    }
    if (iVar1 == iVar3) {
      uVar7 = FUN_0ca046fc();
      if (((int)uVar7 < 2) || (*(int *)(unaff_r6 + 0x50) + 2U <= uVar7)) {
        return -5;
      }
      if (((unaff_r8 - 1 & *(uint *)(*(int *)(unaff_r7 + 0x24) + 8)) != 0) &&
         (iVar1 = FUN_0ca01718(), iVar1 < 0)) {
        return iVar1;
      }
      if (*(int *)(unaff_r9 + 0x20) == 0 && *(int *)(unaff_r9 + 0x24) == 0) {
        *(uint *)(unaff_r9 + 0x20) = uVar7;
        *(int *)(unaff_r9 + 0x24) = (int)uVar7 >> 0x1f;
      }
    }
  }
  uVar4 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 8);
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xc);
  iVar2 = *(int *)(unaff_r9 + 0x1c);
  bVar9 = *(uint *)(unaff_r9 + 0x18) < uVar4;
  if ((int)((iVar2 - iVar1) - (uint)bVar9) < 0 !=
      (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar9))) {
    *(uint *)(unaff_r9 + 0x18) = uVar4;
    *(int *)(unaff_r9 + 0x1c) = iVar1;
  }
LAB_0ca0194e:
  iVar2 = *(int *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r9 + 0xc) = uVar7;
  iVar1 = FUN_0ca05794();
  if (-1 < iVar1) {
    uVar4 = *(uint *)(iVar2 + 0xc);
    uVar7 = *(uint *)(unaff_r7 + 4);
    *(uint *)(unaff_r9 + 0x38) = *(uint *)(iVar2 + 8) & *(uint *)(unaff_r7 + 8);
    *(uint *)(unaff_r9 + 0x3c) = uVar4 & uVar7;
    return 0;
  }
  return iVar1;
}


