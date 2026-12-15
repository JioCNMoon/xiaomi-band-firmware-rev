// FUN_0c3ded14 @ 0xc3ded14  (thumb)

void FUN_0c3ded14(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  if (param_1[2] != 0) {
    piVar2 = (int *)*param_1;
LAB_0c3ded24:
    if (piVar2 != param_1 + 1) {
      while( true ) {
        if (*(int *)(piVar2[5] + 0x90) != 0) {
          FUN_0c3dd8a8(piVar2[5],param_2);
        }
        piVar1 = (int *)piVar2[1];
        if ((int *)piVar2[1] == (int *)0x0) break;
        do {
          piVar2 = piVar1;
          piVar1 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
        if (piVar2 == param_1 + 1) {
          return;
        }
      }
      do {
        piVar1 = (int *)piVar2[2];
        bVar3 = piVar2 == (int *)*piVar1;
        piVar2 = piVar1;
        if (bVar3) break;
        piVar2 = (int *)piVar1[2];
      } while (piVar1 != (int *)*piVar2);
      goto LAB_0c3ded24;
    }
  }
  return;
}


