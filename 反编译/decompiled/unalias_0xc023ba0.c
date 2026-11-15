/* unalias @ 0xc023ba0 */

undefined4 unalias(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int unaff_r4;
  
  *param_3 = param_1 << (param_4 << 2 & 0xffU) | *param_3 & ~(unaff_r4 << (param_4 << 2 & 0xffU));
  return 0;
}

