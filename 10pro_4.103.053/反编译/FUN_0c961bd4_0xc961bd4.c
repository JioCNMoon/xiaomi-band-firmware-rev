// FUN_0c961bd4 @ 0xc961bd4  (thumb)

void FUN_0c961bd4(int param_1,undefined1 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 auStack_1c [4];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x14))
  ;
  iVar4 = *(int *)(param_1 + 0x150);
  piVar2 = *(int **)(iVar4 + 0xc);
  iVar3 = *piVar2;
  if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
    (**(code **)(iVar3 + 0xc))(piVar2,3);
    iVar4 = *(int *)(param_1 + 0x150);
    piVar2 = *(int **)(iVar4 + 0xc);
    iVar3 = *piVar2;
  }
  (**(code **)(iVar3 + 4))(piVar2,*(undefined4 *)(*(int *)(iVar4 + 4) + 0x10),1);
  uStack_1f = *param_3;
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  uStack_20 = param_2;
  (**(code **)(*piVar2 + 0x1c))(piVar2,&uStack_20,auStack_1c,2);
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 4))
            (piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


