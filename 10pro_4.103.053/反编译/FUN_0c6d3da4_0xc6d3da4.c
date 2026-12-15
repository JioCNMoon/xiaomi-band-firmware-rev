// FUN_0c6d3da4 @ 0xc6d3da4  (thumb)

void FUN_0c6d3da4(void)

{
  int *piVar1;
  
  piVar1 = piRam20108f38;
  if (piRam20108f38 != (int *)0x0) {
    (**(code **)(*piRam20108f38 + 0x24))();
                    /* WARNING: Could not recover jumptable at 0x0c6d3dbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x40))();
    return;
  }
  return;
}


