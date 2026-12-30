// FUN_0c6e3e3c @ 0xc6e3e3c  (thumb)

bool FUN_0c6e3e3c(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_r6;
  
  piVar2 = (int *)(unaff_r6 + 0x3c);
  piVar1 = (int *)FUN_0c36f054(0x38);
  if (piVar1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f184,(int)cRam2cd5489c,0x2cc1f198);
  }
  else {
    *piVar2 = (int)piVar1;
    *piVar1 = (int)(piVar1 + 4);
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(undefined4 *)(*piVar2 + 8) = 10;
    *(undefined4 *)(*piVar2 + 0xc) = 0;
  }
  return piVar1 != (int *)0x0;
}


