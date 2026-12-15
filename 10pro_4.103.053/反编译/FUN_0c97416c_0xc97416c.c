// FUN_0c97416c @ 0xc97416c  (thumb)

undefined4 FUN_0c97416c(uint param_1,uint param_2,int param_3,undefined2 *param_4)

{
  int in_r12;
  
  *param_4 = (short)((int)(param_1 &
                          (in_r12 << ((param_3 - param_2) + in_r12 & 0xff)) + -1 << (param_2 & 0xff)
                          ) >> (param_2 & 0xff));
  return 0;
}


