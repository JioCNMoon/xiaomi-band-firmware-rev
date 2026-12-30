// FUN_0c4a6860 @ 0xc4a6860  (thumb)

void FUN_0c4a6860(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_14;
  
  uStack_14 = 200;
  if (cRam200e9c7a == '\0') {
    iVar1 = FUN_0c49c1bc(&uStack_14);
    if (iVar1 != 0) {
      uStack_14 = 200;
    }
  }
  else {
    uStack_14 = (uint)uRam200e9c7c;
  }
  uVar2 = 0;
  uVar3 = 0;
  do {
    if ((int)((uStack_14 >> (uVar2 & 0xff)) << 0x1f) < 0) {
      uVar3 = uVar3 | 1 << (uVar2 & 0xff) & 0xffffU;
      FUN_0c4a6510(uVar3);
    }
    uVar2 = uVar2 + 1;
    func_0x0c4347b0(0x10);
  } while (uVar2 != 9);
  return;
}


