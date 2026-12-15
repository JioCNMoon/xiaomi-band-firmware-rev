// FUN_0c543718 @ 0xc543718  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543718(void)

{
  int iVar1;
  undefined4 uVar2;
  short unaff_r6;
  int aiStack_b8 [2];
  undefined4 uStack_b0;
  
  if (unaff_r6 == 0) {
    aiStack_b8[0] = -0x16;
  }
  else {
    func_0x0c596e18(aiStack_b8,0,0x90);
    uVar2 = *(undefined4 *)(unaff_r6 + 0x164);
    uStack_b0 = 5;
    iVar1 = FUN_0c54314c(uVar2,aiStack_b8);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2b230,_FUN_0c543774,0x19f,uVar2);
      return iVar1;
    }
  }
  return aiStack_b8[0];
}


