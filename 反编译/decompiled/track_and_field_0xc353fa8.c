/* track_and_field @ 0xc353fa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 track_and_field(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_4;
  if (*param_4 < param_2) {
    iVar3 = param_2;
  }
  if (_DAT_0c353ff8 <= iVar3) {
    iVar3 = _DAT_0c353ff8;
  }
  iVar1 = (**(code **)(*(int *)param_4[3] + 8))((int *)param_4[3],iVar3);
  if (iVar3 == iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
    iVar3 = *piVar2;
    if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xc))(piVar2,0);
      piVar2 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
      iVar3 = *piVar2;
    }
    if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
      (**(code **)(iVar3 + 0x10))(piVar2,8);
    }
    return 0;
  }
  return 0xfffffffb;
}

