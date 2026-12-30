// FUN_0c8f8e18 @ 0xc8f8e18  (thumb)

void FUN_0c8f8e18(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  
  piStack_2c = (int *)&piStack_30;
  piStack_30 = (int *)&piStack_30;
  iVar5 = *(int *)(param_1 + 4);
  piVar2 = (int *)(iVar5 + 0x28);
  piVar3 = *(int **)(iVar5 + 0x2c);
  for (piVar4 = piVar3; piVar2 != piVar4; piVar4 = (int *)piVar4[1]) {
    if (piVar4[2] == param_1) {
      if (piVar2 != piVar4) {
        iStack_28 = 0;
        goto LAB_0c8f8e56;
      }
      break;
    }
  }
  goto LAB_0c8f8ef8;
LAB_0c8f8f2a:
  do {
    piVar6 = (int *)piVar3[1];
    piVar4 = piVar2;
    piVar7 = piVar6;
    if (piVar3[2] == param_1) {
      for (; piVar2 != piVar7; piVar7 = (int *)piVar7[1]) {
        if (piVar7[2] != param_1) {
          piVar4 = piVar7;
          if (piVar3 == piVar7) goto LAB_0c8f8f90;
          goto LAB_0c8f8f4e;
        }
        piVar4 = (int *)piVar7[1];
      }
      if (piVar4 == piVar3) break;
LAB_0c8f8f4e:
      piVar7 = (int *)*piVar4;
      iVar1 = 1;
      if (piVar7 != piVar3) {
        for (; piVar7 != piVar6; piVar6 = (int *)piVar6[1]) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + 1;
      }
      iStack_28 = iStack_28 + iVar1;
      *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) - iVar1;
      piVar6 = (int *)piVar7[1];
      *(int **)(*piVar3 + 4) = piVar6;
      *piVar6 = *piVar3;
      piStack_30[1] = (int)piVar3;
      *piVar3 = (int)piStack_30;
      piVar7[1] = (int)&piStack_30;
      piStack_30 = piVar7;
LAB_0c8f8f90:
      if (piVar2 == piVar4) break;
      piVar6 = (int *)piVar4[1];
    }
    piVar3 = piVar6;
  } while (piVar3 != piVar2);
  if (iStack_28 != 0) {
    piVar4 = (int *)piStack_30[1];
    *(int **)(*piStack_2c + 4) = piVar4;
    *piVar4 = *piStack_2c;
    iStack_28 = 0;
    piVar4 = piStack_2c;
    if ((int **)piStack_2c != &piStack_30) {
      do {
        piVar3 = (int *)piVar4[1];
        FUN_0c688864(piVar4,0xc);
        piVar4 = piVar3;
      } while ((int **)piVar3 != &piStack_30);
    }
  }
  goto LAB_0c8f8fcc;
LAB_0c8f8e56:
  do {
    piVar6 = (int *)piVar3[1];
    piVar4 = piVar2;
    piVar7 = piVar6;
    if (piVar3[2] == param_1) {
      for (; piVar2 != piVar7; piVar7 = (int *)piVar7[1]) {
        if (piVar7[2] != param_1) {
          piVar4 = piVar7;
          if (piVar3 == piVar7) goto LAB_0c8f8ebc;
          goto LAB_0c8f8e7a;
        }
        piVar4 = (int *)piVar7[1];
      }
      if (piVar3 == piVar4) break;
LAB_0c8f8e7a:
      piVar7 = (int *)*piVar4;
      iVar1 = 1;
      if (piVar7 != piVar3) {
        for (; piVar7 != piVar6; piVar6 = (int *)piVar6[1]) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + 1;
      }
      iStack_28 = iStack_28 + iVar1;
      *(int *)(iVar5 + 0x30) = *(int *)(iVar5 + 0x30) - iVar1;
      piVar6 = (int *)piVar7[1];
      *(int **)(*piVar3 + 4) = piVar6;
      *piVar6 = *piVar3;
      piStack_30[1] = (int)piVar3;
      *piVar3 = (int)piStack_30;
      piVar7[1] = (int)&piStack_30;
      piStack_30 = piVar7;
LAB_0c8f8ebc:
      if (piVar2 == piVar4) break;
      piVar6 = (int *)piVar4[1];
    }
    piVar3 = piVar6;
  } while (piVar2 != piVar3);
  if (iStack_28 != 0) {
    piVar4 = (int *)piStack_30[1];
    *(int **)(*piStack_2c + 4) = piVar4;
    *piVar4 = *piStack_2c;
    iStack_28 = 0;
    piVar4 = piStack_2c;
    if ((int **)piStack_2c != &piStack_30) {
      do {
        piVar3 = (int *)piVar4[1];
        FUN_0c688864(piVar4,0xc);
        piVar4 = piVar3;
      } while ((int **)piVar3 != &piStack_30);
    }
  }
