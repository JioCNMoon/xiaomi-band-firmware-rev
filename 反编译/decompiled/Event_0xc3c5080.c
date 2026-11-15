/* Event @ 0xc3c5080 */

void Event(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined1 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int unaff_r5;
  uint uVar17;
  int unaff_r7;
  bool bVar18;
  
  *(undefined1 *)(unaff_r5 + 0x106) = param_4;
  puVar2 = puRam0c3c4de4;
  uVar17 = *puRam0c3c4de4;
  if (uVar17 == 0) {
    uVar17 = func_0x0c6896b8(0x6c,param_2 + 4);
    if (uVar17 != 0) {
      func_0x0c36d47c(uVar17,uRam0c3c4dd4);
    }
    piVar3 = piRam0c3c4dec;
    *puVar2 = uVar17;
    piVar16 = (int *)piVar3[1];
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar3 + 1;
      piVar12 = piVar16;
    }
    else {
      uVar10 = piVar16[4];
      piVar12 = piVar3 + 1;
      bVar18 = uVar10 <= uVar17;
      if (bVar18) goto code_r0x0c3c4d34;
      while (piVar11 = (int *)*piVar16, piVar12 = piVar16, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar18 = uVar10 <= uVar17;
          piVar16 = piVar11;
          if (!bVar18) break;
code_r0x0c3c4d34:
          if (!bVar18 || uVar17 == uVar10) {
            if (*piVar12 == 0) goto code_r0x0c3c4ef0;
            goto code_r0x0c3c4abe;
          }
          piVar11 = (int *)piVar16[1];
          piVar12 = piVar16 + 1;
          if (piVar11 == (int *)0x0) {
            piVar12 = piVar16 + 1;
            goto code_r0x0c3c4ef0;
          }
        }
      }
    }
