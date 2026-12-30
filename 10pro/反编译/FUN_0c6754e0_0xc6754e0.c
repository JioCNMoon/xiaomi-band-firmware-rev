// FUN_0c6754e0 @ 0xc6754e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6754e0(void)

{
  int iVar1;
  int unaff_r5;
  int *unaff_r6;
  
  FUN_0c130d20();
  FUN_0c12b198();
  iVar1 = FUN_0c6560d4();
  if (iVar1 != 0) {
    FUN_0c12afd0();
    iRam20128b38 = iVar1;
    *_FUN_0c6755a4 = unaff_r5;
    FUN_0c12aea0();
    *unaff_r6 = iVar1;
    unaff_r6[1] = unaff_r5;
    return;
  }
  FUN_0c130d20(7,0x2cc197ec);
  FUN_0c12aea0();
  *unaff_r6 = 0;
  unaff_r6[1] = unaff_r5;
  return;
}


