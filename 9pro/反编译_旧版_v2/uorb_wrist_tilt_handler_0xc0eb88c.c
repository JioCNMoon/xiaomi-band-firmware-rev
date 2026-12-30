// uorb_wrist_tilt_handler @ 0xc0eb88c  (thumb)

undefined4
uorb_wrist_tilt_handler(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  *(undefined4 *)(unaff_r4 + 0x128) = unaff_r9;
  iVar1 = iRam200ba4d8;
  *(undefined1 *)(unaff_r4 + 300) = 6;
  *(undefined1 *)(unaff_r4 + 0x148) = 4;
  *(undefined4 *)(unaff_r4 + 0x154) = 0;
  *(undefined4 *)(unaff_r4 + 0x158) = 0;
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x1e0) = 0;
  *(undefined **)(unaff_r4 + 0x150) = &UNK_0c165249;
  *(undefined4 *)(unaff_r4 + 0x1e4) = unaff_r7[6];
  *(int *)(unaff_r4 + 0x14c) = iVar1;
  *(undefined4 *)(unaff_r4 + 0x1f0) = 1;
  *(int *)(unaff_r4 + 500) = unaff_r5 + 0x22c + unaff_r6;
  func_0x0c4349f0();
  *(undefined4 *)(unaff_r4 + 0x1f8) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x1fc) = 0xffffffff;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  func_0x0c096d40(iVar1,unaff_r5 + 0x218 + unaff_r6,1,&UNK_0c11cea1);
  return 0;
}


