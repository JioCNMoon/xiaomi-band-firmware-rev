/* Remote_OOB_Data_Request @ 0xc38b094 */

void Remote_OOB_Data_Request(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_3 == 0) {
    func_0x0c5fd2e8(*(int *)(param_1 + 0xc0) + 1,0x25);
    iVar2 = *(int *)(unaff_r4 + 0x7bf);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x7bf);
  }
  if (iVar2 == 0) {
    func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x24);
    sVar1 = *(short *)(unaff_r4 + 0x7c5);
  }
  else {
    sVar1 = *(short *)(unaff_r4 + 0x7c5);
  }
  if (sVar1 != 0) {
    func_0x0c38f4d8();
    return;
  }
  func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x26);
  func_0x0c38f4d8();
  return;
}

