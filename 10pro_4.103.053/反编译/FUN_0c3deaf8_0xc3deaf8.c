// FUN_0c3deaf8 @ 0xc3deaf8  (thumb)

int FUN_0c3deaf8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 auVar2 [4];
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined1 uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  byte *pbVar20;
  int *piVar21;
  int *piVar22;
  uint *puVar23;
  bool bVar24;
  uint uStack_4c;
  uint uStack_40;
  undefined1 auStack_34 [4];
  int *piStack_30;
  int *piStack_2c;
  
  iVar7 = FUN_0ca4eea8(param_3,0x2cc1a5d4,0xc);
  if (iVar7 == 0) {
    uVar8 = FUN_0c3db394(param_3);
  }
  else {
    uVar8 = FUN_0c3db3f0();
  }
  if (uVar8 == 0) {
    FUN_0c3db6bc(3,0x2cc1a808,0x2cc1a7f8,0x1a8,param_3);
    return -1;
  }
  if (param_1[2] == 0) {
LAB_0c3deb78:
    iVar7 = FUN_0c3de898(param_1,param_2,uVar8);
    if (iVar7 < 0) {
      return iVar7;
    }
    piVar5 = param_1 + 1;
    piVar21 = (int *)*piVar5;
    piVar16 = piVar5;
    if (piVar21 != (int *)0x0) goto LAB_0c3deb54;
  }
  else {
    piVar5 = param_1 + 1;
    piVar21 = (int *)*piVar5;
    piVar16 = piVar5;
    piVar12 = piVar21;
    if (piVar21 == (int *)0x0) goto LAB_0c3deb78;
    do {
      if ((uint)piVar12[4] < uVar8) {
        piVar22 = (int *)piVar12[1];
      }
      else {
        piVar22 = (int *)*piVar12;
        piVar16 = piVar12;
      }
      piVar12 = piVar22;
    } while (piVar22 != (int *)0x0);
    if ((piVar5 == piVar16) || (uVar8 < (uint)piVar16[4])) goto LAB_0c3deb78;
LAB_0c3deb54:
    piVar5 = param_1 + 1;
    bVar24 = uVar8 <= (uint)piVar21[4];
    if (!bVar24 || piVar21[4] == uVar8) goto LAB_0c3deb68;
    while (piVar5 = piVar21, piVar12 = (int *)*piVar5, piVar16 = piVar5, piVar12 != (int *)0x0) {
      while (bVar24 = uVar8 <= (uint)piVar12[4], piVar21 = piVar12, (uint)piVar12[4] <= uVar8) {
LAB_0c3deb68:
        piVar16 = piVar21;
        if (bVar24) {
          if (*piVar5 == 0) goto LAB_0c3deb94;
          piVar5 = (int *)(*piVar5 + 0x10);
          goto FUN_0c3de290;
        }
        piVar12 = (int *)piVar21[1];
        piVar5 = piVar21 + 1;
        if (piVar12 == (int *)0x0) {
          piVar5 = piVar21 + 1;
          goto LAB_0c3deb94;
        }
      }
    }
  }
