/* STATE_SEND_START @ 0xc12a448 */

int STATE_SEND_START(void)

{
  int *piVar1;
  int unaff_r4;
  char in_NG;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  coprocessor_function2(0xe,6,0,in_cr1,in_cr13,in_cr4);
  if (in_NG != in_OV) {
    piVar1 = (int *)func_0x0c124610();
    *piVar1 = -unaff_r4;
    unaff_r4 = -1;
  }
  return unaff_r4;
}

