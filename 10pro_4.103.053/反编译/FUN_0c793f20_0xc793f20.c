// FUN_0c793f20 @ 0xc793f20  (thumb)

void FUN_0c793f20(void)

{
  int *piVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (iRam2011010c != 0) {
    FUN_0c793b10();
    iRam2011010c = 0;
  }
  piVar1 = piRam20110104;
  if (piRam20110104 != (int *)0x0) {
    if (*piRam20110104 != 0) {
      FUN_0c8f9cd4();
    }
    FUN_0ca57f88(piVar1);
  }
  piRam20110104 = (int *)0x0;
  uRam20110109 = 0;
  uRam20110108 = 0;
  FUN_0ca4ef40(6,0,0x2cc97d28,0x2cc966e4,0x2cde2ae8,iRam20111534,unaff_r4,unaff_r5);
  if (iRam20111530 != 0) {
    *(undefined4 *)(iRam20111530 + 0xc) = 0;
  }
  if (cRam201114c9 != '\0') {
    FUN_0c79d7c8(iRam20111534);
  }
  cRam201114c9 = 0;
  if (iRam20111534 != 0) {
    uRam201114c8 = 1;
    FUN_0c79d734();
    iRam20111534 = 0;
  }
  if (iRam20111530 != 0) {
    func_0x0c596470();
    func_0x0c596148(iRam20111530);
    if (iRam201114d0 == 0) {
      iRam201114d0 = 1;
      FUN_0c280bc0(0x201114d0,&UNK_0c79d871,0x15e,0,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc97d4c,0x2cc966e4,0x2cde2ac8);
  }
  return;
}


