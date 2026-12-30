// FUN_0c159e92 @ 0xc159e92  (thumb)

undefined8 FUN_0c159e92(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  uint uVar8;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  int iVar9;
  int unaff_r10;
  byte *pbVar10;
  int unaff_r11;
  undefined8 uVar11;
  int *piStack00000000;
  int *piStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000010;
  
  while( true ) {
    piStack00000000 = *(int **)(unaff_r7 + 0x84);
    uStack00000010 = 7;
    piStack00000008 = param_4;
    uStack0000000c = param_2;
    iVar3 = FUN_0c156694();
    puVar7 = unaff_r8 + 2;
    if (iVar3 < 0) break;
    *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x84) + 1;
    if (*(int *)(unaff_r7 + 0x160) <= *(int *)(unaff_r7 + 0x84)) {
      piStack00000008 = *(int **)(unaff_r11 + 0xb0);
      uStack0000000c = *(uint *)(unaff_r11 + 0xb4);
      if (0xfffffff4 < uStack0000000c) {
        *piStack00000008 = *piStack00000008 + 1;
      }
      piStack00000000 = (int *)0xc8;
      uStack00000010 = 3;
      FUN_0c156150();
      iVar3 = *(int *)(*(int *)(unaff_r11 + 0x18) + 0x8c);
      piStack00000008 = *(int **)(iVar3 + 8);
      uStack0000000c = *(uint *)(iVar3 + 0xc);
      if (0xfffffff4 < uStack0000000c) {
        *piStack00000008 = *piStack00000008 + 1;
      }
      piStack00000000 = (int *)0x50;
      uStack00000010 = 3;
      uVar11 = FUN_0c156150();
      goto LAB_0c159e28;
    }
    param_4 = (int *)*puVar7;
    param_2 = unaff_r8[3];
    unaff_r8 = puVar7;
    if (0xfffffff4 < param_2) {
      *param_4 = *param_4 + 1;
    }
  }
  uVar11 = FUN_0c14c0d0();
  unaff_r6 = 0;
  unaff_r5 = 6;
LAB_0c159e28:
  *unaff_r4 = unaff_r6;
  unaff_r4[1] = unaff_r5;
  if (unaff_r5 == 6) {
    puVar7 = *(undefined4 **)(unaff_r7 + 0x80);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
    if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar3 + 6) == 3)) {
      iVar3 = *(int *)(iVar3 + 0x18);
      for (piVar5 = *(int **)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x37) * -4 + -4);
          piVar5 != (int *)0x0;
          piVar5 = (int *)(*(uint *)(iVar3 + 0x38 + ((int)piVar5 + 0x1fffffff) * 8) & 0x3ffffff)) {
        if (*(int *)(iVar3 + 0x38 + ((int)piVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
      }
      *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r9;
      piStack00000000 = piVar5;
      piStack00000008 = piVar5;
      FUN_0c1504b0();
    }
LAB_0c159bb6:
    puVar2 = puVar7;
    if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
       ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
      while (puVar7 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar7) {
        iVar9 = puVar7[-1];
        iVar3 = puVar7[-2];
        FUN_0c14c0d0();
        puVar2 = puVar7 + -2;
        if (iVar9 == 5) {
          if (iVar3 != 0) {
            iVar9 = *(int *)(unaff_r7 + 0x88);
            uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
            puVar7[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
            puVar7[-1] = uVar6;
            *(undefined4 *)(iVar9 + 0x80) = 0;
            *(undefined4 *)(iVar9 + 0x84) = 2;
            pbVar10 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar3);
            pbVar4 = pbVar10 + 1;
            UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar10 * 4 + 0x2c662160);
            *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
            iVar3 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
            uVar11 = CONCAT44(iVar3,*(int *)(unaff_r7 + 0x160));
            *(int *)(unaff_r7 + 4) = iVar3;
            goto LAB_0c159740;
          }
          FUN_0c14c0d0();
          piStack00000000 = (int *)0x1;
          FUN_0c1530bc();
          puVar2 = puVar7 + -4;
        }
      }
    }
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
    uVar8 = bVar1 & 0x30;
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
      uVar8 = 0;
      iVar3 = *(int *)(unaff_r7 + 0x94);
      *(undefined4 *)(iVar3 + 0x20) = unaff_r9;
      *(undefined4 **)(iVar3 + 0x2c) = puVar7;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
    return CONCAT44(6,uVar8);
  }
  pbVar4 = (byte *)(uint)*(byte *)(unaff_r10 + 1);
  UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar4 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar11 = (*UNRECOVERED_JUMPTABLE)((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),pbVar4);
  return uVar11;
}


