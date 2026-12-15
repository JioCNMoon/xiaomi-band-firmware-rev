// scrollSnapY @ 0xc6759a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapY(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c6759d8;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6759e4,_DAT_0c6759e0,_DAT_0c6759dc);
  }
  else {
    if (*_DAT_0c6759d8 != 0) {
      func_0x0c596b38();
    }
    *piVar1 = 0;
  }
  return;
}


