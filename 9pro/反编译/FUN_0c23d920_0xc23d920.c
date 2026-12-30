// FUN_0c23d920 @ 0xc23d920  (thumb)

void FUN_0c23d920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_4;
  uStack00000004 = param_3;
  FUN_0c06b0e8(6,param_2,0x2c6a5183,0x2c6a8744);
  *(undefined1 *)(unaff_r7 + 0x38) = 1;
  __fromTo();
  watch_breath(*(undefined4 *)(unaff_r6 + 0x68),unaff_r7 + 0x30,0x38);
  func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
  *(undefined2 *)(unaff_r7 + 10) = 0x28;
  FUN_0c3ca7b4(unaff_r7 + 4);
  return;
}


