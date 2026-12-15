// FUN_0c6c0e98 @ 0xc6c0e98  (thumb)

void FUN_0c6c0e98(void)

{
  if (piRam20108e10 == (int *)0x0) {
    return;
  }
  if ((*piRam20108e10 != 0) && (FUN_0c6bf278(), piRam20108e10 == (int *)0x0)) {
    return;
  }
  func_0x0c596b38(piRam20108e10);
  piRam20108e10 = (int *)0x0;
  return;
}


