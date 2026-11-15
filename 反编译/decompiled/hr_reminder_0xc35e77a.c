/* hr_reminder @ 0xc35e77a */

undefined4
hr_reminder(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  cVar1 = *(char *)(unaff_r5 + param_1);
  unaff_r7[-1] = param_2;
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  unaff_r7[2] = cVar1 + -0x34;
  unaff_r7[3] = unaff_r7 + -1;
  return param_5;
}

