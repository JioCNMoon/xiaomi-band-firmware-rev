/* E9lzk @ 0xc1163cc */

void E9lzk(undefined4 param_1,int param_2,byte param_3,uint param_4)

{
  uint *puVar1;
  
  *(byte *)(param_2 + 3) = param_3;
  puVar1 = puRam0c1163f4;
  if (3 < param_4) {
    *(byte *)(param_2 + 3) = param_3 | 1;
    if (0xfffffff < *puVar1) {
      func_0x0c130d74(6,uRam0c1163f8);
      return;
    }
  }
  return;
}

