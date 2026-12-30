// FUN_0c3f2810 @ 0xc3f2810  (thumb)

undefined4 FUN_0c3f2810(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    uVar2 = iStack_28 / 1000000;
    uVar1 = uStack_30 * 0x7d;
    iVar5 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
    uVar4 = uStack_30 * 1000;
    uVar7 = FUN_0c67ddfc(param_2[3]);
    uVar8 = FUN_0c67ddfc(param_2[2]);
    uVar9 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0c12b9ac(iVar6,0x2cb84004,uVar4 + uVar2,
                         (iVar5 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar9,uVar8,uVar7);
    return uVar3;
  }
  return 0;
}


