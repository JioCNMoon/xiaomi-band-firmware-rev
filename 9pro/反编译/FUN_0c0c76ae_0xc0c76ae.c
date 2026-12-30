// FUN_0c0c76ae @ 0xc0c76ae  (thumb)

int FUN_0c0c76ae(uint *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *param_1;
  for (; param_4 !=
         (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18)
      ; param_4 = param_4 + 1) {
    param_3 = param_3 + *(byte *)((int)param_1 + param_4 * 4 + 7) + 1;
  }
  return param_3;
}


