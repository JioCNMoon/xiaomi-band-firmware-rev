/* gch @ 0xc127f7c */

uint gch(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  char in_OV;
  
  if (param_1 << 0xc < 0 == (bool)in_OV) {
    iVar1 = func_0x0c139090();
    *(int *)(unaff_r4 + 0x60) = iVar1;
    if (iVar1 != 0) {
      uVar2 = func_0x0c12801c();
      return uVar2;
    }
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0x1c;
  }
  return ~uVar2;
}

