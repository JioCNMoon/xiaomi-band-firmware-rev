// FUN_0c8753fc @ 0xc8753fc  (thumb)

int FUN_0c8753fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    return *(int *)(param_1 + 0x34);
  }
  uVar1 = func_0x0c595fc8(0x2cdfa090,param_1,param_3,param_4,param_4);
  func_0x0c596460();
  func_0x0c596248(uVar1,0x2000005a,0x200007d1);
  func_0x0c595b38(uVar1,2,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  FUN_0c874e48(param_1);
  return *(int *)(param_1 + 0x34);
}


