// FUN_0c825a84 @ 0xc825a84  (thumb)

void FUN_0c825a84(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != 0) {
    iVar2 = param_1 + 0x3d4;
    func_0x0c596e18(iVar2,0,0x40);
    (**(code **)(iVar1 + 0x1c))(iVar1,0x2ccb188c,iVar2,0x40);
    (*(code *)0x1c0658c5)(param_1 + 0x294,iVar2);
    return;
  }
  return;
}


