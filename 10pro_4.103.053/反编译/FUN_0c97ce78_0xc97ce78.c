// FUN_0c97ce78 @ 0xc97ce78  (thumb)

int FUN_0c97ce78(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  byte abStack_24 [8];
  
  if ((((param_1 == 0) || (param_3 == 0)) || (iVar3 = *(int *)(param_1 + 100), iVar3 == 0)) ||
     (*(int *)(iVar3 + 4) == 0)) {
    iVar3 = -0x16;
  }
  else {
    abStack_24[0] = param_2 & 0x7f;
    (**(code **)**(undefined4 **)(iVar3 + 0x10))(*(undefined4 **)(iVar3 + 0x10),1);
    iVar3 = FUN_0c97ce20(param_1);
    if (iVar3 < 0) {
      FUN_0c983d6c(0x2ce0f254,0x2cceef88,iVar3);
    }
    else {
      piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
      (**(code **)(*piVar1 + 4))
                (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 100) + 4) + 0x38),1);
      iVar5 = *(int *)(param_1 + 100);
      pcVar4 = *(code **)(*(int *)(iVar5 + 8) + 8);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(*(undefined4 *)(iVar5 + 4),1);
        iVar5 = *(int *)(param_1 + 100);
      }
      (**(code **)(**(int **)(iVar5 + 0x10) + 0x1c))
                (*(int **)(iVar5 + 0x10),abStack_24,abStack_24,1);
      piVar1 = *(int **)(*(int *)(param_1 + 100) + 0x10);
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_3,param_4);
      iVar5 = *(int *)(param_1 + 100);
      pcVar4 = *(code **)(*(int *)(iVar5 + 8) + 8);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(*(undefined4 *)(iVar5 + 4),0);
        iVar5 = *(int *)(param_1 + 100);
      }
      (**(code **)(**(int **)(iVar5 + 0x10) + 4))
                (*(int **)(iVar5 + 0x10),*(undefined4 *)(*(int *)(iVar5 + 4) + 0x38),0);
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 100) + 0x10);
    (**(code **)*puVar2)(puVar2,0);
  }
  return iVar3;
}


