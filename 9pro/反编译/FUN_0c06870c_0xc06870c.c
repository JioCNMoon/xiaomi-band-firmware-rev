// FUN_0c06870c @ 0xc06870c  (thumb)

void FUN_0c06870c(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  *param_1 = param_4 & 0xfffffa14;
  param_1[1] = param_1[1] & 0xfffffffe;
  param_1[3] = param_1[3] & 0xffff7fb4;
  param_1[2] = param_1[2] & 0xfffffecf | 0x30;
  return;
}


