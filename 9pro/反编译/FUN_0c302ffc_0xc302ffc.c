// FUN_0c302ffc @ 0xc302ffc  (thumb)

undefined4 FUN_0c302ffc(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 8);
  FUN_0c3029d4();
  *(byte *)(iVar3 + 0xee) = *(byte *)(iVar3 + 0xee) & 0xef;
  iVar1 = *(int *)(iVar3 + 0xe4);
  piVar2 = *(int **)(iVar3 + 0xe8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  FUN_0c302580();
  FUN_0c070790(param_2);
  return 0;
}


