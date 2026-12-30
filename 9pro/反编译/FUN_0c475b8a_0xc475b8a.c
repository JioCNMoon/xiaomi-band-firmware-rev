// FUN_0c475b8a @ 0xc475b8a  (thumb)

void FUN_0c475b8a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4]);
    for (piVar4 = *(int **)(iVar3 + iVar1 * 0x10); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2])
    {
      iVar2 = (*(code *)param_1[2])(*piVar4 + 0x14,*(undefined4 *)(*piVar4 + 0x10),param_2,param_3);
      if (iVar2 != 0) {
        FUN_0c12d15a(iVar3 + iVar1 * 0x10,piVar4,param_1);
        param_1[5] = param_1[5] + -1;
        return;
      }
    }
  }
  return;
}


