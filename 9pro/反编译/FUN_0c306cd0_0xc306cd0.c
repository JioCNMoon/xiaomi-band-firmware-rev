// FUN_0c306cd0 @ 0xc306cd0  (thumb)

void FUN_0c306cd0(int param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = 0;
  uVar3 = 0;
  uVar4 = 0;
  uVar6 = 0;
  do {
    uVar5 = (uint)*(byte *)(*(byte *)(param_1 + uVar6) + 0x2c6f65ab);
    uVar3 = uVar3 ^ uVar5;
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar4 = uVar4 ^ uVar6 & 0xff;
      uVar1 = ~(uVar6 & 0xff ^ uVar1) & 0xff;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x100);
  param_2[2] = ~(byte)uVar3 | 3;
  bVar2 = (byte)uVar4 & 0x80;
  if ((int)(uVar1 << 0x18) < 0) {
    bVar2 = bVar2 | 0x40;
  }
  if ((int)(uVar4 << 0x19) < 0) {
    bVar2 = bVar2 | 0x20;
  }
  if ((int)(uVar1 << 0x19) < 0) {
    bVar2 = bVar2 | 0x10;
  }
  if ((int)(uVar4 << 0x1a) < 0) {
    bVar2 = bVar2 | 8;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    bVar2 = bVar2 | 4;
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    bVar2 = bVar2 | 2;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    bVar2 = bVar2 | 1;
  }
  param_2[1] = ~bVar2;
  bVar2 = (byte)(((uVar4 << 0x1c) >> 0x1f) << 7);
  if ((int)(uVar1 << 0x1c) < 0) {
    bVar2 = bVar2 | 0x40;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    bVar2 = bVar2 | 0x20;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    bVar2 = bVar2 | 0x10;
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    bVar2 = bVar2 | 8;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    bVar2 = bVar2 | 4;
  }
  if ((int)(uVar4 << 0x1f) < 0) {
    bVar2 = bVar2 | 2;
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    bVar2 = bVar2 | 1;
  }
  *param_2 = ~bVar2;
  return;
}


