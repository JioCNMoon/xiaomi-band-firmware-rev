// FUN_0c2ef7cc @ 0xc2ef7cc  (thumb)

void FUN_0c2ef7cc(void)

{
  if (cRam200d3058 != '\0') {
    cRam200d3058 = '\0';
    FUN_0c06b0e8(6,0x2c6ed7d8);
    FUN_0c428c88();
    if (piRam200d2260 != (int *)0x0) {
      (**(code **)(*piRam200d2260 + 8))();
    }
  }
  return;
}


