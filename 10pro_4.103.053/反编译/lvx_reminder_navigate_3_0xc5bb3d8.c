// lvx_reminder_navigate_3 @ 0xc5bb3d8  (thumb)

undefined4 lvx_reminder_navigate_3(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 != 0x19) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc38e30,0x2cc37ff0,*(undefined1 *)(param_1 + 0x19c));
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 3;
  iStack_44 = 0;
  iStack_40 = 0;
  uStack_34 = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_3c = 0;
  FUN_0ca61a5c(1,&uStack_48);
  iVar5 = iStack_44 +
          ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
           (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
  uVar4 = iStack_40 / 1000;
  uStack_34 = FUN_0ca9dd58(uStack_48 * 1000000 + uVar4,
                           iStack_44 +
                           (((iVar5 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar5) -
                           (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                           (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar4),1000000,0)
  ;
  bVar1 = *(byte *)(param_1 + 0x19c);
  uVar4 = (uint)bVar1;
  if (uVar4 != 0) {
    uVar2 = *(int *)(param_1 + 0xa0) + 1;
    uVar3 = *(int *)(param_1 + 0x9c) + uVar4;
    *(uint *)(param_1 + 0x9c) = uVar3;
    *(uint *)(param_1 + 0xa0) = uVar2;
    uStack_2c._0_2_ = (ushort)(byte)uStack_2c;
    *(char *)(param_1 + 0x53) = (char)(uVar3 / uVar2);
    uStack_30 = uVar4;
    if (*(byte *)(param_1 + 0x54) < uVar4) {
      *(byte *)(param_1 + 0x54) = bVar1;
      FUN_0ca4ef40(6,0,0x2cc38e54,0x2cc37ff0,uVar4);
    }
    if (uVar4 < *(byte *)(param_1 + 0x55)) {
      *(byte *)(param_1 + 0x55) = bVar1;
      FUN_0ca4ef40(6,0,0x2cc38e64,0x2cc37ff0,uVar4);
    }
    FUN_0c287554(*(undefined4 *)(param_1 + 0xbc),&uStack_34,uRam2ce0a7bc);
  }
  if (*(int *)(param_1 + 0x198) != 0) {
    FUN_0c5b4604(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x198) = 0;
    FUN_0ca4ef40(6,0,0x2cc38e74,0x2cc37ff0);
  }
  return 0;
}


