// FUN_0c0f1a4c @ 0xc0f1a4c  (thumb)

undefined4 FUN_0c0f1a4c(uint param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = (byte)param_1;
  if (param_1 < 0x80) {
    if (param_3 != 0) {
      *(byte *)param_2 = bVar1;
      return 1;
    }
  }
  else if (param_1 < 0x800) {
    if (1 < param_3) {
      *(byte *)param_2 = (byte)(param_1 >> 6) | 0xc0;
      *(byte *)((int)param_2 + 1) = bVar1 & 0x3f | 0x80;
      return 2;
    }
  }
  else if (param_1 < 0x10000) {
    if ((2 < param_3) && (0x7ff < param_1 - 0xd800)) {
      *(byte *)param_2 = (byte)(param_1 >> 0xc) | 0xe0;
      *(byte *)((int)param_2 + 1) = (byte)((param_1 << 0x14) >> 0x1a) | 0x80;
      *(byte *)((int)param_2 + 2) = bVar1 & 0x3f | 0x80;
      return 3;
    }
  }
  else if (((3 < param_3) && (uVar2 = (param_1 & 0xffff0000) + 0x28000000 >> 6, uVar2 < 0x100000))
          && (uVar3 = (param_1 & 0xffff) - 0xdc00, uVar3 < 0x400)) {
    uVar2 = uVar2 | uVar3;
    uVar3 = uVar2 + 0x10000;
    *param_2 = uVar3 >> 0x12 & 0xff | (uVar3 * 0x4000 >> 0x1a) << 8 |
               ((uVar2 << 0x14) >> 0x1a) << 0x10 | (uVar3 & 0x3f) << 0x18 | 0x808080f0;
    return 4;
  }
  return 0;
}


