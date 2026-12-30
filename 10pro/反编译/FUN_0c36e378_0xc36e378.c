// FUN_0c36e378 @ 0xc36e378  (thumb)

void FUN_0c36e378(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r9;
  bool bVar11;
  
  piVar1 = (int *)FUN_0c689664(0x14);
  piVar1[4] = unaff_r5;
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = (int)unaff_r6;
  *unaff_r6 = (int)piVar1;
  iVar7 = *(int *)*unaff_r8;
  if (iVar7 != 0) {
    *unaff_r8 = iVar7;
    piVar1 = (int *)*unaff_r6;
  }
  piVar9 = (int *)unaff_r8[1];
  bVar11 = piVar9 == piVar1;
  if (bVar11) {
    iVar7 = 1;
  }
  uVar5 = (undefined1)iVar7;
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar3 = (int *)piVar1[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar2 = (int *)*piVar8;
      if (piVar3 == piVar2) {
        piVar2 = (int *)piVar8[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar9 = piVar3;
          if ((int *)*piVar3 != piVar1) {
            piVar9 = (int *)piVar3[1];
            iVar7 = *piVar9;
            piVar3[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar3 == piVar1) {
              *piVar8 = (int)piVar9;
            }
            if (piVar3 != piVar1) {
              piVar8[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar3;
            piVar3[2] = (int)piVar9;
          }
          piVar1 = (int *)piVar9[2];
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar4 = *piVar1;
          *(undefined1 *)(piVar1 + 3) = 0;
          iVar7 = *(int *)(iVar4 + 4);
          *piVar1 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar1;
          }
          piVar3 = (int *)piVar1[2];
          *(int **)(iVar4 + 8) = piVar3;
          piVar9 = (int *)*piVar3;
          if (piVar1 == piVar9) {
            *piVar3 = iVar4;
          }
          if (piVar1 != piVar9) {
            piVar3[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar1;
          piVar1[2] = iVar4;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar3 == piVar1) {
          iVar7 = piVar1[1];
          *piVar3 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar3;
            piVar8 = (int *)piVar3[2];
          }
          piVar1[2] = (int)piVar8;
          piVar9 = (int *)*piVar8;
          if (piVar3 == piVar9) {
            *piVar8 = (int)piVar1;
          }
          if (piVar3 != piVar9) {
            piVar8[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar3;
          piVar3[2] = (int)piVar1;
          piVar8 = (int *)piVar1[2];
          piVar3 = piVar1;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar1 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar7 = *piVar1;
        piVar8[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar8;
        }
        puVar10 = (undefined4 *)piVar8[2];
        piVar1[2] = (int)puVar10;
        piVar9 = (int *)*puVar10;
        if (piVar9 == piVar8) {
          *puVar10 = piVar1;
        }
        if (piVar9 != piVar8) {
          puVar10[1] = piVar1;
        }
        *piVar1 = (int)piVar8;
        piVar8[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar9 == piVar8;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar1 = piVar8;
    } while (piVar9 != piVar8);
  }
  puVar10 = (undefined4 *)*unaff_r9;
  unaff_r8[2] = unaff_r8[2] + 1;
  (**(code **)*puVar10)(puVar10);
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar10 != (undefined4 *)0x0) {
    puVar10[1] = 0x2cb718c0;
    *puVar10 = 0x2cd114f0;
    puVar10[2] = 0;
    puVar10[3] = 0;
  }
  piVar1 = (int *)unaff_r8[1];
  piVar9 = unaff_r6;
  piVar3 = unaff_r6;
  puRam2010a120 = puVar10;
  if (piVar1 != (int *)0x0) {
    puVar6 = (undefined4 *)piVar1[4];
    bVar11 = puVar6 <= puVar10;
    if (bVar11) goto LAB_0c36de06;
    while (piVar2 = (int *)*piVar1, piVar9 = piVar1, piVar3 = piVar1, piVar2 != (int *)0x0) {
      while( true ) {
        puVar6 = (undefined4 *)piVar2[4];
        bVar11 = puVar6 <= puVar10;
        piVar1 = piVar2;
        if (!bVar11) break;
LAB_0c36de06:
        piVar9 = piVar1;
        if (!bVar11 || puVar10 == puVar6) {
          if (*piVar3 != 0) goto joined_r0x0c36decc;
          goto LAB_0c36de16;
        }
        piVar2 = (int *)piVar1[1];
        piVar3 = piVar1 + 1;
        if (piVar2 == (int *)0x0) {
          piVar3 = piVar1 + 1;
          goto LAB_0c36de16;
        }
      }
    }
  }
LAB_0c36de16:
  piVar1 = (int *)FUN_0c689664(0x14);
  piVar1[4] = (int)puVar10;
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = (int)piVar9;
  *piVar3 = (int)piVar1;
  iVar7 = *(int *)*unaff_r8;
  if (iVar7 != 0) {
    *unaff_r8 = iVar7;
    piVar1 = (int *)*piVar3;
  }
  piVar9 = (int *)unaff_r8[1];
  bVar11 = piVar9 == piVar1;
  if (bVar11) {
    iVar7 = 1;
  }
  uVar5 = (undefined1)iVar7;
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar3 = (int *)piVar1[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar2 = (int *)*piVar8;
      if (piVar3 == piVar2) {
        iVar7 = piVar8[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if (piVar1 != (int *)*piVar3) {
            piVar1 = (int *)piVar3[1];
            iVar7 = *piVar1;
            piVar3[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar1[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar1;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar3;
            piVar3[2] = (int)piVar1;
            piVar8 = (int *)piVar1[2];
            piVar3 = piVar1;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar4 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar4 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar4 + 8) = piVar9;
          piVar1 = (int *)*piVar9;
          if (piVar1 == piVar8) {
            *piVar9 = iVar4;
          }
          if (piVar1 != piVar8) {
            piVar9[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar8;
          piVar8[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar9 = (int *)*piVar3;
          if (piVar1 == piVar9) {
            iVar7 = piVar9[1];
            *piVar3 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar3 == piVar1) {
              *piVar8 = (int)piVar9;
            }
            if (piVar3 != piVar1) {
              piVar8[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar1 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar1;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar10 = (undefined4 *)piVar8[2];
          piVar1[2] = (int)puVar10;
          piVar9 = (int *)*puVar10;
          if (piVar9 == piVar8) {
            *puVar10 = piVar1;
          }
          if (piVar9 != piVar8) {
            puVar10[1] = piVar1;
          }
          *piVar1 = (int)piVar8;
          piVar8[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      piVar1 = piVar8;
    } while (piVar9 != piVar8);
  }
  puVar10 = puRam2010a120;
  unaff_r8[2] = unaff_r8[2] + 1;
joined_r0x0c36decc:
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = 0x2cb718c0;
      *puVar10 = 0x2cd114f0;
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    piVar1 = (int *)unaff_r8[1];
    piVar9 = unaff_r6;
    puRam2010a120 = puVar10;
    if (piVar1 != (int *)0x0) {
      puVar6 = (undefined4 *)piVar1[4];
      bVar11 = puVar6 <= puVar10;
      piVar9 = piVar1;
      if (bVar11) goto LAB_0c36dfdc;
      while (piVar3 = (int *)*piVar1, piVar9 = piVar1, unaff_r6 = piVar1, piVar3 != (int *)0x0) {
        while( true ) {
          puVar6 = (undefined4 *)piVar3[4];
          bVar11 = puVar6 <= puVar10;
          piVar1 = piVar3;
          piVar9 = piVar3;
          if (!bVar11) break;
LAB_0c36dfdc:
          if (!bVar11 || puVar10 == puVar6) {
            if (*unaff_r6 == 0) goto LAB_0c36e258;
            goto LAB_0c36dece;
          }
          piVar3 = (int *)piVar9[1];
          unaff_r6 = piVar9 + 1;
          if (piVar3 == (int *)0x0) {
            unaff_r6 = piVar9 + 1;
            goto LAB_0c36e258;
          }
        }
      }
    }
LAB_0c36e258:
    piVar1 = (int *)FUN_0c689664(0x14);
    piVar1[2] = (int)piVar9;
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[4] = (int)puVar10;
    *unaff_r6 = (int)piVar1;
    iVar7 = *(int *)*unaff_r8;
    if (iVar7 != 0) {
      *unaff_r8 = iVar7;
      piVar1 = (int *)*unaff_r6;
    }
    piVar9 = (int *)unaff_r8[1];
    bVar11 = piVar9 == piVar1;
    if (bVar11) {
      iVar7 = 1;
    }
    uVar5 = (undefined1)iVar7;
    if (!bVar11) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar5;
    if (!bVar11) {
      do {
        piVar3 = (int *)piVar1[2];
        if ((char)piVar3[3] != '\0') break;
        piVar8 = (int *)piVar3[2];
        piVar2 = (int *)*piVar8;
        if (piVar3 == piVar2) {
          piVar2 = (int *)piVar8[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if (piVar1 != (int *)*piVar3) {
              piVar1 = (int *)piVar3[1];
              iVar7 = *piVar1;
              piVar3[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar3;
                piVar8 = (int *)piVar3[2];
              }
              piVar1[2] = (int)piVar8;
              piVar9 = (int *)*piVar8;
              if (piVar3 == piVar9) {
                *piVar8 = (int)piVar1;
              }
              if (piVar3 != piVar9) {
                piVar8[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar3;
              piVar3[2] = (int)piVar1;
              piVar8 = (int *)piVar1[2];
              piVar3 = piVar1;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar4 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar4 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar9 = (int *)piVar8[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar1 = (int *)*piVar9;
            if (piVar1 == piVar8) {
              *piVar9 = iVar4;
            }
            if (piVar1 != piVar8) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar8;
            piVar8[2] = iVar4;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar9 = (int *)*piVar3;
          if (piVar1 == piVar9) {
            iVar7 = piVar9[1];
            *piVar3 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar3 == piVar1) {
              *piVar8 = (int)piVar9;
            }
            if (piVar3 != piVar1) {
              piVar8[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar1 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar1;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar10 = (undefined4 *)piVar8[2];
          piVar1[2] = (int)puVar10;
          piVar9 = (int *)*puVar10;
          if (piVar9 == piVar8) {
            *puVar10 = piVar1;
          }
          if (piVar9 != piVar8) {
            puVar10[1] = piVar1;
          }
          *piVar1 = (int)piVar8;
          piVar8[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar1 = piVar8;
      } while (piVar9 != piVar8);
    }
    puVar10 = puRam2010a120;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c36dece:
  (**(code **)*puVar10)(puVar10);
  return;
}


