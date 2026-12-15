// FUN_0c97d694 @ 0xc97d694  (thumb)

int FUN_0c97d694(int param_1,byte param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  byte abStack_1c [4];
  
  if (((param_1 == 0) || (iVar4 = *(int *)(param_1 + 100), iVar4 == 0)) ||
     (*(int *)(iVar4 + 4) == 0)) {
    iVar4 = -0x16;
  }
  else {
    abStack_1c[0] = param_2 | 0x80;
    (**(code **)**(undefined4 **)(iVar4 + 0x10))(*(undefined4 **)(iVar4 + 0x10),1);
    iVar4 = FUN_0c97ce20(param_1);
    if (iVar4 < 0) {
      FUN_0c983d6c(0x2ce0f254,0x2cceef88,iVar4);
    }
    else {
      piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
      (**(code **)(*piVar1 + 4))
                (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 100) + 4) + 0x38),1);
      iVar5 = *(int *)(param_1 + 100);
      pcVar3 = *(code **)(*(int *)(iVar5 + 8) + 8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(*(undefined4 *)(iVar5 + 4),1);
        iVar5 = *(int *)(param_1 + 100);
      }
      (**(code **)(**(int **)(iVar5 + 0x10) + 0x1c))
                (*(int **)(iVar5 + 0x10),abStack_1c,abStack_1c,1);
      piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_3,1);
      iVar5 = *(int *)(param_1 + 100);
      pcVar3 = *(code **)(*(int *)(iVar5 + 8) + 8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(*(undefined4 *)(iVar5 + 4),0);
        iVar5 = *(int *)(param_1 + 100);
      }
      (**(code **)(**(int **)(iVar5 + 0x10) + 4))
                (*(int **)(iVar5 + 0x10),*(undefined4 *)(*(int *)(iVar5 + 4) + 0x38),0);
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 100) + 0x10);
    (**(code **)*puVar2)(puVar2,0);
  }
  return iVar4;
}


