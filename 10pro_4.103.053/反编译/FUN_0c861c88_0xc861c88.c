// FUN_0c861c88 @ 0xc861c88  (thumb)

undefined4 FUN_0c861c88(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdf8d00;
    uVar2 = FUN_0ca4ef40(3,0,0x2ccbfabc,0x2cc56d34);
    return uVar2;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  *(undefined4 **)(*(int *)(param_1 + 4) + 4) = puVar3;
  *puVar3 = *(undefined4 *)(param_1 + 4);
  uVar2 = FUN_0ca57f88();
  if (iRam200ead98 == 0x200ead98) {
    uVar2 = FUN_0c85feb0(0x200eadb8);
    if (*(char *)(iRam201166a8 + 0x44) != '\0') {
      func_0x0c596e18(&uStack_c0,0,0xa8);
      uVar2 = 6;
      uVar4 = 0;
      uStack_c0 = 0x60001;
      FUN_0ca4ef40(6,0,0x2ccbf498,0x2cc56d34,0x2cdf89b8,1,6,0);
      uStack_b8 = 0;
      uStack_bc = 6;
      iVar1 = FUN_0c862528(&uStack_c0);
      if (-1 < iVar1) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2ccbf454,0x2cc56d34,0x2cdf89b8,iVar1,uVar2,uVar4);
      return 0;
    }
  }
  return uVar2;
}


