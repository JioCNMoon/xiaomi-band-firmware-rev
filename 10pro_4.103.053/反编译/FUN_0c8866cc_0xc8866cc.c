// FUN_0c8866cc @ 0xc8866cc  (thumb)

void FUN_0c8866cc(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  if (*(uint *)(param_1 + 0xbc) <= param_2) {
    param_2 = *(uint *)(param_1 + 0xbc);
  }
  iVar3 = param_1 + 0xb8;
  uStack_1c = param_3;
  func_0x0c5965e0(iVar3,&uStack_1c);
  uVar1 = *(int *)(param_1 + 0xbc) - 1;
  while (param_2 < uVar1) {
    uVar2 = func_0x0c596548(iVar3,uVar1 - 1);
    func_0x0c5977b0(iVar3,uVar1,uVar2);
    uVar1 = uVar1 - 1;
  }
  func_0x0c5977b0(iVar3,param_2,&uStack_1c);
  return;
}


