// FUN_0c13a80a @ 0xc13a80a  (thumb)

void FUN_0c13a80a(void)

{
  int iVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    cRam200ce0ae = '\x02';
  }
  else {
    cRam200ce0ae = '\x01';
    uRam200ce0ad = 1;
    func_0x0c195e8c();
    FUN_0c13a7fc();
    iVar1 = func_0x0c195ce4();
    do {
      if (cRam200ce0ae != '\x01') {
        return;
      }
      iVar2 = func_0x0c195ce4();
    } while ((uint)(iVar2 - iVar1) < 0x666);
  }
  return;
}


