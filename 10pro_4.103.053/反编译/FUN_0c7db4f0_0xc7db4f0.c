// FUN_0c7db4f0 @ 0xc7db4f0  (thumb)

void FUN_0c7db4f0(void)

{
  if (piRam201121f0 != (int *)0x0) {
    if (*piRam201121f0 != 0) {
      func_0x0c596ec8(*piRam201121f0);
      *piRam201121f0 = 0;
    }
    func_0x0c596b38();
  }
  piRam201121f0 = (int *)0x0;
  return;
}


