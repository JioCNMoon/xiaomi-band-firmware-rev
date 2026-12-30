// Q2h @ 0xc168498  (thumb)

void Q2h(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_14;
  
  uStack_14 = 200;
  if (cRam200fe2a0 == '\0') {
    iVar1 = FUN_0c162d80(&uStack_14);
    if (iVar1 != 0) {
      uStack_14 = 200;
    }
  }
  else {
    uStack_14 = (uint)uRam200fe2a2;
  }
  uVar2 = 0;
  uVar3 = 0;
  do {
    if ((int)((uStack_14 >> (uVar2 & 0xff)) << 0x1f) < 0) {
      uVar3 = uVar3 | 1 << (uVar2 & 0xff) & 0xffffU;
      FUN_0c168150(uVar3);
    }
    uVar2 = uVar2 + 1;
    func_0x0c4c8398(0x10);
  } while (uVar2 != 9);
  return;
}


