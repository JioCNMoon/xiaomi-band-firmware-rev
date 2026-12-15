// FUN_0ca01844 @ 0xca01844  (thumb)

int FUN_0ca01844(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  
  iVar12 = *(int *)(param_1 + 0x14);
  iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar11 = *(int *)(iVar10 + 0x18) * (uint)*(byte *)(iVar10 + 0x6d);
  iVar5 = (int)uVar11 >> 0x1f;
  uStack_40 = *(uint *)(iVar12 + 0x18);
  iStack_44 = *(int *)(iVar12 + 0x1c);
  uVar1 = -uVar11;
  uVar9 = (int)uVar1 >> 0x1f;
  iVar2 = FUN_0ca9dcb8((uVar11 + uStack_40) - 1 & uVar1,
                       iStack_44 + iVar5 + (uint)CARRY4(uVar11,uStack_40) + -1 +
                       (uint)(uVar11 + uStack_40 != 0) & uVar9,uVar11);
  uStack_38 = *(uint *)(param_1 + 8);
  iStack_3c = *(int *)(param_1 + 0xc);
  iVar3 = uStack_38 + 1 + uVar11;
  iVar3 = FUN_0ca9dcb8(iVar3 - 1U & uVar1,
                       iVar5 + iStack_3c + (uint)(0xfffffffe < uStack_38) +
                               (uint)CARRY4(uStack_38 + 1,uVar11) + -1 + (uint)(iVar3 != 0) & uVar9,
                       uVar11);
  uVar8 = *(uint *)(iVar12 + 0x20);
  if (*(int *)(iVar12 + 0x24) == 0 && uVar8 == 0) {
    uVar8 = 0;
    iVar5 = 0;
  }
  else {
    uVar7 = *(uint *)(iVar12 + 0xc);
    if ((1 < uVar7) && (uVar7 < *(int *)(iVar10 + 0x50) + 2U)) {
      uVar4 = *(uint *)(iVar12 + 0x38);
      iVar6 = *(int *)(iVar12 + 0x3c);
      if ((int)((iStack_3c - iVar6) - (uint)(uStack_38 < uVar4)) < 0 ==
          (SBORROW4(iStack_3c,iVar6) != SBORROW4(iStack_3c - iVar6,(uint)(uStack_38 < uVar4)))) {
        iVar5 = FUN_0ca9dcb8(uVar4,iVar6,uVar11,iVar5);
        iVar5 = iVar5 + 1;
        uVar8 = uVar7;
        goto LAB_0ca01902;
      }
    }
    iVar5 = 1;
  }
LAB_0ca01902:
  if (iVar5 < iVar2) {
    if (iVar5 < iVar3) {
      do {
        uVar8 = FUN_0ca043c0(iVar10,uVar8);
        iVar5 = iVar5 + 1;
        if ((int)uVar8 < 2) {
          return -5;
        }
        if (*(int *)(iVar10 + 0x50) + 2U <= uVar8) {
          return -5;
        }
        if (iVar2 == iVar5) {
          if (param_2 != 0) goto LAB_0ca0194e;
          uStack_40 = *(uint *)(iVar12 + 0x18);
          iStack_44 = *(int *)(iVar12 + 0x1c);
          uStack_38 = *(uint *)(param_1 + 8);
          iStack_3c = *(int *)(param_1 + 0xc);
          goto LAB_0ca019ee;
        }
      } while (iVar3 != iVar5);
    }
    if (param_2 != 0) goto LAB_0ca0194e;
    goto LAB_0ca01986;
  }
  if (param_2 != 0) goto LAB_0ca0194e;
  if (iVar5 == iVar2) {
LAB_0ca019ee:
    if (((int)((iStack_44 - iStack_3c) - (uint)(uStack_40 < uStack_38)) < 0 ==
         (SBORROW4(iStack_44,iStack_3c) !=
         SBORROW4(iStack_44 - iStack_3c,(uint)(uStack_40 < uStack_38)))) ||
       (iStack_44 == 0 && uStack_40 == 0)) goto LAB_0ca01986;
    uStack_40 = uVar11 - 1 & uStack_40;
    if (iVar2 != iVar3) {
      FUN_0ca0540c(iVar10,iVar12);
      iVar2 = FUN_0ca01718(iVar10,uVar8,uStack_40,uVar11);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_0ca01986;
    }
    FUN_0ca0540c(iVar10,iVar12);
    iVar5 = FUN_0ca01718(iVar10,uVar8,uStack_40,uStack_38 & uVar11 - 1);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  else {
LAB_0ca01986:
    iVar3 = iVar3 + -1;
    iVar2 = iVar5;
    if (iVar5 < iVar3) {
      do {
        uVar8 = FUN_0ca046fc(iVar10,uVar8);
        if ((int)uVar8 < 2) {
          return -5;
        }
        if (*(int *)(iVar10 + 0x50) + 2U <= uVar8) {
          return -5;
        }
        iVar2 = FUN_0ca01718(iVar10,uVar8,0,uVar11);
        iVar5 = iVar5 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
        if (*(int *)(iVar12 + 0x20) == 0 && *(int *)(iVar12 + 0x24) == 0) {
          *(uint *)(iVar12 + 0x20) = uVar8;
          *(int *)(iVar12 + 0x24) = (int)uVar8 >> 0x1f;
        }
        iVar2 = iVar3;
      } while (iVar5 != iVar3);
    }
    if (iVar3 == iVar2) {
      uVar8 = FUN_0ca046fc(iVar10,uVar8);
      if (((int)uVar8 < 2) || (*(int *)(iVar10 + 0x50) + 2U <= uVar8)) {
        return -5;
      }
      if (((uVar11 - 1 & *(uint *)(param_1 + 8)) != 0) &&
         (iVar5 = FUN_0ca01718(iVar10,uVar8,0), iVar5 < 0)) {
        return iVar5;
      }
      if (*(int *)(iVar12 + 0x20) == 0 && *(int *)(iVar12 + 0x24) == 0) {
        *(uint *)(iVar12 + 0x20) = uVar8;
        *(int *)(iVar12 + 0x24) = (int)uVar8 >> 0x1f;
      }
    }
  }
  uVar11 = *(uint *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar12 + 0x1c);
  bVar13 = *(uint *)(iVar12 + 0x18) < uVar11;
  if ((int)((iVar2 - iVar5) - (uint)bVar13) < 0 !=
      (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar13))) {
    *(uint *)(iVar12 + 0x18) = uVar11;
    *(int *)(iVar12 + 0x1c) = iVar5;
  }
LAB_0ca0194e:
  *(uint *)(iVar12 + 0xc) = uVar8;
  iVar5 = FUN_0ca05794(iVar10,iVar12,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if (-1 < iVar5) {
    uVar8 = *(uint *)(param_1 + 0xc);
    *(uint *)(iVar12 + 0x38) = *(uint *)(param_1 + 8) & uVar1;
    *(uint *)(iVar12 + 0x3c) = uVar8 & uVar9;
    return 0;
  }
  return iVar5;
}


