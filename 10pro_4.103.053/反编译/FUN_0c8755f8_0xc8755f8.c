// FUN_0c8755f8 @ 0xc8755f8  (thumb)

void FUN_0c8755f8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = func_0x0c595fc8(0x2cdfa090,param_1);
    func_0x0c596460();
    func_0x0c596248(uVar1,0x2000005a,0x200007d1);
    func_0x0c595b38(uVar1,2,0);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    FUN_0c874e48(param_1);
  }
  if (param_2 != 0) {
    uVar1 = func_0x0c596af0(param_2);
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x34));
    func_0x0c596b38(uVar1);
  }
  return;
}


