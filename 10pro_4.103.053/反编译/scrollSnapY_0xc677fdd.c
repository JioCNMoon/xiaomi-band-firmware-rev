// scrollSnapY @ 0xc677fdd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapY(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c67800c;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c678018,_DAT_0c678014,_DAT_0c678010);
  }
  else {
    if (*_DAT_0c67800c != 0) {
      func_0x0c596b38();
    }
    *piVar1 = 0;
  }
  return;
}


