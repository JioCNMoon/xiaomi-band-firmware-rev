// FUN_0c4a9f1c @ 0xc4a9f1c  (thumb)

uint FUN_0c4a9f1c(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  bVar1 = FUN_0c49d8b4();
  uVar6 = (uint)bVar1;
  uVar4 = 1 << uVar6;
  if ((uVar4 & uRam200e9e48) != 0) {
    bVar2 = FUN_0c49d8b4(0x100);
    bVar7 = bVar2 <= uVar6;
    if (bVar7) {
      uVar6 = (uint)(byte)(bVar1 - bVar2);
    }
    else {
      uVar4 = 0;
    }
    uVar3 = 0;
    if (bVar7) {
      uVar4 = 1;
    }
    do {
      if (((1 << (uVar3 & 0xff) & uRam200e9e3c) != 0) &&
         (((0x100 << (uVar3 & 0xff) & uRam403000c4) != 0) == uVar4)) {
        if (uVar4 == 0) {
          uVar5 = (uint)(*(int *)(uVar3 * 4 + 0x40300084) << 0x1c) >> 0x1d;
        }
        else {
          uVar5 = (7 << (uVar3 * 3 & 0xff) & uRam403000c8) >> (uVar3 * 3 & 0xff) & 0xff;
        }
        if (uVar6 == uVar5) {
          return uVar3 & 0xff;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 3);
  }
  return 4;
}


