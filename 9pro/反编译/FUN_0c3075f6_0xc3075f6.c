// FUN_0c3075f6 @ 0xc3075f6  (thumb)

void FUN_0c3075f6(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_2;
  piVar4 = *(int **)*param_2;
  while (piVar3 != param_2) {
    iVar1 = FUN_0c3075b8(param_1,piVar3[0x1c]);
    piVar3[0x1b] = iVar1;
    if (iVar1 == 0) {
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = piVar3;
      *piVar3 = iVar2;
      piVar3[1] = iVar1 + 0x14;
      *(int **)(iVar2 + 4) = piVar3;
    }
    piVar3 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  return;
}


