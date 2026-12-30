// FUN_0c46aba4 @ 0xc46aba4  (thumb)

void FUN_0c46aba4(int param_1)

{
  int unaff_r4;
  int iVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_1 == *(int *)(unaff_r4 + 0x68)) {
      iVar1 = 1;
    }
    else {
      if (param_1 != *(int *)(unaff_r4 + 0xd0)) {
        return;
      }
      iVar1 = 2;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_0c1c1c88();
  iVar1 = iVar1 * 0x68 + unaff_r4;
  *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xfe;
  return;
}


