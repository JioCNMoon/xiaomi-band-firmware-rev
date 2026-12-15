// FUN_0c5497ec @ 0xc5497ec  (thumb)

uint FUN_0c5497ec(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(char *)(param_3 + 0xeb0) != '\0') ||
     (((int)(uint)*(byte *)(param_3 + 0xeb1) >> (param_2 & 0xff) & 1U) != 0)) {
    return 0;
  }
  uVar1 = (param_1 / 10000) % 100;
  if ((uVar1 < 0x40) &&
     (param_3 = param_3 + param_4 * 8, uVar2 = *(uint *)(param_3 + -0xf44),
     (int)((*(uint *)(param_3 + -0xf48) >> uVar1 | uVar2 << (0x20 - uVar1 & 0xff) |
           uVar2 >> (uVar1 - 0x20 & 0xff)) << 0x1f) < 0)) {
    return 0;
  }
  return param_1;
}


