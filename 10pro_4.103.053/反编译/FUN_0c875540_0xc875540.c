// FUN_0c875540 @ 0xc875540  (thumb)

void FUN_0c875540(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    uVar1 = func_0x0c595fc8(0x2cdfa090,param_1);
    func_0x0c596460();
    func_0x0c596248(uVar1,0x2000005a,0x200007d1);
    func_0x0c595b38(uVar1,2,0);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    FUN_0c874e48(param_1);
    iVar2 = *(int *)(param_1 + 0x34);
  }
  (*(code *)0x2c5bb5)(iVar2,param_2,0);
  return;
}


