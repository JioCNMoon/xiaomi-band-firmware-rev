// FUN_0c5f2350 @ 0xc5f2350  (thumb)

undefined4 FUN_0c5f2350(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(1,&uStack_28);
    uVar1 = iStack_20 / 1000000;
    uVar2 = FUN_0ca47ba0(iVar3,0x2cc3db20,uStack_28 * 1000 + uVar1,
                         ((iStack_24 +
                          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                           (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                          (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d)
                         + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),param_2 + 8);
    return uVar2;
  }
  return 0;
}


