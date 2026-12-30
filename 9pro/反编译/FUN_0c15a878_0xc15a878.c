// FUN_0c15a878 @ 0xc15a878  (thumb)

undefined8 FUN_0c15a878(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  int *piVar7;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  byte *unaff_r10;
  int unaff_r11;
  undefined8 uVar9;
  ulonglong uVar10;
  
  while (param_4 != 0) {
    iVar4 = param_4 + param_1;
    if (*(int *)(param_2 + 0x38 + iVar4 * 8 + 4) == 0xc6) {
      piVar7 = *(int **)(*(int *)(unaff_r8 + 0x1c) + iVar4 * 8);
      if (0xfffffff4 < *(uint *)(*(int *)(unaff_r8 + 0x1c) + iVar4 * 8 + 4)) {
        *piVar7 = *piVar7 + 1;
      }
      goto LAB_0c15a8c8;
    }
    param_4 = *(uint *)(param_2 + 0x38 + iVar4 * 8) & 0x3ffffff;
  }
  uVar10 = create_opus_encoder();
  piVar7 = (int *)uVar10;
  if ((int)(uVar10 >> 0x20) != 6) {
    puVar2 = (ulonglong *)FUN_0c1533a0();
    if (puVar2 == (ulonglong *)0x0) {
      FUN_0c14c0d0();
    }
    else {
      if (0xfffffff4ffffffff < uVar10) {
        *piVar7 = *piVar7 + 1;
      }
      *puVar2 = uVar10;
LAB_0c15a8c8:
      FUN_0c14be04(*(undefined4 *)(unaff_r11 + 0x18),piVar7);
      if (*(int *)(unaff_r7 + 0x84) == -1) {
        puVar3 = (undefined4 *)FUN_0c1533a0();
        FUN_0c14ae90();
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 3;
          FUN_0c14c0d0();
          uVar9 = FUN_0c14c0d0();
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar9 = (*UNRECOVERED_JUMPTABLE)((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),unaff_r10 + 1)
          ;
          return uVar9;
        }
      }
      else {
        FUN_0c14d2cc();
        FUN_0c14ae90();
      }
    }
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
  puVar3 = unaff_r4;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r4 = puVar3, *(undefined4 **)(unaff_r7 + 0x54) < unaff_r4) {
      iVar8 = unaff_r4[-1];
      iVar4 = unaff_r4[-2];
      FUN_0c14c0d0();
      puVar3 = unaff_r4 + -2;
      if (iVar8 == 5) {
        if (iVar4 != 0) {
          iVar8 = *(int *)(unaff_r7 + 0x88);
          uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          unaff_r4[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          unaff_r4[-1] = uVar6;
          *(undefined4 *)(iVar8 + 0x80) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 2;
          unaff_r10 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar4);
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar4 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar9 = CONCAT44(iVar4,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar4;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar3 = unaff_r4 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar5 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(undefined4 **)(unaff_r7 + 0x7c) < unaff_r4) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar5 = 0;
    iVar4 = *(int *)(unaff_r7 + 0x94);
    *(byte **)(iVar4 + 0x20) = unaff_r10;
    *(undefined4 **)(iVar4 + 0x2c) = unaff_r4;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar5);
}


