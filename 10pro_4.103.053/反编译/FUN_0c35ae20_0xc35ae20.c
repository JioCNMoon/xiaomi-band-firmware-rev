// FUN_0c35ae20 @ 0xc35ae20  (thumb)

void FUN_0c35ae20(void)

{
  if (cRam20101e30 != '\0') {
    cRam20101e30 = '\0';
    uRam20101f34 = 0;
    *(int **)(iRam20101e20 + 4) = piRam20101e24;
    *piRam20101e24 = iRam20101e20;
    piRam20101e24 = (int *)0x0;
    *(int **)(iRam20101e28 + 4) = piRam20101e2c;
    iRam20101e20 = 0;
    *piRam20101e2c = iRam20101e28;
    iRam20101e28 = 0;
    piRam20101e2c = (int *)0x0;
  }
  return;
}


