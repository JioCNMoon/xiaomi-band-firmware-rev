// FUN_0c4a51c8 @ 0xc4a51c8  (thumb)

uint FUN_0c4a51c8(undefined4 param_1,uint param_2,uint param_3)

{
  return param_2 & 0xffff |
         (((param_3 ^ (param_3 ^ 0x400000) << 9) >> 0x1f) << 0xb |
          (((param_3 ^ 0x800000) << 8 ^ param_3) >> 0x1f) << 0xd | (param_3 << 0x14) >> 0x15 |
         0x9000) << 0x10;
}


