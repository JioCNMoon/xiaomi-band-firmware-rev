/* AidNvmemError @ 0xc40267c */

void AidNvmemError(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 unaff_r4;
  int unaff_r6;
  int in_stack_000002a0;
  
  *(undefined2 *)(param_4 + 0x38) = unaff_r4;
  *(short *)(unaff_r6 + 0x36) = (short)param_1;
  *(short *)(param_1 + 0x28) = (short)param_1;
  *(undefined2 *)(param_1 + 0x3a) = unaff_r4;
  if (in_stack_000002a0 == 0) {
    func_0x0c44c068(0,0x95,param_3,0x15);
  }
  return;
}

