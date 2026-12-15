// FUN_0c6ca3bc @ 0xc6ca3bc  (thumb)

void FUN_0c6ca3bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = func_0x0c595db0(**(undefined4 **)(param_1 + 0x10));
  if (iVar1 != 0) {
    func_0x0c596428(**(undefined4 **)(param_1 + 0xc));
    uVar2 = FUN_0c6ca1f8(*(undefined4 *)(param_1 + 4),iVar1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    (*(code *)0x2c6c0d)(uVar2,0xc6c992d,5,param_1);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc6d308,0x2cc6cf4c,0x2cdd1ec0);
  return;
}


