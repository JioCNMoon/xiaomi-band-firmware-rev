// FUN_0c107ad8 @ 0xc107ad8  (thumb)

uint FUN_0c107ad8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar11 = param_1[5];
  if (iVar11 != 0) {
    uVar4 = param_1[2];
    iVar7 = param_1[3];
    if (uVar4 == 0 && iVar7 == 0) {
      iVar7 = FUN_0c1464a4(0,&uStack_30);
      unaff_r4 = param_1;
      if (iVar7 < 0) goto LAB_0c107bc0;
      if (uStack_30 == 0 && uStack_2c == 0) {
        uVar1 = 0;
        uVar4 = uVar1;
      }
      else {
        if (uStack_2c <= uStack_24 && (uint)(uStack_28 <= uStack_30) <= uStack_2c - uStack_24) {
          uStack_28 = uStack_30;
          uStack_24 = uStack_2c;
        }
        iVar7 = FUN_0c67e7f8(uStack_28 * 1000,
                             (uStack_24 +
                             ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                              (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e)
                             + (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 |
                             uStack_28 * 0x7d >> 0x1d);
        uVar1 = (1000U - iVar7) % 10;
        uVar4 = (1000U - iVar7) / 10;
      }
      uVar2 = FUN_0c109438(iVar11 + 8,0x10,0x2cb264fc,uVar4,uVar1);
      *(undefined4 *)(iVar11 + 4) = uVar2;
      uVar4 = param_1[2];
      iVar7 = param_1[3];
    }
    uStack_30 = uVar4;
    uStack_2c = iVar7;
    uVar4 = FUN_0c1093f8(iVar11 + 8,*(undefined4 *)(iVar11 + 4),param_2,param_3,&uStack_30);
    if (0 < (int)uVar4) {
      uVar1 = param_1[2];
      param_1[2] = uVar1 + uVar4;
      param_1[3] = param_1[3] + (uint)CARRY4(uVar1,uVar4);
    }
    return uVar4;
  }
  FUN_0c124180(0x2cb264d0,199,0);
LAB_0c107bc0:
  uVar2 = 0xc107bcb;
  FUN_0c124180(0x2cb264d0,0xe9,0);
  iVar7 = *unaff_r4;
  iVar5 = unaff_r4[5];
  iVar8 = unaff_r4[6];
  iVar12 = unaff_r4[7];
  iVar13 = unaff_r4[8];
  *(int **)(iVar13 + 0x4c) = unaff_r4 + 9;
  *(int *)(iVar5 + 0x4c) = iVar7;
  puVar10 = *(undefined4 **)(iVar7 + 0x14);
  if (puVar10 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb264d0,0x12f,0,iVar8,iVar8,unaff_r4 + 9,iVar11,iVar12,iVar13,uVar2);
  }
  else {
    puVar3 = (undefined4 *)report_screen_on_count_power_event(0x18);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = puVar10[1];
      uVar6 = puVar10[2];
      uVar9 = puVar10[3];
      *puVar3 = *puVar10;
      puVar3[1] = uVar2;
      puVar3[2] = uVar6;
      puVar3[3] = uVar9;
      uVar2 = puVar10[4];
      uVar6 = puVar10[5];
      *(undefined4 **)(extraout_r1 + 0x14) = puVar3;
      puVar3[4] = uVar2;
      puVar3[5] = uVar6;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf768);
  return 0xfffffff4;
}


