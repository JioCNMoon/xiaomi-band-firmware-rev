// FUN_0c66a6a0 @ 0xc66a6a0  (thumb)

void FUN_0c66a6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  char *unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0xb8) = param_4;
  FUN_0c662098(param_1,unaff_r7 + 0xb0);
  FUN_0c6608d8(*(undefined4 *)(unaff_r5 + 4));
  unaff_r5[4] = '\0';
  unaff_r5[5] = '\0';
  unaff_r5[6] = '\0';
  unaff_r5[7] = '\0';
  if (*unaff_r5 != -0x1b) {
    bRam20128505 = bRam20128505 & 0xef;
  }
  return;
}


