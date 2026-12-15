// FUN_0caaf664 @ 0xcaaf664  (thumb)

void FUN_0caaf664(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)*param_1;
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      piVar3 = (int *)*piVar1;
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + -1;
      if (iVar2 == 0) {
        iVar2 = FUN_0caaf2b4(0x2cd07464);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd07518,piVar1);
        }
      }
      else if (iVar2 == 1) {
        FUN_0caaf48c(piVar1);
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    return;
  }
  return;
}


