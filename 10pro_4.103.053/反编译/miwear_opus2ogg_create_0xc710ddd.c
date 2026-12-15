// miwear_opus2ogg_create @ 0xc710ddd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_opus2ogg_create(void)

{
  int *piVar1;
  
  piVar1 = _DAT_0c710e20;
  func_0x0ca4ef40(6,0,_DAT_0c710e28,_DAT_0c710e24,_DAT_0c710e1c);
  if (*piVar1 != 0) {
    func_0x0c596ec8();
    *piVar1 = 0;
  }
  piVar1 = _DAT_0c710e2c;
  if (*_DAT_0c710e2c != 0) {
    func_0x0c5f7f34();
    func_0x0c5f7f48(*piVar1);
    *piVar1 = 0;
  }
  return;
}


