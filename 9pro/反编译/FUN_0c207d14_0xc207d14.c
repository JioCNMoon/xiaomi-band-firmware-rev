// FUN_0c207d14 @ 0xc207d14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c207d14(void)

{
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  while (unaff_r4 != (int *)0x0) {
    piVar1 = *(int **)((int)unaff_r4 + *unaff_r6 + 4);
    FUN_0c207cb8(unaff_r4);
    if (*unaff_r4 != 0) {
      FUN_0c1d8498();
      *unaff_r4 = unaff_r8;
    }
    if (unaff_r4[1] != 0) {
      FUN_0c1d8498();
      unaff_r4[1] = unaff_r8;
    }
    if (unaff_r4[2] != 0) {
      FUN_0c1d8498();
      unaff_r4[2] = unaff_r8;
    }
    FUN_0c1d7ece();
    FUN_0c1d8498(unaff_r4);
    unaff_r4 = piVar1;
  }
  FUN_0c06b0e8(6,0x2c6951df,_FUN_0c207d7c,0x2c69697f);
  return;
}


