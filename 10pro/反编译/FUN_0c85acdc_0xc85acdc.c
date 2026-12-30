// FUN_0c85acdc @ 0xc85acdc  (thumb)

void FUN_0c85acdc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    FUN_0c688864(param_1,0xc);
    return;
  }
  FUN_0c688864(param_1,0xc);
  return;
}


