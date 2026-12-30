// FUN_0c3c6814 @ 0xc3c6814  (thumb)

void FUN_0c3c6814(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  piVar2 = (int *)FUN_0c39d68c();
  if ((*piVar2 != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(1,&uStack_38);
    uVar1 = iStack_30 / 1000000;
    uVar6 = *(uint *)(param_1 + 0x98);
    iVar7 = uStack_38 * 1000 + uVar1;
    iVar8 = ((iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1);
    uVar10 = *(int *)(param_1 + 0x9c) + (uint)(0xfc6c78ff < uVar6);
    uStack_2c = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    FUN_0c141fe0(0,&uStack_38);
    iVar4 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar1 = iStack_30 / 1000;
    uVar3 = iStack_34 +
            (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
            (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
            (uint)CARRY4(uStack_38 * 999999,uStack_38) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
    if (uVar3 < uVar10 || uVar10 - uVar3 < (uint)(uStack_38 * 1000000 + uVar1 <= uVar6 + 60000000))
    {
      uVar9 = *(undefined1 *)(param_1 + 0xa0);
    }
    else {
      uVar9 = 0;
    }
    iVar4 = FUN_0c6a7790(*(undefined4 *)(param_1 + 0x2c),iVar4,iVar7,iVar8,
                         *(undefined4 *)(param_1 + 0x80),uVar9,(int)*(char *)(param_1 + 0x5a));
    if ((iVar4 != 0) && (1 < (iVar4 - 2U & 0xff))) {
      FUN_0c130d20(3,0x2cb7c3ac,0x2cb7bbbc,iVar4);
    }
    FUN_0c130d20(7,0x2cb7c3c0,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x80),iVar7,iVar8,
                 *(undefined4 *)(param_1 + 0x80),uVar9,(int)*(char *)(param_1 + 0x5a),iVar4);
    FUN_0c3c5cdc(param_1);
    FUN_0c3c6680(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    piVar2 = (int *)FUN_0c39d68c();
    if (*piVar2 == 0) {
      iVar4 = FUN_0c39d68c();
      if ((*(short *)(iVar4 + 4) == 10) || (iVar4 = FUN_0c39d68c(), *(short *)(iVar4 + 4) == 9)) {
        bVar5 = *(char *)(param_1 + 0x209) + 5;
        *(byte *)(param_1 + 0x209) = bVar5;
        *(char *)(param_1 + 0x20d) = *(char *)(param_1 + 0x20d) + '\x05';
        *(char *)(param_1 + 0x208) = *(char *)(param_1 + 0x208) + '\x05';
        if (0x3b < bVar5) {
          FUN_0c3c3e84(param_1);
        }
      }
    }
  }
  FUN_0c3c6680(param_1);
  return;
}


