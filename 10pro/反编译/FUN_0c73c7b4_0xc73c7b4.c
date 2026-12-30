// FUN_0c73c7b4 @ 0xc73c7b4  (thumb)

uint FUN_0c73c7b4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  
  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x24) << 0x13)) {
    return 1;
  }
  uVar2 = *(uint *)(param_1 + 0x8c) & 0x2000;
  if (uVar2 != 0) {
    uVar1 = *(ushort *)(param_3 + 2);
    uVar2 = uVar1 & 8;
    if ((uVar1 & 8) != 0) {
      if (*(char *)(param_2 + 0x36) == '\b') {
        return 0;
      }
      if ((uVar1 & 0x10) != 0) {
        return 2;
      }
      if (*(char *)(param_2 + 0x36) == '\x05') {
        return uVar1 & 0x10;
      }
      if ((*(byte *)(param_1 + 0xf7) & 8) == 0) {
        return *(byte *)(param_1 + 0xf7) & 8;
      }
      if ((*(byte *)(param_2 + 0x5a) & 1) == 0) {
        return *(byte *)(param_2 + 0x5a) & 1;
      }
      return (((uint)*(byte *)(param_2 + 0x58) << 0x1c) >> 0x1f) << 1;
    }
  }
  return uVar2;
}


