// FUN_0ca3505c @ 0xca3505c  (thumb)

void FUN_0ca3505c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x78) != 3) {
    FUN_0ca2d04c(0x2ccfa89c,0x1055);
  }
  piVar1 = (int *)(param_1 + 0x80);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    piVar3 = (int *)*piVar2;
    piVar4 = piVar2 + -8;
    if (piVar2[0x16] == 3) goto LAB_0ca350b2;
LAB_0ca35090:
    if (iRam200ee68c << 0x1c < 0) goto LAB_0ca350c0;
LAB_0ca35098:
    if ((int)((uint)*(byte *)(piVar2 + -8) << 0x1a) < 0) goto LAB_0ca350d4;
    while (piVar2 = piVar3, piVar1 != piVar3) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        piVar4 = piVar2 + -8;
        if (piVar2[0x16] != 3) goto LAB_0ca35090;
LAB_0ca350b2:
        FUN_0ca3505c(piVar4);
        if (-1 < iRam200ee68c << 0x1c) goto LAB_0ca35098;
LAB_0ca350c0:
        FUN_0ca4ef40(6,0,0x2ccfb1a4,piVar2[4]);
        if (-1 < (int)((uint)*(byte *)(piVar2 + -8) << 0x1a)) break;
LAB_0ca350d4:
        FUN_0ca34d9c(piVar4);
        piVar2 = piVar3;
        if (piVar1 == piVar3) {
          return;
        }
      }
    }
  }
  return;
}


