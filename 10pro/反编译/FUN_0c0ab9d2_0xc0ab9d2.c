// FUN_0c0ab9d2 @ 0xc0ab9d2  (thumb)

void FUN_0c0ab9d2(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  while (piVar2 != (int *)0x0) {
    do {
      do {
        piVar3 = piVar2;
        piVar2 = (int *)piVar3[1];
      } while ((int *)piVar3[1] != (int *)0x0);
      piVar2 = (int *)piVar3[2];
    } while ((int *)piVar3[2] != (int *)0x0);
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[1];
      if (piVar1 == piVar3) {
        piVar2[1] = 0;
      }
      if (piVar1 != piVar3) {
        piVar2[2] = 0;
      }
    }
    FUN_0c0adae4(piVar3[4]);
    FUN_0c0adae4(piVar3);
  }
  *param_1 = 0;
  return;
}


