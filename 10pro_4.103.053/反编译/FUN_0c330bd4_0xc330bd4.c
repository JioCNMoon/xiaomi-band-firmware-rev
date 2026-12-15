// FUN_0c330bd4 @ 0xc330bd4  (thumb)

int FUN_0c330bd4(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 uVar6;
  char *pcVar7;
  int iVar8;
  undefined1 uVar9;
  int aiStack_2c [2];
  
  do {
    if (param_2 <= *(int *)(param_1 + 0x1a8)) {
      return 0;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(*(int **)(param_1 + 0x18),param_2);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x1a8) = param_2;
      return 0;
    }
    iVar8 = *(int *)(param_1 + 4);
    if (iVar2 == -0xe) {
      uVar9 = 0x41;
      uVar6 = 0x6e;
      pcVar7 = (char *)0x2cbf7e60;
    }
    else {
      uVar9 = 0x45;
      uVar6 = 0x72;
      pcVar7 = (char *)0x2cbf7e38;
    }
    pcVar5 = pcVar7;
    do {
      if (pcVar5[1] == '\0') {
        pcVar5 = pcVar5 + 1;
        break;
      }
      if (pcVar5[2] == '\0') {
        pcVar5 = pcVar5 + 2;
        break;
      }
      if (pcVar5[3] == '\0') {
        pcVar5 = pcVar5 + 3;
        break;
      }
      pcVar5 = pcVar5 + 4;
    } while (*pcVar5 != '\0');
    aiStack_2c[0] = (int)pcVar5 - (int)pcVar7;
    if ((aiStack_2c[0] != 0) && (iVar3 = FUN_0c330184(iVar8 + 0x44,aiStack_2c), iVar3 == 0)) {
      iVar4 = *(int *)(iVar8 + 0x4c);
      *(int *)(iVar8 + 0x4c) = iVar4 + aiStack_2c[0];
      iVar3 = *(int *)(iVar8 + 0x48) + iVar4;
      if ((aiStack_2c[0] != 0) &&
         ((*(undefined1 *)(*(int *)(iVar8 + 0x48) + iVar4) = uVar9, aiStack_2c[0] != 1 &&
          (*(undefined1 *)(iVar3 + 1) = uVar6, aiStack_2c[0] != 2)))) {
        *(char *)(iVar3 + 2) = pcVar7[2];
        pcVar5 = pcVar7;
        iVar4 = aiStack_2c[0];
        while (iVar4 != 3) {
          iVar4 = iVar4 + -4;
          *(char *)(iVar3 + 3) = pcVar5[3];
          if (((iVar4 == 0) || (*(char *)(iVar3 + 4) = pcVar5[4], iVar4 == 1)) ||
             (*(char *)(iVar3 + 5) = pcVar5[5], iVar4 == 2)) break;
          pcVar1 = pcVar5 + 6;
          pcVar5 = pcVar5 + 4;
          *(char *)(iVar3 + 6) = *pcVar1;
          iVar3 = iVar3 + 4;
        }
      }
    }
    FUN_0c3304f4(iVar8 + 0x44,0x2cd03408);
    FUN_0ca4ef40(3,0,0x2cbd9670,pcVar7);
    if (iVar2 != -0xe) {
      return iVar2;
    }
    if (*(code **)(param_1 + 0x158) == (code *)0x0) {
      return -0xe;
    }
    iVar2 = (**(code **)(param_1 + 0x158))(*(undefined4 *)(param_1 + 0x15c));
    if (iVar2 == 0) {
      return -0xe;
    }
  } while( true );
}


