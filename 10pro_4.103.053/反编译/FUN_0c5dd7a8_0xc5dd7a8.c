// FUN_0c5dd7a8 @ 0xc5dd7a8  (thumb)

void FUN_0c5dd7a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  int iVar2;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  
  if (-1 < *(int *)(param_5 + 0x28)) {
    func_0x0c596e18(&iStack_38,0);
    uStack_48 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    uStack_3c = 0;
    FUN_0ca61a5c(1,&uStack_48);
    iVar2 = iStack_44 +
            ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
             (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
    uVar1 = iStack_40 / 1000;
    iStack_38 = uStack_48 * 1000000 + uVar1;
    iStack_34 = iStack_44 +
                (((iVar2 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar1);
    uStack_30 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    uStack_24 = param_4;
    FUN_0c287554(*(undefined4 *)(param_5 + 0x28),&iStack_38,uRam2cdbc218);
    FUN_0ca4ef40(6,0,0x2cc3d6e8,0x2cc3d6e0,uStack_20);
  }
  return;
}


