// sc7061_getreg8 @ 0xc901d5c  (thumb)

void sc7061_getreg8(int param_1)

{
  char *pcVar1;
  
  if ((param_1 != 0) && (pcVar1 = *(char **)(param_1 + 0x114), pcVar1 != (char *)0x0)) {
    if ((*pcVar1 == '\x02') && (pcVar1[1] == 'g')) {
      FUN_0ca4ef40(6,0,0x2ccd762c,0x2cc843f0,0x2ce0582c);
      FUN_0c8a991c(0x2200ff);
      if (iRam201196d0 != 0) {
        FUN_0ca57f88();
        iRam201196d0 = 0;
      }
      uRam201196cc = 0;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd760c,0x2cc843f0,0x2ce05864,0x67);
  return;
}


