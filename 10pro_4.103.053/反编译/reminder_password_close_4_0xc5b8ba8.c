// reminder_password_close_4 @ 0xc5b8ba8  (thumb)

undefined4 reminder_password_close_4(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  byte bVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  
  if (param_2 == 0x2ce0a7c8) {
    FUN_0c5b7f98(param_1,param_4);
    return 0;
  }
  if (param_2 != 0x2ce0a788) {
    if (param_2 == 0x2ce0a7e0) {
      if ((char)param_4[2] != '\x04') {
        return 0;
      }
    }
    else {
      if (param_2 != 0x2cdbc2ec) {
        return 0;
      }
      if (*(char *)((int)param_4 + 0xd) != '\x03') {
        return 0;
      }
    }
    FUN_0c5b83f4();
    return 0;
  }
  if (param_4 == (uint *)0x0) {
    return 0;
  }
  if ((int)(uint)(*(uint *)(param_1 + 0x30) < *param_4) <= (int)-param_4[1]) {
    return 0;
  }
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar7 = piVar4;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar7 = (int *)0x20104224;
      bVar15 = uVar8 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar15) goto LAB_0c5b8d04;
      while (piVar12 = (int *)*piVar4, piVar7 = piVar4, piVar12 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar12[4];
          bVar15 = uVar8 <= uVar2;
          piVar4 = piVar12;
          if (!bVar15) break;
LAB_0c5b8d04:
          if (!bVar15 || uVar2 == uVar8) {
            if (*piVar7 != 0) goto LAB_0c5b8bf4;
            goto LAB_0c5b8d16;
          }
          piVar12 = (int *)piVar4[1];
          piVar7 = piVar4 + 1;
          if (piVar12 == (int *)0x0) {
            piVar7 = piVar4 + 1;
            goto LAB_0c5b8d16;
          }
        }
      }
    }
