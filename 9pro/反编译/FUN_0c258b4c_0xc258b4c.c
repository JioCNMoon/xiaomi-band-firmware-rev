// FUN_0c258b4c @ 0xc258b4c  (thumb)

void FUN_0c258b4c(void)

{
  if (piRam200cd480 != (int *)0x0) {
    if (*piRam200cd480 != 0) {
      FUN_0c07bbb2();
      *piRam200cd480 = 0;
    }
    FUN_0c070790(piRam200cd480);
    piRam200cd480 = (int *)0x0;
  }
  return;
}