code_r0x0c3c4ef0:
    piVar11 = (int *)func_0x0c6896b8(0x14);
    piVar11[4] = uVar17;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar16;
    *piVar12 = (int)piVar11;
    iVar6 = *(int *)*piVar3;
    if (iVar6 != 0) {
      *piVar3 = iVar6;
      piVar11 = (int *)*piVar12;
    }
    piVar16 = (int *)piVar3[1];
    bVar18 = piVar11 == piVar16;
    if (bVar18) {
      iVar6 = 1;
    }
    uVar13 = (undefined1)iVar6;
    if (!bVar18) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar13;
    if (!bVar18) {
      do {
        piVar12 = (int *)piVar11[2];
        if ((char)piVar12[3] != '\0') break;
        piVar14 = (int *)piVar12[2];
        piVar7 = (int *)*piVar14;
        if (piVar12 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar12 != piVar11) {
              piVar16 = (int *)piVar12[1];
              iVar6 = *piVar16;
              piVar12[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar12;
                piVar14 = (int *)piVar12[2];
              }
              piVar16[2] = (int)piVar14;
              piVar11 = (int *)*piVar14;
              if (piVar12 == piVar11) {
                *piVar14 = (int)piVar16;
              }
              if (piVar12 != piVar11) {
                piVar14[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar12;
              piVar12[2] = (int)piVar16;
              piVar14 = (int *)piVar16[2];
              piVar12 = piVar16;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar15 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar6 = *(int *)(iVar15 + 4);
            *piVar14 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
            }
            piVar12 = (int *)piVar14[2];
            *(int **)(iVar15 + 8) = piVar12;
            piVar16 = (int *)*piVar12;
            if (piVar16 == piVar14) {
              *piVar12 = iVar15;
            }
            if (piVar16 != piVar14) {
              piVar12[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar14;
            piVar14[2] = iVar15;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar12 == piVar11) {
            iVar6 = piVar11[1];
            *piVar12 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar14 = (int *)piVar12[2];
            }
            piVar11[2] = (int)piVar14;
            piVar16 = (int *)*piVar14;
            if (piVar12 == piVar16) {
              *piVar14 = (int)piVar11;
            }
            if (piVar12 != piVar16) {
              piVar14[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar12;
            piVar12[2] = (int)piVar11;
            piVar14 = (int *)piVar11[2];
            piVar12 = piVar11;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar16 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar6 = *piVar16;
          piVar14[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar14;
          }
          puVar8 = (undefined4 *)piVar14[2];
          piVar16[2] = (int)puVar8;
          piVar12 = (int *)*puVar8;
          if (piVar12 == piVar14) {
            *puVar8 = piVar16;
          }
          if (piVar12 != piVar14) {
            puVar8[1] = piVar16;
          }
          *piVar16 = (int)piVar14;
          piVar14[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar16 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar11 = piVar14;
      } while (piVar16 != piVar14);
    }
    uVar17 = *puVar2;
    piVar3[2] = piVar3[2] + 1;
  }
code_r0x0c3c4abe:
  uVar4 = func_0x0c36d96c(uVar17,4);
  uVar17 = *puVar2;
  if (uVar17 == 0) {
    uVar17 = func_0x0c6896b8(0x6c);
    uVar5 = uRam0c3c4dd4;
    if (uVar17 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar17;
      func_0x0c36d47c(uVar17,uVar5);
      uVar17 = *(uint *)(unaff_r7 + 4);
    }
    piVar3 = piRam0c3c4dec;
    *puVar2 = uVar17;
    piVar16 = (int *)piVar3[1];
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar3 + 1;
      piVar12 = piVar16;
    }
    else {
      uVar10 = piVar16[4];
      piVar12 = piVar3 + 1;
      bVar18 = uVar10 <= uVar17;
      if (bVar18) goto code_r0x0c3c4d86;
      while (piVar11 = (int *)*piVar16, piVar12 = piVar16, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar18 = uVar10 <= uVar17;
          piVar16 = piVar11;
          if (!bVar18) break;
code_r0x0c3c4d86:
          if (!bVar18 || uVar17 == uVar10) {
            if (*piVar12 == 0) goto code_r0x0c3c4df6;
            goto code_r0x0c3c4ad2;
          }
          piVar11 = (int *)piVar16[1];
          piVar12 = piVar16 + 1;
          if (piVar11 == (int *)0x0) {
            piVar12 = piVar16 + 1;
            goto code_r0x0c3c4df6;
          }
        }
      }
    }
code_r0x0c3c4df6:
    *(uint *)(unaff_r7 + 4) = uVar17;
    piVar11 = (int *)func_0x0c6896b8(0x14);
    iVar6 = *(int *)(unaff_r7 + 4);
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = iVar6;
    piVar11[2] = (int)piVar16;
    *piVar12 = (int)piVar11;
    iVar6 = *(int *)*piVar3;
    if (iVar6 != 0) {
      *piVar3 = iVar6;
      piVar11 = (int *)*piVar12;
    }
    piVar16 = (int *)piVar3[1];
    bVar18 = piVar16 == piVar11;
    if (bVar18) {
      iVar6 = 1;
    }
    uVar13 = (undefined1)iVar6;
    if (!bVar18) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar13;
    if (!bVar18) {
      do {
        piVar12 = (int *)piVar11[2];
        if ((char)piVar12[3] != '\0') break;
        piVar14 = (int *)piVar12[2];
        piVar7 = (int *)*piVar14;
        if (piVar12 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar11 != (int *)*piVar12) {
              piVar16 = (int *)piVar12[1];
              iVar6 = *piVar16;
              piVar12[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar12;
                piVar14 = (int *)piVar12[2];
              }
              piVar16[2] = (int)piVar14;
              piVar11 = (int *)*piVar14;
              if (piVar12 == piVar11) {
                *piVar14 = (int)piVar16;
              }
              if (piVar12 != piVar11) {
                piVar14[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar12;
              piVar12[2] = (int)piVar16;
              piVar14 = (int *)piVar16[2];
              piVar12 = piVar16;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar15 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar6 = *(int *)(iVar15 + 4);
            *piVar14 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
            }
            piVar16 = (int *)piVar14[2];
            *(int **)(iVar15 + 8) = piVar16;
            piVar12 = (int *)*piVar16;
            if (piVar12 == piVar14) {
              *piVar16 = iVar15;
            }
            if (piVar12 != piVar14) {
              piVar16[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar14;
            piVar14[2] = iVar15;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar16 = (int *)*piVar12;
          if (piVar11 == piVar16) {
            iVar6 = piVar16[1];
            *piVar12 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar14 = (int *)piVar12[2];
            }
            piVar16[2] = (int)piVar14;
            piVar11 = (int *)*piVar14;
            if (piVar12 == piVar11) {
              *piVar14 = (int)piVar16;
            }
            if (piVar12 != piVar11) {
              piVar14[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar12;
            piVar12[2] = (int)piVar16;
            piVar14 = (int *)piVar16[2];
            piVar12 = piVar16;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar16 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar6 = *piVar16;
          piVar14[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar14;
          }
          puVar8 = (undefined4 *)piVar14[2];
          piVar16[2] = (int)puVar8;
          piVar12 = (int *)*puVar8;
          if (piVar12 == piVar14) {
            *puVar8 = piVar16;
          }
          if (piVar12 != piVar14) {
            puVar8[1] = piVar16;
          }
          *piVar16 = (int)piVar14;
          piVar14[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar16 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar11 = piVar14;
      } while (piVar16 != piVar14);
    }
    uVar17 = *puVar2;
    piVar3[2] = piVar3[2] + 1;
  }
code_r0x0c3c4ad2:
  uVar17 = func_0x0c36d96c(uVar17,5);
  bVar1 = *(byte *)(puRam0c3c4dc0 + 2);
  cVar9 = *(char *)((int)puRam0c3c4dc0 + 9);
  if (cVar9 != '\0') {
    cVar9 = '\x01';
  }
  uVar5 = *puRam0c3c4dc0;
  *(char *)(unaff_r7 + 0x24) = (char)uVar4;
  *(char *)(unaff_r7 + 0x34) = cVar9;
  *(float *)(unaff_r7 + 0x28) = (float)bVar1;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
  *(float *)(unaff_r7 + 0x30) = (float)uVar17;
  func_0x0c67de50();
  func_0x0c67de50((float)bVar1);
  func_0x0c130d74(6,uRam0c3c4dc8,uRam0c3c4dc4,uVar4);
  iVar6 = func_0x0c6a95c8(unaff_r7 + 0x24);
  *(int *)(unaff_r5 + 0x20) = iVar6;
  if (iVar6 != 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    func_0x0c6a9580(unaff_r7 + 8);
    func_0x0c130d74(6,uRam0c3c4dcc,uRam0c3c4dc4,*(undefined2 *)(unaff_r7 + 8));
    uVar4 = *(undefined4 *)(unaff_r5 + 0x20);
    iVar6 = func_0x0c39d6e0();
    func_0x0c6a9664(uVar4,*(undefined2 *)(iVar6 + 4),1);
    iVar6 = func_0x0c39d6e0();
    if (*(short *)(iVar6 + 4) == 3) {
      func_0x0c130d74(3,uRam0c3c4dd8,uRam0c3c4dc4);
      iVar6 = func_0x0c6aaa00(*(undefined4 *)(unaff_r5 + 0x20),uRam0c3c4ddc);
      if (iVar6 != 0) {
        func_0x0c130d74(3,uRam0c3c4de0,uRam0c3c4dc4,iVar6);
      }
    }
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    func_0x0c142034(0,unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    func_0x0c142034(1,unaff_r7 + 0x10);
    func_0x0c39d6e0();
    func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x30));
    func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x2c));
    func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x28));
    func_0x0c39e224();
  }
  return;
}

