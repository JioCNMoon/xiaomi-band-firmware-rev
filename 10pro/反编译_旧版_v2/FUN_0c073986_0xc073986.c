// FUN_0c073986 @ 0xc073986  (FUN_0c3a2658)

void FUN_0c073986(void)

{
  int iVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    cRam200c798e = '\x02';
  }
  else {
    cRam200c798e = '\x01';
    uRam200c798d = 1;
    func_0x0c0c7e30();
    func_0x0c073978();
    iVar1 = func_0x0c0c7c30();
    do {
      if (cRam200c798e != '\x01') {
        return;
      }
      iVar2 = func_0x0c0c7c30();
    } while ((uint)(iVar2 - iVar1) < 0x666);
  }
  return;
}


