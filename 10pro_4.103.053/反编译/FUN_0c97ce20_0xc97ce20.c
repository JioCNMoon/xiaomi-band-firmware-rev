// FUN_0c97ce20 @ 0xc97ce20  (thumb)

undefined4 FUN_0c97ce20(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 100) + 4) + 0x3c);
  if (iVar3 < 1000000) {
    iVar3 = 1000000;
  }
  if (7999999 < iVar3) {
    iVar3 = 8000000;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,iVar3);
  if (iVar3 == iVar2) {
    piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
    iVar3 = *piVar1;
    if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xc))(piVar1,0);
      piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
      iVar3 = *piVar1;
    }
    if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
      (**(code **)(iVar3 + 0x10))(piVar1,8);
    }
    return 0;
  }
  return 0xfffffffb;
}


