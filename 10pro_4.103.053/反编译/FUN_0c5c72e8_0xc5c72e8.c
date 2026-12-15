// FUN_0c5c72e8 @ 0xc5c72e8  (thumb)

void FUN_0c5c72e8(int param_1,uint param_2,uint *param_3,char param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 uVar13;
  int *piVar14;
  uint uStack_38;
  int *piStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  piVar14 = *(int **)(param_1 + 0x88);
  if (piVar14 == (int *)0x0) {
    piVar5 = *(int **)(param_1 + 0xa8);
    if (piVar5 == (int *)0x0) {
      uStack_30 = 0;
LAB_0c5c73b2:
      uStack_38 = 0;
      piStack_34 = piVar14;
      FUN_0ca4ef40(3,0,0x2cc3aaa0,0x2cc3a758);
      return;
    }
  }
  else {
    if (0x1c < *(byte *)((int)piVar14 + 6)) {
      FUN_0ca47fd4();
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x83,0xc5c73e8);
      (*pcVar1)();
    }
    if ((1 << (uint)*(byte *)((int)piVar14 + 6) & 0x48U) != 0) {
      if (*piVar14 != 0) {
        uStack_28 = 0;
        puStack_24 = (undefined4 *)0x0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&uStack_28);
        uStack_38 = (uint)(byte)param_3[2];
        uVar2 = iStack_20 / 1000000;
        iVar6 = uStack_28 * 1000 + uVar2;
        iVar12 = (((int)puStack_24 +
                  (((((int)puStack_24 << 5 | uStack_28 >> 0x1b) - (int)puStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2);
        FUN_0cafb6a0(*piVar14,puStack_24,iVar6,iVar12);
        uStack_38 = param_2;
        FUN_0cafb66e(*piVar14,extraout_r1,iVar6,iVar12);
        return;
      }
      uVar8 = 0x2cc3a938;
      goto code_r0x0ca4ef40;
    }
    piVar5 = *(int **)(param_1 + 0xa8);
    if (piVar5 == (int *)0x0) {
      uStack_30 = (uint)*(ushort *)(piVar14 + 1);
      goto LAB_0c5c73b2;
    }
  }
  if (*piVar5 != 0) {
    uVar13 = 0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(2,&uStack_38);
    uVar2 = uStack_38 * 0x7d;
    iVar6 = (int)piStack_34 +
            (((((int)piStack_34 << 5 | uStack_38 >> 0x1b) - (int)piStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar3 = (int)uStack_30 / 1000000;
    uVar9 = uStack_38 * 1000;
    uVar10 = *param_3;
    uVar11 = param_3[1] + (uint)(0xfc6c78ff < uVar10);
    uStack_2c = 0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    FUN_0ca61a5c(1,&uStack_38);
    iVar12 = (int)piStack_34 +
             (((((int)piStack_34 << 5 | uStack_38 >> 0x1b) - (int)piStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar4 = (int)uStack_30 / 1000;
    uVar7 = (int)piStack_34 +
            (((iVar12 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar12) -
            (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
            (uint)CARRY4(uStack_38 * 999999,uStack_38) +
            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4);
    if (uVar7 < uVar11 || uVar11 - uVar7 < (uint)(uStack_38 * 1000000 + uVar4 <= uVar10 + 60000000))
    {
      uVar13 = (undefined1)param_3[2];
    }
    iVar6 = FUN_0caf48e8(*piVar5,uVar4,uVar9 + uVar3,
                         (iVar6 * 8 | uVar2 >> 0x1d) +
                         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar9,uVar3),param_2,uVar13,
                         (int)param_4);
    if ((iVar6 != 0) && (1 < (iVar6 - 2U & 0xff))) {
      FUN_0ca4ef40(3,0,0x2cc3aa8c,0x2cc3a758,iVar6);
      return;
    }
    return;
  }
  uVar8 = 0x2cc3aa74;
code_r0x0ca4ef40:
  uStack_4 = 0x2cc3a758;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar8,&puStack_24);
  }
  return;
}


