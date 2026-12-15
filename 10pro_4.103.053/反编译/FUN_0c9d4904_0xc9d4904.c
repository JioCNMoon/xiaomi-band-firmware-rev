// FUN_0c9d4904 @ 0xc9d4904  (thumb)

void FUN_0c9d4904(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (cRam20127208 == '\0') {
    uVar3 = 200;
  }
  else {
    uVar3 = (uint)uRam2012720a;
  }
  uVar1 = 0;
  uVar2 = 0;
  do {
    if ((int)((uVar3 >> (uVar1 & 0xff)) << 0x1f) < 0) {
      uVar2 = uVar2 | 1 << (uVar1 & 0xff) & 0xffffU;
      FUN_0c9d45b0(uVar2);
    }
    uVar1 = uVar1 + 1;
    func_0x0cbbb268(0x10);
  } while (uVar1 != 9);
  return;
}


