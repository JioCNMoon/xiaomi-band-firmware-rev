// FUN_0c55f390 @ 0xc55f390  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c55f390(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  bool bVar18;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [18];
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c561b74(0x2cc2f808);
  FUN_0c561b74(0x2cc2f81c);
  FUN_0c561b74(0x2cc2f838);
  FUN_0c561b74(0x2cc2f858);
  FUN_0c561b74(0x2cc2f878);
  FUN_0c561b74(0x2cc2f898);
  FUN_0c561b74(0x2cc2f8b8);
  FUN_0c561b74(0x2cc2f8d4);
  FUN_0c561b74(0x2cc2f8f4);
  iVar2 = FUN_0c54c764(0x2cc2f90c,0);
  if (iVar2 == 0) {
    FUN_0c561c20(0x2cc2f950,0x2cc2f928);
    FUN_0c54c618(0x2cc2f90c,1);
  }
  FUN_0c561b74(0x2cc2f980);
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x98);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0x2cc2f334;
    *puVar3 = 0x2cdbc3fc;
    func_0x0c596e18(puVar3 + 2,0,0x74);
    puVar3[0x20] = 0;
    puVar3[0x21] = 0;
    puVar3[0x24] = 0;
    puVar3[0x25] = 0;
    *(undefined1 *)(puVar3 + 0x1f) = 0;
    puVar3[0x22] = 0;
  }
  piVar17 = (int *)0x20104224;
  piVar4 = piVar17;
  piVar9 = piVar17;
  puRam20104198 = puVar3;
  if (piRam20104224 != (int *)0x0) {
    puVar12 = (undefined4 *)piRam20104224[4];
    bVar18 = puVar12 <= puVar3;
    piVar4 = piRam20104224;
    if (bVar18) goto LAB_0c55f440;
    while (piVar13 = (int *)*piVar4, piVar9 = piVar4, piVar13 != (int *)0x0) {
      while( true ) {
        puVar12 = (undefined4 *)piVar13[4];
        bVar18 = puVar12 <= puVar3;
        piVar4 = piVar13;
        if (!bVar18) break;
LAB_0c55f440:
        if (!bVar18 || puVar3 == puVar12) {
          if (*piVar9 == 0) goto LAB_0c55f450;
          goto LAB_0c55f514;
        }
        piVar13 = (int *)piVar4[1];
        piVar9 = piVar4 + 1;
        if (piVar13 == (int *)0x0) {
          piVar9 = piVar4 + 1;
          goto LAB_0c55f450;
        }
      }
    }
  }
