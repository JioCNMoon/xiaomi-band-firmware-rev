// FUN_0c966988 @ 0xc966988  (thumb)

undefined4 FUN_0c966988(int param_1,byte param_2,undefined4 param_3,byte param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte abStack_80 [52];
  undefined1 uStack_4c;
  undefined1 auStack_4b [51];
  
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
  abStack_80[0] = param_2 | 0x80;
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 0x1c))(piVar2,abStack_80,&uStack_4c,param_4 + 1);
  func_0x0c595e30(param_3,auStack_4b,(uint)param_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 4))
            (piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x10),0);
  piVar2 = *(int **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe0) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return 0;
}


