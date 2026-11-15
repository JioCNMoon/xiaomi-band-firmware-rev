/* Read_Inquiry_Mode @ 0xc392688 */

void Read_Inquiry_Mode(void)

{
  int in_r3;
  int *unaff_r4;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(in_r3 + 0x658);
  func_0x0c124610();
  func_0x0c130d74(3,uRam0c3926b0,uRam0c3926a8,uVar1);
  *(int *)((int)unaff_r4 + 0x5bb) = *(int *)((int)unaff_r4 + 0x5bb) + 1;
  func_0x0c38e878(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

