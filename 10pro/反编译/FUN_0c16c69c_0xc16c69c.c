// FUN_0c16c69c @ 0xc16c69c  (thumb)

uint FUN_0c16c69c(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar1 = FUN_0c164a18();
  uVar5 = (uint)bVar1;
  if ((1 << uVar5 & uRam200fe460) != 0) {
    bVar2 = FUN_0c164a18(0x100);
    bVar6 = bVar2 <= uVar5;
    if (bVar6) {
      uVar5 = (uint)(byte)(bVar1 - bVar2);
    }
    uVar3 = 0;
    do {
      if (((1 << (uVar3 & 0xff) & uRam200fe464) != 0) &&
         (((0x100 << (uVar3 & 0xff) & uRam403000c4) != 0) == bVar6)) {
        if (bVar6) {
          uVar4 = (7 << (uVar3 * 3 & 0xff) & uRam403000c8) >> (uVar3 * 3 & 0xff) & 0xff;
        }
        else {
          uVar4 = (uint)(*(int *)(uVar3 * 4 + 0x40300084) << 0x1c) >> 0x1d;
        }
        if (uVar5 == uVar4) {
          return uVar3 & 0xff;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 3);
  }
  return 4;
}


