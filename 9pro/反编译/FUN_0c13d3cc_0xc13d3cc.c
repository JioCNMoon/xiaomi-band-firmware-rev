// FUN_0c13d3cc @ 0xc13d3cc  (thumb)

void FUN_0c13d3cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0c07110c(1,0x18,param_3,param_4,param_4);
  if (iVar2 != 0) {
    if (*(int **)(param_1 + 0x114) == (int *)0x0) {
      *(int *)(param_1 + 0x110) = iVar2;
    }
    else {
      **(int **)(param_1 + 0x114) = iVar2;
    }
    *(int *)(param_1 + 0x114) = iVar2;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x284);
    iVar1 = iRam200bd850 + 1;
    *(int *)(iVar2 + 0x14) = iRam200bd850;
    iRam200bd850 = iVar1;
  }
  return;
}


