/* yes @ 0xc8f9646 */

void yes(int param_1)

{
  int *piVar1;
  int unaff_r4;
  int *piVar2;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  
  do {
    unaff_r4 = *(int *)(unaff_r4 + 4);
    func_0x0c6888b8(param_1,0xc);
    param_1 = unaff_r4;
  } while (unaff_r9 != unaff_r4);
  if (unaff_r7[2] != 0) {
    piVar2 = (int *)unaff_r7[1];
    piVar1 = *(int **)(*unaff_r7 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    unaff_r7[2] = 0;
    while (piVar2 != unaff_r6) {
      piVar1 = (int *)piVar2[1];
      func_0x0c6888b8(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  return;
}

