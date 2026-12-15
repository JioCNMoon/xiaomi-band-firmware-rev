// FUN_0c8159e0 @ 0xc8159e0  (thumb)

undefined4 FUN_0c8159e0(void)

{
  if (piRam201150d4 == (int *)0x0) {
    return 0;
  }
  if (*(code **)(*piRam201150d4 + 0x3c) == (code *)0xc81516d) {
    if ((int *)piRam201150d4[2] != (int *)0x0) {
      (**(code **)(*(int *)piRam201150d4[2] + 0x10))();
    }
    return 0;
  }
  (**(code **)(*piRam201150d4 + 0x3c))();
  return 0;
}