LAB_0c5b8d16:
    piVar12 = (int *)FUN_0c9c1e5c(0x14);
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[4] = uVar2;
    piVar12[2] = (int)piVar4;
    *piVar7 = (int)piVar12;
    piVar4 = piRam20104224;
    piVar5 = (int *)*piRam20104220;
    if (piVar5 != (int *)0x0) {
      piVar12 = (int *)*piVar7;
      piRam20104220 = piVar5;
    }
    bVar15 = piVar12 == piRam20104224;
    if (bVar15) {
      piVar5 = (int *)0x1;
    }
    uVar11 = SUB41(piVar5,0);
    if (!bVar15) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar11;
    if (!bVar15) {
      do {
        piVar7 = (int *)piVar12[2];
        if ((char)piVar7[3] != '\0') break;
        piVar13 = (int *)piVar7[2];
        piVar5 = (int *)*piVar13;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar13[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar7 != piVar12) {
              piVar4 = (int *)piVar7[1];
              iVar6 = *piVar4;
              piVar7[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar7;
                piVar13 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar13;
              piVar12 = (int *)*piVar13;
              if (piVar7 == piVar12) {
                *piVar13 = (int)piVar4;
              }
              if (piVar7 != piVar12) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar12 = piVar7;
            }
            piVar4 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar9 = *piVar4;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar6 = *(int *)(iVar9 + 4);
            *piVar4 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar4;
            }
            piVar7 = (int *)piVar4[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar12 = (int *)*piVar7;
            if (piVar4 == piVar12) {
              *piVar7 = iVar9;
            }
            if (piVar4 != piVar12) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar4;
            piVar4[2] = iVar9;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar7 == piVar12) {
            iVar6 = piVar12[1];
            *piVar7 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar12[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar7 == piVar4) {
              *piVar13 = (int)piVar12;
            }
            if (piVar7 != piVar4) {
              piVar13[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar7;
            piVar7[2] = (int)piVar12;
            piVar12 = piVar7;
          }
          iVar9 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar4 = *(int **)(iVar9 + 4);
          *(undefined1 *)(iVar9 + 0xc) = 0;
          iVar6 = *piVar4;
          *(int *)(iVar9 + 4) = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 8) = iVar9;
          }
          piVar7 = *(int **)(iVar9 + 8);
          piVar4[2] = (int)piVar7;
          iVar6 = *piVar7;
          if (iVar9 == iVar6) {
            *piVar7 = (int)piVar4;
          }
          if (iVar9 != iVar6) {
            piVar7[1] = (int)piVar4;
          }
          *piVar4 = iVar9;
          *(int **)(iVar9 + 8) = piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar4 == piVar13;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar12 = piVar13;
      } while (piVar4 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b8bf4:
  bVar1 = FUN_0c55e7d0(uRam20104198,0x18);
  if (bVar1 == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x30) = *param_4;
  fVar17 = (float)param_4[5];
  if (fVar17 < 30.0 == NAN(fVar17)) {
    fVar16 = (float)param_4[6];
    if (fVar17 < 60.0 == NAN(fVar17)) {
      if (fVar16 < 80.0 == NAN(fVar16)) {
        bVar10 = 0xf;
        bVar14 = 7;
      }
      else {
        bVar10 = 0xb;
        bVar14 = 3;
      }
      if (fVar17 < 100.0 != NAN(fVar17)) {
        bVar10 = bVar14;
      }
    }
    else if (fVar16 < 80.0 == NAN(fVar16)) {
      bVar10 = 5;
    }
    else {
      bVar10 = 1;
    }
  }
  else {
    if ((float)param_4[6] < 80.0 != NAN((float)param_4[6])) {
      bVar14 = 0;
      bVar10 = 0;
      goto LAB_0c5b8c9c;
    }
    bVar10 = 4;
  }
  if (bVar1 == bVar10) {
    return 0;
  }
  bVar14 = bVar1 & bVar10;
LAB_0c5b8c9c:
  FUN_0ca4ef40(6,0,0x2cc38974,0x2cc37ff0,bVar1,bVar10);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar12 = (int *)0x20104224;
      piVar4 = piVar12;
    }
    else {
      piVar7 = piRam20104224;
      piVar4 = (int *)0x20104224;
      do {
        while( true ) {
          piVar12 = piVar7;
          uVar8 = piVar12[4];
          if (uVar8 <= uVar2) break;
          piVar7 = (int *)*piVar12;
          piVar4 = piVar12;
          if ((int *)*piVar12 == (int *)0x0) goto LAB_0c5b8e8a;
        }
        if (uVar8 > uVar2 || uVar2 == uVar8) {
          if (*piVar4 != 0) goto LAB_0c5b8cb6;
          goto LAB_0c5b8e8a;
        }
        piVar4 = piVar12 + 1;
        piVar7 = (int *)piVar12[1];
      } while ((int *)piVar12[1] != (int *)0x0);
      piVar4 = piVar12 + 1;
    }
LAB_0c5b8e8a:
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[4] = uVar2;
    puVar3[2] = piVar12;
    *piVar4 = (int)puVar3;
    piVar7 = piRam20104224;
    piVar12 = (int *)*piRam20104220;
    if (piVar12 != (int *)0x0) {
      piRam20104220 = piVar12;
    }
    piVar4 = (int *)*piVar4;
    bVar15 = piRam20104224 == piVar4;
    if (bVar15) {
      piVar12 = (int *)0x1;
    }
    uVar11 = SUB41(piVar12,0);
    if (!bVar15) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar11;
    if (!bVar15) {
      do {
        piVar12 = (int *)piVar4[2];
        if ((char)piVar12[3] != '\0') break;
        piVar13 = (int *)piVar12[2];
        piVar5 = (int *)*piVar13;
        if (piVar12 == piVar5) {
          piVar5 = (int *)piVar13[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar12 != piVar4) {
              piVar4 = (int *)piVar12[1];
              iVar6 = *piVar4;
              piVar12[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar13;
              piVar7 = (int *)*piVar13;
              if (piVar12 == piVar7) {
                *piVar13 = (int)piVar4;
              }
              if (piVar12 != piVar7) {
                piVar13[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar4 = piVar12;
            }
            iVar6 = piVar4[2];
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar4 = *(int **)(iVar6 + 8);
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar9 = *piVar4;
            iVar6 = *(int *)(iVar9 + 4);
            *piVar4 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar4;
            }
            piVar7 = (int *)piVar4[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar12 = (int *)*piVar7;
            if (piVar4 == piVar12) {
              *piVar7 = iVar9;
            }
            if (piVar4 != piVar12) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar4;
            piVar4[2] = iVar9;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar12 == piVar4) {
            iVar6 = piVar4[1];
            *piVar12 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar13;
            piVar7 = (int *)*piVar13;
            if (piVar12 == piVar7) {
              *piVar13 = (int)piVar4;
            }
            if (piVar12 != piVar7) {
              piVar13[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar4 = piVar12;
          }
          iVar6 = piVar4[2];
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar6 + 8);
          *(undefined1 *)(iVar9 + 0xc) = 0;
          piVar4 = *(int **)(iVar9 + 4);
          iVar6 = *piVar4;
          *(int *)(iVar9 + 4) = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 8) = iVar9;
          }
          piVar7 = *(int **)(iVar9 + 8);
          piVar4[2] = (int)piVar7;
          iVar6 = *piVar7;
          if (iVar9 == iVar6) {
            *piVar7 = (int)piVar4;
          }
          if (iVar9 != iVar6) {
            piVar7[1] = (int)piVar4;
          }
          *piVar4 = iVar9;
          *(int **)(iVar9 + 8) = piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar7 == piVar13;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar4 = piVar13;
      } while (piVar7 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b8cb6:
  FUN_0c55ead4(uRam20104198,0x18,bVar14);
  *(byte *)(param_1 + 0x19) = bVar14;
  return 0;
}


