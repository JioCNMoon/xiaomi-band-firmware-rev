/* sweeper @ 0xc481c4c */

void sweeper(void)

{
  int *piVar1;
  undefined1 *puVar2;
  
  func_0x0c48112c();
  func_0x0c481004(1);
  puVar2 = (undefined1 *)func_0x0c480edc();
  piVar1 = piRam0c481c88;
  *puVar2 = *puRam0c481c84;
  func_0x0c45b3d8();
  *puRam0c481c8c = 0;
  func_0x0c480e0c(0);
  if (*piVar1 != 0) {
    func_0x0c981570();
    *piVar1 = 0;
  }
  return;
}

