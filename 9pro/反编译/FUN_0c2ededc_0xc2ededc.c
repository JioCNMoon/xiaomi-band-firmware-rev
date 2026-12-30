// FUN_0c2ededc @ 0xc2ededc  (thumb)

undefined4 FUN_0c2ededc(void)

{
  if (piRam200d225c != (int *)0x0) {
    (**(code **)(*piRam200d225c + 0x3c))();
    if (piRam200d225c != (int *)0x0) {
      (**(code **)(*piRam200d225c + 4))();
    }
    piRam200d225c = (int *)0x0;
  }
  return 0;
}


