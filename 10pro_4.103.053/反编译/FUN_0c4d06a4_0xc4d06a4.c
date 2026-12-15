// FUN_0c4d06a4 @ 0xc4d06a4  (thumb)

void FUN_0c4d06a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c4c1a00(param_3,param_4,uRam20103f00);
  if (iVar1 == 0) {
    return;
  }
  piVar3 = *(int **)(iVar1 + 4);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  FUN_0c9c1e9c(iVar1,8);
  return;
}


