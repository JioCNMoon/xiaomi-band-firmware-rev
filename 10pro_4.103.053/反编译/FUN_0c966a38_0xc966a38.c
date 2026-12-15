// FUN_0c966a38 @ 0xc966a38  (thumb)

undefined4 FUN_0c966a38(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_88;
  undefined1 auStack_87 [51];
  undefined1 auStack_54 [56];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x14));
  iVar4 = *(int *)(param_1 + 0xe0);
  piVar2 = *(int **)(iVar4 + 0xc);
  iVar3 = *piVar2;
  if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
    (**(code **)(iVar3 + 0xc))(piVar2,3);
    iVar4 = *(int *)(param_1 + 0xe0);
    piVar2 = *(int **)(iVar4 + 0xc);
    iVar3 = *piVar2;
  }
  (**(code **)(iVar3 + 4))(piVar2,*(undefined4 *)(*(int *)(iVar4 + 4) + 0x10),1);
  uStack_88 = param_2;
  func_0x0c595e30(auStack_87,param_3,param_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 0x1c))(piVar2,&uStack_88,auStack_54,param_4 + 1);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 4))
            (piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x10),0);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return 0;
}


