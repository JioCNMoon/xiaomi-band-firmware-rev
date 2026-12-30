// FUN_0c3b3ca4 @ 0xc3b3ca4  (thumb)

void FUN_0c3b3ca4(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  bool bVar13;
  
  FUN_0c130d20(6,0x2cb79c24,0x2cb79bdc);
  if (uRam2010a12c == 0) {
    uVar1 = FUN_0c689664(0x6c);
    if (uVar1 != 0) {
      FUN_0c36d428(uVar1,0x2cb71868);
    }
    uRam2010a12c = uVar1;
    if (piRam2010a1ec == (int *)0x0) {
      piVar6 = (int *)0x2010a1ec;
      piVar2 = piVar6;
    }
    else {
      uVar9 = piRam2010a1ec[4];
      piVar6 = (int *)0x2010a1ec;
      bVar13 = uVar9 <= uVar1;
      piVar10 = piRam2010a1ec;
      piVar2 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b3d4a;
      while (piVar6 = piVar10, piVar10 = (int *)*piVar6, piVar2 = piVar6, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar13 = uVar9 <= uVar1;
          piVar2 = piVar10;
          if (!bVar13) break;
LAB_0c3b3d4a:
          if (!bVar13 || uVar1 == uVar9) {
            if (*piVar6 == 0) goto LAB_0c3b3d80;
            goto LAB_0c3b3e5e;
          }
          piVar10 = (int *)piVar2[1];
          piVar6 = piVar2 + 1;
          if (piVar10 == (int *)0x0) {
            piVar6 = piVar2 + 1;
            goto LAB_0c3b3d80;
          }
        }
      }
    }
LAB_0c3b3d80:
    *(int **)(unaff_r7 + 4) = piVar6;
    piVar6 = (int *)FUN_0c689664(0x14);
    puVar7 = *(undefined4 **)(unaff_r7 + 4);
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = uVar1;
    piVar6[2] = (int)piVar2;
    *puVar7 = piVar6;
    piVar2 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar6 = (int *)*puVar7;
      piRam2010a1e8 = piVar10;
    }
    bVar13 = piRam2010a1ec == piVar6;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar8;
    if (!bVar13) {
      do {
        piVar10 = (int *)piVar6[2];
        if ((char)piVar10[3] != '\0') break;
        piVar11 = (int *)piVar10[2];
        piVar4 = (int *)*piVar11;
        if (piVar10 == piVar4) {
          piVar4 = (int *)piVar11[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if ((int *)*piVar10 != piVar6) {
              piVar2 = (int *)piVar10[1];
              iVar5 = *piVar2;
              piVar10[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar10;
                piVar11 = (int *)piVar10[2];
              }
              piVar2[2] = (int)piVar11;
              piVar6 = (int *)*piVar11;
              if (piVar10 == piVar6) {
                *piVar11 = (int)piVar2;
              }
              if (piVar10 != piVar6) {
                piVar11[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar10;
              piVar10[2] = (int)piVar2;
              piVar11 = (int *)piVar2[2];
              piVar10 = piVar2;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar12 = *piVar11;
            iVar5 = *(int *)(iVar12 + 4);
            *piVar11 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar11;
            }
            piVar2 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar2;
            piVar6 = (int *)*piVar2;
            if (piVar6 == piVar11) {
              *piVar2 = iVar12;
            }
            if (piVar6 != piVar11) {
              piVar2[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar10 == piVar6) {
            iVar5 = piVar6[1];
            *piVar10 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar10;
              piVar11 = (int *)piVar10[2];
            }
            piVar6[2] = (int)piVar11;
            piVar2 = (int *)*piVar11;
            if (piVar10 == piVar2) {
              *piVar11 = (int)piVar6;
            }
            if (piVar10 != piVar2) {
              piVar11[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar10;
            piVar10[2] = (int)piVar6;
            piVar11 = (int *)piVar6[2];
            piVar10 = piVar6;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar2 = (int *)piVar11[1];
          iVar5 = *piVar2;
          piVar11[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
          }
          puVar7 = (undefined4 *)piVar11[2];
          piVar2[2] = (int)puVar7;
          piVar6 = (int *)*puVar7;
          if (piVar6 == piVar11) {
            *puVar7 = piVar2;
          }
          if (piVar6 != piVar11) {
            puVar7[1] = piVar2;
          }
          *piVar2 = (int)piVar11;
          piVar11[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar2 == piVar11;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar6 = piVar11;
      } while (piVar2 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3b3e5e:
    if (unaff_r5 == 3) {
      uVar3 = 0xe;
      goto LAB_0c3b3c70;
    }
    if (unaff_r5 == 4) {
      uVar3 = 0xc;
      goto LAB_0c3b3c70;
    }
    FUN_0c36d984(uRam2010a12c,(uint)(unaff_r5 == 5) << 4);
    if (uRam2010a12c != 0) goto LAB_0c3b3c28;
  }
  else {
    if (unaff_r5 == 3) {
      uVar3 = 0xe;
    }
    else {
      uVar3 = 0xc;
    }
LAB_0c3b3c70:
    FUN_0c36d984(uRam2010a12c,uVar3);
    if (uRam2010a12c != 0) {
      if (unaff_r5 == 3) goto LAB_0c3b3cf4;
      goto LAB_0c3b3c82;
    }
  }
  uVar1 = FUN_0c689664(0x6c);
  if (uVar1 != 0) {
    FUN_0c36d428(uVar1,0x2cb71868);
  }
  uRam2010a12c = uVar1;
  if (piRam2010a1ec == (int *)0x0) {
    piVar6 = (int *)0x2010a1ec;
    piVar2 = piVar6;
  }
  else {
    uVar9 = piRam2010a1ec[4];
    piVar6 = (int *)0x2010a1ec;
    bVar13 = uVar9 <= uVar1;
    piVar10 = piRam2010a1ec;
    piVar2 = piRam2010a1ec;
    if (bVar13) goto LAB_0c3b3ce4;
    while (piVar6 = piVar10, piVar10 = (int *)*piVar6, piVar2 = piVar6, piVar10 != (int *)0x0) {
      while( true ) {
        uVar9 = piVar10[4];
        bVar13 = uVar9 <= uVar1;
        piVar2 = piVar10;
        if (!bVar13) break;
LAB_0c3b3ce4:
        if (!bVar13 || uVar1 == uVar9) {
          if (*piVar6 == 0) goto LAB_0c3b3e74;
          goto LAB_0c3b3f80;
        }
        piVar10 = (int *)piVar2[1];
        piVar6 = piVar2 + 1;
        if (piVar10 == (int *)0x0) {
          piVar6 = piVar2 + 1;
          goto LAB_0c3b3e74;
        }
      }
    }
  }
LAB_0c3b3e74:
  *(int **)(unaff_r7 + 4) = piVar6;
  piVar6 = (int *)FUN_0c689664(0x14);
  puVar7 = *(undefined4 **)(unaff_r7 + 4);
  *piVar6 = 0;
  piVar6[1] = 0;
  piVar6[4] = uVar1;
  piVar6[2] = (int)piVar2;
  *puVar7 = piVar6;
  piVar2 = piRam2010a1ec;
  piVar10 = (int *)*piRam2010a1e8;
  if (piVar10 != (int *)0x0) {
    piVar6 = (int *)*puVar7;
    piRam2010a1e8 = piVar10;
  }
  bVar13 = piRam2010a1ec == piVar6;
  if (bVar13) {
    piVar10 = (int *)0x1;
  }
  uVar8 = SUB41(piVar10,0);
  if (!bVar13) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar8;
  if (!bVar13) {
    do {
      piVar10 = (int *)piVar6[2];
      if ((char)piVar10[3] != '\0') break;
      piVar11 = (int *)piVar10[2];
      piVar4 = (int *)*piVar11;
      if (piVar10 == piVar4) {
        piVar4 = (int *)piVar11[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if (piVar6 != (int *)*piVar10) {
            piVar2 = (int *)piVar10[1];
            iVar5 = *piVar2;
            piVar10[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar10;
              piVar11 = (int *)piVar10[2];
            }
            piVar2[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar10 == piVar6) {
              *piVar11 = (int)piVar2;
            }
            if (piVar10 != piVar6) {
              piVar11[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar10;
            piVar10[2] = (int)piVar2;
            piVar11 = (int *)piVar2[2];
            piVar10 = piVar2;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar12 = *piVar11;
          iVar5 = *(int *)(iVar12 + 4);
          *piVar11 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
          }
          piVar2 = (int *)piVar11[2];
          *(int **)(iVar12 + 8) = piVar2;
          piVar6 = (int *)*piVar2;
          if (piVar6 == piVar11) {
            *piVar2 = iVar12;
          }
          if (piVar6 != piVar11) {
            piVar2[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar11;
          piVar11[2] = iVar12;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar2 = (int *)*piVar10;
        if (piVar6 == piVar2) {
          iVar5 = piVar2[1];
          *piVar10 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar10;
            piVar11 = (int *)piVar10[2];
          }
          piVar2[2] = (int)piVar11;
          piVar6 = (int *)*piVar11;
          if (piVar10 == piVar6) {
            *piVar11 = (int)piVar2;
          }
          if (piVar10 != piVar6) {
            piVar11[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar10;
          piVar10[2] = (int)piVar2;
          piVar11 = (int *)piVar2[2];
          piVar10 = piVar2;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(piVar11 + 3) = 0;
        piVar2 = (int *)piVar11[1];
        iVar5 = *piVar2;
        piVar11[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar11;
        }
        puVar7 = (undefined4 *)piVar11[2];
        piVar2[2] = (int)puVar7;
        piVar6 = (int *)*puVar7;
        if (piVar6 == piVar11) {
          *puVar7 = piVar2;
        }
        if (piVar6 != piVar11) {
          puVar7[1] = piVar2;
        }
        *piVar2 = (int)piVar11;
        piVar11[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar2 == piVar11;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar6 = piVar11;
    } while (piVar2 != piVar11);
  }
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3b3f80:
  if (unaff_r5 == 3) {
LAB_0c3b3cf4:
    uVar1 = uRam2010a12c;
    uVar3 = FUN_0c131664(0);
    FUN_0c36d984(uVar1,0xf,uVar3);
    *(undefined1 *)(unaff_r9 + 0x12) = unaff_r8;
    return;
  }
  if (unaff_r5 != 4) {
LAB_0c3b3c28:
    uVar1 = uRam2010a12c;
    if (unaff_r5 != 5) {
      uVar3 = FUN_0c131664(0);
      FUN_0c36d984(uVar1,0,uVar3);
      uRam2010b306 = unaff_r8;
      return;
    }
    uVar3 = FUN_0c131664(0);
    FUN_0c36d984(uVar1,0x11,uVar3);
    *(undefined1 *)(unaff_r9 + 0x14) = unaff_r8;
    return;
  }
LAB_0c3b3c82:
  uVar1 = uRam2010a12c;
  uVar3 = FUN_0c131664(0);
  FUN_0c36d984(uVar1,0xd,uVar3);
  *(undefined1 *)(unaff_r9 + 0x13) = unaff_r8;
  return;
}


