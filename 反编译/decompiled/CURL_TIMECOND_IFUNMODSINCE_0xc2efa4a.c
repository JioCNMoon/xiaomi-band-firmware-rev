/* CURL_TIMECOND_IFUNMODSINCE @ 0xc2efa4a */

char CURL_TIMECOND_IFUNMODSINCE(char param_1)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (param_1 == '\0') {
    iVar1 = *(int *)(unaff_r7 + 0x40);
    *unaff_r4 = iVar1;
    if (0 < iVar1) {
      (**(code **)(unaff_r7 + 0x2d8))();
      if (*unaff_r5 == 0) {
        return '\x03';
      }
      func_0x0c4c8e04(*unaff_r5,unaff_r7 + 0x44,*unaff_r4 * 6);
    }
    param_1 = *(char *)(unaff_r7 + 0x10);
  }
  return param_1;
}

