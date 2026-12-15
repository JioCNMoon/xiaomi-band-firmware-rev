// FUN_0c1cca78 @ 0xc1cca78  (thumb)

void FUN_0c1cca78(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0ca4f97c(&uStack_20,0);
  uVar1 = iStack_18 / 1000;
  iVar2 = uStack_20 * 1000 + uVar1;
  iVar3 = ((iStack_1c +
           ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
            (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1);
  if (param_1 != 0) {
    FUN_0ca4688c(0x2cbc558c,param_1,iVar2,iVar3);
    return;
  }
  FUN_0ca4688c(0x2cbc556c,uVar1,iVar2,iVar3);
  return;
}


