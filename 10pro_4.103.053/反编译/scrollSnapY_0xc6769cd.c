// scrollSnapY @ 0xc6769cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapY(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c6769fc;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c676a08,_DAT_0c676a04,_DAT_0c676a00);
  }
  else {
    if (*_DAT_0c6769fc != 0) {
      func_0x0c596b38();
    }
    *piVar1 = 0;
  }
  return;
}


