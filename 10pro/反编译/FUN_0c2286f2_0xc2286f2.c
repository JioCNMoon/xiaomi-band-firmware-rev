// FUN_0c2286f2 @ 0xc2286f2  (thumb)

uint FUN_0c2286f2(int param_1)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r10;
  
  do {
    uVar1 = FUN_0c228118(param_1);
    param_1 = *(int *)(unaff_r4 + 4);
    unaff_r5 = unaff_r5 | uVar1;
    unaff_r4 = param_1;
  } while (param_1 != unaff_r10);
  if (unaff_r5 != 0) {
    unaff_r5 = 1;
  }
  return unaff_r5;
}


