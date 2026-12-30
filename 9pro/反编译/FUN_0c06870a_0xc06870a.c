// FUN_0c06870a @ 0xc06870a  (thumb)

void FUN_0c06870a(uint *param_1)

{
  *param_1 = *param_1 & 0xfffffa14;
  param_1[1] = param_1[1] & 0xfffffffe;
  param_1[3] = param_1[3] & 0xffff7fb4;
  param_1[2] = param_1[2] & 0xfffffecf | 0x30;
  return;
}


