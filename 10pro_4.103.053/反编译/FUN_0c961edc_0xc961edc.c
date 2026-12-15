// FUN_0c961edc @ 0xc961edc  (thumb)

void FUN_0c961edc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_80;
  undefined4 uStack_7f;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined4 uStack_73;
  undefined1 auStack_4c [56];
  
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
  uStack_7f = *param_2;
  uStack_73 = param_2[3];
  uStack_7b = param_2[1];
  uStack_77 = param_2[2];
  uStack_80 = 0x30;
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 0x1c))(piVar2,&uStack_80,auStack_4c,0x11);
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 4))
            (piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


