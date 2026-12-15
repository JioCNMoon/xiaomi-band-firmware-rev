// FUN_0c4ef15c @ 0xc4ef15c  (thumb)

void FUN_0c4ef15c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iStack_34;
  int *piStack_30;
  char cStack_2c;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar2 = *(int *)(*(int *)(param_1 + 4) + 4), iVar2 == 0)) {
    return;
  }
  piVar9 = *(int **)(iVar2 + 0xac);
  piVar7 = *(int **)(iVar2 + 0xb0);
  iVar3 = *(int *)(iVar2 + 0xb4);
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined1 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  for (piVar6 = piVar9; piVar7 != piVar6; piVar6 = piVar6 + 1) {
    piVar5 = (int *)*piVar6;
    *piVar6 = 0;
    (**(code **)(*piVar5 + 8))(piVar5);
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  piVar5 = *(int **)(iVar2 + 0xb8);
  piVar6 = *(int **)(iVar2 + 0xbc);
  iStack_34 = *(int *)(iVar2 + 0xc0);
  *(undefined4 *)(iVar2 + 0xbc) = 0;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  if (piVar5 == piVar6) {
    if (piVar5 != (int *)0x0) {
      FUN_0c9c1eac(piVar5,iStack_34 - (int)piVar5);
    }
    if (piVar9 == (int *)0x0) {
      return;
    }
    while (piVar7 != piVar9) {
      piVar7 = piVar7 + -1;
      piVar6 = (int *)*piVar7;
      *piVar7 = 0;
      while (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
        if (piVar9 == piVar7) goto LAB_0c4ef060;
        piVar7 = piVar7 + -1;
        piVar6 = (int *)*piVar7;
        *piVar7 = 0;
      }
    }
    goto LAB_0c4ef060;
  }
  piVar1 = piVar5;
  if (*(int *)(iVar2 + 0x9c) == *(int *)(iVar2 + 0xa4)) {
    do {
      piVar8 = (int *)*piVar1;
      piVar10 = piVar1 + 1;
      *piVar1 = 0;
      (**(code **)(*piVar8 + 8))(piVar8);
      (**(code **)(*piVar8 + 4))(piVar8);
      piVar1 = piVar10;
    } while (piVar6 != piVar10);
    FUN_0c4eee90(iVar2);
    if (piVar5 != (int *)0x0) {
      do {
        while( true ) {
          piVar6 = piVar6 + -1;
          piVar1 = (int *)*piVar6;
          *piVar6 = 0;
          if (piVar1 == (int *)0x0) break;
          (**(code **)(*piVar1 + 4))();
          if (piVar5 == piVar6) {
            FUN_0c9c1eac(piVar5,iStack_34 - (int)piVar5);
            goto joined_r0x0c4ef0c2;
          }
        }
      } while (piVar5 != piVar6);
      FUN_0c9c1eac(piVar5,iStack_34 - (int)piVar5);
    }
  }
  else {
    *(char *)(iVar2 + 0xc5) = '\x01';
    piVar8 = *(int **)(iVar2 + 0xa4);
    pcVar4 = *(code **)(*piVar8 + 8);
    piVar1 = (int *)FUN_0c9c1e5c(0x14);
    piStack_30 = piVar1;
    if (piVar1 == (int *)0x0) {
      (*pcVar4)(piVar8,&piStack_30);
      piVar8 = piStack_30;
      if (piStack_30 != (int *)0x0) goto LAB_0c4eefd6;
      if (piVar5 == (int *)0x0) goto LAB_0c4ef00c;
LAB_0c4eefea:
      do {
        while( true ) {
          piVar6 = piVar6 + -1;
          piVar1 = (int *)*piVar6;
          *piVar6 = 0;
          if (piVar1 == (int *)0x0) break;
          (**(code **)(*piVar1 + 4))();
          if (piVar5 == piVar6) goto LAB_0c4ef000;
        }
      } while (piVar5 != piVar6);
LAB_0c4ef000:
      FUN_0c9c1eac(piVar5,iStack_34 - (int)piVar5);
    }
    else {
      piVar1[4] = iStack_34;
      piVar1[2] = (int)piVar5;
      piVar1[3] = (int)piVar6;
      *piVar1 = 0x2cdb4c2c;
      piVar1[1] = iVar2;
      (*pcVar4)(piVar8,&piStack_30);
      piVar8 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piVar6 = (int *)0x0;
        piVar5 = (int *)0x0;
        piStack_30 = (int *)0x0;
        iStack_34 = 0;
        piVar1 = piStack_30;
LAB_0c4eefd6:
        piStack_30 = piVar1;
        (**(code **)(*piVar8 + 4))();
        if (piVar5 != (int *)0x0) {
          if (piVar5 != piVar6) goto LAB_0c4eefea;
          goto LAB_0c4ef000;
        }
      }
    }
LAB_0c4ef00c:
    piStack_30 = (int *)(iVar2 + 200);
    cStack_2c = '\x01';
    FUN_0c9c1db4();
    while (*(char *)(iVar2 + 0xc5) != '\0') {
      FUN_0c9b1a5c(iVar2 + 0x108,&piStack_30);
    }
    if (cStack_2c != '\0') {
      FUN_0c9c1dcc(piStack_30);
    }
    FUN_0c4eee90(iVar2);
  }
joined_r0x0c4ef0c2:
  if (piVar9 == (int *)0x0) {
    return;
  }
  while (piVar7 != piVar9) {
    while( true ) {
      piVar7 = piVar7 + -1;
      piVar6 = (int *)*piVar7;
      *piVar7 = 0;
      if (piVar6 == (int *)0x0) break;
      (**(code **)(*piVar6 + 4))();
      if (piVar9 == piVar7) goto LAB_0c4ef060;
    }
  }
LAB_0c4ef060:
  FUN_0c9c1e9c(piVar9,iVar3 - (int)piVar9);
  return;
}


