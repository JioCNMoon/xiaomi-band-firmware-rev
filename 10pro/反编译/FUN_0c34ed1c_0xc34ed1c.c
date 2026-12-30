// FUN_0c34ed1c @ 0xc34ed1c  (thumb)

undefined4 FUN_0c34ed1c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r4 + 1) = unaff_r5;
  *unaff_r4 = param_3;
  unaff_r4[1] = param_4;
  unaff_r4[2] = unaff_r6;
  *(undefined1 *)(param_2 + 4) = 0xc;
  if ((param_2 != 0) && (param_3 != 0)) {
    uRam2010711c = 0x10;
    iRam20107118 = param_2;
    puRam2010710c = &UNK_0c40e671;
    iRam20107114 = param_3;
    puRam20107110 = &UNK_0c40e60d;
    puRam20107108 = &UNK_0c40e849;
    puRam20107104 = &UNK_0c40e969;
    puRam20107100 = &UNK_0c40e721;
    return 0;
  }
  return 0xfffffffe;
}


