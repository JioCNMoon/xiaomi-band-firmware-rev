/* XFk @ 0xc14c27c */

uint XFk(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((*(int *)(param_4 + 0x78) << 0x1b < 0) ||
       ((uint)*(byte *)(param_3 + -1) == (param_2 & 0xff))) {
      *(int *)(param_4 + 0xc) = param_3 + -1;
      *(char *)(param_3 + -1) = (char)param_2;
    }
    else {
      param_2 = 0xffffffff;
    }
    return param_2;
  }
  *(int *)(param_4 + 0xc) = param_3 + -1;
  return 0;
}

