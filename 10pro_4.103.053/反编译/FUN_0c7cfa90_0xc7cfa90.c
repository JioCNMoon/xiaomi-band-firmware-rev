// FUN_0c7cfa90 @ 0xc7cfa90  (thumb)

void FUN_0c7cfa90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 == 0) {
    uVar1 = FUN_0c8753e0(param_2);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    func_0x0c596f60(uVar1,0,0);
    func_0x0c596248(uVar1,0x30);
    func_0x0c597290(uVar1,5,0,0xfffffff8);
    FUN_0c875458(uVar1,0x2cca03b8);
    func_0x0c595e50(uVar1,0xc7cfa45,7,param_1);
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  if (*(short *)(param_1 + 0x66) == 0) {
    (*(code *)0x1c029299)();
    return;
  }
  (*(code *)0x1c029345)(iVar2,1);
  return;
}


