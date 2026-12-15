// FUN_0c543720 @ 0xc543720  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_a8 [2];
  undefined4 uStack_a0;
  
  if (param_1 == 0) {
    aiStack_a8[0] = -0x16;
  }
  else {
    func_0x0c596e18(aiStack_a8,0,0x90);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    uStack_a0 = 5;
    iVar1 = FUN_0c54314c(uVar2,aiStack_a8);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2b230,_FUN_0c543774,0x19f,uVar2);
      return iVar1;
    }
  }
  return aiStack_a8[0];
}


