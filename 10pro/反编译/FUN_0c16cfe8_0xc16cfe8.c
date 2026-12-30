// FUN_0c16cfe8 @ 0xc16cfe8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16cad8) */

void FUN_0c16cfe8(int param_1)

{
  byte bVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    func_0x0c4c8818();
    uRam40300064 = uRam40300064 & 0xfffffdff;
    uRam40300060 = uRam40300060 & 0xfffffdff;
    uRam40300074 = uRam40300074 & 0xfffff0ff | 0xc00;
    func_0x0c4c8bb0();
    (*(code *)0x29b695)(0);
    return;
  }
  uRam200fe46c = 0;
  bVar1 = bRam200fe474 & 0xfe;
  bVar2 = bRam200fe474 != bVar1;
  bRam200fe474 = bVar1;
  if (bVar2) {
    func_0x0c4c8818();
    uRam40300064 = uRam40300064 & 0xfffffbff;
    uRam40300060 = uRam40300060 & 0xfffffbff;
    if (bRam200fe474 == 0) {
      uRam40300074 = uRam40300074 & 0xffff0fff | 0xc000;
    }
    func_0x0c4c8bb0();
    if (bRam200fe474 == 0) {
      (*(code *)0x29b661)();
      return;
    }
  }
  return;
}


