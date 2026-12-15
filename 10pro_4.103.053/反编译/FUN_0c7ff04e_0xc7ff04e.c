// FUN_0c7ff04e @ 0xc7ff04e  (thumb)

undefined4 FUN_0c7ff04e(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  func_0x0c595c20();
  func_0x0c596248(param_1);
  FUN_0c909364(param_1,0x20119f8c,0xff);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c5966a0(param_1,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c595b38(param_1,2);
  func_0x0c596ac8(param_1,*unaff_r5,2);
  func_0x0c5964c0(param_1,0x144);
  func_0x0c596ac8(param_1,*unaff_r5,2);
  func_0x0c596ca0(param_1);
  uVar1 = func_0x0c597170(*unaff_r5);
  func_0x0c595c20();
  func_0x0c596248(uVar1,0x144);
  func_0x0c5975c0(uVar1);
  func_0x0c595bc8(uVar1);
  FUN_0c909364(uVar1,0x20119f8c,0xff);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c595b38(uVar1,2);
  func_0x0c596ac8(uVar1,param_1,0xe);
  return *unaff_r5;
}


