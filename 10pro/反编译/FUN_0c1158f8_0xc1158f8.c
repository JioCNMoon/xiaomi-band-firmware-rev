// FUN_0c1158f8 @ 0xc1158f8  (thumb)

void FUN_0c1158f8(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = 0;
  uVar6 = 0;
  uVar1 = 0;
  uVar4 = 0;
  do {
    uVar7 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    uVar1 = uVar1 ^ *(byte *)(*param_1 + 0x2ccbff58);
    if ((int)((uint)*(byte *)(*param_1 + 0x2ccbff58) << 0x1f) < 0) {
      uVar6 = uVar6 ^ uVar7;
      uVar5 = ~(uVar5 ^ uVar7) & 0xff;
    }
    param_1 = param_1 + 1;
  } while (uVar4 != 0x100);
  bVar2 = (byte)uVar6 & 0x80;
  if ((int)(uVar5 << 0x18) < 0) {
    bVar2 = bVar2 | 0x40;
  }
  if ((int)(uVar6 << 0x19) < 0) {
    bVar2 = bVar2 | 0x20;
  }
  param_2[2] = ~(byte)uVar1 | 3;
  if ((int)(uVar5 << 0x19) < 0) {
    bVar2 = bVar2 | 0x10;
  }
  if ((int)(uVar6 << 0x1a) < 0) {
    bVar2 = bVar2 | 8;
  }
  if ((int)(uVar5 << 0x1a) < 0) {
    bVar2 = bVar2 | 4;
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    bVar2 = bVar2 | 2;
  }
  if ((int)(uVar5 << 0x1b) < 0) {
    bVar2 = bVar2 | 1;
  }
  bVar3 = (byte)(((uVar6 << 0x1c) >> 0x1f) << 7);
  if ((int)(uVar5 << 0x1c) < 0) {
    bVar3 = bVar3 | 0x40;
  }
  param_2[1] = ~bVar2;
  if ((int)(uVar6 << 0x1d) < 0) {
    bVar3 = bVar3 | 0x20;
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    bVar3 = bVar3 | 0x10;
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    bVar3 = bVar3 | 8;
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    bVar3 = bVar3 | 4;
  }
  *param_2 = ~((byte)((int)(uVar6 << 0x1f) >> 0x1f) & 2 | (byte)uVar5 & 1 | bVar3);
  return;
}


