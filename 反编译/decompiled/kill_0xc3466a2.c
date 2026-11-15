/* kill @ 0xc3466a2 */

void kill(int param_1,undefined4 param_2,uint param_3)

{
  int unaff_r8;
  undefined4 *unaff_r10;
  
  *unaff_r10 = (int)(((ulonglong)param_3 << 0x20) - (longlong)unaff_r8 * (longlong)param_1 >> 0x20);
  unaff_r10[1] = 0;
  return;
}

