// FUN_0c4188fc @ 0xc4188fc  (thumb)

void FUN_0c4188fc(void)

{
  int *piVar1;
  int in_r3;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  piVar1 = (int *)unaff_r6[4];
  if (piVar1 == (int *)0x0) {
    unaff_r4[6] = 0;
  }
  else if (piVar1 == unaff_r6) {
    unaff_r4[6] = (int)(unaff_r4 + 2);
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    unaff_r4[6] = (int)piVar1;
    unaff_r6[4] = in_r3;
  }
  iVar2 = *unaff_r5;
  unaff_r4[1] = (int)unaff_r5;
  *unaff_r4 = iVar2;
  *(int **)(iVar2 + 4) = unaff_r4;
  *unaff_r5 = (int)unaff_r4;
  unaff_r5[2] = unaff_r5[2] + 1;
  return;
}


