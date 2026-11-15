/* system_cipher_wrap_digest @ 0xc3b9b14 */

undefined4 system_cipher_wrap_digest(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r6;
  uint *unaff_r8;
  int unaff_r10;
  bool bVar14;
  
  *param_1 = param_3;
  param_1[1] = param_3;
  *(int *)(param_3 + 4) = unaff_r6;
  *(int *)(unaff_r6 + 8) = param_3;
  iVar10 = *(int *)(*(int *)(param_2 + 8) + 8);
  *(undefined1 *)(*(int *)(param_2 + 8) + 0xc) = 1;
  piVar5 = *(int **)(iVar10 + 4);
  *(undefined1 *)(iVar10 + 0xc) = 0;
  iVar3 = *piVar5;
  *(int *)(iVar10 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar10;
  }
  piVar13 = *(int **)(iVar10 + 8);
  piVar5[2] = (int)piVar13;
  iVar3 = *piVar13;
  if (iVar10 == iVar3) {
    *piVar13 = (int)piVar5;
  }
  if (iVar10 != iVar3) {
    piVar13[1] = (int)piVar5;
  }
  *piVar5 = iVar10;
  *(int **)(iVar10 + 8) = piVar5;
  uVar9 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  func_0x0c36dc20(uVar9,3);
  func_0x0c130d74(6,uRam0c3b97a4,uRam0c3b97a0);
  uVar9 = *unaff_r8;
  if (uVar9 == 0) {
    uVar9 = func_0x0c6896b8(0x10);
    if (uVar9 != 0) {
      func_0x0c36dc00(uVar9,uRam0c3b9a2c);
    }
    piVar5 = piRam0c3b9a30;
    *unaff_r8 = uVar9;
    if ((int *)piVar5[1] == (int *)0x0) {
      piVar11 = piVar5 + 1;
      piVar12 = piVar11;
    }
    else {
      piVar13 = (int *)piVar5[1];
      piVar12 = piVar5 + 1;
      do {
        while( true ) {
          piVar11 = piVar13;
          uVar7 = piVar11[4];
          if (uVar7 <= uVar9) break;
          piVar13 = (int *)*piVar11;
          piVar12 = piVar11;
          if ((int *)*piVar11 == (int *)0x0) goto code_r0x0c3b97f0;
        }
        if (uVar7 > uVar9 || uVar9 == uVar7) {
          if (*piVar12 == 0) goto code_r0x0c3b97f0;
          goto code_r0x0c3b95c4;
        }
        piVar12 = piVar11 + 1;
        piVar13 = (int *)piVar11[1];
      } while ((int *)piVar11[1] != (int *)0x0);
      piVar12 = piVar11 + 1;
    }
code_r0x0c3b97f0:
    puVar1 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar1[4] = uVar9;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = piVar11;
    *piVar12 = (int)puVar1;
    iVar3 = *(int *)*piVar5;
    if (iVar3 != 0) {
      *piVar5 = iVar3;
    }
    piVar12 = (int *)*piVar12;
    piVar13 = (int *)piVar5[1];
    bVar14 = piVar13 == piVar12;
    if (bVar14) {
      iVar3 = 1;
    }
    uVar6 = (undefined1)iVar3;
    if (!bVar14) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar6;
    if (!bVar14) {
      do {
        piVar11 = (int *)piVar12[2];
        if ((char)piVar11[3] != '\0') break;
        piVar2 = (int *)piVar11[2];
        piVar8 = (int *)*piVar2;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar2[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar11 != piVar12) {
              piVar13 = (int *)piVar11[1];
              iVar3 = *piVar13;
              piVar11[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
                piVar2 = (int *)piVar11[2];
              }
              piVar13[2] = (int)piVar2;
              piVar12 = (int *)*piVar2;
              if (piVar11 == piVar12) {
                *piVar2 = (int)piVar13;
              }
              if (piVar11 != piVar12) {
                piVar2[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar11;
              piVar11[2] = (int)piVar13;
              piVar12 = piVar11;
            }
            piVar13 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar10 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar3 = *(int *)(iVar10 + 4);
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
            }
            piVar12 = (int *)piVar13[2];
            *(int **)(iVar10 + 8) = piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar13 == piVar11) {
              *piVar12 = iVar10;
            }
            if (piVar13 != piVar11) {
              piVar12[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar13;
            piVar13[2] = iVar10;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar13 = (int *)*piVar11;
          if (piVar12 == piVar13) {
            iVar3 = piVar13[1];
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
              piVar2 = (int *)piVar11[2];
            }
            piVar13[2] = (int)piVar2;
            piVar12 = (int *)*piVar2;
            if (piVar11 == piVar12) {
              *piVar2 = (int)piVar13;
            }
            if (piVar11 != piVar12) {
              piVar2[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar11;
            piVar11[2] = (int)piVar13;
            piVar12 = piVar11;
          }
          iVar10 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar13 = *(int **)(iVar10 + 4);
          *(undefined1 *)(iVar10 + 0xc) = 0;
          iVar3 = *piVar13;
          *(int *)(iVar10 + 4) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = iVar10;
          }
          piVar12 = *(int **)(iVar10 + 8);
          piVar13[2] = (int)piVar12;
          iVar3 = *piVar12;
          if (iVar10 == iVar3) {
            *piVar12 = (int)piVar13;
          }
          if (iVar10 != iVar3) {
            piVar12[1] = (int)piVar13;
          }
          *piVar13 = iVar10;
          *(int **)(iVar10 + 8) = piVar13;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar2 + 3) = piVar13 == piVar2;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar12 = piVar2;
      } while (piVar13 != piVar2);
    }
    uVar9 = *unaff_r8;
    piVar5[2] = piVar5[2] + 1;
  }
code_r0x0c3b95c4:
  iVar3 = func_0x0c36dc20(uVar9,3);
  if ((iVar3 == 0) || (bVar4 = *(byte *)(unaff_r4 + 0x18), bVar4 == 4)) {
    func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 8),unaff_r4 + 0x10,*(undefined2 *)(iRam0c3b97a8 + 4))
    ;
    bVar4 = *(byte *)(unaff_r4 + 0x18);
  }
  uVar9 = *unaff_r8;
  bVar4 = bVar4 | *(byte *)(unaff_r4 + 0x19);
  *(byte *)(unaff_r4 + 0x19) = bVar4;
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  if (uVar9 == 0) {
    uVar9 = func_0x0c6896b8(0x10);
    if (uVar9 != 0) {
      func_0x0c36dc00(uVar9,uRam0c3b97ac);
    }
    piVar5 = piRam0c3b97b4;
    *unaff_r8 = uVar9;
    if ((int *)piVar5[1] == (int *)0x0) {
      piVar11 = piVar5 + 1;
      piVar12 = piVar11;
    }
    else {
      piVar13 = (int *)piVar5[1];
      piVar12 = piVar5 + 1;
      do {
        while( true ) {
          piVar11 = piVar13;
          uVar7 = piVar11[4];
          if (uVar7 <= uVar9) break;
          piVar13 = (int *)*piVar11;
          piVar12 = piVar11;
          if ((int *)*piVar11 == (int *)0x0) goto code_r0x0c3b96a0;
        }
        if (uVar7 > uVar9 || uVar9 == uVar7) {
          if (*piVar12 == 0) goto code_r0x0c3b96a0;
          bVar4 = *(byte *)(unaff_r4 + 0x19);
          goto code_r0x0c3b952a;
        }
        piVar12 = piVar11 + 1;
        piVar13 = (int *)piVar11[1];
      } while ((int *)piVar11[1] != (int *)0x0);
      piVar12 = piVar11 + 1;
    }
code_r0x0c3b96a0:
    puVar1 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar1[4] = uVar9;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = piVar11;
    *piVar12 = (int)puVar1;
    iVar3 = *(int *)*piVar5;
    if (iVar3 != 0) {
      *piVar5 = iVar3;
    }
    piVar12 = (int *)*piVar12;
    piVar13 = (int *)piVar5[1];
    bVar14 = piVar13 == piVar12;
    if (bVar14) {
      iVar3 = 1;
    }
    uVar6 = (undefined1)iVar3;
    if (!bVar14) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar6;
    if (!bVar14) {
      do {
        piVar11 = (int *)piVar12[2];
        if ((char)piVar11[3] != '\0') break;
        piVar2 = (int *)piVar11[2];
        piVar8 = (int *)*piVar2;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar2[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            piVar13 = (int *)*piVar11;
            if (piVar12 != (int *)*piVar11) {
              piVar13 = (int *)piVar11[1];
              iVar3 = *piVar13;
              piVar11[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
                piVar2 = (int *)piVar11[2];
              }
              piVar13[2] = (int)piVar2;
              piVar12 = (int *)*piVar2;
              if (piVar11 == piVar12) {
                *piVar2 = (int)piVar13;
              }
              if (piVar11 != piVar12) {
                piVar2[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar11;
              piVar11[2] = (int)piVar13;
              piVar13 = piVar11;
            }
            piVar12 = *(int **)(piVar13[2] + 8);
            *(undefined1 *)(piVar13[2] + 0xc) = 1;
            iVar10 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar10 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar13 = (int *)piVar12[2];
            *(int **)(iVar10 + 8) = piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar12 == piVar11) {
              *piVar13 = iVar10;
            }
            if (piVar12 != piVar11) {
              piVar13[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar12;
            piVar12[2] = iVar10;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar13 = (int *)*piVar11;
          if (piVar12 == piVar13) {
            iVar3 = piVar13[1];
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
              piVar2 = (int *)piVar11[2];
            }
            piVar13[2] = (int)piVar2;
            piVar12 = (int *)*piVar2;
            if (piVar11 == piVar12) {
              *piVar2 = (int)piVar13;
            }
            if (piVar11 != piVar12) {
              piVar2[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar11;
            piVar11[2] = (int)piVar13;
            piVar12 = piVar11;
          }
          iVar10 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar13 = *(int **)(iVar10 + 4);
          *(undefined1 *)(iVar10 + 0xc) = 0;
          iVar3 = *piVar13;
          *(int *)(iVar10 + 4) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = iVar10;
          }
          piVar12 = *(int **)(iVar10 + 8);
          piVar13[2] = (int)piVar12;
          iVar3 = *piVar12;
          if (iVar10 == iVar3) {
            *piVar12 = (int)piVar13;
          }
          if (iVar10 != iVar3) {
            piVar12[1] = (int)piVar13;
          }
          *piVar13 = iVar10;
          *(int **)(iVar10 + 8) = piVar13;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar2 + 3) = piVar13 == piVar2;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar12 = piVar2;
      } while (piVar13 != piVar2);
    }
    uVar9 = *unaff_r8;
    bVar4 = *(byte *)(unaff_r4 + 0x19);
    piVar5[2] = piVar5[2] + 1;
  }
code_r0x0c3b952a:
  func_0x0c36dc58(uVar9,2,bVar4);
  return 0;
}

