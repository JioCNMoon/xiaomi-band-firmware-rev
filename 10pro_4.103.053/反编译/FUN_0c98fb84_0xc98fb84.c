// FUN_0c98fb84 @ 0xc98fb84  (thumb)

undefined4 FUN_0c98fb84(void)

{
  int *piVar1;
  
  piVar1 = piRam2011db34;
  if ((iRam2011e52c != 0) && (iRam2011e528 != 0)) {
    *piRam2011db34 = iRam2011e52c;
    piVar1[3] = iRam2011e528;
    return 0;
  }
  return 0xff;
}


