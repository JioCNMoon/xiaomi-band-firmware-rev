// FUN_0c8aeb3c @ 0xc8aeb3c  (thumb)

int FUN_0c8aeb3c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfc2f8);
  }
  else {
    iVar3 = iRam20116fbc + 0x70;
    for (piVar2 = *(int **)(iRam20116fbc + 0x70); (int *)iVar3 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0c597140(piVar2 + 2,param_1);
      if (iVar1 == 0) {
        return (int)piVar2;
      }
    }
  }
  return 0;
}


