// healthExerciseProgress @ 0xc3b7148  (thumb)

undefined4 healthExerciseProgress(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  int *piVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  
  while (((piVar2 = unaff_r4, in_r3 != unaff_r9 || (piVar2[2] != *(int *)(unaff_r7 + 4))) ||
         (iVar1 = func_0x0c434c78(piVar2[1]), iVar1 != 0))) {
    unaff_r4 = (int *)piVar2[4];
    if (unaff_r4 == (int *)0x0) {
      return 0xfffffffe;
    }
    in_r3 = *unaff_r4;
    unaff_r10 = piVar2;
  }
  if (unaff_r10 == (int *)0x0) {
    *(int *)(unaff_r5 + 4) = piVar2[4];
  }
  else {
    unaff_r10[4] = piVar2[4];
  }
  func_0x0c070790(piVar2[1]);
  func_0x0c070790(piVar2);
  return 0;
}


