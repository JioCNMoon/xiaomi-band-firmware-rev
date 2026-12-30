// FUN_0c306cd2 @ 0xc306cd2  (thumb)

void FUN_0c306cd2(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_3;
  uVar3 = param_3;
  uVar5 = param_3;
  do {
    uVar4 = (uint)*(byte *)(*(byte *)(param_1 + uVar5) + 0x2c6f65ab);
    uVar2 = uVar2 ^ uVar4;
    if ((int)(uVar4 << 0x1f) < 0) {
      uVar3 = uVar3 ^ uVar5 & 0xff;
      param_3 = ~(uVar5 & 0xff ^ param_3) & 0xff;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x100);
  param_2[2] = ~(byte)uVar2 | 3;
  bVar1 = (byte)uVar3 & 0x80;
  if ((int)(param_3 << 0x18) < 0) {
    bVar1 = bVar1 | 0x40;
  }
  if ((int)(uVar3 << 0x19) < 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((int)(param_3 << 0x19) < 0) {
    bVar1 = bVar1 | 0x10;
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    bVar1 = bVar1 | 8;
  }
  if ((int)(param_3 << 0x1a) < 0) {
    bVar1 = bVar1 | 4;
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    bVar1 = bVar1 | 2;
  }
  if ((int)(param_3 << 0x1b) < 0) {
    bVar1 = bVar1 | 1;
  }
  param_2[1] = ~bVar1;
  bVar1 = (byte)(((uVar3 << 0x1c) >> 0x1f) << 7);
  if ((int)(param_3 << 0x1c) < 0) {
    bVar1 = bVar1 | 0x40;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((int)(param_3 << 0x1d) < 0) {
    bVar1 = bVar1 | 0x10;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    bVar1 = bVar1 | 8;
  }
  if ((int)(param_3 << 0x1e) < 0) {
    bVar1 = bVar1 | 4;
  }
  if ((int)(uVar3 << 0x1f) < 0) {
    bVar1 = bVar1 | 2;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    bVar1 = bVar1 | 1;
  }
  *param_2 = ~bVar1;
  return;
}


