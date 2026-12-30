// FUN_0c8a404c @ 0xc8a404c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a404c(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iStack_40;
  int iStack_3c;
  int aiStack_2c [2];
  
  FUN_0c8a39f0(aiStack_2c,param_4,0x2cca6b78);
  if (*(short *)((int)param_4 + 0xe) != 3) goto LAB_0c8a4264;
  iVar11 = param_4[2] + *param_4 * 0x20;
  if ((aiStack_2c[0] == iVar11) || (-1 < (int)((uint)*(ushort *)(aiStack_2c[0] + 0x1e) << 0x15))) {
    FUN_0c8a39f0(aiStack_2c,param_4,0x2cb35684);
    iVar13 = 0x2cca6bc8;
  }
  else {
    if ((int)((uint)*(ushort *)(aiStack_2c[0] + 0x1e) << 0x13) < 0) {
      iVar13 = aiStack_2c[0] + 0x10;
    }
    else {
      iVar13 = *(int *)(aiStack_2c[0] + 0x18);
    }
    FUN_0c8a39f0(aiStack_2c,param_4,0x2cb35684);
  }
  if (((iVar11 == aiStack_2c[0]) || (-1 < (int)((uint)*(ushort *)(aiStack_2c[0] + 0x1e) << 0x1c)))
     || (*(ushort *)(aiStack_2c[0] + 0x1e) != 10)) {
    FUN_0c8a39f0(aiStack_2c,param_4,0x2cca6ba0);
    uVar9 = 0;
  }
  else {
    FUN_0c8a39f0(aiStack_2c,param_4,0x2cca6ba0);
    uVar9 = 1;
  }
  if ((iVar11 == aiStack_2c[0]) || (-1 < (int)((uint)*(ushort *)(aiStack_2c[0] + 0x1e) << 0x15))) {
    iVar11 = 0x2cca6bc8;
  }
  else if ((int)((uint)*(ushort *)(aiStack_2c[0] + 0x1e) << 0x13) < 0) {
    iVar11 = aiStack_2c[0] + 0x10;
  }
  else {
    iVar11 = *(int *)(aiStack_2c[0] + 0x18);
  }
  *(undefined1 *)(param_3 + 0x18) = uVar9;
  FUN_0c9704d8(iVar13);
  uVar3 = FUN_0c971878();
  *(char *)(param_3 + 7) = (char)uVar3;
  *(char *)(param_3 + 8) = (char)((uint)uVar3 >> 8);
  *(char *)(param_3 + 9) = (char)((uint)uVar3 >> 0x10);
  FUN_0c9704d8(iVar11);
  uVar3 = FUN_0c971878();
  *(char *)(param_3 + 4) = (char)uVar3;
  *(char *)(param_3 + 6) = (char)((uint)uVar3 >> 0x10);
  *(char *)(param_3 + 5) = (char)((uint)uVar3 >> 8);
  FUN_0c8a39f0(aiStack_2c,param_4,0x2cb47da8);
  iStack_3c = func_0x0c4c8b08(param_2);
  param_2 = aiStack_2c[0];
  if (*(short *)((int)param_4 + 0xe) != 3) goto LAB_0c8a4264;
  if (aiStack_2c[0] != param_4[2] + *param_4 * 0x20) {
    if (*(short *)(aiStack_2c[0] + 0x1e) == 4) {
      param_4 = (int *)0x0;
      iStack_40 = param_1;
LAB_0c8a4136:
      if (param_4 < *(int **)(param_2 + 0x10)) {
        if (-1 < (int)((uint)*(ushort *)(*(int *)(param_2 + 0x18) + (int)param_4 * 0x10 + 0xe) <<
                      0x1a)) goto LAB_0c8a4270;
        iVar11 = *(int *)(*(int *)(param_2 + 0x18) + (int)param_4 * 0x10);
        piVar10 = *(int **)(param_3 + 0x10);
        piVar12 = *(int **)(param_3 + 0x14);
        if ((iStack_3c == 2) && (iVar11 <= *(int *)(iStack_40 + 0x27c))) {
          if (piVar10 < piVar12) {
            if (piVar10 != (int *)0x0) {
              *piVar10 = 0x7fffffff;
            }
            *(int **)(param_3 + 0x10) = piVar10 + 1;
            goto LAB_0c8a424e;
          }
          piVar4 = *(int **)(param_3 + 0xc);
          iVar11 = (int)piVar10 - (int)piVar4;
          uVar6 = (iVar11 >> 2) + 1;
          if (0x3fffffff < uVar6) goto LAB_0c8a4440;
          uVar1 = (int)piVar12 - (int)piVar4 >> 2;
          if ((uint)((int)piVar12 - (int)piVar4) < 0x7ffffff9) {
            if (uVar1 * 2 < uVar6) {
              iVar13 = iVar11 + 4;
            }
            else {
              if ((uVar1 & 0x7fffffff) == 0) {
                iVar16 = 0;
                iVar13 = 0;
                goto LAB_0c8a42ec;
              }
              iVar13 = uVar1 << 3;
            }
          }
          else {
            iVar13 = -4;
          }
          iVar16 = FUN_0c689664(iVar13);
          piVar4 = *(int **)(param_3 + 0xc);
          piVar10 = *(int **)(param_3 + 0x10);
          piVar12 = *(int **)(param_3 + 0x14);
          iVar13 = iVar16 + iVar13;
LAB_0c8a42ec:
          piVar14 = (int *)(iVar16 + iVar11);
          if (piVar14 != (int *)0x0) {
            *(undefined4 *)(iVar16 + iVar11) = 0x7fffffff;
          }
          piVar15 = piVar14 + 1;
          piVar7 = piVar14;
          piVar2 = piVar10;
          if (piVar10 != piVar4) {
            do {
              piVar8 = piVar2;
              piVar2 = piVar8 + -1;
              piVar7[-1] = *piVar2;
              piVar7 = piVar7 + -1;
            } while (piVar4 != piVar2);
            piVar14 = (int *)((int)piVar14 + ~((int)piVar10 - (int)piVar8 & 0xfffffffcU ^ 3));
          }
          *(int **)(param_3 + 0xc) = piVar14;
          *(int **)(param_3 + 0x10) = piVar15;
          *(int *)(param_3 + 0x14) = iVar13;
          if (piVar4 == (int *)0x0) goto LAB_0c8a424e;
          FUN_0c688864(piVar4,(int)piVar12 - (int)piVar4);
          goto LAB_0c8a424e;
        }
        if (piVar10 < piVar12) {
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar11;
          }
          *(int **)(param_3 + 0x10) = piVar10 + 1;
          goto LAB_0c8a424e;
        }
        piVar4 = *(int **)(param_3 + 0xc);
        iVar13 = (int)piVar10 - (int)piVar4;
        uVar6 = (iVar13 >> 2) + 1;
        if (0x3fffffff < uVar6) goto LAB_0c8a4440;
        uVar1 = (int)piVar12 - (int)piVar4 >> 2;
        if ((uint)((int)piVar12 - (int)piVar4) < 0x7ffffff9) {
          if (uVar1 * 2 < uVar6) {
            iVar16 = iVar13 + 4;
            goto LAB_0c8a4194;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iVar16 = uVar1 << 3;
            goto LAB_0c8a4194;
          }
          iVar5 = 0;
          iVar16 = 0;
        }
        else {
          iVar16 = -4;
LAB_0c8a4194:
          iVar5 = FUN_0c689664(iVar16);
          piVar4 = *(int **)(param_3 + 0xc);
          piVar10 = *(int **)(param_3 + 0x10);
          piVar12 = *(int **)(param_3 + 0x14);
          iVar16 = iVar16 + iVar5;
        }
        piVar14 = (int *)(iVar5 + iVar13);
        if (piVar14 != (int *)0x0) {
          *(int *)(iVar5 + iVar13) = iVar11;
        }
        piVar15 = piVar14 + 1;
        piVar2 = piVar10;
        piVar7 = piVar14;
        if (piVar4 != piVar10) {
          do {
            piVar8 = piVar2;
            piVar2 = piVar8 + -1;
            piVar7[-1] = *piVar2;
            piVar7 = piVar7 + -1;
          } while (piVar4 != piVar2);
          piVar14 = (int *)((int)piVar14 + ~((int)piVar10 - (int)piVar8 & 0xfffffffcU ^ 3));
        }
        *(int **)(param_3 + 0xc) = piVar14;
        *(int **)(param_3 + 0x10) = piVar15;
        *(int *)(param_3 + 0x14) = iVar16;
        while( true ) {
          if (piVar4 != (int *)0x0) {
            FUN_0c688864(piVar4,(int)piVar12 - (int)piVar4);
          }
LAB_0c8a424e:
          while( true ) {
            param_4 = (int *)((int)param_4 + 1);
            if (*(short *)(param_2 + 0x1e) == 4) goto LAB_0c8a4136;
            FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c8a4264:
            FUN_0c124180(0x2cc8eadc,0x437,0);
LAB_0c8a4270:
            FUN_0c9089b4(1,0x2cca6be4,0x2cca6bd0,param_4);
            piVar10 = *(int **)(param_3 + 0x10);
            piVar12 = *(int **)(param_3 + 0x14);
            if (piVar12 <= piVar10) break;
            if (piVar10 != (int *)0x0) {
              *piVar10 = 0x7fffffff;
            }
            *(int **)(param_3 + 0x10) = piVar10 + 1;
          }
          piVar4 = *(int **)(param_3 + 0xc);
          iVar11 = (int)piVar10 - (int)piVar4;
          uVar6 = (iVar11 >> 2) + 1;
          if (0x3fffffff < uVar6) break;
          uVar1 = (int)piVar12 - (int)piVar4 >> 2;
          if ((uint)((int)piVar12 - (int)piVar4) < 0x7ffffff9) {
            if (uVar1 * 2 < uVar6) {
              iVar13 = iVar11 + 4;
              goto LAB_0c8a43f2;
            }
            if ((uVar1 & 0x7fffffff) != 0) {
              iVar13 = uVar1 << 3;
              goto LAB_0c8a43f2;
            }
            iVar16 = 0;
            iVar13 = 0;
          }
          else {
            iVar13 = -4;
LAB_0c8a43f2:
            iVar16 = FUN_0c689664(iVar13);
            piVar4 = *(int **)(param_3 + 0xc);
            piVar10 = *(int **)(param_3 + 0x10);
            piVar12 = *(int **)(param_3 + 0x14);
            iVar13 = iVar13 + iVar16;
          }
          piVar14 = (int *)(iVar16 + iVar11);
          if (piVar14 != (int *)0x0) {
            *(undefined4 *)(iVar16 + iVar11) = 0x7fffffff;
          }
          piVar15 = piVar14 + 1;
          piVar2 = piVar10;
          piVar7 = piVar14;
          if (piVar4 != piVar10) {
            do {
              piVar8 = piVar2;
              piVar2 = piVar8 + -1;
              piVar7[-1] = *piVar2;
              piVar7 = piVar7 + -1;
            } while (piVar4 != piVar2);
            piVar14 = (int *)((int)piVar14 + ~((int)piVar10 - (int)piVar8 & 0xfffffffcU ^ 3));
          }
          *(int **)(param_3 + 0xc) = piVar14;
          *(int **)(param_3 + 0x10) = piVar15;
          *(int *)(param_3 + 0x14) = iVar13;
        }
LAB_0c8a4440:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      FUN_0c9089b4(1,0x2cca6be4,0x2cca6bf4);
    }
  }
  return;
}


