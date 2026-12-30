// FUN_0c3bbf88 @ 0xc3bbf88  (thumb)

undefined4 FUN_0c3bbf88(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb7a8b8,0x2cb79628,*(undefined1 *)(param_1 + 300));
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 3;
  iStack_44 = 0;
  iStack_40 = 0;
  uStack_34 = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_3c = 0;
  FUN_0c141fe0(0,&uStack_48);
  iVar7 = iStack_44 +
          ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
           (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
  uVar5 = iStack_40 / 1000;
  uStack_34 = FUN_0c67e7f8(uStack_48 * 1000000 + uVar5,
                           iStack_44 +
                           (((iVar7 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar7) -
                           (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                           (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                           ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar5),1000000,0)
  ;
  bVar1 = *(byte *)(param_1 + 300);
  uVar5 = (uint)bVar1;
  if (uVar5 != 0) {
    uVar3 = *(int *)(param_1 + 0x98) + uVar5;
    uVar2 = *(int *)(param_1 + 0x9c) + 1;
    uVar6 = uVar3 / uVar2;
    uStack_2c._0_2_ = (ushort)(byte)uStack_2c;
    uVar4 = uVar6 & 0xff;
    *(uint *)(param_1 + 0x98) = uVar3;
    *(uint *)(param_1 + 0x9c) = uVar2;
    *(byte *)(param_1 + 0x2a) = bVar1;
    *(char *)(param_1 + 0x4f) = (char)uVar6;
    uStack_30 = uVar5;
    FUN_0c130d20(7,0x2cb7a8dc,0x2cb79628,uVar5,uVar4);
    if (*(byte *)(param_1 + 0x50) < uVar5) {
      *(byte *)(param_1 + 0x50) = bVar1;
      FUN_0c130d20(6,0x2cb7a900,0x2cb79628,uVar5,uVar4);
    }
    if (uVar5 < *(byte *)(param_1 + 0x51)) {
      *(byte *)(param_1 + 0x51) = bVar1;
      FUN_0c130d20(6,0x2cb7a910,0x2cb79628,uVar5,uVar4);
    }
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0xb0),&uStack_34,uRam2cd46480);
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x128) = 0;
    FUN_0c130d20(6,0x2cb7a920,0x2cb79628);
  }
  return 0;
}


