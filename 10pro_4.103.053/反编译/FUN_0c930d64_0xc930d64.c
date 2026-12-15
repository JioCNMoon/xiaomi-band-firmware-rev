// FUN_0c930d64 @ 0xc930d64  (thumb)

void FUN_0c930d64(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 != 0) {
    FUN_0ca61a5c(2,&uStack_28);
    iVar2 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar1 = iStack_20 / 1000;
    iVar2 = FUN_0ca9dd58(uStack_28 * 1000000 + uVar1,
                         iStack_24 +
                         (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
                         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                         ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1),1000,0);
    FUN_0ca4ef40(3,0,0x2cce0b04,param_1,iVar2,iVar2 - iRam2011b028);
    iRam2011b028 = iVar2;
    return;
  }
  return;
}


