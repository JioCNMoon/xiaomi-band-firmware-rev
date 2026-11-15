/* Read_Remote_Supported_Features @ 0xc38dbf0 */

void Read_Remote_Supported_Features(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  
  iVar1 = *(int *)(param_4 + param_1 + 0xc0);
  if (*(int *)(param_4 + param_1 + 0x65c) == param_3) {
    func_0x0c5fd2e8(iVar1 + 1,7);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x20);
  }
  else {
    func_0x0c5fd2e8(iVar1 + 1,0xb);
  }
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x2f,0);
  return;
}

