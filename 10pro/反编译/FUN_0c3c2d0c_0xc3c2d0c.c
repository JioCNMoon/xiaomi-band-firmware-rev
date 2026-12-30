// FUN_0c3c2d0c @ 0xc3c2d0c  (thumb)

void FUN_0c3c2d0c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined2 unaff_r5;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined2 *)(param_1 + 0x40) = unaff_r5;
  *(char *)(param_1 + 0x46) = (char)unaff_r5;
  func_0x0c4c8980(param_1 + 0x48);
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  *(undefined4 *)(unaff_r4 + 0x74) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  *(char *)(unaff_r4 + 0x84) = (char)unaff_r5;
  uVar1 = FUN_0c6a0fd4();
  FUN_0c130d20(6,0x2cb7b92c,0x2cb7b804,uVar1);
  return;
}


