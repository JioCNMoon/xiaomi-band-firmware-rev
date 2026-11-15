/* Command_Status @ 0xc387be8 */

void Command_Status(int param_1)

{
  int iVar1;
  int *unaff_r4;
  
  func_0x0c5fd2e8(param_1 + 1,0x35);
  iVar1 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  if (*(int *)((int)unaff_r4 + 0x1cd) == 0) {
    func_0x0c5fd2e8(*(int *)(iVar1 + 0xc0) + 1,0x36);
    iVar1 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  }
  if (*(float *)((int)unaff_r4 + 0x1d1) == 0.0) {
    func_0x0c5fd2e8(*(int *)(iVar1 + 0xc0) + 1,0x37,0);
    iVar1 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  }
  if (*(short *)((int)unaff_r4 + 0x1d5) != 0) {
    func_0x0c38f4d8();
    return;
  }
  func_0x0c5fd2e8(*(int *)(iVar1 + 0xc0) + 1,0x38);
  func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

