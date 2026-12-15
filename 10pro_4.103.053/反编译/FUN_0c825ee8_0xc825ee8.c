// FUN_0c825ee8 @ 0xc825ee8  (thumb)

int FUN_0c825ee8(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfc2f8);
  }
  else {
    iVar3 = iRam20116fbc + 0x70;
    for (piVar2 = *(int **)(iRam20116fbc + 0x70); (int *)iVar3 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0c597140(piVar2 + 2,param_2);
      if (iVar1 == 0) {
        return (int)piVar2;
      }
    }
  }
  return 0;
}


