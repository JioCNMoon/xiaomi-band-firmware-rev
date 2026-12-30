// FUN_0c32416e @ 0xc32416e  (thumb)

void FUN_0c32416e(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  iVar1 = FUN_0c071170(0x20);
  if (param_2 != 0) {
    func_0x0c4349f0(iVar1,param_2,0x10);
    param_2 = iVar1;
  }
  *(int *)(iVar1 + 0x18) = param_2;
  iVar2 = param_1;
  if (param_1 != 0) {
    iVar2 = iVar1 + 0x10;
    func_0x0c4349f0(iVar2,param_1,6,iVar2,uVar3);
  }
  *(int *)(iVar1 + 0x1c) = iVar2;
  *(undefined2 *)(iVar1 + 0x16) = param_3;
  FUN_0c323e48(param_4,param_5,iVar1);
  return;
}


