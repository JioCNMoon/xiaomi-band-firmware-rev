// FUN_0c165c14 @ 0xc165c14  (thumb)

float FUN_0c165c14(void)

{
  int iVar1;
  float fStack_14;
  
  fStack_14 = 0.0;
  if (cRam20101305 != '\0') {
    FUN_0c175ce8(4,0x2cbdd238,0x593,0x2cd8211c,0x2cbddbb0);
  }
  iVar1 = func_0x0c195e1c(2,1,&fStack_14);
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdd238,0x593,0x2cd8211c,0x2cbddc18,iVar1);
    FUN_0c164264(iVar1);
  }
  return fStack_14 * 1000.0;
}


