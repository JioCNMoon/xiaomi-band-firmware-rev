// FUN_0c8015d0 @ 0xc8015d0  (thumb)

void FUN_0c8015d0(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  FUN_0c7f2940();
  piVar2 = *(int **)(unaff_r7 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  FUN_0c7d58c8(unaff_r7 + 8);
  return;
}


