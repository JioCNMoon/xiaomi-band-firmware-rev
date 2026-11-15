// FUN_0c0ed3c0 @ 0xc0ed3c0  (FUN_0c3a2658)

undefined4 FUN_0c0ed3c0(void)

{
  func_0x0c0ed4c8(1);
  if (piRam200c8230 != (int *)0x0) {
    if (*(code **)(*piRam200c8230 + 8) != (code *)0x0) {
      (**(code **)(*piRam200c8230 + 8))();
    }
    if ((piRam200c8234 != (int *)0x0) && (*(code **)(*piRam200c8234 + 8) != (code *)0x0)) {
      (**(code **)(*piRam200c8234 + 8))();
    }
  }
  return 0;
}


