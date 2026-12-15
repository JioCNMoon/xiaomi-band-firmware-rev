// FUN_0c173c0c @ 0xc173c0c  (thumb)

undefined4 FUN_0c173c0c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c179340(0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = 0;
  do {
    while (((iVar2 = FUN_0c179340(iVar1), *(int *)(iVar1 + 8) == 0x1c05f901 &&
            (piVar3 = *(int **)(iVar1 + 0xc), *piVar3 == param_1)) && (piVar3[1] == param_2))) {
      FUN_0c179260(iVar1);
      uVar4 = 1;
      FUN_0c17a334(piVar3);
      iVar1 = iVar2;
      if (iVar2 == 0) {
        return 1;
      }
    }
    iVar1 = iVar2;
  } while (iVar2 != 0);
  return uVar4;
}


