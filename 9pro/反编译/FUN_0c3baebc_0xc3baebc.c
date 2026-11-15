//  @ 0xc3baebc  (thumb)

undefined4 FUN_0c3baebc(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r9;
  undefined1 *unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined1 **)(param_3 + 0x60) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0xc) = param_1;
  *(undefined2 *)(unaff_r7 + 0x12) = param_2;
  *(undefined2 *)(unaff_r7 + 0x10) = unaff_r5;
  func_0x0c1e6f24(0);
  *unaff_r10 = *unaff_r7;
  *(undefined1 **)(unaff_r10 + 8) = unaff_r7 + 0xc;
  *(undefined4 *)(unaff_r10 + 4) = unaff_r9;
  *(undefined4 *)(unaff_r10 + 0xc) = unaff_r11;
  func_0x0c4349c0();
  func_0x0c04a0d8(0x200ada50);
  func_0x0c1c48f0();
  func_0x0c49f168();
  func_0x0c04a194(0x200ada50);
  (**(code **)(*unaff_r6 + 0x68))(*(undefined4 *)(unaff_r7 + 0x90));
  func_0x0c1d8498();
  return 1;
}


