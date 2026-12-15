// FUN_0c98fa6c @ 0xc98fa6c  (thumb)

undefined4 FUN_0c98fa6c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (piRam2011db34 == (int *)0x0) {
    piVar3 = (int *)FUN_0c9917ac(0xb78);
    piRam2011db34 = piVar3;
    if (piVar3 != (int *)0x0) {
      FUN_0c9917e4(piVar3,0,0xb78);
      piVar3 = piRam2011db34;
      piRam2011db34[0x8f] = 0xffff;
    }
  }
  else {
    FUN_0c9917e4(piRam2011db34,0,0xb78);
    piVar3 = piRam2011db34;
    piRam2011db34[0x8f] = 0xffff;
  }
  iVar2 = iRam2011e52c;
  if ((iRam2011e52c != 0) && (iRam2011e528 != 0)) {
    *piVar3 = iRam2011e52c;
    iVar1 = iRam2011e528;
    uRam2011db3a = 0x304;
    piVar3[3] = iRam2011e528;
    if (iVar1 != 0) {
      uRam2011db38 = *(undefined2 *)(iVar2 + 4);
      return 0;
    }
  }
  return 0xff;
}


