// FUN_0c3db060 @ 0xc3db060  (thumb)

void FUN_0c3db060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  int iVar2;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  if (-1 < *(int *)(param_5 + 0x20)) {
    func_0x0c4c8980(&iStack_40,0);
    uStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    uStack_44 = 0;
    FUN_0c141fe0(0,&uStack_50);
    uStack_28 = 0;
    iVar2 = iStack_4c +
            ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar1 = iStack_48 / 1000;
    iStack_40 = uStack_50 * 1000000 + uVar1;
    iStack_3c = iStack_4c +
                (((iVar2 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar1);
    uStack_38 = param_1;
    uStack_34 = param_2;
    uStack_30 = param_3;
    uStack_2c = param_4;
    FUN_0c2297a0(*(undefined4 *)(param_5 + 0x20),&iStack_40,uRam2cd112c0);
    FUN_0c130d20(3,0x2cb7f0c0,0x2cb7f0b8,uStack_28,uStack_38,uStack_34,uStack_30,uStack_2c);
  }
  return;
}