LAB_0c8f8ef8:
  piVar2 = (int *)(iVar5 + 0x40);
  piVar3 = *(int **)(iVar5 + 0x44);
  for (piVar4 = piVar3; piVar2 != piVar4; piVar4 = (int *)piVar4[1]) {
    if (piVar4[2] == param_1) {
      if (piVar2 != piVar4) {
        iStack_28 = 0;
        piStack_30 = (int *)&piStack_30;
        piStack_2c = (int *)&piStack_30;
        goto LAB_0c8f8f2a;
      }
      break;
    }
  }
LAB_0c8f8fcc:
  piVar3 = *(int **)(iVar5 + 0x38);
  piVar2 = (int *)(iVar5 + 0x34);
  piVar4 = piVar3;
  while( true ) {
    if (piVar2 == piVar4) {
      return;
    }
    if (piVar4[2] == param_1) break;
    piVar4 = (int *)piVar4[1];
  }
  if (piVar2 == piVar4) {
    return;
  }
  iStack_28 = 0;
  piStack_30 = (int *)&piStack_30;
  piStack_2c = (int *)&piStack_30;
  do {
    piVar6 = (int *)piVar3[1];
    piVar4 = piVar2;
    piVar7 = piVar6;
    if (piVar3[2] == param_1) {
      for (; piVar2 != piVar7; piVar7 = (int *)piVar7[1]) {
        if (piVar7[2] != param_1) {
          piVar4 = piVar7;
          if (piVar3 == piVar7) goto LAB_0c8f9060;
          goto LAB_0c8f901e;
        }
        piVar4 = (int *)piVar7[1];
      }
      if (piVar3 == piVar4) break;
LAB_0c8f901e:
      piVar7 = (int *)*piVar4;
      iVar1 = 1;
      if (piVar7 != piVar3) {
        for (; piVar7 != piVar6; piVar6 = (int *)piVar6[1]) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + 1;
      }
      iStack_28 = iStack_28 + iVar1;
      *(int *)(iVar5 + 0x3c) = *(int *)(iVar5 + 0x3c) - iVar1;
      piVar6 = (int *)piVar7[1];
      *(int **)(*piVar3 + 4) = piVar6;
      *piVar6 = *piVar3;
      piStack_30[1] = (int)piVar3;
      *piVar3 = (int)piStack_30;
      piVar7[1] = (int)&piStack_30;
      piStack_30 = piVar7;
LAB_0c8f9060:
      if (piVar2 == piVar4) break;
      piVar6 = (int *)piVar4[1];
    }
    piVar3 = piVar6;
  } while (piVar3 != piVar2);
  if (iStack_28 == 0) {
    return;
  }
  piVar4 = (int *)piStack_30[1];
  *(int **)(*piStack_2c + 4) = piVar4;
  *piVar4 = *piStack_2c;
  iStack_28 = 0;
  piVar4 = piStack_2c;
  if ((int **)piStack_2c == &piStack_30) {
    return;
  }
  do {
    piVar3 = (int *)piVar4[1];
    FUN_0c688864(piVar4,0xc);
    piVar4 = piVar3;
  } while ((int **)piVar3 != &piStack_30);
  return;
}


