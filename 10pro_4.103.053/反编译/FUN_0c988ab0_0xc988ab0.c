// FUN_0c988ab0 @ 0xc988ab0  (thumb)

void FUN_0c988ab0(code *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0c98b9fc();
  piVar1 = (int *)(iVar2 + 0x9c);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    if (param_1 == (code *)0x0) {
      do {
        if (piVar1 == (int *)*piVar3) {
          return;
        }
        piVar3 = *(int **)*piVar3;
      } while (piVar1 != piVar3);
    }
    else {
      do {
        (*param_1)(piVar3 + 2,param_2);
        piVar3 = (int *)*piVar3;
      } while (piVar3 != piVar1);
    }
  }
  return;
}


