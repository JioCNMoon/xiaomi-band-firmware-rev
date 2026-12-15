// FUN_0c41cf58 @ 0xc41cf58  (thumb)

undefined4 FUN_0c41cf58(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c390ac8(param_2,param_3);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0c9c1e5c(0xc);
    iVar3 = *(int *)(param_1 + 0x1a8);
    *piVar2 = iVar3;
    piVar2[1] = param_1 + 0x1a8;
    piVar2[2] = iVar1;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(param_1 + 0x1a8) = piVar2;
    *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
    return 0;
  }
  return 2;
}


