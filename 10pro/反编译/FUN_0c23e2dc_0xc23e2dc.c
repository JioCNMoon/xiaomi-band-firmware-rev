// FUN_0c23e2dc @ 0xc23e2dc  (thumb)

void FUN_0c23e2dc(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(int *)(param_1 + 0x4b8) == 0) {
    FUN_0c25fcb0(param_1,2);
    goto LAB_0c23e390;
  }
  FUN_0c25fcb0(param_1,2);
  iVar13 = *(int *)(param_1 + 0x668);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  pcVar14 = *(char **)(param_1 + 0x4b8);
  if (iVar13 == 0) goto LAB_0c23e390;
  FUN_0c23c6ac(iVar13);
  if ((*pcVar14 == '-') && (pcVar14[1] == '\0')) {
    iStack_30 = FUN_0c12bc8c(1);
    FUN_0c12b54c(0x2cb417c8,1,0x83);
    iVar4 = *(int *)(iVar13 + 0x108);
    if (iVar4 != 0) {
      bVar2 = true;
LAB_0c23e342:
      iVar4 = (*pcRam200c9ae0)(1,iVar4 << 2);
      if (iVar4 == 0) {
LAB_0c23e576:
        if (iStack_30 == 0) {
          iVar4 = 0x1b;
        }
        else {
          iVar4 = 0x1b;
          if (!bVar2) goto LAB_0c23e52e;
        }
        goto LAB_0c23e532;
      }
      iVar9 = 0;
      puVar3 = (undefined4 *)(iVar13 + -4);
      do {
        puVar3 = puVar3 + 1;
        piVar7 = (int *)*puVar3;
        if (piVar7 != (int *)0x0) {
          iVar5 = piVar7[5];
          while( true ) {
            if (iVar5 == 0) {
              piVar7 = (int *)*piVar7;
            }
            else {
              *(int **)(iVar4 + iVar9 * 4) = piVar7;
              piVar7 = (int *)*piVar7;
              iVar9 = iVar9 + 1;
            }
            if (piVar7 == (int *)0x0) break;
            iVar5 = piVar7[5];
          }
        }
      } while (puVar3 != (undefined4 *)(iVar13 + 0xf8));
      func_0x0c4c81d0(iVar4,iVar9,4,&UNK_0c2fc68d);
      if (iVar9 != 0) {
        piVar7 = (int *)(iVar4 + -4);
        iVar13 = 0;
        do {
          piVar7 = piVar7 + 1;
          iVar5 = *piVar7;
          uVar6 = 0x2cb41678;
          if (*(char *)(iVar5 + 0x23) == '\0') {
            uVar6 = 0x2cb31d9c;
          }
          pcVar8 = *(char **)(iVar5 + 0x14);
          if (*(char *)(iVar5 + 0x20) == '\0') {
            uVar15 = 0x2cb4168c;
            uVar11 = 0x2cb31d9c;
            if (pcVar8 == (char *)0x0) {
              pcVar8 = (char *)0x2cb30c28;
              uVar11 = 0x2cb31d9c;
            }
          }
          else if (pcVar8 == (char *)0x0) {
            uVar11 = 0x2cb31d9c;
            pcVar8 = (char *)0x2cb30c28;
            uVar15 = 0x2cb41684;
          }
          else {
            uVar11 = 0x2cb9e350;
            uVar15 = 0x2cb41684;
            if (*pcVar8 == '.') {
              uVar11 = 0x2cb31d9c;
            }
          }
          iVar10 = *(int *)(iVar5 + 0xc);
          if (iVar10 == 0) {
            iVar10 = 0x2cb47aa8;
          }
          uVar12 = 0x2cb4168c;
          if (*(char *)(iVar5 + 0x21) != '\0') {
            uVar12 = 0x2cb41684;
          }
          iVar5 = FUN_0c254e04(0x2cb417ac,uVar6,uVar11,pcVar8,uVar15,iVar10,uVar12);
          if (iVar5 == 0) {
            (*pcRam200c9aec)(iVar4,0x2ccbbf4c);
            goto LAB_0c23e576;
          }
          FUN_0c254ea8(iStack_30,0x2ccbbf4c,iVar5);
          (*pcRam200c9aec)(iVar5);
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar9);
      }
      (*pcRam200c9aec)(iVar4);
      if (!bVar2) goto LAB_0c23e41a;
    }
LAB_0c23e43e:
    (*pcRam200c9aec)(aiStack_2c[0]);
  }
  else {
    iVar4 = FUN_0c2422ec(param_1,pcVar14,&iStack_30,aiStack_2c);
    if (iVar4 == 0) {
      FUN_0c12b54c(0x2cb417c8,1,0x83,iStack_30);
      iVar4 = *(int *)(iVar13 + 0x108);
      if (iVar4 != 0) {
        bVar2 = false;
        goto LAB_0c23e342;
      }
LAB_0c23e41a:
      FUN_0c12aea0(iStack_30);
      iStack_30 = 0;
      if ((aiStack_2c[0] == 0) || (iVar13 = FUN_0c25bef8(aiStack_2c[0],pcVar14), iVar13 == 0))
      goto LAB_0c23e43e;
      FUN_0c112444(aiStack_2c[0]);
      iVar4 = 0x17;
    }
    if (iStack_30 != 0) {
LAB_0c23e52e:
      FUN_0c12aea0();
    }
LAB_0c23e532:
    (*pcRam200c9aec)(aiStack_2c[0]);
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x4b8);
      uVar6 = FUN_0c261394(iVar4);
      FUN_0c23f820(param_1,0x2cb4184c,uVar11,uVar6);
    }
  }
LAB_0c23e390:
  if (param_2 != 0) {
    iVar13 = *(int *)(param_1 + 0x668);
    if ((*(int *)(param_1 + 0x80) == 0) || (*(int *)(*(int *)(param_1 + 0x80) + 0x78) != iVar13)) {
      if (iVar13 != 0) {
        piVar7 = (int *)(iVar13 + -4);
        do {
          piVar7 = piVar7 + 1;
          piVar1 = (int *)*piVar7;
          while (piVar1 != (int *)0x0) {
            iVar4 = *piVar1;
            FUN_0c23c658(piVar1);
            piVar1 = (int *)iVar4;
          }
        } while ((int *)(iVar13 + 0xf8) != piVar7);
        (*pcRam200c9aec)(iVar13);
      }
      *(undefined4 *)(param_1 + 0x668) = 0;
    }
  }
  FUN_0c25fcd8(param_1,2);
  return;
}


