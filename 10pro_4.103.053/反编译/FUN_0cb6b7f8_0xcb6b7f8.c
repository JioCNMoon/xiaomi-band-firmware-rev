// FUN_0cb6b7f8 @ 0xcb6b7f8  (thumb)

void FUN_0cb6b7f8(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x109);
  if ((int)(uVar3 << 0x1e) < 0) {
    *param_2 = *param_2 | 0x20;
    uVar3 = (uint)*(byte *)(param_1 + 0x109);
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    *param_2 = *param_2 | 0x40;
  }
  iVar2 = FUN_0cb6224c(param_1,0x2025);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x80;
  }
  iVar2 = FUN_0cb6224c(param_1,0x2026);
  if ((iVar2 != 0) || (iVar2 = FUN_0cb6224c(param_1,0x205e), iVar2 != 0)) {
    param_2[1] = param_2[1] | 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x109) << 0x19) < 0) {
    param_2[1] = param_2[1] | 6;
  }
  bVar1 = *(byte *)(param_1 + 0x10a);
  if ((bVar1 & 9) != 0) {
    param_2[1] = param_2[1] | 8;
    bVar1 = *(byte *)(param_1 + 0x10a);
  }
  uVar3 = (uint)bVar1;
  if ((int)(uVar3 << 0x1b) < 0) {
    param_2[1] = param_2[1] | 0x10;
    param_2[2] = param_2[2] | 3;
    uVar3 = (uint)*(byte *)(param_1 + 0x10a);
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    param_2[1] = param_2[1] | 0xe0;
    uVar3 = (uint)*(byte *)(param_1 + 0x10a);
  }
  if ((int)(uVar3 << 0x19) < 0) {
    param_2[2] = param_2[2] | 8;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x10c);
  if ((int)(uVar3 << 0x1e) < 0) {
    param_2[2] = param_2[2] | 0x80;
    uVar3 = (uint)*(byte *)(param_1 + 0x10c);
  }
  if ((uVar3 & 0x30) != 0) {
    bVar1 = param_2[3];
    param_2[3] = bVar1 | 1;
    uVar3 = (uint)*(byte *)(param_1 + 0x10c);
    if ((int)(uVar3 << 0x1a) < 0) {
      param_2[3] = bVar1 | 3;
      uVar3 = (uint)*(byte *)(param_1 + 0x10c);
    }
  }
  if ((int)(uVar3 << 0x19) < 0) {
    param_2[3] = param_2[3] | 0xc;
    uVar3 = (uint)*(byte *)(param_1 + 0x10c);
  }
  if ((int)(uVar3 << 0x18) < 0) {
    param_2[3] = param_2[3] | 0x30;
    param_2[4] = param_2[4] | 2;
    uVar3 = (uint)*(byte *)(param_1 + 0x10c);
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    param_2[3] = param_2[3] | 0x40;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x10d);
  if ((int)(uVar3 << 0x1c) < 0) {
    param_2[3] = param_2[3] | 0x80;
    uVar3 = (uint)*(byte *)(param_1 + 0x10d);
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    param_2[4] = param_2[4] | 1;
    uVar3 = (uint)*(byte *)(param_1 + 0x10d);
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    param_2[4] = param_2[4] | 4;
  }
  return;
}


