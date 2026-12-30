// FUN_0c107184 @ 0xc107184  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c107184(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r10;
  undefined8 uVar10;
  
code_r0x0c107184:
  *(int *)(unaff_r7 + 0x58) = param_2;
  *(undefined1 *)(param_3 + param_4) = unaff_r10;
code_r0x0c10718a:
LAB_0c106efa:
  if (**(char **)(unaff_r7 + 0xc) == '\0') {
    FUN_0c0ffd6e(unaff_r7 + 0x50);
    return 1;
  }
  piVar9 = (int *)(unaff_r7 + 0x10);
  uVar1 = FUN_0c1060f0(unaff_r7 + 0x1c,unaff_r8,unaff_r7 + 0xc,unaff_r7 + 0x14);
  uVar8 = *(uint *)(unaff_r7 + 0x14);
  unaff_r8 = unaff_r8 + *piVar9 + uVar8;
  while (iVar5 = *piVar9, *piVar9 = iVar5 + -1, 0 < iVar5) {
    if (*(uint *)(unaff_r7 + 0x54) <= *(uint *)(unaff_r7 + 0x58)) {
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c100b5c(unaff_r7 + 0x50,1);
      uVar1 = *(undefined4 *)(unaff_r7 + 4);
    }
    iVar5 = *(int *)(unaff_r7 + 0x58);
    *(int *)(unaff_r7 + 0x58) = iVar5 + 1;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x50) + iVar5) = unaff_r10;
  }
  switch(uVar1) {
  case 0:
    uVar10 = calculate_whether_have_fes();
    uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar4 = (uint)uVar10;
    uVar7 = uVar3;
    if ((int)uVar8 < 8) {
      uVar6 = 1 << (uVar8 * 8 - 1 & 0xff);
      uVar8 = 1 << (uVar8 * 8 - 0x21 & 0xff) | 1U >> (uVar8 * -8 + 0x21 & 0xff);
      iVar5 = -uVar8 - (uint)(uVar6 != 0);
      uVar7 = (uVar3 - iVar5) - (uint)(uVar4 < -uVar6);
      if (((int)uVar7 < 0 !=
           (SBORROW4(uVar3,iVar5) != SBORROW4(uVar3 - iVar5,(uint)(uVar4 < -uVar6)))) ||
         ((int)((uVar3 - uVar8) - (uint)(uVar4 < uVar6)) < 0 ==
          (SBORROW4(uVar3,uVar8) != SBORROW4(uVar3 - uVar8,(uint)(uVar4 < uVar6))))) {
        *(uint *)(unaff_r7 + 4) = uVar4;
        FUN_0c105334();
        uVar10 = CONCAT44(uVar3,*(undefined4 *)(unaff_r7 + 4));
        uVar7 = extraout_r1;
      }
    }
    break;
  case 1:
    uVar10 = calculate_whether_have_fes();
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar7 = uVar4;
    if (((int)uVar8 < 8) &&
       (uVar7 = 1 << (uVar8 * 8 & 0xff),
       uVar8 = 1 << (uVar8 * 8 - 0x20 & 0xff) | 1U >> (uVar8 * -8 + 0x20 & 0xff),
       uVar8 < uVar4 || uVar4 - uVar8 < (uint)(uVar7 <= (uint)uVar10))) {
      *(uint *)(unaff_r7 + 4) = (uint)uVar10;
      FUN_0c105334();
      uVar10 = CONCAT44(uVar4,*(undefined4 *)(unaff_r7 + 4));
      uVar7 = extraout_r1_00;
    }
    break;
  case 2:
    uVar1 = FUN_0c100b5c(unaff_r7 + 0x50,uVar8);
    uVar10 = FUN_0c100670();
    if (uVar8 == 4) {
      uVar2 = FUN_0c4866c8();
      *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    }
    else {
      *(undefined8 *)(unaff_r7 + 0x28) = uVar10;
    }
    FUN_0c1059e0(uVar1,unaff_r7 + 0x28,uVar8,*(undefined4 *)(unaff_r7 + 0x20));
    *(uint *)(unaff_r7 + 0x58) = uVar8 + *(int *)(unaff_r7 + 0x58);
    goto LAB_0c106efa;
  case 3:
    uVar1 = FUN_0c0fff94();
    if (uVar8 < *(uint *)(unaff_r7 + 0x18)) {
      FUN_0c105334();
    }
    FUN_0c100b6a(unaff_r7 + 0x50,uVar1,*(undefined4 *)(unaff_r7 + 0x18));
    while (uVar7 = *(uint *)(unaff_r7 + 0x18), *(uint *)(unaff_r7 + 0x18) = uVar7 + 1, uVar7 < uVar8
          ) {
      if (*(uint *)(unaff_r7 + 0x54) <= *(uint *)(unaff_r7 + 0x58)) {
        FUN_0c100b5c(unaff_r7 + 0x50,1);
      }
      iVar5 = *(int *)(unaff_r7 + 0x58);
      *(int *)(unaff_r7 + 0x58) = iVar5 + 1;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x50) + iVar5) = unaff_r10;
    }
    goto LAB_0c106efa;
  case 4:
    uVar10 = FUN_0c0fff94();
    uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (((int)uVar8 < 4) && ((uint)(1 << ((uVar8 & 0x1f) << 3)) <= *(uint *)(unaff_r7 + 0x18))) {
      FUN_0c105334();
      uVar1 = extraout_r1_01;
    }
    FUN_0c106306(unaff_r7 + 0x50,uVar1,*(undefined4 *)(unaff_r7 + 0x18),0);
    FUN_0c100b6a(unaff_r7 + 0x50,(int)uVar10,*(undefined4 *)(unaff_r7 + 0x18));
    iVar5 = *(int *)(unaff_r7 + 0x18);
    goto LAB_0c107116;
  case 5:
    uVar1 = FUN_0c0fff94();
    iVar5 = func_0x0c434888();
    if (iVar5 != *(int *)(unaff_r7 + 0x18)) {
      FUN_0c105334();
    }
    FUN_0c100b6a(unaff_r7 + 0x50,uVar1,*(undefined4 *)(unaff_r7 + 0x18));
    if (*(uint *)(unaff_r7 + 0x54) <= *(uint *)(unaff_r7 + 0x58)) {
      FUN_0c100b5c(unaff_r7 + 0x50,1);
    }
    iVar5 = *(int *)(unaff_r7 + 0x58);
    *(int *)(unaff_r7 + 0x58) = iVar5 + 1;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x50) + iVar5) = unaff_r10;
    iVar5 = *(int *)(unaff_r7 + 0x18) + 1;
LAB_0c107116:
    unaff_r8 = unaff_r8 + iVar5;
    goto LAB_0c106efa;
  case 6:
    if (*(uint *)(unaff_r7 + 0x54) <= *(uint *)(unaff_r7 + 0x58)) {
      FUN_0c100b5c(unaff_r7 + 0x50,1);
    }
    param_4 = *(int *)(unaff_r7 + 0x58);
    param_3 = *(int *)(unaff_r7 + 0x50);
    param_2 = param_4 + 1;
    goto code_r0x0c107184;
  case 7:
  case 8:
    goto code_r0x0c10718a;
  default:
    goto LAB_0c106efa;
  }
  FUN_0c106306(unaff_r7 + 0x50,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  goto LAB_0c106efa;
}


