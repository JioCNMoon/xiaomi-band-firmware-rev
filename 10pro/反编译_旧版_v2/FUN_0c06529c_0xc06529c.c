// FUN_0c06529c @ 0xc06529c  (FUN_0c3a2658)

undefined4 FUN_0c06529c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  
  func_0x0c0c7e28(param_1,0,0x21b4);
  *(undefined4 *)(param_1 + 0x13e0) = param_2;
  iVar1 = func_0x0c06b0f8(0x3c0000);
  iVar1 = (iVar1 + -0x800) * 0x100;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x1234) = 1;
  func_0x0c0c7e28(param_1 + 0x20,0,0x70,iVar1,iVar1,unaff_r4,unaff_r5,in_lr);
  *(undefined4 *)(param_1 + 0x48) = 0x6400;
  *(undefined4 *)(param_1 + 0x4c) = 0x6400;
  *(undefined4 *)(param_1 + 0x50) = 0x6400;
  *(undefined4 *)(param_1 + 0x54) = 0x6400;
  *(undefined4 *)(param_1 + 0x7c) = 0x32;
  *(undefined4 *)(param_1 + 0x80) = 0x19;
  *(undefined4 *)(param_1 + 0x88) = 0xc;
  *(undefined4 *)(param_1 + 0x84) = 0x10;
  *(undefined4 *)(param_1 + 0x68) = 0x4b0;
  *(undefined4 *)(param_1 + 0x5c) = 5000;
  *(undefined4 *)(param_1 + 0x60) = 0x9c4;
  *(undefined4 *)(param_1 + 100) = 0x640;
  *(undefined4 *)(param_1 + 0x70) = 0xd1b71;
  *(undefined4 *)(param_1 + 0x74) = 0x147ae1;
  *(undefined4 *)(param_1 + 0x6c) = 0x68db8;
  *(undefined4 *)(param_1 + 0x78) = 0x1b4e81;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  return 0;
}


