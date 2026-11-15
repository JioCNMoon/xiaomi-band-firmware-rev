/* NO_PROXY @ 0xc130e24 */

void NO_PROXY(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint unaff_r4;
  
  *(char *)(param_4 + 0xe) = (char)param_1;
  *param_1 = param_2 & 0xfffffffc;
  param_1[1] = unaff_r4 & 0xfffffffe;
  param_1[2] = param_4 | 0x30;
  param_1[3] = param_3 & 0xffffffb4;
  return;
}

