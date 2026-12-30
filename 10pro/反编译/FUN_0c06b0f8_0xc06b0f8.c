// FUN_0c06b0f8 @ 0xc06b0f8  (thumb)

int FUN_0c06b0f8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = LZCOUNT(param_1);
  uVar2 = 0x18 - iVar1;
  if (uVar2 != 0) {
    if ((int)uVar2 < 0) {
      uVar2 = 0x38 - iVar1;
    }
    param_1 = param_1 >> (uVar2 & 0x1f) | param_1 << 0x20 - (uVar2 & 0x1f);
  }
  param_1 = param_1 & 0x7f;
  return (int)((uint6)((int6)(int)(param_1 * (0x80 - param_1)) * 0xb3 + (int6)(int)param_1 * 0x10000
                      ) >> 0x10) + (0x1f - iVar1) * 0x80;
}


