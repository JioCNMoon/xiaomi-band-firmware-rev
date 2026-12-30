// FUN_0c89cbbc @ 0xc89cbbc  (thumb)

void FUN_0c89cbbc(void)

{
  int iVar1;
  int *in_r3;
  int unaff_r4;
  int *unaff_r5;
  int *piVar2;
  
  iVar1 = *in_r3;
  *in_r3 = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    FUN_0c15ca60();
  }
  piVar2 = *(int **)(unaff_r4 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
    return;
  }
  return;
}


