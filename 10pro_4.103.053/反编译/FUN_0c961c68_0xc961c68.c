// FUN_0c961c68 @ 0xc961c68  (thumb)

void FUN_0c961c68(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte abStack_40 [20];
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [18];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x14))
  ;
  iVar3 = *(int *)(param_1 + 0x150);
  piVar2 = *(int **)(iVar3 + 0xc);
  iVar4 = *piVar2;
  if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
    (**(code **)(iVar4 + 0xc))(piVar2,3);
    iVar3 = *(int *)(param_1 + 0x150);
    piVar2 = *(int **)(iVar3 + 0xc);
    iVar4 = *piVar2;
  }
  (**(code **)(iVar4 + 4))(piVar2,*(undefined4 *)(*(int *)(iVar3 + 4) + 0x10),1);
  abStack_40[0] = param_2 | 0x80;
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 0x1c))(piVar2,abStack_40,auStack_2c,param_4 + 2U & 0xff);
  func_0x0c595e30(param_3,auStack_2a,param_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar2 + 4))
            (piVar2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


