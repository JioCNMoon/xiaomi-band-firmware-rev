// FUN_0c673350 @ 0xc673350  (thumb)

void FUN_0c673350(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 == 0xc0001) && (iVar3 = param_1[1], iVar3 != 0)) {
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x18) + 0x50))();
    func_0x0c596140(iVar3 + 0x3c,uVar1);
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x18) + 0x54))();
    func_0x0c596140(iVar3 + 0x5c,uVar1);
    iVar2 = func_0x0c596428(iVar3 + 0x1c);
    (*(code *)0x1c065829)(iVar3 + 0x1c,iVar2 + 1);
    return;
  }
  return;
}


