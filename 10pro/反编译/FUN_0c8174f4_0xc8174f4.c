// FUN_0c8174f4 @ 0xc8174f4  (thumb)

void FUN_0c8174f4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    return;
  }
  return;
}


