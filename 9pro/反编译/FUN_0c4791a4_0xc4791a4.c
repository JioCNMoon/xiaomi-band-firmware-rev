// FUN_0c4791a4 @ 0xc4791a4  (thumb)

void FUN_0c4791a4(void)

{
  FUN_0c479154(1);
  if (piRam20097878 != (int *)0x0) {
    if (*(code **)(*piRam20097878 + 8) != (code *)0x0) {
      (**(code **)(*piRam20097878 + 8))();
    }
    if ((piRam2009787c != (int *)0x0) && (*(code **)(*piRam2009787c + 8) != (code *)0x0)) {
      (**(code **)(*piRam2009787c + 8))();
    }
  }
  return;
}


