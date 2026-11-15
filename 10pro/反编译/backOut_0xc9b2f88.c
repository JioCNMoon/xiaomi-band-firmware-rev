// backOut @ 0xc9b2f88  (FUN_0c3a2658)

void backOut(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)piRam2013f8b0[1];
  piVar4 = piRam2013f8b0;
  if (piRam2013f8b0 != (int *)0x2013f8ac) {
    do {
      piVar3 = piVar1;
      if (piVar4[2] == param_1) {
        if (cRam2013f8a8 != '\0') {
          *(undefined1 *)(piVar4 + 3) = 1;
          return;
        }
        iVar2 = *piVar4;
        *piVar3 = iVar2;
        *(int *)(iVar2 + 4) = piVar4[1];
        func_0x0c138ff8(piVar4);
        return;
      }
      piVar1 = (int *)piVar3[1];
      piVar4 = piVar3;
    } while (piVar3 != (int *)0x2013f8ac);
  }
  return;
}


