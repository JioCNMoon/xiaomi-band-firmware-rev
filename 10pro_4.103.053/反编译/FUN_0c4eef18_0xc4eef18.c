// FUN_0c4eef18 @ 0xc4eef18  (thumb)

void FUN_0c4eef18(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iStack_34;
  int *piStack_30;
  char cStack_2c;
  
  piVar8 = *(int **)(param_1 + 0xac);
  piVar6 = *(int **)(param_1 + 0xb0);
  iVar2 = *(int *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  for (piVar5 = piVar8; piVar6 != piVar5; piVar5 = piVar5 + 1) {
    piVar4 = (int *)*piVar5;
    *piVar5 = 0;
    (**(code **)(*piVar4 + 8))(piVar4);
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  piVar4 = *(int **)(param_1 + 0xb8);
  piVar5 = *(int **)(param_1 + 0xbc);
  iStack_34 = *(int *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (piVar4 == piVar5) {
    if (piVar4 != (int *)0x0) {
      FUN_0c9c1eac(piVar4,iStack_34 - (int)piVar4);
    }
    if (piVar8 == (int *)0x0) {
      return;
    }
    while (piVar6 != piVar8) {
      piVar6 = piVar6 + -1;
      piVar5 = (int *)*piVar6;
      *piVar6 = 0;
      while (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
        if (piVar8 == piVar6) goto LAB_0c4ef060;
        piVar6 = piVar6 + -1;
        piVar5 = (int *)*piVar6;
        *piVar6 = 0;
      }
    }
    goto LAB_0c4ef060;
  }
  piVar1 = piVar4;
  if (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0xa4)) {
    do {
      piVar7 = (int *)*piVar1;
      piVar9 = piVar1 + 1;
      *piVar1 = 0;
      (**(code **)(*piVar7 + 8))(piVar7);
      (**(code **)(*piVar7 + 4))(piVar7);
      piVar1 = piVar9;
    } while (piVar5 != piVar9);
    FUN_0c4eee90(param_1);
    if (piVar4 != (int *)0x0) {
      do {
        while( true ) {
          piVar5 = piVar5 + -1;
          piVar1 = (int *)*piVar5;
          *piVar5 = 0;
          if (piVar1 == (int *)0x0) break;
          (**(code **)(*piVar1 + 4))();
          if (piVar4 == piVar5) {
            FUN_0c9c1eac(piVar4,iStack_34 - (int)piVar4);
            goto joined_r0x0c4ef0c2;
          }
        }
      } while (piVar4 != piVar5);
      FUN_0c9c1eac(piVar4,iStack_34 - (int)piVar4);
    }
  }
  else {
    *(char *)(param_1 + 0xc5) = '\x01';
    piVar7 = *(int **)(param_1 + 0xa4);
    pcVar3 = *(code **)(*piVar7 + 8);
    piVar1 = (int *)FUN_0c9c1e5c(0x14);
    piStack_30 = piVar1;
    if (piVar1 == (int *)0x0) {
      (*pcVar3)(piVar7,&piStack_30);
      piVar7 = piStack_30;
      if (piStack_30 != (int *)0x0) goto LAB_0c4eefd6;
      if (piVar4 == (int *)0x0) goto LAB_0c4ef00c;
LAB_0c4eefea:
      do {
        while( true ) {
          piVar5 = piVar5 + -1;
          piVar1 = (int *)*piVar5;
          *piVar5 = 0;
          if (piVar1 == (int *)0x0) break;
          (**(code **)(*piVar1 + 4))();
          if (piVar4 == piVar5) goto LAB_0c4ef000;
        }
      } while (piVar4 != piVar5);
LAB_0c4ef000:
      FUN_0c9c1eac(piVar4,iStack_34 - (int)piVar4);
    }
    else {
      piVar1[4] = iStack_34;
      piVar1[2] = (int)piVar4;
      piVar1[3] = (int)piVar5;
      *piVar1 = 0x2cdb4c2c;
      piVar1[1] = param_1;
      (*pcVar3)(piVar7,&piStack_30);
      piVar7 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piVar5 = (int *)0x0;
        piVar4 = (int *)0x0;
        piStack_30 = (int *)0x0;
        iStack_34 = 0;
        piVar1 = piStack_30;
LAB_0c4eefd6:
        piStack_30 = piVar1;
        (**(code **)(*piVar7 + 4))();
        if (piVar4 != (int *)0x0) {
          if (piVar4 != piVar5) goto LAB_0c4eefea;
          goto LAB_0c4ef000;
        }
      }
    }
LAB_0c4ef00c:
    piStack_30 = (int *)(param_1 + 200);
    cStack_2c = '\x01';
    FUN_0c9c1db4();
    while (*(char *)(param_1 + 0xc5) != '\0') {
      FUN_0c9b1a5c(param_1 + 0x108,&piStack_30);
    }
    if (cStack_2c != '\0') {
      FUN_0c9c1dcc(piStack_30);
    }
    FUN_0c4eee90(param_1);
  }
joined_r0x0c4ef0c2:
  if (piVar8 == (int *)0x0) {
    return;
  }
  while (piVar6 != piVar8) {
    while( true ) {
      piVar6 = piVar6 + -1;
      piVar5 = (int *)*piVar6;
      *piVar6 = 0;
      if (piVar5 == (int *)0x0) break;
      (**(code **)(*piVar5 + 4))();
      if (piVar8 == piVar6) goto LAB_0c4ef060;
    }
  }
LAB_0c4ef060:
  FUN_0c9c1e9c(piVar8,iVar2 - (int)piVar8);
  return;
}