LAB_0c55f450:
  piVar13 = (int *)FUN_0c9c1e5c(0x14);
  piVar13[4] = (int)puVar3;
  *piVar13 = 0;
  piVar13[1] = 0;
  piVar13[2] = (int)piVar4;
  *piVar9 = (int)piVar13;
  piVar4 = piRam20104224;
  piVar14 = (int *)*piRam20104220;
  if (piVar14 != (int *)0x0) {
    piVar13 = (int *)*piVar9;
    piRam20104220 = piVar14;
  }
  bVar18 = piRam20104224 == piVar13;
  if (bVar18) {
    piVar14 = (int *)0x1;
  }
  uVar11 = SUB41(piVar14,0);
  if (!bVar18) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar11;
  if (!bVar18) {
    do {
      piVar9 = (int *)piVar13[2];
      if ((char)piVar9[3] != '\0') break;
      piVar15 = (int *)piVar9[2];
      piVar14 = (int *)*piVar15;
      if (piVar9 == piVar14) {
        iVar2 = piVar15[1];
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          if ((int *)*piVar9 != piVar13) {
            piVar4 = (int *)piVar9[1];
            iVar2 = *piVar4;
            piVar9[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar15 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar9 == piVar13) {
              *piVar15 = (int)piVar4;
            }
            if (piVar9 != piVar13) {
              piVar15[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar10 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *(int *)(iVar10 + 4);
          *piVar15 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          piVar9 = (int *)piVar15[2];
          *(int **)(iVar10 + 8) = piVar9;
          piVar4 = (int *)*piVar9;
          if (piVar4 == piVar15) {
            *piVar9 = iVar10;
          }
          if (piVar4 != piVar15) {
            piVar9[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar15;
          piVar15[2] = iVar10;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(iVar2 + 0xc) = 1;
      }
      else {
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar9 == piVar13) {
            iVar2 = piVar13[1];
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar15 = (int *)piVar9[2];
            }
            piVar13[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar9 == piVar4) {
              *piVar15 = (int)piVar13;
            }
            if (piVar9 != piVar4) {
              piVar15[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar9;
            piVar9[2] = (int)piVar13;
            piVar15 = (int *)piVar13[2];
            piVar9 = piVar13;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *piVar4;
          piVar15[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          puVar3 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar3;
          piVar9 = (int *)*puVar3;
          if (piVar9 == piVar15) {
            *puVar3 = piVar4;
          }
          if (piVar9 != piVar15) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
      }
      piVar13 = piVar15;
    } while (piVar4 != piVar15);
  }
  iRam20104228 = iRam20104228 + 1;
LAB_0c55f514:
  iVar2 = FUN_0c54c764(0x2cc2f9a4,0);
  if (iVar2 == 0) {
    if (puRam20104198 == (undefined4 *)0x0) {
      FUN_0c55b6f8();
    }
    FUN_0c560250(puRam20104198);
    puRam20104190 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puRam20104190 != (undefined4 *)0x0) {
      *(undefined1 *)(puRam20104190 + 3) = 0;
      puRam20104190[1] = 0x2cc2f9c0;
      *puRam20104190 = 0x2cdbc43c;
      puRam20104190[2] = 0x20104100;
    }
    piVar4 = piVar17;
    piVar9 = piVar17;
    if (piRam20104224 != (int *)0x0) {
      puVar3 = (undefined4 *)piRam20104224[4];
      bVar18 = puVar3 <= puRam20104190;
      piVar4 = piRam20104224;
      if (bVar18) goto LAB_0c55f570;
      while (piVar13 = (int *)*piVar4, piVar9 = piVar4, piVar13 != (int *)0x0) {
        while( true ) {
          puVar3 = (undefined4 *)piVar13[4];
          bVar18 = puVar3 <= puRam20104190;
          piVar4 = piVar13;
          if (!bVar18) break;
LAB_0c55f570:
          if (!bVar18 || puRam20104190 == puVar3) {
            if (*piVar9 == 0) goto LAB_0c55f582;
            goto LAB_0c55fa6c;
          }
          piVar13 = (int *)piVar4[1];
          piVar9 = piVar4 + 1;
          if (piVar13 == (int *)0x0) {
            piVar9 = piVar4 + 1;
            goto LAB_0c55f582;
          }
        }
      }
    }
LAB_0c55f582:
    puStack_3c = puRam20104190;
    piVar13 = (int *)FUN_0c9c1e5c(0x14);
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[4] = (int)puStack_3c;
    piVar13[2] = (int)piVar4;
    *piVar9 = (int)piVar13;
    piVar4 = piRam20104224;
    piVar14 = (int *)*piRam20104220;
    if (piVar14 != (int *)0x0) {
      piVar13 = (int *)*piVar9;
      piRam20104220 = piVar14;
    }
    bVar18 = piRam20104224 == piVar13;
    if (bVar18) {
      piVar14 = (int *)0x1;
    }
    uVar11 = SUB41(piVar14,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar9 = (int *)piVar13[2];
        if ((char)piVar9[3] != '\0') break;
        piVar15 = (int *)piVar9[2];
        piVar14 = (int *)*piVar15;
        if (piVar9 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar9 != piVar13) {
              piVar4 = (int *)piVar9[1];
              iVar2 = *piVar4;
              piVar9[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar15 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar9 == piVar13) {
                *piVar15 = (int)piVar4;
              }
              if (piVar9 != piVar13) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar10 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar4 = (int *)piVar15[2];
            *(int **)(iVar10 + 8) = piVar4;
            piVar9 = (int *)*piVar4;
            if (piVar9 == piVar15) {
              *piVar4 = iVar10;
            }
            if (piVar9 != piVar15) {
              piVar4[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar15;
            piVar15[2] = iVar10;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar9 == piVar13) {
            iVar2 = piVar13[1];
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar15 = (int *)piVar9[2];
            }
            piVar13[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar9 == piVar4) {
              *piVar15 = (int)piVar13;
            }
            if (piVar9 != piVar4) {
              piVar15[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar9;
            piVar9[2] = (int)piVar13;
            piVar15 = (int *)piVar13[2];
            piVar9 = piVar13;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *piVar4;
          piVar15[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          puVar3 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar3;
          piVar9 = (int *)*puVar3;
          if (piVar9 == piVar15) {
            *puVar3 = piVar4;
          }
          if (piVar9 != piVar15) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar13 = piVar15;
      } while (piVar4 != piVar15);
    }
    iRam20104228 = iRam20104228 + 1;
LAB_0c55fa6c:
    FUN_0c560304(puRam20104190,0x2cc2f9c0);
    piVar4 = (int *)FUN_0c9c1e5c(0x10);
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)(piVar4 + 3) = 0;
      piVar4[1] = 0x2cc2f9ec;
      *piVar4 = 0x2cdbc41c;
      piVar4[2] = 0x201040d0;
    }
    piVar9 = piVar17;
    piVar13 = piVar17;
    piRam2010419c = piVar4;
    if (piRam20104224 != (int *)0x0) {
      piVar14 = (int *)piRam20104224[4];
      bVar18 = piVar14 <= piVar4;
      piVar9 = piRam20104224;
      if (bVar18) goto LAB_0c55fab6;
      while (piVar15 = (int *)*piVar9, piVar13 = piVar9, piVar15 != (int *)0x0) {
        while( true ) {
          piVar14 = (int *)piVar15[4];
          bVar18 = piVar14 <= piVar4;
          piVar9 = piVar15;
          if (!bVar18) break;
LAB_0c55fab6:
          if (!bVar18 || piVar4 == piVar14) {
            if (*piVar13 == 0) goto LAB_0c55fac8;
            goto LAB_0c55f6c6;
          }
          piVar15 = (int *)piVar9[1];
          piVar13 = piVar9 + 1;
          if (piVar15 == (int *)0x0) {
            piVar13 = piVar9 + 1;
            goto LAB_0c55fac8;
          }
        }
      }
    }
LAB_0c55fac8:
    piVar14 = (int *)FUN_0c9c1e5c(0x14);
    piVar14[4] = (int)piVar4;
    *piVar14 = 0;
    piVar14[1] = 0;
    piVar14[2] = (int)piVar9;
    *piVar13 = (int)piVar14;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar14 = (int *)*piVar13;
      piRam20104220 = piVar9;
    }
    bVar18 = piRam20104224 == piVar14;
    if (bVar18) {
      piVar9 = (int *)0x1;
    }
    uVar11 = SUB41(piVar9,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar9 = (int *)piVar14[2];
        if ((char)piVar9[3] != '\0') break;
        piVar15 = (int *)piVar9[2];
        piVar13 = (int *)*piVar15;
        if (piVar9 == piVar13) {
          piVar13 = (int *)piVar15[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar9 != piVar14) {
              piVar4 = (int *)piVar9[1];
              iVar2 = *piVar4;
              piVar9[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar15 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar9 == piVar13) {
                *piVar15 = (int)piVar4;
              }
              if (piVar9 != piVar13) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar10 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar4 = (int *)piVar15[2];
            *(int **)(iVar10 + 8) = piVar4;
            piVar9 = (int *)*piVar4;
            if (piVar9 == piVar15) {
              *piVar4 = iVar10;
            }
            if (piVar9 != piVar15) {
              piVar4[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar15;
            piVar15[2] = iVar10;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar9 == piVar14) {
            iVar2 = piVar14[1];
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar15 = (int *)piVar9[2];
            }
            piVar14[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar9 == piVar4) {
              *piVar15 = (int)piVar14;
            }
            if (piVar9 != piVar4) {
              piVar15[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar9;
            piVar9[2] = (int)piVar14;
            piVar15 = (int *)piVar14[2];
            piVar9 = piVar14;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *piVar4;
          piVar15[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          puVar3 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar3;
          piVar9 = (int *)*puVar3;
          if (piVar9 == piVar15) {
            *puVar3 = piVar4;
          }
          if (piVar9 != piVar15) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar14 = piVar15;
      } while (piVar4 != piVar15);
    }
    iRam20104228 = iRam20104228 + 1;
LAB_0c55f6c6:
    piVar4 = piRam2010419c;
    FUN_0ca4ef40(4,0,0x2cc2f7a0,0x2cc2ef2c);
    FUN_0c55ed68(piVar4);
    *(undefined1 *)(piVar4 + 3) = 1;
    (**(code **)(*piVar4 + 4))(piVar4);
    iVar2 = piVar4[2];
    uStack_48 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x10));
    uStack_50 = *(undefined4 *)(iVar2 + 8);
    FUN_0ca4ef40(4,0,0x2cc2f7cc,0x2cc2ef2c);
    FUN_0c54c618(0x2cc2f9a4,1);
  }
  if (puRam20104198 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x98);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x2cc2f334;
      *puVar3 = 0x2cdbc3fc;
      puStack_3c = puVar3;
      func_0x0c596e18(puVar3 + 2,0,0x74);
      puStack_3c[0x20] = 0;
      puStack_3c[0x21] = 0;
      puStack_3c[0x24] = 0;
      puStack_3c[0x25] = 0;
      *(undefined1 *)(puStack_3c + 0x1f) = 0;
      puStack_3c[0x22] = 0;
      puVar3 = puStack_3c;
    }
    piVar4 = piVar17;
    piVar9 = piVar17;
    puRam20104198 = puVar3;
    if (piRam20104224 != (int *)0x0) {
      puVar12 = (undefined4 *)piRam20104224[4];
      bVar18 = puVar12 <= puVar3;
      piVar4 = piRam20104224;
      if (bVar18) goto LAB_0c55fa10;
      while (piVar13 = (int *)*piVar4, piVar9 = piVar4, piVar13 != (int *)0x0) {
        while( true ) {
          puVar12 = (undefined4 *)piVar13[4];
          bVar18 = puVar12 <= puVar3;
          piVar4 = piVar13;
          if (!bVar18) break;
LAB_0c55fa10:
          if (!bVar18 || puVar3 == puVar12) {
            if (*piVar9 != 0) goto LAB_0c55f71a;
            goto LAB_0c55fcc6;
          }
          piVar13 = (int *)piVar4[1];
          piVar9 = piVar4 + 1;
          if (piVar13 == (int *)0x0) {
            piVar9 = piVar4 + 1;
            goto LAB_0c55fcc6;
          }
        }
      }
    }
LAB_0c55fcc6:
    puStack_3c = puVar3;
    piVar13 = (int *)FUN_0c9c1e5c(0x14);
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[4] = (int)puStack_3c;
    piVar13[2] = (int)piVar4;
    *piVar9 = (int)piVar13;
    piVar4 = piRam20104224;
    piVar14 = (int *)*piRam20104220;
    if (piVar14 != (int *)0x0) {
      piVar13 = (int *)*piVar9;
      piRam20104220 = piVar14;
    }
    bVar18 = piRam20104224 == piVar13;
    if (bVar18) {
      piVar14 = (int *)0x1;
    }
    uVar11 = SUB41(piVar14,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar9 = (int *)piVar13[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar15 = (int *)*piVar14;
        if (piVar9 == piVar15) {
          piVar15 = (int *)piVar14[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar13 != (int *)*piVar9) {
              piVar4 = (int *)piVar9[1];
              iVar2 = *piVar4;
              piVar9[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar14;
              piVar13 = (int *)*piVar14;
              if (piVar9 == piVar13) {
                *piVar14 = (int)piVar4;
              }
              if (piVar9 != piVar13) {
                piVar14[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar14 = (int *)piVar4[2];
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar10 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar14 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar14;
            }
            piVar9 = (int *)piVar14[2];
            *(int **)(iVar10 + 8) = piVar9;
            piVar4 = (int *)*piVar9;
            if (piVar4 == piVar14) {
              *piVar9 = iVar10;
            }
            if (piVar4 != piVar14) {
              piVar9[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar14;
            piVar14[2] = iVar10;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar4 = (int *)*piVar9;
          if (piVar13 == piVar4) {
            iVar2 = piVar4[1];
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar14;
            piVar13 = (int *)*piVar14;
            if (piVar9 == piVar13) {
              *piVar14 = (int)piVar4;
            }
            if (piVar9 != piVar13) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar4 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar2 = *piVar4;
          piVar14[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar14;
          }
          puVar3 = (undefined4 *)piVar14[2];
          piVar4[2] = (int)puVar3;
          piVar9 = (int *)*puVar3;
          if (piVar9 == piVar14) {
            *puVar3 = piVar4;
          }
          if (piVar9 != piVar14) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar14;
          piVar14[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar4 == piVar14;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar13 = piVar14;
      } while (piVar4 != piVar14);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c55f71a:
  FUN_0c560124(puRam20104198);
  uStack_2c = 0x20104024;
  uStack_34 = 0x2cdbc40c;
  uStack_30 = 0x2cc2fa14;
  FUN_0c560160(&uStack_34);
  if (puRam20104198 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x98);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x2cc2f334;
      *puVar3 = 0x2cdbc3fc;
      puStack_3c = puVar3;
      func_0x0c596e18(puVar3 + 2,0,0x74);
      puStack_3c[0x20] = 0;
      puStack_3c[0x21] = 0;
      puStack_3c[0x24] = 0;
      puStack_3c[0x25] = 0;
      *(undefined1 *)(puStack_3c + 0x1f) = 0;
      puStack_3c[0x22] = 0;
      puVar3 = puStack_3c;
    }
    piVar4 = piVar17;
    puRam20104198 = puVar3;
    if (piRam20104224 != (int *)0x0) {
      puVar12 = (undefined4 *)piRam20104224[4];
      bVar18 = puVar12 <= puVar3;
      piVar4 = piRam20104224;
      if (bVar18) goto LAB_0c55f95a;
      while (piVar9 = (int *)*piVar4, piVar17 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          puVar12 = (undefined4 *)piVar9[4];
          bVar18 = puVar12 <= puVar3;
          piVar4 = piVar9;
          if (!bVar18) break;
LAB_0c55f95a:
          if (!bVar18 || puVar3 == puVar12) {
            if (*piVar17 != 0) goto LAB_0c55f73c;
            goto LAB_0c55fdba;
          }
          piVar9 = (int *)piVar4[1];
          piVar17 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar17 = piVar4 + 1;
            goto LAB_0c55fdba;
          }
        }
      }
    }
LAB_0c55fdba:
    puStack_3c = puVar3;
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = (int)puStack_3c;
    piVar9[2] = (int)piVar4;
    *piVar17 = (int)piVar9;
    piVar4 = piRam20104224;
    piVar13 = (int *)*piRam20104220;
    if (piVar13 != (int *)0x0) {
      piVar9 = (int *)*piVar17;
      piRam20104220 = piVar13;
    }
    bVar18 = piRam20104224 == piVar9;
    if (bVar18) {
      piVar13 = (int *)0x1;
    }
    uVar11 = SUB41(piVar13,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar11;
    if (!bVar18) {
      do {
        piVar17 = (int *)piVar9[2];
        if ((char)piVar17[3] != '\0') break;
        piVar13 = (int *)piVar17[2];
        piVar14 = (int *)*piVar13;
        if (piVar17 == piVar14) {
          piVar14 = (int *)piVar13[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar9 != (int *)*piVar17) {
              piVar4 = (int *)piVar17[1];
              iVar2 = *piVar4;
              piVar17[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar17;
                piVar13 = (int *)piVar17[2];
              }
              piVar4[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar17 == piVar9) {
                *piVar13 = (int)piVar4;
              }
              if (piVar17 != piVar9) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar17;
              piVar17[2] = (int)piVar4;
              piVar13 = (int *)piVar4[2];
              piVar17 = piVar4;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar10 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
            }
            piVar17 = (int *)piVar13[2];
            *(int **)(iVar10 + 8) = piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar4 == piVar13) {
              *piVar17 = iVar10;
            }
            if (piVar4 != piVar13) {
              piVar17[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar13;
            piVar13[2] = iVar10;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar4 = (int *)*piVar17;
          if (piVar9 == piVar4) {
            iVar2 = piVar4[1];
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
              piVar13 = (int *)piVar17[2];
            }
            piVar4[2] = (int)piVar13;
            piVar9 = (int *)*piVar13;
            if (piVar17 == piVar9) {
              *piVar13 = (int)piVar4;
            }
            if (piVar17 != piVar9) {
              piVar13[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar17;
            piVar17[2] = (int)piVar4;
            piVar13 = (int *)piVar4[2];
            piVar17 = piVar4;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar4 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar2 = *piVar4;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar3 = (undefined4 *)piVar13[2];
          piVar4[2] = (int)puVar3;
          piVar17 = (int *)*puVar3;
          if (piVar17 == piVar13) {
            *puVar3 = piVar4;
          }
          if (piVar17 != piVar13) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar13;
          piVar13[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar4 == piVar13;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar9 = piVar13;
      } while (piVar4 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c55f73c:
  if (*(code **)*puRam20104198 == (code *)0xc55dd69) {
    FUN_0c55d830();
  }
  else {
    (**(code **)*puRam20104198)(puRam20104198);
  }
  iVar2 = FUN_0c54c764(0x2cc2fa3c,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x10);
  puRam2010418c = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x10);
    puVar12 = puRam00000000;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x2cc2fa60;
      *puVar3 = 0x2cdbc44c;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar12 = (undefined4 *)0x2cdbc44c;
    }
    pcVar8 = (code *)*puVar12;
    puRam2010418c = puVar3;
  }
  else {
    puVar3[1] = 0x2cc2fa60;
    *puVar3 = 0x2cdbc44c;
    pcVar8 = (code *)0xc557301;
    puVar3[2] = 0;
    puVar3[3] = 0;
  }
  (*pcVar8)(puVar3);
  if (puRam2010418c == (undefined4 *)0x0) {
    puRam2010418c = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puRam2010418c == (undefined4 *)0x0) {
      uStack_4c = (uint)bRam0000000c;
      uStack_48._0_4_ = (uint)bRam0000000d;
      uStack_50 = uRam00000008;
    }
    else {
      puRam2010418c[1] = 0x2cc2fa60;
      *puRam2010418c = 0x2cdbc44c;
      puRam2010418c[2] = 0;
      puRam2010418c[3] = 0;
      uStack_48._0_4_ = 0;
      uStack_4c = 0;
      uStack_50 = 0;
    }
  }
  else {
    uStack_48._0_4_ = (uint)*(byte *)((int)puRam2010418c + 0xd);
    uStack_4c = (uint)*(byte *)(puRam2010418c + 3);
    uStack_50 = puRam2010418c[2];
  }
  FUN_0ca4ef40(4,0,0x2cc2fa8c,0x2cc2ef2c);
  if (puRam20104198 == (undefined4 *)0x0) {
    FUN_0c55b6f8();
  }
  puVar3 = puRam20104198;
  if (puRam2010418c == (undefined4 *)0x0) {
    puRam2010418c = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar16 = uRam00000008;
    if (puRam2010418c != (undefined4 *)0x0) {
      puRam2010418c[1] = 0x2cc2fa60;
      *puRam2010418c = 0x2cdbc44c;
      puRam2010418c[2] = 0;
      puRam2010418c[3] = 0;
      uVar16 = 0;
    }
  }
  else {
    uVar16 = puRam2010418c[2];
  }
  FUN_0c55e764(puVar3);
  uVar5 = FUN_0c55e594(puVar3,0x17);
  if (uVar5 != uVar16) {
    uStack_50 = 0x17;
    uStack_4c = uVar16;
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c);
    FUN_0c55e674(puVar3,0x17,uVar16);
    *(undefined1 *)(puVar3 + 0x1f) = 1;
  }
  if (puRam20104198 == (undefined4 *)0x0) {
    FUN_0c55b6f8();
  }
  puVar3 = puRam20104198;
  if (puRam2010418c == (undefined4 *)0x0) {
    puRam2010418c = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puRam2010418c == (undefined4 *)0x0) {
      uVar16 = (uint)bRam0000000c;
    }
    else {
      puRam2010418c[1] = 0x2cc2fa60;
      *puRam2010418c = 0x2cdbc44c;
      puRam2010418c[2] = 0;
      puRam2010418c[3] = 0;
      uVar16 = 0;
    }
  }
  else {
    uVar16 = (uint)*(byte *)(puRam2010418c + 3);
  }
  FUN_0c55e764(puVar3);
  uVar5 = FUN_0c55e594(puVar3,0x18);
  if (uVar5 != uVar16) {
    uStack_50 = 0x18;
    uStack_4c = uVar16;
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c);
    FUN_0c55e674(puVar3,0x18,uVar16);
    *(undefined1 *)(puVar3 + 0x1f) = 1;
  }
  if (puRam20104198 == (undefined4 *)0x0) {
    FUN_0c55b6f8();
  }
  puVar3 = puRam20104198;
  if (puRam2010418c == (undefined4 *)0x0) {
    puRam2010418c = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puRam2010418c == (undefined4 *)0x0) {
      uVar16 = (uint)bRam0000000d;
    }
    else {
      puRam2010418c[1] = 0x2cc2fa60;
      *puRam2010418c = 0x2cdbc44c;
      puRam2010418c[2] = 0;
      puRam2010418c[3] = 0;
      uVar16 = 0;
    }
  }
  else {
    uVar16 = (uint)*(byte *)((int)puRam2010418c + 0xd);
  }
  FUN_0c55e764(puVar3);
  uVar5 = FUN_0c55e594(puVar3,0x20);
  if (uVar5 != uVar16) {
    uStack_50 = 0x20;
    uStack_4c = uVar16;
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c);
    FUN_0c55e674(puVar3,0x20,uVar16);
    *(undefined1 *)(puVar3 + 0x1f) = 1;
  }
  if (puRam20104198 == (undefined4 *)0x0) {
    FUN_0c55b6f8();
  }
  puVar3 = puRam20104198;
  FUN_0c55e764(puRam20104198);
  uVar6 = FUN_0c55e594(puVar3,0x17);
  if (puRam20104198 == (undefined4 *)0x0) {
    FUN_0c55b6f8();
  }
  puVar3 = puRam20104198;
  FUN_0c55e764(puRam20104198);
  uVar7 = FUN_0c55e594(puVar3,0x18);
  if (puRam20104198 == (undefined4 *)0x0) {
    FUN_0c55b6f8();
  }
  puVar3 = puRam20104198;
  FUN_0c55e764(puRam20104198);
  uStack_48._0_4_ = FUN_0c55e594(puVar3,0x20);
  uStack_50 = uVar6;
  uStack_4c = uVar7;
  FUN_0ca4ef40(4,0,0x2cc2fab0,0x2cc2ef2c);
  iVar2 = FUN_0ca3ffd0();
  if (iVar2 != 0) {
    iVar2 = FUN_0ca40044(0x2cc2fa3c,0x2cbbcebc,1);
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      return -*piVar4;
    }
    return iVar2;
  }
  uVar16 = func_0x0c5975d8(0x2cbbcebc);
  iVar2 = func_0x0c5975d8();
  uVar5 = iVar2 + 1;
  if ((0x7f < uVar5) || (0xfd < uVar16)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar2 = FUN_0ca21698(1,0x80001,0);
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar10 = *piVar4;
    }
    else {
      iVar10 = FUN_0ca5cb7c(iVar2,aiStack_98,0x6e);
      if (-1 < iVar10) goto LAB_0c54bdf2;
      piVar4 = (int *)FUN_0ca40254();
      iVar10 = *piVar4;
      FUN_0ca2661c(iVar2);
    }
    iVar2 = -iVar10;
    if (iVar2 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar10) {
    return iVar2;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  uStack_bc = 0x2cbbcebc;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_c4 = 0x2cc2fa3c;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar5;
  uStack_ce = (undefined1)(uVar16 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c0 = uVar5;
  iStack_b8 = uVar16 + 1;
  iVar10 = FUN_0ca5d2b0(iVar2,&uStack_b4);
  if (-1 < iVar10) {
    iVar1 = FUN_0ca5ce20(iVar2,aiStack_98,4);
    iVar10 = aiStack_98[0];
    if (3 < iVar1) goto LAB_0c54be92;
    if (-1 < iVar1) {
      iVar10 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar10 = -*piVar4;
LAB_0c54be92:
  FUN_0ca2661c(iVar2);
  return iVar10;
}


