// FUN_0c24851c @ 0xc24851c  (thumb)

undefined4 FUN_0c24851c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
    for (piVar3 = *(int **)(iVar4 + iVar1 * 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2])
    {
      iVar2 = (*(code *)param_1[2])(*piVar3 + 0x14,*(undefined4 *)(*piVar3 + 0x10),param_2,param_3);
      if (iVar2 != 0) {
        FUN_0c250450(iVar4 + iVar1 * 0x10,piVar3,param_1);
        param_1[5] = param_1[5] + -1;
        return 0;
      }
    }
  }
  return 1;
}


