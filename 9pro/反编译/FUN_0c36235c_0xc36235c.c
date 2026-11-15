//  @ 0xc36235c  (thumb)

undefined4 FUN_0c36235c(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(char *)(param_1 + 0x10) = (char)param_4;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(short *)(param_1 + 0x28) = (short)param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *param_2 = (short)param_4;
  *(undefined4 *)(param_2 + 2) = 0x80000;
  *(undefined4 *)(param_2 + 4) = 0x400000;
  *(undefined **)(param_2 + 6) = &UNK_0c1ffe8f;
  func_0x0c4349f0(param_1,param_2,0x10);
  func_0x0c36c558();
  iVar1 = *(int *)(unaff_r5 + 4);
  *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 0xf8 | 4;
  iVar1 = func_0x0c03ab40(iVar1 + 200,unaff_r7 + 0x28);
  if (iVar1 != 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d,0x2d);
    func_0x0c064b8a(0x2c6ab055,0x2d,0);
  }
  iVar2 = unaff_r5 + 8;
  func_0x0c368220(iVar2);
  func_0x0c094e58(unaff_r5 + 200);
  func_0x0c094e58(unaff_r5 + 300);
  func_0x0c094e58(unaff_r5 + 400);
  func_0x0c365e8c(iVar2);
  func_0x0c46169c(unaff_r7 + 0x18);
  *(int *)(unaff_r7 + 0x28) = iVar1;
  *(int *)(unaff_r7 + 0x2c) = iVar1;
  *(int *)(unaff_r7 + 0x30) = iVar1;
  *(int *)(unaff_r7 + 0x34) = iVar1;
  *(int *)(unaff_r7 + 0x38) = iVar1;
  *(int *)(unaff_r7 + 0x3c) = iVar1;
  FUN_0c35d0f0(unaff_r7 + 0x28);
  FUN_0c35d0ce(unaff_r7 + 0x28,0x2c6aad0e);
  FUN_0c35d0ce(unaff_r7 + 0x28,0x2c7d104d);
  func_0x0c433618(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x28);
  func_0x0c0781a8(unaff_r7 + 0xc,*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
  func_0x0c3650c4(iVar2,*(undefined4 *)(unaff_r7 + 4),iVar1,&UNK_0c3e56a1);
  func_0x0c46169c(unaff_r7 + 0x18);
  FUN_0c35e5e0(1,0x2c70d873,0x2c70d85d,0x150);
  func_0x0c0761d8(unaff_r7 + 0xc);
  FUN_0c35d024(unaff_r7 + 0x28);
  return 1;
}


