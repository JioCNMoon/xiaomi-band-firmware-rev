// FUN_0c5ac460 @ 0xc5ac460  (thumb)

void FUN_0c5ac460(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8d58();
  unaff_r4[7] = uVar1;
  func_0x0c4c8628(uVar1,0x80);
  func_0x0c4c7fa0(unaff_r4[7],0x2cbe7b60);
  func_0x0c4c7c08(unaff_r4[7],unaff_r4[8],unaff_r4[9]);
  func_0x0c4c8960(unaff_r4[7],1);
  FUN_0c125c38(0x2cbe7b80);
  uVar1 = FUN_0c40a6c4();
  *unaff_r4 = uVar1;
  uVar1 = sport_set_algo_triathlon_other();
  unaff_r4[1] = uVar1;
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x144);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8));
  uVar2 = FUN_0c125c38(0x2cbe7b8c);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,9);
  unaff_r4[2] = uVar1;
  FUN_0c125c38(0x2cbe74a4);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x7afa;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
  uVar1 = FUN_0c5a9e44();
  unaff_r4[3] = uVar1;
  FUN_0c125c38(0x2cbe74e0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x7afa;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x27;
  uVar1 = FUN_0c5a9e44();
  unaff_r4[4] = uVar1;
  FUN_0c125c38(0x2cbe7338);
  *(undefined1 *)(unaff_r7 + 0x16) = 0xe5;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x2c20;
  uVar1 = FUN_0c5a9e44();
  unaff_r4[5] = uVar1;
  func_0x0c4c8960(unaff_r4[4],1);
  func_0x0c4c8960(unaff_r4[5],1);
  uVar1 = func_0x0c4c7ed0(&UNK_0c66c181,2000);
  unaff_r4[0xb] = uVar1;
  func_0x0c4c7ba8();
  FUN_0c5ac018();
  handle_tv_course();
  handle_tv_course(unaff_r4[6]);
  return;
}


