// FUN_0c6d3dc8 @ 0xc6d3dc8  (thumb)

void FUN_0c6d3dc8(void)

{
  if (piRam20108f38 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d3ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20108f38 + 0x44))();
    return;
  }
  return;
}


