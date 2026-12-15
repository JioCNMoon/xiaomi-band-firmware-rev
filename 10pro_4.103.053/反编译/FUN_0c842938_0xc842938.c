// FUN_0c842938 @ 0xc842938  (thumb)

void FUN_0c842938(void)

{
  FUN_0ca4ef40(6,0,0x2cc7fc08,0x2ccbb310,0x2cdef718);
  if (piRam201160fc == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdef718);
    return;
  }
  FUN_0c8a2c38(piRam201160fc[2],piRam201160fc[3],piRam201160fc[4]);
  FUN_0c8a991c(0x140000);
  if ((*piRam201160fc != 0) && (func_0x0c597748(), piRam201160fc == (int *)0x0)) {
    piRam201160fc = (int *)0x0;
    return;
  }
  func_0x0c596b38(piRam201160fc);
  piRam201160fc = (int *)0x0;
  return;
}


