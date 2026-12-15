// FUN_0c9fbad8 @ 0xc9fbad8  (thumb)

undefined4 FUN_0c9fbad8(void)

{
  FUN_0c9fbcf0(1);
  if (piRam200ee520 != (int *)0x0) {
    if (*(code **)(*piRam200ee520 + 8) != (code *)0x0) {
      (**(code **)(*piRam200ee520 + 8))();
    }
    if ((piRam200ee524 != (int *)0x0) && (*(code **)(*piRam200ee524 + 8) != (code *)0x0)) {
      (**(code **)(*piRam200ee524 + 8))();
    }
  }
  return 0;
}


