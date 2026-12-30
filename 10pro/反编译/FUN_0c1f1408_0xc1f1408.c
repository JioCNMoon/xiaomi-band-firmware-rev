// FUN_0c1f1408 @ 0xc1f1408  (thumb)

undefined4 FUN_0c1f1408(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  undefined8 *unaff_r5;
  int unaff_r7;
  uint uVar9;
  int *piVar10;
  char in_ZR;
  ulonglong uVar11;
  ulonglong uVar12;
  
  if ((in_ZR != '\0') && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
    piVar10 = *(int **)(unaff_r7 + 8);
    uVar9 = *(uint *)(unaff_r7 + 0xc);
    if (uVar9 == 3) {
      uVar4 = FUN_0c1e2318();
    }
    else {
      uVar11 = FUN_0c1f1230();
      iVar8 = (int)(uVar11 >> 0x20);
      piVar1 = (int *)uVar11;
      if (iVar8 == 6) {
        if ((0xfffffff4 < uVar9) && (iVar8 = *piVar10, *piVar10 = iVar8 + -1, iVar8 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar10,uVar9);
        }
        return 0;
      }
      *(undefined8 *)(unaff_r7 + 0x10) = *unaff_r5;
      *(ulonglong *)(unaff_r7 + 0x18) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
      uVar12 = FUN_0c1bf0a8();
      iVar6 = (int)(uVar12 >> 0x20);
      piVar2 = (int *)uVar12;
      if ((iVar6 != 6) && (iVar6 != -1)) {
        if ((0xfffffff4ffffffff < uVar12) && (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar6,piVar2,iVar6);
        }
        uVar12 = ActResBP();
      }
      uVar5 = (undefined4)(uVar12 >> 0x20);
      uVar4 = (undefined4)uVar12;
      if ((0xfffffff4 < uVar9) && (iVar6 = *piVar10, *piVar10 = iVar6 + -1, iVar6 + -1 < 1)) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        FUN_0c1b81e0(uVar3,uVar5,piVar10,uVar9);
        uVar5 = *(undefined4 *)(unaff_r7 + 4);
      }
      if ((0xfffffff4ffffffff < uVar11) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1))
      {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        FUN_0c1b81e0(uVar3,uVar5,piVar1,iVar8);
      }
    }
    return uVar4;
  }
  uVar4 = ActResBP();
  return uVar4;
}


