/* Read_Hold_Mode_Activity @ 0xc390f48 */

void Read_Hold_Mode_Activity(void)

{
  short sVar1;
  int in_r3;
  int *unaff_r4;
  
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(in_r3 + -0xc) + 0xc0) + 1);
  if (unaff_r4[0x1b] == 0) {
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x17);
    sVar1 = (short)unaff_r4[0x1c];
  }
  else {
    sVar1 = (short)unaff_r4[0x1c];
  }
  if (sVar1 == 0) {
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x18);
    func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
    return;
  }
  func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

