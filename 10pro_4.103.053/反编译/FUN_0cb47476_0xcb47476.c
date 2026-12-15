// FUN_0cb47476 @ 0xcb47476  (thumb)

uint FUN_0cb47476(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_4;
  while (uVar2 != 0xdf3dd1ff) {
    if (uVar2 < 0xdf3dd200) {
      if (uVar2 == 0x4a5462ad) {
        uVar1 = *(byte *)(param_1 + 0x1f) & 0xf;
        uVar1 = (uint)*(byte *)(uVar1 + param_1 + 3) ^
                ((*(byte *)(param_1 + uVar1) & 0x7f) << 0x18 |
                 (uint)*(byte *)(param_1 + uVar1 + 1) << 0x10 |
                (uint)*(byte *)(param_1 + uVar1 + 2) << 8);
        uVar2 = 0xdf3dd1ff;
      }
      else if (uVar2 == 0x7a0ce6de) {
        uVar1 = 0xffffffff;
        uVar2 = 0xdf3dd1ff;
      }
    }
    else if (uVar2 == param_4) {
      if (param_1 == 0) {
        uVar2 = 0x7a0ce6de;
      }
      else {
        uVar2 = 0x4a5462ad;
      }
    }
  }
  return uVar1;
}


