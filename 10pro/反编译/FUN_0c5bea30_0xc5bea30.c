// FUN_0c5bea30 @ 0xc5bea30  (thumb)

void FUN_0c5bea30(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *unaff_r4;
  undefined1 *unaff_r5;
  
  unaff_r4[0xe] = param_3;
  unaff_r4[0xf] = param_4;
  *unaff_r5 = 0;
  *unaff_r4 = iRam200dcc6c;
  iRam200dcc6c = iRam200dcc6c + 1;
  *(undefined1 *)(unaff_r4 + 0x12) = 1;
  return;
}


