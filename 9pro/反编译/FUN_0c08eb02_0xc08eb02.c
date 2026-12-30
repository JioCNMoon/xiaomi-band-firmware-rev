// FUN_0c08eb02 @ 0xc08eb02  (thumb)

undefined4 FUN_0c08eb02(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  char *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  char in_ZR;
  
  while (unaff_r5 = unaff_r5 + param_3, in_ZR == '\0') {
    param_4 = param_4 + 1;
    param_3 = 0x20 - *param_4;
    in_ZR = unaff_r4 == param_4;
  }
  if (param_1 != unaff_r5) {
    unaff_r6 = 0xfffffffe;
  }
  return unaff_r6;
}


