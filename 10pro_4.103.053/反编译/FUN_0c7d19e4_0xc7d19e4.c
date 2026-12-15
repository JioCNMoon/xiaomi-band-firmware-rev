// FUN_0c7d19e4 @ 0xc7d19e4  (thumb)

void FUN_0c7d19e4(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (piRam20112100 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7d1a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piRam20112100 + 0xc))(*piRam20112100,5);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde68dc);
  }
  return;
}