LAB_0c3deb94:
  piStack_2c = piVar5;
  piVar21 = (int *)FUN_0c9c1e5c(0x18);
  piVar5 = piVar21 + 4;
  if (piVar5 != (int *)0x0) {
    piVar21[4] = uVar8;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar16;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piStack_2c = (int)piVar21;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar21 = (int *)*piStack_2c;
  }
  piVar12 = (int *)param_1[1];
  bVar24 = piVar12 == piVar21;
  piVar16 = piStack_2c;
  if (bVar24) {
    piVar16 = (int *)0x1;
  }
  uVar14 = SUB41(piVar16,0);
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar21 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar16 = (int *)piVar21[2];
      if ((char)piVar16[3] != '\0') break;
      piVar17 = (int *)piVar16[2];
      piVar22 = (int *)*piVar17;
      if (piVar16 == piVar22) {
        piVar22 = (int *)piVar17[1];
        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if (piVar21 != (int *)*piVar16) {
            piVar21 = (int *)piVar16[1];
            iVar7 = *piVar21;
            piVar16[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar16;
              piVar17 = (int *)piVar16[2];
            }
            piVar21[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar16 == piVar12) {
              *piVar17 = (int)piVar21;
            }
            if (piVar16 != piVar12) {
              piVar17[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar16;
            piVar16[2] = (int)piVar21;
            piVar17 = (int *)piVar21[2];
            piVar16 = piVar21;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar7 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar13 = *(int *)(iVar7 + 4);
          *piVar17 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar17;
          }
          piVar16 = (int *)piVar17[2];
          *(int **)(iVar7 + 8) = piVar16;
          piVar21 = (int *)*piVar16;
          if (piVar21 == piVar17) {
            *piVar16 = iVar7;
          }
          if (piVar21 != piVar17) {
            piVar16[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar17;
          piVar17[2] = iVar7;
          break;
        }
      }
      else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
        piVar12 = (int *)*piVar16;
        if (piVar21 == piVar12) {
          iVar7 = piVar12[1];
          *piVar16 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar16;
            piVar17 = (int *)piVar16[2];
          }
          piVar12[2] = (int)piVar17;
          piVar21 = (int *)*piVar17;
          if (piVar16 == piVar21) {
            *piVar17 = (int)piVar12;
          }
          if (piVar16 != piVar21) {
            piVar17[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar16;
          piVar16[2] = (int)piVar12;
          piVar17 = (int *)piVar12[2];
          piVar16 = piVar12;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar16 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar7 = *piVar16;
        piVar17[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar16[2] = (int)puVar4;
        piVar21 = (int *)*puVar4;
        if (piVar21 == piVar17) {
          *puVar4 = piVar16;
        }
        if (piVar21 != piVar17) {
          puVar4[1] = piVar16;
        }
        *piVar16 = (int)piVar17;
        piVar17[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar12 == piVar17;
      *(undefined1 *)(piVar22 + 3) = 1;
      piVar21 = piVar17;
    } while (piVar12 != piVar17);
  }
  param_1[2] = param_1[2] + 1;
FUN_0c3de290:
  iVar7 = piVar5[1];
  if (*(int *)(iVar7 + 0x90) == 0) {
LAB_0c3de3de:
    piVar5 = (int *)(iVar7 + 0x8c);
    piVar16 = (int *)FUN_0c9c1e5c(0x10);
    if (piVar16 != (int *)0x0) {
      piVar16[1] = (int)(piVar16 + 2);
      piVar16[2] = 0;
      piVar16[3] = 0;
      iVar13 = FUN_0c3a1168(param_2);
      *piVar16 = iVar13;
    }
    piVar12 = *(int **)(iVar7 + 0x8c);
    piVar21 = piVar5;
    piVar22 = piVar5;
    if (piVar12 != (int *)0x0) {
      bVar24 = param_2 <= (uint)piVar12[4];
      if (!bVar24 || piVar12[4] == param_2) goto LAB_0c3de41a;
      while (piVar21 = piVar12, piVar17 = (int *)*piVar21, piVar22 = piVar21, piVar17 != (int *)0x0)
      {
        while (bVar24 = param_2 <= (uint)piVar17[4], piVar12 = piVar17, (uint)piVar17[4] <= param_2)
        {
LAB_0c3de41a:
          piVar22 = piVar12;
          if (bVar24) {
            if (*piVar21 == 0) goto LAB_0c3de44c;
            piVar21 = (int *)(*piVar21 + 0x10);
            goto LAB_0c3de546;
          }
          piVar17 = (int *)piVar12[1];
          piVar21 = piVar12 + 1;
          if (piVar17 == (int *)0x0) {
            piVar21 = piVar12 + 1;
            goto LAB_0c3de44c;
          }
        }
      }
    }
LAB_0c3de44c:
    piStack_30 = piVar21;
    piStack_2c = piVar22;
    piVar12 = (int *)FUN_0c9c1e5c(0x18);
    piVar21 = piVar12 + 4;
    if (piVar21 != (int *)0x0) {
      piVar12[4] = param_2;
      piVar12[5] = 0;
    }
    piVar12[2] = (int)piStack_2c;
    *piVar12 = 0;
    piVar12[1] = 0;
    *piStack_30 = (int)piVar12;
    iVar13 = **(int **)(iVar7 + 0x88);
    if (iVar13 != 0) {
      *(int *)(iVar7 + 0x88) = iVar13;
      piVar12 = (int *)*piStack_30;
    }
    piVar22 = *(int **)(iVar7 + 0x8c);
    bVar24 = piVar22 == piVar12;
    if (bVar24) {
      iVar13 = 1;
    }
    uVar14 = (undefined1)iVar13;
    if (!bVar24) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar14;
    if (!bVar24) {
      do {
        piVar17 = (int *)piVar12[2];
        piStack_2c = piVar16;
        if ((char)piVar17[3] != '\0') break;
        piVar11 = (int *)piVar17[2];
        piVar15 = (int *)*piVar11;
        if (piVar17 == piVar15) {
          piVar15 = (int *)piVar11[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar17 != piVar12) {
              piVar12 = (int *)piVar17[1];
              iVar13 = *piVar12;
              piVar17[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar17;
                piVar11 = (int *)piVar17[2];
              }
              piVar12[2] = (int)piVar11;
              piVar22 = (int *)*piVar11;
              if (piVar17 == piVar22) {
                *piVar11 = (int)piVar12;
              }
              if (piVar17 != piVar22) {
                piVar11[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar17;
              piVar17[2] = (int)piVar12;
              piVar11 = (int *)piVar12[2];
              piVar17 = piVar12;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar13 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar10 = *(int *)(iVar13 + 4);
            *piVar11 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar11;
            }
            piVar12 = (int *)piVar11[2];
            *(int **)(iVar13 + 8) = piVar12;
            piVar22 = (int *)*piVar12;
            if (piVar22 == piVar11) {
              *piVar12 = iVar13;
            }
            if (piVar22 != piVar11) {
              piVar12[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar11;
            piVar11[2] = iVar13;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar17 == piVar12) {
            iVar13 = piVar12[1];
            *piVar17 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar17;
              piVar11 = (int *)piVar17[2];
            }
            piVar12[2] = (int)piVar11;
            piVar22 = (int *)*piVar11;
            if (piVar17 == piVar22) {
              *piVar11 = (int)piVar12;
            }
            if (piVar17 != piVar22) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar17;
            piVar17[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar17 = piVar12;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar12 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar13 = *piVar12;
          piVar11[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar4;
          piVar22 = (int *)*puVar4;
          if (piVar22 == piVar11) {
            *puVar4 = piVar12;
          }
          if (piVar22 != piVar11) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar22 == piVar11;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar12 = piVar11;
      } while (piVar22 != piVar11);
    }
    *(int *)(iVar7 + 0x90) = *(int *)(iVar7 + 0x90) + 1;
LAB_0c3de546:
    piVar21[1] = (int)piVar16;
    piVar12 = *(int **)(iVar7 + 0x8c);
    piVar16 = piVar5;
    if (piVar12 != (int *)0x0) goto LAB_0c3de2d8;
  }
  else {
    piVar5 = (int *)(iVar7 + 0x8c);
    piVar12 = (int *)*piVar5;
    piVar16 = piVar5;
    piVar21 = piVar12;
    if (piVar12 == (int *)0x0) goto LAB_0c3de3de;
    do {
      if ((uint)piVar21[4] < param_2) {
        piVar22 = (int *)piVar21[1];
      }
      else {
        piVar22 = (int *)*piVar21;
        piVar16 = piVar21;
      }
      piVar21 = piVar22;
    } while (piVar22 != (int *)0x0);
    if ((piVar16 == piVar5) || (param_2 < (uint)piVar16[4])) goto LAB_0c3de3de;
LAB_0c3de2d8:
    piVar16 = (int *)(iVar7 + 0x8c);
    bVar24 = param_2 <= (uint)piVar12[4];
    piVar5 = piVar12;
    if (!bVar24 || piVar12[4] == param_2) goto LAB_0c3de2ec;
    while (piVar21 = (int *)*piVar5, piVar16 = piVar5, piVar21 != (int *)0x0) {
      while (bVar24 = param_2 <= (uint)piVar21[4], piVar5 = piVar21, (uint)piVar21[4] <= param_2) {
LAB_0c3de2ec:
        if (bVar24) {
          if (*piVar16 == 0) goto LAB_0c3de2fa;
          piVar5 = (int *)(*piVar16 + 0x10);
          goto FUN_0c3ddb54;
        }
        piVar21 = (int *)piVar5[1];
        piVar16 = piVar5 + 1;
        if (piVar21 == (int *)0x0) {
          piVar16 = piVar5 + 1;
          goto LAB_0c3de2fa;
        }
      }
    }
  }
LAB_0c3de2fa:
  piStack_2c = piVar5;
  piVar21 = (int *)FUN_0c9c1e5c(0x18);
  piVar5 = piVar21 + 4;
  if (piVar5 != (int *)0x0) {
    piVar21[4] = param_2;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piStack_2c;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar16 = (int)piVar21;
  iVar13 = **(int **)(iVar7 + 0x88);
  if (iVar13 != 0) {
    *(int *)(iVar7 + 0x88) = iVar13;
    piVar21 = (int *)*piVar16;
  }
  piVar16 = *(int **)(iVar7 + 0x8c);
  bVar24 = piVar16 == piVar21;
  if (bVar24) {
    iVar13 = 1;
  }
  uVar14 = (undefined1)iVar13;
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar21 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar12 = (int *)piVar21[2];
      if ((char)piVar12[3] != '\0') break;
      piVar17 = (int *)piVar12[2];
      piVar22 = (int *)*piVar17;
      if (piVar12 == piVar22) {
        piVar22 = (int *)piVar17[1];
        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if (piVar21 != (int *)*piVar12) {
            piVar16 = (int *)piVar12[1];
            iVar13 = *piVar16;
            piVar12[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar12;
              piVar17 = (int *)piVar12[2];
            }
            piVar16[2] = (int)piVar17;
            piVar21 = (int *)*piVar17;
            if (piVar12 == piVar21) {
              *piVar17 = (int)piVar16;
            }
            if (piVar12 != piVar21) {
              piVar17[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar12;
            piVar12[2] = (int)piVar16;
            piVar17 = (int *)piVar16[2];
            piVar12 = piVar16;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar10 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar13 = *(int *)(iVar10 + 4);
          *piVar17 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar17;
          }
          piVar16 = (int *)piVar17[2];
          *(int **)(iVar10 + 8) = piVar16;
          piVar21 = (int *)*piVar16;
          if (piVar21 == piVar17) {
            *piVar16 = iVar10;
          }
          if (piVar21 != piVar17) {
            piVar16[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar17;
          piVar17[2] = iVar10;
          break;
        }
      }
      else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
        piVar16 = (int *)*piVar12;
        if (piVar21 == piVar16) {
          iVar13 = piVar16[1];
          *piVar12 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar12;
            piVar17 = (int *)piVar12[2];
          }
          piVar16[2] = (int)piVar17;
          piVar21 = (int *)*piVar17;
          if (piVar12 == piVar21) {
            *piVar17 = (int)piVar16;
          }
          if (piVar12 != piVar21) {
            piVar17[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar12;
          piVar12[2] = (int)piVar16;
          piVar17 = (int *)piVar16[2];
          piVar12 = piVar16;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar16 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar13 = *piVar16;
        piVar17[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar16[2] = (int)puVar4;
        piVar21 = (int *)*puVar4;
        if (piVar21 == piVar17) {
          *puVar4 = piVar16;
        }
        if (piVar21 != piVar17) {
          puVar4[1] = piVar16;
        }
        *piVar16 = (int)piVar17;
        piVar17[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar16 == piVar17;
      *(undefined1 *)(piVar22 + 3) = 1;
      piVar21 = piVar17;
    } while (piVar16 != piVar17);
  }
  *(int *)(iVar7 + 0x90) = *(int *)(iVar7 + 0x90) + 1;
FUN_0c3ddb54:
  iVar7 = piVar5[1];
  if (*(int *)(iVar7 + 0xc) == 0) {
LAB_0c3ddb6a:
    iVar13 = FUN_0c3db404(param_3);
    if (iVar13 == 0) {
      iVar13 = FUN_0ca4eea8(param_3,0x2cc1a5d4,0xc);
      if (iVar13 == 0) {
        FUN_0c3db6bc(3,0x2cc1a640,0x2cc1a634,0xed,param_3);
        return -1;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c3ddba0;
      iVar13 = FUN_0c3db468();
      uVar19 = *(undefined4 *)(iVar13 + 4);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      FUN_0c9c2d70(puVar4,param_3);
      puVar4[3] = uVar19;
      puVar4[4] = puVar4 + 4;
      puVar4[5] = puVar4 + 4;
      piVar5 = (int *)func_0x0c5975d8(param_3);
      if ((int *)0xa < piVar5) goto LAB_0c3ddff6;
LAB_0c3ddbae:
      auStack_34[0] = (char)((int)piVar5 << 1);
      piVar16 = (int *)(auStack_34 + 1);
      if (piVar5 != (int *)0x0) goto LAB_0c3de010;
                    /* WARNING: Ignoring partial resolution of indirect */
      auStack_34[1] = 0;
      piVar5 = *(int **)(iVar7 + 8);
    }
    else {
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        uVar19 = *(undefined4 *)(iVar13 + 4);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0c9c2d70(puVar4,param_3);
        puVar4[3] = uVar19;
        puVar4[4] = puVar4 + 4;
        puVar4[5] = puVar4 + 4;
      }
LAB_0c3ddba0:
      piVar5 = (int *)func_0x0c5975d8(param_3);
      if (piVar5 < (int *)0xb) goto LAB_0c3ddbae;
LAB_0c3ddff6:
      piVar16 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
      auStack_34 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
      piStack_30 = piVar5;
      piStack_2c = piVar16;
LAB_0c3de010:
      iVar13 = func_0x0c595e30(piVar16,param_3,piVar5);
      *(undefined1 *)(iVar13 + (int)piVar5) = 0;
      piVar5 = *(int **)(iVar7 + 8);
    }
    if (piVar5 == (int *)0x0) {
      piVar22 = (int *)(iVar7 + 8);
      piVar21 = piVar22;
    }
    else {
      uStack_4c = (uint)auStack_34 & 1;
      bVar24 = ((uint)auStack_34 & 1) == 0;
      piVar16 = piStack_30;
      if (bVar24) {
        piVar16 = (int *)((uint)auStack_34 >> 1 & 0x7f);
      }
      piVar21 = (int *)(iVar7 + 8);
      piVar12 = piStack_2c;
      if (bVar24) {
        piVar12 = (int *)(auStack_34 + 1);
      }
LAB_0c3ddbf4:
      do {
        piVar22 = piVar5;
        bVar1 = *(byte *)(piVar22 + 4);
        bVar24 = (bVar1 & 1) == 0;
        if (bVar24) {
          bVar1 = bVar1 >> 1;
        }
        piVar5 = (int *)(uint)bVar1;
        if (bVar24) {
          iVar13 = (int)piVar22 + 0x11;
        }
        else {
          piVar5 = (int *)piVar22[5];
          iVar13 = piVar22[6];
        }
        piVar17 = piVar5;
        if (piVar16 <= piVar5) {
          piVar17 = piVar16;
        }
        iVar13 = FUN_0ca4ed90(piVar12,iVar13,piVar17);
        if (iVar13 == 0) {
          if (piVar5 <= piVar16) {
LAB_0c3ddc28:
            bVar1 = *(byte *)(piVar22 + 4);
            bVar24 = (bVar1 & 1) == 0;
            if (bVar24) {
              bVar1 = bVar1 >> 1;
            }
            piVar5 = (int *)(uint)bVar1;
            if (bVar24) {
              iVar13 = (int)piVar22 + 0x11;
            }
            else {
              piVar5 = (int *)piVar22[5];
              iVar13 = piVar22[6];
            }
            piVar17 = piVar16;
            if (piVar5 <= piVar16) {
              piVar17 = piVar5;
            }
            iVar13 = FUN_0ca4ed90(iVar13,piVar12,piVar17);
            if (iVar13 == 0) {
              if (piVar16 <= piVar5) {
LAB_0c3ddc56:
                if (*piVar21 != 0) {
                  puVar23 = (uint *)(*piVar21 + 0x10);
                  goto LAB_0c3ddc68;
                }
                break;
              }
            }
            else if (-1 < iVar13) goto LAB_0c3ddc56;
            if ((int *)piVar22[1] == (int *)0x0) {
              piVar21 = piVar22 + 1;
              break;
            }
            piVar5 = (int *)piVar22[1];
            piVar21 = piVar22 + 1;
            goto LAB_0c3ddbf4;
          }
        }
        else if (-1 < iVar13) goto LAB_0c3ddc28;
        piVar5 = (int *)*piVar22;
        piVar21 = piVar22;
      } while ((int *)*piVar22 != (int *)0x0);
    }
    piVar5 = (int *)FUN_0c9c1e5c(0x20);
    puVar23 = (uint *)(piVar5 + 4);
    if (puVar23 == (uint *)0x0) {
      uStack_4c = (uint)auStack_34 & 1;
    }
    else {
      *puVar23 = (uint)auStack_34;
      piVar5[5] = (int)piStack_30;
      piVar5[6] = (int)piStack_2c;
      auStack_34 = (undefined1  [4])0x0;
      piStack_30 = (int *)0x0;
      piStack_2c = (int *)0x0;
      piVar5[7] = 0;
      uStack_4c = 0;
    }
    piVar5[2] = (int)piVar22;
    *piVar5 = 0;
    piVar5[1] = 0;
    *piVar21 = (int)piVar5;
    iVar13 = **(int **)(iVar7 + 4);
    if (iVar13 != 0) {
      *(int *)(iVar7 + 4) = iVar13;
      piVar5 = (int *)*piVar21;
    }
    piVar16 = *(int **)(iVar7 + 8);
    bVar24 = piVar16 == piVar5;
    if (bVar24) {
      iVar13 = 1;
    }
    uVar14 = (undefined1)iVar13;
    if (!bVar24) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar14;
    if (!bVar24) {
      do {
        piVar21 = (int *)piVar5[2];
        if ((char)piVar21[3] != '\0') break;
        piVar22 = (int *)piVar21[2];
        piVar12 = (int *)*piVar22;
        if (piVar21 == piVar12) {
          piVar12 = (int *)piVar22[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar21 != piVar5) {
              piVar5 = (int *)piVar21[1];
              iVar13 = *piVar5;
              piVar21[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar21;
                piVar22 = (int *)piVar21[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar21 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar21 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar21;
              piVar21[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar21 = piVar5;
            }
            *(undefined1 *)(piVar21 + 3) = 1;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar10 = *piVar22;
            iVar13 = *(int *)(iVar10 + 4);
            *piVar22 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar10 + 8) = piVar5;
            piVar16 = (int *)*piVar5;
            if (piVar16 == piVar22) {
              *piVar5 = iVar10;
            }
            if (piVar16 != piVar22) {
              piVar5[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar22;
            piVar22[2] = iVar10;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar21 == piVar5) {
            iVar13 = piVar5[1];
            *piVar21 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar21;
              piVar22 = (int *)piVar21[2];
            }
            piVar5[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar21 == piVar16) {
              *piVar22 = (int)piVar5;
            }
            if (piVar21 != piVar16) {
              piVar22[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar21;
            piVar21[2] = (int)piVar5;
            piVar22 = (int *)piVar5[2];
            piVar21 = piVar5;
          }
          *(undefined1 *)(piVar21 + 3) = 1;
          *(undefined1 *)(piVar22 + 3) = 0;
          piVar5 = (int *)piVar22[1];
          iVar13 = *piVar5;
          piVar22[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar22;
          }
          puVar6 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar6;
          piVar16 = (int *)*puVar6;
          if (piVar22 == piVar16) {
            *puVar6 = piVar5;
          }
          if (piVar22 != piVar16) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar21 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar16 == piVar22;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar5 = piVar22;
      } while (piVar16 != piVar22);
    }
    *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
LAB_0c3ddc68:
    puVar23[3] = (uint)puVar4;
    if (uStack_4c != 0) {
      FUN_0c9c1eac(piStack_2c,(uint)auStack_34 & 0xfffffffe);
    }
  }
  else {
    piVar5 = (int *)func_0x0c5975d8(param_3);
    if (piVar5 < (int *)0xb) {
      auStack_34[0] = (char)((int)piVar5 << 1);
      piVar16 = (int *)(auStack_34 + 1);
      if (piVar5 != (int *)0x0) goto LAB_0c3de15a;
    }
    else {
      piVar16 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
      auStack_34 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
      piStack_30 = piVar5;
      piStack_2c = piVar16;
LAB_0c3de15a:
      piVar16 = (int *)func_0x0c595e30(piVar16,param_3,piVar5);
    }
    auVar2 = auStack_34;
    *(undefined1 *)((int)piVar16 + (int)piVar5) = 0;
    piVar21 = piStack_2c;
    piVar16 = piStack_30;
    piVar5 = (int *)(iVar7 + 8);
    piVar12 = (int *)*piVar5;
    if (piVar12 == (int *)0x0) {
LAB_0c3de184:
      uStack_40 = (uint)auVar2 & 1;
      if (uStack_40 != 0) {
        FUN_0c9c1eac(piStack_2c,(uint)auStack_34 & 0xfffffffe);
      }
      goto LAB_0c3ddb6a;
    }
    uVar8 = (uint)auStack_34 & 1;
    piVar17 = piVar5;
    piVar22 = piStack_30;
    piVar11 = piStack_2c;
    if (((uint)auStack_34 & 1) == 0) {
      piVar22 = (int *)((uint)auStack_34 >> 1 & 0x7f);
      piVar11 = (int *)(auStack_34 + 1);
    }
    do {
      while( true ) {
        piVar15 = piVar12;
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          piVar12 = (int *)piVar15[5];
          iVar13 = piVar15[6];
        }
        else {
          piVar12 = (int *)(uint)(*(byte *)(piVar15 + 4) >> 1);
          iVar13 = (int)piVar15 + 0x11;
        }
        piVar9 = piVar22;
        if (piVar12 <= piVar22) {
          piVar9 = piVar12;
        }
        iVar13 = FUN_0ca4ed90(iVar13,piVar11,piVar9);
        if (iVar13 == 0) break;
        if (iVar13 < 0) goto LAB_0c3ddf9e;
LAB_0c3ddf3e:
        piVar12 = (int *)*piVar15;
        piVar17 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3ddf46;
      }
      if (piVar22 <= piVar12) goto LAB_0c3ddf3e;
LAB_0c3ddf9e:
      piVar12 = (int *)piVar15[1];
    } while ((int *)piVar15[1] != (int *)0x0);
LAB_0c3ddf46:
    if (piVar5 == piVar17) goto LAB_0c3de184;
    if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
      piVar5 = (int *)piVar17[5];
      iVar13 = piVar17[6];
    }
    else {
      iVar13 = (int)piVar17 + 0x11;
      piVar5 = (int *)(uint)(*(byte *)(piVar17 + 4) >> 1);
    }
    piVar12 = piVar21;
    if (uVar8 == 0) {
      piVar12 = (int *)(auStack_34 + 1);
      piVar16 = piVar22;
    }
    piVar22 = piVar5;
    if (piVar16 <= piVar5) {
      piVar22 = piVar16;
    }
    iVar13 = FUN_0ca4ed90(piVar12,iVar13,piVar22);
    if (iVar13 == 0) {
      if (piVar16 < piVar5) goto LAB_0c3de184;
    }
    else if (iVar13 < 0) goto LAB_0c3de184;
    if (uVar8 != 0) {
      FUN_0c9c1eac(piVar21,(uint)auStack_34 & 0xfffffffe);
    }
  }
  piVar16 = (int *)(iVar7 + 8);
  piVar5 = (int *)func_0x0c5975d8(param_3);
  if (piVar5 < (int *)0xb) {
    auStack_34[0] = (char)((int)piVar5 << 1);
    piVar21 = (int *)(auStack_34 + 1);
    if (piVar5 != (int *)0x0) goto LAB_0c3ddd94;
    piVar21 = *(int **)(iVar7 + 8);
                    /* WARNING: Ignoring partial resolution of indirect */
    auStack_34[1] = 0;
  }
  else {
    piVar21 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
    auStack_34 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
    piStack_30 = piVar5;
    piStack_2c = piVar21;
LAB_0c3ddd94:
    iVar13 = func_0x0c595e30(piVar21,param_3,piVar5);
    piVar21 = *(int **)(iVar7 + 8);
    *(undefined1 *)(iVar13 + (int)piVar5) = 0;
  }
  piVar5 = piVar16;
  if (piVar21 != (int *)0x0) {
    uVar8 = (uint)auStack_34 & 1;
    bVar24 = ((uint)auStack_34 & 1) == 0;
    piVar12 = piStack_30;
    if (bVar24) {
      piVar12 = (int *)((uint)auStack_34 >> 1 & 0x7f);
    }
    piVar22 = piStack_2c;
    if (bVar24) {
      piVar22 = (int *)(auStack_34 + 1);
    }
    do {
      while( true ) {
        piVar16 = piVar21;
        if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
          piVar21 = (int *)piVar16[5];
          iVar13 = piVar16[6];
        }
        else {
          piVar21 = (int *)(uint)(*(byte *)(piVar16 + 4) >> 1);
          iVar13 = (int)piVar16 + 0x11;
        }
        piVar17 = piVar21;
        if (piVar12 <= piVar21) {
          piVar17 = piVar12;
        }
        iVar13 = FUN_0ca4ed90(piVar22,iVar13,piVar17);
        if (iVar13 != 0) break;
        if (piVar21 <= piVar12) goto LAB_0c3ddcec;
LAB_0c3ddd4a:
        piVar21 = (int *)*piVar16;
        piVar5 = piVar16;
        if ((int *)*piVar16 == (int *)0x0) goto LAB_0c3dddb2;
      }
      if (iVar13 < 0) goto LAB_0c3ddd4a;
LAB_0c3ddcec:
      if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
        piVar21 = (int *)piVar16[5];
        iVar13 = piVar16[6];
      }
      else {
        piVar21 = (int *)(uint)(*(byte *)(piVar16 + 4) >> 1);
        iVar13 = (int)piVar16 + 0x11;
      }
      piVar17 = piVar12;
      if (piVar21 <= piVar12) {
        piVar17 = piVar21;
      }
      iVar13 = FUN_0ca4ed90(iVar13,piVar22,piVar17);
      if (iVar13 == 0) {
        if (piVar12 <= piVar21) {
LAB_0c3ddd10:
          if (*piVar5 != 0) {
            pbVar20 = *(byte **)(*piVar5 + 0x1c);
            goto joined_r0x0c3ddd26;
          }
          break;
        }
      }
      else if (-1 < iVar13) goto LAB_0c3ddd10;
      piVar21 = (int *)piVar16[1];
      piVar5 = piVar16 + 1;
    } while ((int *)piVar16[1] != (int *)0x0);
  }
LAB_0c3dddb2:
  piVar21 = (int *)FUN_0c9c1e5c(0x20);
  if ((uint *)(piVar21 + 4) == (uint *)0x0) {
    uVar8 = (uint)auStack_34 & 1;
  }
  else {
    uVar8 = 0;
    piVar21[4] = (int)auStack_34;
    piVar21[5] = (int)piStack_30;
    piVar21[6] = (int)piStack_2c;
    auStack_34 = (undefined1  [4])0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    piVar21[7] = 0;
  }
  piVar21[2] = (int)piVar16;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar5 = (int)piVar21;
  piVar16 = piVar21;
  if (**(int **)(iVar7 + 4) != 0) {
    *(int *)(iVar7 + 4) = **(int **)(iVar7 + 4);
    piVar16 = (int *)*piVar5;
  }
  piVar12 = *(int **)(iVar7 + 8);
  bVar24 = piVar12 == piVar16;
  piVar5 = piVar21;
  if (bVar24) {
    piVar5 = (int *)0x1;
  }
  uVar14 = SUB41(piVar5,0);
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar5 = (int *)piVar16[2];
      if ((char)piVar5[3] != '\0') break;
      piVar17 = (int *)piVar5[2];
      piVar22 = (int *)*piVar17;
      if (piVar5 == piVar22) {
        piVar22 = (int *)piVar17[1];
        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar5 != piVar16) {
            piVar16 = (int *)piVar5[1];
            iVar13 = *piVar16;
            piVar5[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar5;
              piVar17 = (int *)piVar5[2];
            }
            piVar16[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar5 == piVar12) {
              *piVar17 = (int)piVar16;
            }
            if (piVar5 != piVar12) {
              piVar17[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            piVar17 = (int *)piVar16[2];
            piVar5 = piVar16;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar10 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar13 = *(int *)(iVar10 + 4);
          *piVar17 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar17;
          }
          piVar5 = (int *)piVar17[2];
          *(int **)(iVar10 + 8) = piVar5;
          piVar16 = (int *)*piVar5;
          if (piVar16 == piVar17) {
            *piVar5 = iVar10;
          }
          if (piVar16 != piVar17) {
            piVar5[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar17;
          piVar17[2] = iVar10;
          break;
        }
      }
      else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
        if ((int *)*piVar5 == piVar16) {
          iVar13 = piVar16[1];
          *piVar5 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar5;
            piVar17 = (int *)piVar5[2];
          }
          piVar16[2] = (int)piVar17;
          piVar12 = (int *)*piVar17;
          if (piVar5 == piVar12) {
            *piVar17 = (int)piVar16;
          }
          if (piVar5 != piVar12) {
            piVar17[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar5;
          piVar5[2] = (int)piVar16;
          piVar17 = (int *)piVar16[2];
          piVar5 = piVar16;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar5 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar13 = *piVar5;
        piVar17[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar5[2] = (int)puVar4;
        piVar16 = (int *)*puVar4;
        if (piVar16 == piVar17) {
          *puVar4 = piVar5;
        }
        if (piVar16 != piVar17) {
          puVar4[1] = piVar5;
        }
        *piVar5 = (int)piVar17;
        piVar17[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar12 == piVar17;
      *(undefined1 *)(piVar22 + 3) = 1;
      piVar16 = piVar17;
    } while (piVar12 != piVar17);
  }
  *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
  pbVar20 = (byte *)piVar21[7];
joined_r0x0c3ddd26:
  if (uVar8 != 0) {
    FUN_0c9c1eac(piStack_2c,(uint)auStack_34 & 0xfffffffe);
  }
  puVar4 = (undefined4 *)FUN_0ca57fd4(0x10);
  iVar13 = iRam201034d0;
  piVar5 = piRam201034cc;
  iVar7 = iRam201034b8;
  puVar6 = puVar4 + 2;
  iRam201034b8 = iRam201034b8 + 1;
  *puVar4 = param_4;
  puVar4[1] = iVar7;
  puVar4[2] = puVar6;
  puVar4[3] = puVar6;
  if (iVar13 == 0) {
    if (piVar5 == (int *)0x0) goto LAB_0c3dd42a;
    piVar16 = (int *)0x201034cc;
  }
  else {
    if (piVar5 == (int *)0x0) {
LAB_0c3dd42a:
      piVar21 = (int *)0x201034cc;
      piVar16 = piVar21;
      goto LAB_0c3dd430;
    }
    piVar16 = (int *)0x201034cc;
    piVar21 = piVar5;
    do {
      if (piVar21[4] < iVar7) {
        piVar12 = (int *)piVar21[1];
      }
      else {
        piVar12 = (int *)*piVar21;
        piVar16 = piVar21;
      }
      piVar21 = piVar12;
    } while (piVar12 != (int *)0x0);
    if (piVar16 != (int *)0x201034cc) {
      if (piVar16[4] <= iVar7) {
        piStack_30 = (int *)iVar7;
        FUN_0c3db6bc(3,0x2cc1a5fc,0x2cc1a5e4,0x2e);
        iVar7 = puVar4[2];
        *(int *)puVar4[3] = iVar7;
        *(undefined4 *)(iVar7 + 4) = puVar4[3];
        FUN_0ca57f88(puVar4);
        return -1;
      }
      piVar16 = (int *)0x201034cc;
    }
  }
  do {
    while (piVar21 = piVar5, iVar7 < piVar21[4]) {
      piVar5 = (int *)*piVar21;
      piVar16 = piVar21;
      if ((int *)*piVar21 == (int *)0x0) goto LAB_0c3dd430;
    }
    if (iVar7 <= piVar21[4]) {
      if (*piVar16 == 0) goto LAB_0c3dd430;
      piVar5 = (int *)(*piVar16 + 0x10);
      goto LAB_0c3dd520;
    }
    piVar16 = piVar21 + 1;
    piVar5 = (int *)piVar21[1];
  } while ((int *)piVar21[1] != (int *)0x0);
  piVar16 = piVar21 + 1;
LAB_0c3dd430:
  piVar12 = (int *)FUN_0c9c1e5c(0x18);
  piVar5 = piVar12 + 4;
  if (piVar5 != (int *)0x0) {
    piVar12[4] = puVar4[1];
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar21;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar16 = (int)piVar12;
  piVar21 = piRam201034cc;
  piVar22 = (int *)*piRam201034c8;
  if (piVar22 != (int *)0x0) {
    piVar12 = (int *)*piVar16;
    piRam201034c8 = piVar22;
  }
  bVar24 = piRam201034cc == piVar12;
  if (bVar24) {
    piVar22 = (int *)0x1;
  }
  uVar14 = SUB41(piVar22,0);
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar16 = (int *)piVar12[2];
      if ((char)piVar16[3] != '\0') break;
      piVar17 = (int *)piVar16[2];
      piVar22 = (int *)*piVar17;
      if (piVar16 == piVar22) {
        piVar22 = (int *)piVar17[1];
        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar16 != piVar12) {
            piVar21 = (int *)piVar16[1];
            iVar7 = *piVar21;
            piVar16[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar16;
              piVar17 = (int *)piVar16[2];
            }
            piVar21[2] = (int)piVar17;
            piVar12 = (int *)*piVar17;
            if (piVar16 == piVar12) {
              *piVar17 = (int)piVar21;
            }
            if (piVar16 != piVar12) {
              piVar17[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar16;
            piVar16[2] = (int)piVar21;
            piVar17 = (int *)piVar21[2];
            piVar16 = piVar21;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar7 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar13 = *(int *)(iVar7 + 4);
          *piVar17 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar17;
          }
          piVar21 = (int *)piVar17[2];
          *(int **)(iVar7 + 8) = piVar21;
          piVar16 = (int *)*piVar21;
          if (piVar16 == piVar17) {
            *piVar21 = iVar7;
          }
          if (piVar16 != piVar17) {
            piVar21[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar17;
          piVar17[2] = iVar7;
          break;
        }
      }
      else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
        if ((int *)*piVar16 == piVar12) {
          iVar7 = piVar12[1];
          *piVar16 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar16;
            piVar17 = (int *)piVar16[2];
          }
          piVar12[2] = (int)piVar17;
          piVar21 = (int *)*piVar17;
          if (piVar16 == piVar21) {
            *piVar17 = (int)piVar12;
          }
          if (piVar16 != piVar21) {
            piVar17[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar16;
          piVar16[2] = (int)piVar12;
          piVar17 = (int *)piVar12[2];
          piVar16 = piVar12;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar16 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar7 = *piVar16;
        piVar17[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar17;
        }
        puVar18 = (undefined4 *)piVar17[2];
        piVar16[2] = (int)puVar18;
        piVar21 = (int *)*puVar18;
        if (piVar21 == piVar17) {
          *puVar18 = piVar16;
        }
        if (piVar21 != piVar17) {
          puVar18[1] = piVar16;
        }
        *piVar16 = (int)piVar17;
        piVar17[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar21 == piVar17;
      *(undefined1 *)(piVar22 + 3) = 1;
      piVar12 = piVar17;
    } while (piVar21 != piVar17);
  }
  iRam201034d0 = iRam201034d0 + 1;
LAB_0c3dd520:
  piVar5[1] = (int)puVar4;
  if ((int)((uint)*pbVar20 << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar20 + 8);
  }
  else {
    pbVar3 = pbVar20 + 1;
  }
  FUN_0c3dbfe8(pbVar3);
  iVar7 = *(int *)(pbVar20 + 0x10);
  puVar4[2] = iVar7;
  puVar4[3] = pbVar20 + 0x10;
  *(undefined4 **)(iVar7 + 4) = puVar6;
  iVar7 = puVar4[1];
  *(undefined4 **)(pbVar20 + 0x10) = puVar6;
  return iVar7;
}


