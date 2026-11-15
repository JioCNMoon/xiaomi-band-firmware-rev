/* door_blue @ 0xc130e14 */

void door_blue(uint *param_1,undefined4 param_2,int param_3,uint param_4)

{
  *param_1 = *param_1 & 0xfffffa14;
  param_1[1] = param_1[1] & 0xfffffffe;
  param_1[2] = param_4 & 0xfffffecf | 0x30;
  param_1[3] = param_3 + 2U & 0xffff7fb4;
  return;
}

