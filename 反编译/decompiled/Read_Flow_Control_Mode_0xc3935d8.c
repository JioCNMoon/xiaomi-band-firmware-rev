/* Read_Flow_Control_Mode @ 0xc3935d8 */

void Read_Flow_Control_Mode(void)

{
  byte *pbVar1;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  pbVar1 = *(byte **)((int)unaff_r4 + *(int *)(in_r3 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf;
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + unaff_r5);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + unaff_r5,9,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + unaff_r5,0xd,0);
  return;
}

