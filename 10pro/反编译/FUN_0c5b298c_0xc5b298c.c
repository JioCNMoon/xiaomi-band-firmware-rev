// FUN_0c5b298c @ 0xc5b298c  (thumb)

void FUN_0c5b298c(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_0c3ff5c0();
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cbec50c,0x2cbe9948,0x2cd3f728);
    uStack_18 = 0x200dcbc8;
    (*pcRam200eb660)(0x200dcb88,&uStack_18,1);
    auStack_14[0] = 0x2cd3f7dc;
    (*pcRam200eb674)(0x200dcb88,auStack_14,1);
    return;
  }
  FUN_0c130d20(3,0x2cbec4ec,0x2cbe9948,0x2cd3f728);
  return;
}


