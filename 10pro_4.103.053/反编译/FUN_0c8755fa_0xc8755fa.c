// FUN_0c8755fa @ 0xc8755fa  (thumb)

void FUN_0c8755fa(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000000;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = func_0x0c595fc8(0x2cdfa090,param_1);
    func_0x0c596460();
    func_0x0c596248(uVar1,0x2000005a,0x200007d1);
    func_0x0c595b38(uVar1,2,0);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    FUN_0c874e48(param_1);
  }
  if (in_stack_00000000 != 0) {
    uVar1 = func_0x0c596af0(in_stack_00000000);
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x34));
    func_0x0c596b38(uVar1);
  }
  return;
}


