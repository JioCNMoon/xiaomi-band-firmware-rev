/* EfD @ 0xc0f1b14 */

undefined4 EfD(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  uint in_r12;
  
  *param_2 = in_r12 & 0xffff | (param_4 & 0xff) << 0x10 | param_3 << 0x18 | 0x808080f0;
  return 4;
}

