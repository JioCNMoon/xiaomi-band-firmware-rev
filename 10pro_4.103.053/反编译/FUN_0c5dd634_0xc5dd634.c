// FUN_0c5dd634 @ 0xc5dd634  (thumb)

void FUN_0c5dd634(byte param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_30 = (uint)param_1;
  iStack_38 = 0;
  uStack_28 = 0;
  iStack_34 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar2 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  iStack_38 = uStack_28 * 1000000 + uVar1;
  iStack_34 = iStack_24 +
              (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  FUN_0c287554(*(undefined4 *)(param_2 + 0x2c),&iStack_38,uRam2cdbc240);
  return;
}


