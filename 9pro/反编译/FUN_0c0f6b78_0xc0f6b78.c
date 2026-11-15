//  @ 0xc0f6b78  (thumb)

void FUN_0c0f6b78(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 unaff_r4;
  uint in_stack_00000048;
  int iStack000000fc;
  undefined4 uStack00000194;
  int in_stack_000003a4;
  
  *(short *)(param_4 + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 0xc) = unaff_r4;
  iStack000000fc = in_stack_000003a4 + param_3;
  uStack00000194 = 10;
  func_0x0c0961e8(10,&UNK_0c16f759,param_3,in_stack_00000048,in_stack_00000048,
                  in_stack_00000048 >> 6);
  if (iRam200bb72c != 0) {
    func_0x0c0961e8(iRam200bb72c,&UNK_0c16f759);
    iRam200bb72c = 0;
  }
  FUN_0c0f619c(1);
  return;
}


