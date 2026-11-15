/* set_wm_def_settings @ 0xc41a05c */

void set_wm_def_settings(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  
  *(int *)(param_1 + 0x68) = param_1;
  func_0x0c4c8884();
  func_0x0c4c8df4();
  func_0x0c125c8c(uRam0c41a090);
  func_0x0c4c94e4();
  uVar1 = func_0x0c9884c8(*unaff_r6);
  func_0x0c4c867c(uVar1,0x144,0x58);
  func_0x0c4c8f44(uVar1);
  func_0x0c4c8554(uVar1,100);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
  func_0x0c4c8d0c(uVar1,*(undefined4 *)(unaff_r7 + 0x10));
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r9;
  *(char *)(unaff_r7 + 0x16) = (char)unaff_r9;
  func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 0x14));
  uVar2 = func_0x0c3ff8d0(uRam0c41a094);
  func_0x0c4c8ecc(uVar1,uVar2);
  func_0x0c4c8884(uVar1,2);
  func_0x0c4c8df4(uVar1,0xff);
  uVar2 = func_0x0c125c8c(uRam0c41a098);
  func_0x0c9886dc(uVar1,uVar2);
  func_0x0c4c8444(uVar1,uRam0c41a09c,7);
  uVar2 = func_0x0c9884c8(*unaff_r6);
  func_0x0c4c867c(uVar2,0x144,0x58);
  func_0x0c4c8f44(uVar2,uVar1,0xe);
  func_0x0c4c8554(uVar2,100);
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x47;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x88ff;
  func_0x0c4c8d0c(uVar2,*(undefined4 *)(unaff_r7 + 0x18));
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r9;
  *(char *)(unaff_r7 + 0x1e) = (char)unaff_r9;
  func_0x0c4c8ac4(uVar2,*(undefined4 *)(unaff_r7 + 0x1c));
  uVar1 = func_0x0c3ff8d0(uRam0c41a094);
  func_0x0c4c8ecc(uVar2,uVar1);
  func_0x0c4c8884(uVar2,2);
  func_0x0c4c8df4(uVar2,0xff);
  uVar1 = func_0x0c125c8c(uRam0c41a0a0);
  func_0x0c9886dc(uVar2,uVar1);
  func_0x0c4c8444(uVar2,uRam0c41a0a4,7);
  func_0x0c4c9414(*unaff_r6,0x24);
  func_0x0c130d74(4,uRam0c41a0a8,uRam0c41a058,uRam0c41a054);
  return;
}

