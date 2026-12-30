// FUN_0c08eb00 @ 0xc08eb00  (thumb)

undefined4 FUN_0c08eb00(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  char *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  while (unaff_r5 = unaff_r5 + param_3, unaff_r4 != param_4) {
    param_4 = param_4 + 1;
    param_3 = 0x20 - *param_4;
  }
  if (param_1 != unaff_r5) {
    unaff_r6 = 0xfffffffe;
  }
  return unaff_r6;
}


