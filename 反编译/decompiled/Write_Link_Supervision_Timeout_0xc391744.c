/* Write_Link_Supervision_Timeout @ 0xc391744 */

void Write_Link_Supervision_Timeout(void)

{
  short sVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  func_0x0c5fd2e8(*(int *)(*(int *)(in_r3 + -0xc) + unaff_r4 + 0xc0) + 1);
  if (*(int *)(unaff_r4 + 0x6c) == 0) {
    func_0x0c5fd2e8(*(int *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0xc0) + 1,
                    0x17);
    sVar1 = *(short *)(unaff_r4 + 0x70);
  }
  else {
    sVar1 = *(short *)(unaff_r4 + 0x70);
  }
  if (sVar1 == 0) {
    func_0x0c5fd2e8(*(int *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0xc0) + 1,
                    0x18);
    func_0x0c38f4d8(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4);
    return;
  }
  func_0x0c38f4d8(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4);
  return;
}

