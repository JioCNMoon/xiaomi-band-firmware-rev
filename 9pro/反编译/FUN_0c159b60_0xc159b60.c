// FUN_0c159b60 @ 0xc159b60  (thumb)

undefined8 FUN_0c159b60(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r7;
  int iVar7;
  byte *unaff_r10;
  byte *pbVar8;
  char in_ZR;
  undefined8 uVar9;
  
  if (in_ZR == '\0') {
    pbVar3 = (byte *)(unaff_r4 + 2);
    *unaff_r4 = param_1;
    unaff_r4[1] = param_2;
    pbVar8 = unaff_r10 + 1;
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*UNRECOVERED_JUMPTABLE)(param_1,pbVar8,pbVar3);
    return uVar9;
  }
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar4 + 6) == 3)) {
    iVar4 = *(int *)(iVar4 + 0x18);
    for (uVar5 = *(uint *)(iVar4 + (*(uint *)(iVar4 + 0x20) & 0x37) * -4 + -4); uVar5 != 0;
        uVar5 = *(uint *)(iVar4 + 0x38 + (uVar5 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar4 + 0x38 + (uVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(byte **)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r10;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  piVar2 = unaff_r4;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r4 = piVar2, *(int **)(unaff_r7 + 0x54) < unaff_r4) {
      iVar7 = unaff_r4[-1];
      iVar4 = unaff_r4[-2];
      FUN_0c14c0d0();
      piVar2 = unaff_r4 + -2;
      if (iVar7 == 5) {
        if (iVar4 != 0) {
          iVar7 = *(int *)(unaff_r7 + 0x88);
          iVar6 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          unaff_r4[-2] = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          unaff_r4[-1] = iVar6;
          *(undefined4 *)(iVar7 + 0x80) = 0;
          *(undefined4 *)(iVar7 + 0x84) = 2;
          pbVar8 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar4);
          pbVar3 = pbVar8 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar8 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          param_1 = *(int *)(unaff_r7 + 0x160);
          pbVar8 = (byte *)(*(int *)(unaff_r7 + 0x164) + param_1 * 8);
          *(byte **)(unaff_r7 + 4) = pbVar8;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        piVar2 = unaff_r4 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar5 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(int **)(unaff_r7 + 0x7c) < unaff_r4) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar5 = 0;
    iVar4 = *(int *)(unaff_r7 + 0x94);
    *(byte **)(iVar4 + 0x20) = unaff_r10;
    *(int **)(iVar4 + 0x2c) = unaff_r4;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar5);
}


