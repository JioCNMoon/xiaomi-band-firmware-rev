// FUN_0c9d94a4 @ 0xc9d94a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d8f90) */

void FUN_0c9d94a4(int param_1)

{
  byte bVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    func_0x0cbbb2f8();
    uRam40300064 = uRam40300064 & 0xfffffdff;
    uRam40300060 = uRam40300060 & 0xfffffdff;
    uRam40300074 = uRam40300074 & 0xfffff0ff | 0xc00;
    func_0x0cbbae18();
    (*(code *)0x2a14e5)(0);
    return;
  }
  uRam201273d4 = 0;
  bVar1 = bRam201273dc & 0xfe;
  bVar2 = bRam201273dc != bVar1;
  bRam201273dc = bVar1;
  if (bVar2) {
    func_0x0cbbb2f8();
    uRam40300064 = uRam40300064 & 0xfffffbff;
    uRam40300060 = uRam40300060 & 0xfffffbff;
    if (bRam201273dc == 0) {
      uRam40300074 = uRam40300074 & 0xffff0fff | 0xc000;
    }
    func_0x0cbbae18();
    if (bRam201273dc == 0) {
      (*(code *)0x2a14b1)();
      return;
    }
  }
  return;
}


