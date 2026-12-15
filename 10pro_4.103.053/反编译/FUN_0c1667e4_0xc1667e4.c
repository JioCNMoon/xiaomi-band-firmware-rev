// FUN_0c1667e4 @ 0xc1667e4  (thumb)

void FUN_0c1667e4(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = func_0x0c195b84();
  piVar2 = (int *)FUN_0c1676cc();
  if (piVar2 != (int *)0x0) {
    if (piVar2[2] != 0) {
      FUN_0c17a334();
      piVar2[2] = 0;
    }
    if (piVar2[3] != 0) {
      FUN_0c17a334();
      piVar2[3] = 0;
    }
    FUN_0c167668(uVar1,0);
    FUN_0c167648(uVar1,0);
    iVar3 = FUN_0c167bac(uVar1);
    if (iVar3 != 0) {
      FUN_0c143ae8();
      FUN_0c167a60(uVar1,0);
    }
    if (-1 < *piVar2) {
      func_0x0c195c2c();
      *piVar2 = -1;
    }
    FUN_0c17a334(piVar2);
    FUN_0c175ce8(4,0x2cbde6fc,0x183,0x2cd823dc,0x2cce0e14);
  }
  return;
}


