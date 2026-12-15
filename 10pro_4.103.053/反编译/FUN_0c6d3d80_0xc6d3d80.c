// FUN_0c6d3d80 @ 0xc6d3d80  (thumb)

void FUN_0c6d3d80(void)

{
  if (piRam20108f3c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d3d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20108f3c + 0x44))();
    return;
  }
  return;
}


