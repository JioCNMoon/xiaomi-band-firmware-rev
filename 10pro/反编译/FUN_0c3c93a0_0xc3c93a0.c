// FUN_0c3c93a0 @ 0xc3c93a0  (thumb)

void FUN_0c3c93a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  puVar4 = (uint *)FUN_0c39d68c();
  uStack_30 = *puVar4;
  if (uStack_30 == 0) {
    uStack_2c = uStack_30;
    uStack_28 = uStack_30;
    uStack_24 = uStack_30;
    FUN_0c141fe0(0,&uStack_30);
    uVar2 = (int)uStack_28 / 1000000;
    uVar1 = uStack_30 * 0x7d;
    iVar7 = uStack_2c +
            ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
    uVar6 = uStack_30 * 1000;
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 200));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xc4));
    uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x13c));
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xb8));
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x11c));
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb7cb8c,*(undefined4 *)(param_1 + 0x128),uVar6 + uVar2,
               (iVar7 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2),
               param_3,param_4,*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0xb4),
               uVar13,uVar12,uVar11,param_6);
  }
  else {
    piVar5 = (int *)FUN_0c39d68c();
    if (*piVar5 == 2) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c141fe0(0,&uStack_30);
      uVar1 = uStack_30 * 0x7d;
      iVar10 = uStack_2c +
               ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
                (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
      uVar6 = (int)uStack_28 / 1000000;
      uVar9 = uStack_30 * 1000;
      uStack_24 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      FUN_0c141fe0(1,&uStack_30);
      uVar2 = uStack_30 * 0x7d;
      iVar7 = uStack_2c +
              ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
      uVar3 = (int)uStack_28 / 1000000;
      uVar8 = uStack_30 * 1000;
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 200));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xc4));
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7cbbc,param_6,uVar9 + uVar6,
                 (iVar10 * 8 | uVar1 >> 0x1d) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar9,uVar6),
                 uVar8 + uVar3,
                 (iVar7 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar8,uVar3),
                 param_6);
      return;
    }
  }
  return;
}


