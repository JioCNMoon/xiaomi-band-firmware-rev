// FUN_0c5497d8 @ 0xc5497d8  (thumb)

uint FUN_0c5497d8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  uVar2 = uVar1 / 1000000 - 0x3c0;
  if (1 < uVar2) {
    return 0;
  }
  if ((*(char *)(param_1 + 0xeb0) == '\0') &&
     (((int)(uint)*(byte *)(param_1 + 0xeb1) >> (uVar2 & 0xff) & 1U) == 0)) {
    uVar2 = (uVar1 / 10000) % 100;
    if ((uVar2 < 0x40) &&
       (param_1 = param_1 + (uVar1 / 1000000) * 8, uVar3 = *(uint *)(param_1 + -0xf44),
       (int)((*(uint *)(param_1 + -0xf48) >> uVar2 | uVar3 << (0x20 - uVar2 & 0xff) |
             uVar3 >> (uVar2 - 0x20 & 0xff)) << 0x1f) < 0)) {
      return 0;
    }
    return uVar1;
  }
  return 0;
}


