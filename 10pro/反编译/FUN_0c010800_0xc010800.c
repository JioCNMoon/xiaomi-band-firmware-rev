// FUN_0c010800 @ 0xc010800  (thumb)

void FUN_0c010800(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined2 unaff_r5;
  undefined1 unaff_r7;
  undefined1 *unaff_r8;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  
  if (param_2 < param_4 - 0xd60U) {
    func_0x0c0295c4(4,0x200a0881,0x200a09a3,(int)cRam2cd5489c);
  }
  FUN_0c0103ac();
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined2 *)(unaff_r4 + 0x4e8) = 0;
  *(undefined2 *)(unaff_r4 + 0x518) = 0;
  *(undefined4 *)(unaff_r8 + 8) = in_stack_00000010;
  *(undefined4 *)(unaff_r8 + 0xc) = in_stack_00000018;
  *unaff_r8 = unaff_r7;
  *(undefined2 *)(unaff_r8 + 0x10) = unaff_r5;
  return;
}


