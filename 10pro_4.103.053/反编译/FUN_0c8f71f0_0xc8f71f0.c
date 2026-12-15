// FUN_0c8f71f0 @ 0xc8f71f0  (thumb)

undefined4 FUN_0c8f71f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if ((iRam200eb41c == 0) || (piRam200eb420 == (int *)0x200eb420)) {
    return 0xffffffff;
  }
  piVar4 = piRam200eb420;
  while (*param_1 != piVar4[2]) {
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x200eb420) {
      return 0xffffffff;
    }
  }
  piVar5 = (int *)piVar4[5];
  *(undefined1 *)(piVar4 + 3) = 1;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  piVar3 = piVar4 + 5;
  while (piVar1 = piVar5, piVar3 != piVar5) {
    while (piVar5 = (int *)*piVar1, (char)piVar1[3] == '\0') {
      iStack_24 = piVar1[5];
      iStack_2c = piVar1[6];
      iStack_30 = *param_1;
      iStack_28 = param_1[1];
      (*(code *)piVar1[4])(&iStack_30);
      piVar1 = piVar5;
      if (piVar3 == piVar5) goto LAB_0c8f7264;
    }
  }
LAB_0c8f7264:
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(*param_1,param_1[1]);
  }
  *(undefined1 *)(piVar4 + 3) = 0;
  piVar5 = (int *)piVar4[5];
  if ((int *)piVar4[5] != piVar3) {
    while( true ) {
      piVar4 = (int *)*piVar5;
      if ((char)piVar5[3] != '\0') {
        piVar1 = (int *)piVar5[1];
        piVar6 = (int *)piVar5[2];
        piVar4[1] = (int)piVar1;
        *piVar1 = *piVar5;
        FUN_0ca57f88();
        iVar2 = piVar6[4];
        piVar6[4] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          piVar5 = (int *)piVar6[1];
          *(int **)(*piVar6 + 4) = piVar5;
          *piVar5 = *piVar6;
          FUN_0ca57f88(piVar6);
        }
        iRam200eb41c = iRam200eb41c + -1;
      }
      if ((iRam200eb41c == 0) || (piRam200eb420 == (int *)0x200eb420)) break;
      piVar5 = piRam200eb420;
      while (*param_1 != piVar5[2]) {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x200eb420) {
          return 0;
        }
      }
      piVar5 = piVar4;
      if (piVar4 == piVar3) {
        return 0;
      }
    }
  }
  return 0;
}


