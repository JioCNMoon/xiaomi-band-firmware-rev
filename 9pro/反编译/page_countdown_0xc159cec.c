// page_countdown @ 0xc159cec  (thumb)

undefined8 page_countdown(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar8;
  int unaff_r10;
  byte *pbVar9;
  int unaff_r11;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar10;
  uint uStack00000000;
  int *piStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000010;
  
  while( true ) {
    puVar7 = param_4 + 2;
    if ((bool)in_CY && !(bool)in_ZR) {
      *param_1 = (int)param_2 + 1;
    }
    param_2 = *(undefined4 **)(unaff_r7 + 4);
    puVar2 = param_3 + 2;
    *puVar2 = param_1;
    param_3[3] = in_r12;
    if (param_2 == puVar7) break;
    param_1 = (int *)*puVar7;
    in_r12 = param_4[3];
    in_CY = 0xfffffff3 < in_r12;
    in_ZR = in_r12 == 0xfffffff4;
    param_3 = puVar2;
    param_4 = puVar7;
    if (0xfffffff4 < in_r12) {
      param_2 = (undefined4 *)*param_1;
    }
  }
  uVar6 = *(undefined4 *)(unaff_r7 + 0x160);
  *(undefined4 *)(unaff_r5 + 0x2c) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x30) = uVar6;
  piStack00000008 = *(int **)(unaff_r11 + 0xb0);
  uStack0000000c = *(uint *)(unaff_r11 + 0xb4);
  if (0xfffffff4 < uStack0000000c) {
    *piStack00000008 = *piStack00000008 + 1;
  }
  uStack00000010 = 3;
  uStack00000000 = 200;
  FUN_0c156150();
  uStack00000010 = *(undefined4 *)(unaff_r11 + 0xb8);
  piStack00000008 = (int *)0x0;
  uStack0000000c = 3;
  uStack00000000 = 0x50;
  uVar10 = FUN_0c15540c();
  *unaff_r4 = unaff_r5;
  unaff_r4[1] = unaff_r6;
  if (unaff_r6 == 6) {
    puVar7 = *(undefined4 **)(unaff_r7 + 0x80);
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
    if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar4 + 6) == 3)) {
      iVar4 = *(int *)(iVar4 + 0x18);
      for (uVar5 = *(uint *)(iVar4 + (*(uint *)(iVar4 + 0x20) & 0x37) * -4 + -4); uVar5 != 0;
          uVar5 = *(uint *)(iVar4 + 0x38 + (uVar5 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar4 + 0x38 + (uVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
      }
      *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r9;
      uStack00000000 = uVar5;
      piStack00000008 = (int *)uVar5;
      FUN_0c1504b0();
    }
LAB_0c159bb6:
    puVar2 = puVar7;
    if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
       ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
      while (puVar7 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar7) {
        iVar8 = puVar7[-1];
        iVar4 = puVar7[-2];
        FUN_0c14c0d0();
        puVar2 = puVar7 + -2;
        if (iVar8 == 5) {
          if (iVar4 != 0) {
            iVar8 = *(int *)(unaff_r7 + 0x88);
            uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
            puVar7[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
            puVar7[-1] = uVar6;
            *(undefined4 *)(iVar8 + 0x80) = 0;
            *(undefined4 *)(iVar8 + 0x84) = 2;
            pbVar9 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar4);
            pbVar3 = pbVar9 + 1;
            UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar9 * 4 + 0x2c662160);
            *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
            iVar4 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
            uVar10 = CONCAT44(iVar4,*(int *)(unaff_r7 + 0x160));
            *(int *)(unaff_r7 + 4) = iVar4;
            goto LAB_0c159740;
          }
          FUN_0c14c0d0();
          uStack00000000 = 1;
          FUN_0c1530bc();
          puVar2 = puVar7 + -4;
        }
      }
    }
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
    uVar5 = bVar1 & 0x30;
    if ((bVar1 & 0x30) == 0) {
      if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
        FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
      }
      while (*(undefined4 **)(unaff_r7 + 0x7c) < puVar7) {
        *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
        FUN_0c14c0d0();
      }
    }
    else {
      uVar5 = 0;
      iVar4 = *(int *)(unaff_r7 + 0x94);
      *(undefined4 *)(iVar4 + 0x20) = unaff_r9;
      *(undefined4 **)(iVar4 + 0x2c) = puVar7;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
    return CONCAT44(6,uVar5);
  }
  pbVar3 = (byte *)(uint)*(byte *)(unaff_r10 + 1);
  UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar3 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar10 = (*UNRECOVERED_JUMPTABLE)((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),pbVar3);
  return uVar10;
}


