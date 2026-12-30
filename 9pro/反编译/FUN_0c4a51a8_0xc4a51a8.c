// FUN_0c4a51a8 @ 0xc4a51a8  (thumb)

uint FUN_0c4a51a8(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 & 0xfffffffe) - (param_1 + 4U & 0xfffffffe);
  return ~(~((uVar1 * 0x400 >> 0x16 | (uVar1 >> 0x1f) << 10) << 0x14) >> 0x14) & 0xffff |
         (((uVar1 ^ (uVar1 ^ 0x400000) << 9) >> 0x1f) << 0xb |
          (((uVar1 ^ 0x800000) << 8 ^ uVar1) >> 0x1f) << 0xd | uVar1 * 0x100000 >> 0x15 | 0x9000) <<
         0x10;
}


