// FUN_0c6e3c2c @ 0xc6e3c2c  (thumb)

undefined4 FUN_0c6e3c2c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined4 in_stack_0000000c;
  int in_stack_00000040;
  int in_stack_00000044;
  
  while( true ) {
    Bcalkcalp((int)*(short *)(param_4 + unaff_r4 * 2),param_2,param_3);
    unaff_r4 = unaff_r4 + 1 & 0xff;
    if (unaff_r8 <= unaff_r4) break;
    *(int *)(unaff_r5 + unaff_r4 * 4) = *(int *)(unaff_r5 + unaff_r4 * 4) + -520000;
    *(int *)(unaff_r6 + unaff_r4 * 4) = *(int *)(unaff_r6 + unaff_r4 * 4) + -520000;
    iVar1 = *(int *)(unaff_r7 + unaff_r4 * 4) + -0x7fffff >> 4;
    *(int *)(unaff_r7 + unaff_r4 * 4) = iVar1;
    FUN_0c6e2e18(*(undefined4 *)(unaff_r5 + unaff_r4 * 4),*(undefined4 *)(unaff_r6 + unaff_r4 * 4),
                 iVar1,in_stack_0000000c);
    param_3 = (int)*(short *)(unaff_r11 + unaff_r4 * 2);
    param_2 = (int)*(short *)(in_stack_00000044 + unaff_r4 * 2);
    param_4 = in_stack_00000040;
  }
  return 1;
}


