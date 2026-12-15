// FUN_0c7304f6 @ 0xc7304f6  (thumb)

void FUN_0c7304f6(void)

{
  int iVar1;
  int in_r3;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = in_r3;
  iStack_14 = in_r3;
  iVar1 = FUN_0c54c8ac(0x2cc840f0,&iStack_18);
  if (iVar1 == 0) {
    iVar1 = FUN_0c54c8ac(0x2cc84108,&iStack_14);
    if (iVar1 != 0) {
      iVar1 = iStack_18;
      if (iStack_18 != 0) {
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


