// FUN_0c418928 @ 0xc418928  (thumb)

void FUN_0c418928(void)

{
  int iVar1;
  undefined4 in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x10) = in_r3;
  iVar1 = *unaff_r5;
  unaff_r4[1] = (int)unaff_r5;
  *unaff_r4 = iVar1;
  *(int **)(iVar1 + 4) = unaff_r4;
  *unaff_r5 = (int)unaff_r4;
  unaff_r5[2] = unaff_r5[2] + 1;
  return;
}


