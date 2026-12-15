// FUN_0c6d3d5c @ 0xc6d3d5c  (thumb)

void FUN_0c6d3d5c(void)

{
  int *piVar1;
  
  piVar1 = piRam20108f3c;
  if (piRam20108f3c != (int *)0x0) {
    (**(code **)(*piRam20108f3c + 0x24))();
                    /* WARNING: Could not recover jumptable at 0x0c6d3d76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x40))();
    return;
  }
  return;
}


