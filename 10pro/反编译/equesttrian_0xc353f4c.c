// equesttrian @ 0xc353f4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 equesttrian(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = **(int **)(param_1 + 0x158);
  if (iVar3 < _FUN_0c353fa0) {
    iVar3 = _FUN_0c353fa0;
  }
  if (7999999 < iVar3) {
    iVar3 = 8000000;
  }
  piVar1 = (int *)(*(int **)(param_1 + 0x158))[3];
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,iVar3);
  if (iVar3 == iVar2) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
    iVar3 = *piVar1;
    if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xc))(piVar1,0);
      piVar1 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
      iVar3 = *piVar1;
    }
    if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
      (**(code **)(iVar3 + 0x10))(piVar1,8);
    }
    return 0;
  }
  return 0xfffffffb;
}


