/* Ccaron @ 0xc7a34b4 */

int Ccaron(int param_1)

{
  int *piVar1;
  int *unaff_r4;
  int *unaff_r5;
  bool bVar2;
  
  do {
    if (param_1 == 0) {
      return unaff_r4[4];
    }
    piVar1 = (int *)unaff_r4[1];
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        piVar1 = (int *)unaff_r4[2];
        bVar2 = unaff_r4 == (int *)*piVar1;
        unaff_r4 = piVar1;
        if (bVar2) break;
        unaff_r4 = (int *)piVar1[2];
      } while (piVar1 != (int *)*unaff_r4);
    }
    else {
      do {
        unaff_r4 = piVar1;
        piVar1 = (int *)*unaff_r4;
      } while (piVar1 != (int *)0x0);
    }
    if (unaff_r5 == unaff_r4) {
      return 0;
    }
    param_1 = func_0x0c4c956c(*(undefined4 *)(*(int *)(unaff_r4[5] + 4) + 8));
  } while( true );
}

