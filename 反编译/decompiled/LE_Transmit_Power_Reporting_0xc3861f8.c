/* LE_Transmit_Power_Reporting @ 0xc3861f8 */

void LE_Transmit_Power_Reporting(void)

{
  int in_r3;
  int *unaff_r4;
  
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(in_r3 + -0xc) + 0xc0) + 1);
  if (*(int *)((int)unaff_r4 + 0x97) == 0) {
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x2b);
  }
  if (*(float *)((int)unaff_r4 + 0x9b) != 0.0) {
    func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
    return;
  }
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x2c,0);
  func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

