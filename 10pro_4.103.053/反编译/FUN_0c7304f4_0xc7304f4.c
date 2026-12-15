// FUN_0c7304f4 @ 0xc7304f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7304f4(void)

{
  int iVar1;
  int aiStack_18 [2];
  
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  iVar1 = FUN_0c54c8ac(0x2cc840f0,aiStack_18);
  if (iVar1 == 0) {
    iVar1 = FUN_0c54c8ac(0x2cc84108,aiStack_18 + 1);
    if (iVar1 != 0) {
      iVar1 = aiStack_18[0];
      if (aiStack_18[0] != 0) {
        iVar1 = 1;
      }
      FUN_0c86f1b0(iVar1);
    }
    iVar1 = FUN_0c54bedc(0x2cc840f0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc84130,0x2cc84120,0x2cdd8840,0x2cc840f0,iVar1);
      return;
    }
  }
  return;
}


