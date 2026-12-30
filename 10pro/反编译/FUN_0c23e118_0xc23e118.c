// FUN_0c23e118 @ 0xc23e118  (thumb)

void FUN_0c23e118(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    return;
  }
  piVar4 = (int *)(param_1 + -4);
  do {
    piVar4 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar3 = piVar1;
    piVar5 = piVar1;
    if (piVar1 != (int *)0x0) {
      do {
        while (piVar2 = piVar3, piVar3 = (int *)*piVar2, piVar2[7] != 0 || piVar2[6] != 0) {
          piVar5 = piVar2;
          if (piVar3 == (int *)0x0) goto LAB_0c23e160;
        }
        if (piVar1 == piVar2) {
          piVar1 = piVar3;
        }
        piVar6 = piVar3;
        if (piVar2 != piVar5) {
          *piVar5 = (int)piVar3;
          piVar6 = piVar5;
        }
        FUN_0c23c658();
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
        piVar5 = piVar6;
      } while (piVar3 != (int *)0x0);
LAB_0c23e160:
      *piVar4 = (int)piVar1;
    }
    if ((int *)(param_1 + 0xf8) == piVar4) {
      return;
    }
  } while( true );
}


