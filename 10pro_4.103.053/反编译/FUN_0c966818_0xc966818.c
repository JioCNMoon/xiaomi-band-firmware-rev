// FUN_0c966818 @ 0xc966818  (thumb)

undefined4 FUN_0c966818(int param_1,byte param_2,byte *param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x14));
  iVar3 = *(int *)(param_1 + 0xe0);
  piVar2 = *(int **)(iVar3 + 0xc);
  iVar4 = *piVar2;
  if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
    (**(code **)(iVar4 + 0xc))(piVar2,3);
    iVar3 = *(int *)(param_1 + 0xe0);
    piVar2 = *(int **)(iVar3 + 0xc);
    iVar4 = *piVar2;
  }
  (**(code **)(iVar4 + 4))(piVar2,*(undefined4 *)(*(int *)(iVar3 + 4) + 0x10),1);
  *param_3 = param_2 | 0x80;
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 0x1c))(piVar2,param_3,param_3,param_4 + 1);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 4))
            (piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x10),0);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return 0;
}


