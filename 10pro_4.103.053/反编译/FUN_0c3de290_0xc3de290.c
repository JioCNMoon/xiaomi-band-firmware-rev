// FUN_0c3de290 @ 0xc3de290  (thumb)

undefined4 FUN_0c3de290(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 auVar2 [4];
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined1 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  byte *pbVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  bool bVar24;
  uint uStack_4c;
  uint uStack_40;
  undefined1 auStack_34 [4];
  int *piStack_30;
  int *piStack_2c;
  
  if (*(int *)(param_1 + 0x90) == 0) {
LAB_0c3de3de:
    piVar5 = (int *)(param_1 + 0x8c);
    piVar21 = (int *)FUN_0c9c1e5c(0x10);
    if (piVar21 != (int *)0x0) {
      piVar21[1] = (int)(piVar21 + 2);
      piVar21[2] = 0;
      piVar21[3] = 0;
      iVar15 = FUN_0c3a1168(param_2);
      *piVar21 = iVar15;
    }
    piVar14 = *(int **)(param_1 + 0x8c);
    piVar10 = piVar5;
    piVar7 = piVar5;
    if (piVar14 != (int *)0x0) {
      bVar24 = param_2 <= (uint)piVar14[4];
      if (!bVar24 || piVar14[4] == param_2) goto LAB_0c3de41a;
      while (piVar10 = piVar14, piVar16 = (int *)*piVar10, piVar7 = piVar10, piVar16 != (int *)0x0)
      {
        while (bVar24 = param_2 <= (uint)piVar16[4], piVar14 = piVar16, (uint)piVar16[4] <= param_2)
        {
LAB_0c3de41a:
          piVar7 = piVar14;
          if (bVar24) {
            if (*piVar10 == 0) goto LAB_0c3de44c;
            piVar10 = (int *)(*piVar10 + 0x10);
            goto LAB_0c3de546;
          }
          piVar16 = (int *)piVar14[1];
          piVar10 = piVar14 + 1;
          if (piVar16 == (int *)0x0) {
            piVar10 = piVar14 + 1;
            goto LAB_0c3de44c;
          }
        }
      }
    }
LAB_0c3de44c:
    piStack_30 = piVar10;
    piStack_2c = piVar7;
    piVar14 = (int *)FUN_0c9c1e5c(0x18);
    piVar10 = piVar14 + 4;
    if (piVar10 != (int *)0x0) {
      piVar14[4] = param_2;
      piVar14[5] = 0;
    }
    piVar14[2] = (int)piStack_2c;
    *piVar14 = 0;
    piVar14[1] = 0;
    *piStack_30 = (int)piVar14;
    iVar15 = **(int **)(param_1 + 0x88);
    if (iVar15 != 0) {
      *(int *)(param_1 + 0x88) = iVar15;
      piVar14 = (int *)*piStack_30;
    }
    piVar7 = *(int **)(param_1 + 0x8c);
    bVar24 = piVar7 == piVar14;
    if (bVar24) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar24) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar13;
    if (!bVar24) {
      do {
        piVar16 = (int *)piVar14[2];
        piStack_2c = piVar21;
        if ((char)piVar16[3] != '\0') break;
        piVar12 = (int *)piVar16[2];
        piVar17 = (int *)*piVar12;
        if (piVar16 == piVar17) {
          piVar17 = (int *)piVar12[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar16 != piVar14) {
              piVar14 = (int *)piVar16[1];
              iVar15 = *piVar14;
              piVar16[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar16;
                piVar12 = (int *)piVar16[2];
              }
              piVar14[2] = (int)piVar12;
              piVar7 = (int *)*piVar12;
              if (piVar16 == piVar7) {
                *piVar12 = (int)piVar14;
              }
              if (piVar16 != piVar7) {
                piVar12[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar16;
              piVar16[2] = (int)piVar14;
              piVar12 = (int *)piVar14[2];
              piVar16 = piVar14;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar15 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar11 = *(int *)(iVar15 + 4);
            *piVar12 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
            }
            piVar14 = (int *)piVar12[2];
            *(int **)(iVar15 + 8) = piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar7 == piVar12) {
              *piVar14 = iVar15;
            }
            if (piVar7 != piVar12) {
              piVar14[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar12;
            piVar12[2] = iVar15;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar16 == piVar14) {
            iVar15 = piVar14[1];
            *piVar16 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar16;
              piVar12 = (int *)piVar16[2];
            }
            piVar14[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar16 == piVar7) {
              *piVar12 = (int)piVar14;
            }
            if (piVar16 != piVar7) {
              piVar12[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar16;
            piVar16[2] = (int)piVar14;
            piVar12 = (int *)piVar14[2];
            piVar16 = piVar14;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar14 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar15 = *piVar14;
          piVar12[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar12;
          }
          puVar4 = (undefined4 *)piVar12[2];
          piVar14[2] = (int)puVar4;
          piVar7 = (int *)*puVar4;
          if (piVar7 == piVar12) {
            *puVar4 = piVar14;
          }
          if (piVar7 != piVar12) {
            puVar4[1] = piVar14;
          }
          *piVar14 = (int)piVar12;
          piVar12[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar7 == piVar12;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar14 = piVar12;
      } while (piVar7 != piVar12);
    }
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
LAB_0c3de546:
    piVar10[1] = (int)piVar21;
    piVar14 = *(int **)(param_1 + 0x8c);
    piVar21 = piVar5;
    if (piVar14 != (int *)0x0) goto LAB_0c3de2d8;
  }
  else {
    piVar5 = (int *)(param_1 + 0x8c);
    piVar14 = (int *)*piVar5;
    piVar21 = piVar5;
    piVar10 = piVar14;
    if (piVar14 == (int *)0x0) goto LAB_0c3de3de;
    do {
      if ((uint)piVar10[4] < param_2) {
        piVar7 = (int *)piVar10[1];
      }
      else {
        piVar7 = (int *)*piVar10;
        piVar21 = piVar10;
      }
      piVar10 = piVar7;
    } while (piVar7 != (int *)0x0);
    if ((piVar21 == piVar5) || (param_2 < (uint)piVar21[4])) goto LAB_0c3de3de;
LAB_0c3de2d8:
    piVar21 = (int *)(param_1 + 0x8c);
    bVar24 = param_2 <= (uint)piVar14[4];
    piVar5 = piVar14;
    if (!bVar24 || piVar14[4] == param_2) goto LAB_0c3de2ec;
    while (piVar10 = (int *)*piVar5, piVar21 = piVar5, piVar10 != (int *)0x0) {
      while (bVar24 = param_2 <= (uint)piVar10[4], piVar5 = piVar10, (uint)piVar10[4] <= param_2) {
LAB_0c3de2ec:
        if (bVar24) {
          if (*piVar21 == 0) goto LAB_0c3de2fa;
          piVar5 = (int *)(*piVar21 + 0x10);
          goto FUN_0c3ddb54;
        }
        piVar10 = (int *)piVar5[1];
        piVar21 = piVar5 + 1;
        if (piVar10 == (int *)0x0) {
          piVar21 = piVar5 + 1;
          goto LAB_0c3de2fa;
        }
      }
    }
  }
LAB_0c3de2fa:
  piStack_2c = piVar5;
  piVar10 = (int *)FUN_0c9c1e5c(0x18);
  piVar5 = piVar10 + 4;
  if (piVar5 != (int *)0x0) {
    piVar10[4] = param_2;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piStack_2c;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar21 = (int)piVar10;
  iVar15 = **(int **)(param_1 + 0x88);
  if (iVar15 != 0) {
    *(int *)(param_1 + 0x88) = iVar15;
    piVar10 = (int *)*piVar21;
  }
  piVar21 = *(int **)(param_1 + 0x8c);
  bVar24 = piVar21 == piVar10;
  if (bVar24) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar24) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar13;
  if (!bVar24) {
    do {
      piVar14 = (int *)piVar10[2];
      if ((char)piVar14[3] != '\0') break;
      piVar16 = (int *)piVar14[2];
      piVar7 = (int *)*piVar16;
      if (piVar14 == piVar7) {
        piVar7 = (int *)piVar16[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if (piVar10 != (int *)*piVar14) {
            piVar21 = (int *)piVar14[1];
            iVar15 = *piVar21;
            piVar14[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar16 = (int *)piVar14[2];
            }
            piVar21[2] = (int)piVar16;
            piVar10 = (int *)*piVar16;
            if (piVar14 == piVar10) {
              *piVar16 = (int)piVar21;
            }
            if (piVar14 != piVar10) {
              piVar16[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar14;
            piVar14[2] = (int)piVar21;
            piVar16 = (int *)piVar21[2];
            piVar14 = piVar21;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar11 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar11 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar21 = (int *)piVar16[2];
          *(int **)(iVar11 + 8) = piVar21;
          piVar10 = (int *)*piVar21;
          if (piVar10 == piVar16) {
            *piVar21 = iVar11;
          }
          if (piVar10 != piVar16) {
            piVar21[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar16;
          piVar16[2] = iVar11;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        piVar21 = (int *)*piVar14;
        if (piVar10 == piVar21) {
          iVar15 = piVar21[1];
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
            piVar16 = (int *)piVar14[2];
          }
          piVar21[2] = (int)piVar16;
          piVar10 = (int *)*piVar16;
          if (piVar14 == piVar10) {
            *piVar16 = (int)piVar21;
          }
          if (piVar14 != piVar10) {
            piVar16[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar14;
          piVar14[2] = (int)piVar21;
          piVar16 = (int *)piVar21[2];
          piVar14 = piVar21;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar21 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar21;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar21[2] = (int)puVar4;
        piVar10 = (int *)*puVar4;
        if (piVar10 == piVar16) {
          *puVar4 = piVar21;
        }
        if (piVar10 != piVar16) {
          puVar4[1] = piVar21;
        }
        *piVar21 = (int)piVar16;
        piVar16[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar21 == piVar16;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar10 = piVar16;
    } while (piVar21 != piVar16);
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
FUN_0c3ddb54:
  iVar15 = piVar5[1];
  if (*(int *)(iVar15 + 0xc) == 0) {
LAB_0c3ddb6a:
    iVar11 = FUN_0c3db404(param_3);
    if (iVar11 == 0) {
      iVar11 = FUN_0ca4eea8(param_3,0x2cc1a5d4,0xc);
      if (iVar11 == 0) {
        FUN_0c3db6bc(3,0x2cc1a640,0x2cc1a634,0xed,param_3);
        return 0xffffffff;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c3ddba0;
      iVar11 = FUN_0c3db468();
      uVar19 = *(undefined4 *)(iVar11 + 4);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      FUN_0c9c2d70(puVar4,param_3);
      puVar4[3] = uVar19;
      puVar4[4] = puVar4 + 4;
      puVar4[5] = puVar4 + 4;
      piVar5 = (int *)func_0x0c5975d8(param_3);
      if (piVar5 < (int *)0xb) goto LAB_0c3ddbae;
LAB_0c3ddff6:
      piVar21 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
      auStack_34 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
      piStack_30 = piVar5;
      piStack_2c = piVar21;
LAB_0c3de010:
      iVar11 = func_0x0c595e30(piVar21,param_3,piVar5);
      *(undefined1 *)(iVar11 + (int)piVar5) = 0;
      piVar5 = *(int **)(iVar15 + 8);
    }
    else {
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        uVar19 = *(undefined4 *)(iVar11 + 4);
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
      if ((int *)0xa < piVar5) goto LAB_0c3ddff6;
LAB_0c3ddbae:
      auStack_34[0] = (char)((int)piVar5 << 1);
      piVar21 = (int *)(auStack_34 + 1);
      if (piVar5 != (int *)0x0) goto LAB_0c3de010;
                    /* WARNING: Ignoring partial resolution of indirect */
      auStack_34[1] = 0;
      piVar5 = *(int **)(iVar15 + 8);
    }
    if (piVar5 == (int *)0x0) {
      piVar7 = (int *)(iVar15 + 8);
      piVar10 = piVar7;
    }
    else {
      uStack_4c = (uint)auStack_34 & 1;
      bVar24 = ((uint)auStack_34 & 1) == 0;
      piVar21 = piStack_30;
      if (bVar24) {
        piVar21 = (int *)((uint)auStack_34 >> 1 & 0x7f);
      }
      piVar10 = (int *)(iVar15 + 8);
      piVar14 = piStack_2c;
      if (bVar24) {
        piVar14 = (int *)(auStack_34 + 1);
      }
LAB_0c3ddbf4:
      do {
        piVar7 = piVar5;
        bVar1 = *(byte *)(piVar7 + 4);
        bVar24 = (bVar1 & 1) == 0;
        if (bVar24) {
          bVar1 = bVar1 >> 1;
        }
        piVar5 = (int *)(uint)bVar1;
        if (bVar24) {
          iVar11 = (int)piVar7 + 0x11;
        }
        else {
          piVar5 = (int *)piVar7[5];
          iVar11 = piVar7[6];
        }
        piVar16 = piVar5;
        if (piVar21 <= piVar5) {
          piVar16 = piVar21;
        }
        iVar11 = FUN_0ca4ed90(piVar14,iVar11,piVar16);
        if (iVar11 == 0) {
          if (piVar5 <= piVar21) {
LAB_0c3ddc28:
            bVar1 = *(byte *)(piVar7 + 4);
            bVar24 = (bVar1 & 1) == 0;
            if (bVar24) {
              bVar1 = bVar1 >> 1;
            }
            piVar5 = (int *)(uint)bVar1;
            if (bVar24) {
              iVar11 = (int)piVar7 + 0x11;
            }
            else {
              piVar5 = (int *)piVar7[5];
              iVar11 = piVar7[6];
            }
            piVar16 = piVar21;
            if (piVar5 <= piVar21) {
              piVar16 = piVar5;
            }
            iVar11 = FUN_0ca4ed90(iVar11,piVar14,piVar16);
            if (iVar11 == 0) {
              if (piVar21 <= piVar5) {
LAB_0c3ddc56:
                if (*piVar10 != 0) {
                  puVar22 = (uint *)(*piVar10 + 0x10);
                  goto LAB_0c3ddc68;
                }
                break;
              }
            }
            else if (-1 < iVar11) goto LAB_0c3ddc56;
            if ((int *)piVar7[1] == (int *)0x0) {
              piVar10 = piVar7 + 1;
              break;
            }
            piVar5 = (int *)piVar7[1];
            piVar10 = piVar7 + 1;
            goto LAB_0c3ddbf4;
          }
        }
        else if (-1 < iVar11) goto LAB_0c3ddc28;
        piVar5 = (int *)*piVar7;
        piVar10 = piVar7;
      } while ((int *)*piVar7 != (int *)0x0);
    }
    piVar5 = (int *)FUN_0c9c1e5c(0x20);
    puVar22 = (uint *)(piVar5 + 4);
    if (puVar22 == (uint *)0x0) {
      uStack_4c = (uint)auStack_34 & 1;
    }
    else {
      *puVar22 = (uint)auStack_34;
      piVar5[5] = (int)piStack_30;
      piVar5[6] = (int)piStack_2c;
      auStack_34 = (undefined1  [4])0x0;
      piStack_30 = (int *)0x0;
      piStack_2c = (int *)0x0;
      piVar5[7] = 0;
      uStack_4c = 0;
    }
    piVar5[2] = (int)piVar7;
    *piVar5 = 0;
    piVar5[1] = 0;
    *piVar10 = (int)piVar5;
    iVar11 = **(int **)(iVar15 + 4);
    if (iVar11 != 0) {
      *(int *)(iVar15 + 4) = iVar11;
      piVar5 = (int *)*piVar10;
    }
    piVar21 = *(int **)(iVar15 + 8);
    bVar24 = piVar21 == piVar5;
    if (bVar24) {
      iVar11 = 1;
    }
    uVar13 = (undefined1)iVar11;
    if (!bVar24) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar13;
    if (!bVar24) {
      do {
        piVar10 = (int *)piVar5[2];
        if ((char)piVar10[3] != '\0') break;
        piVar7 = (int *)piVar10[2];
        piVar14 = (int *)*piVar7;
        if (piVar10 == piVar14) {
          piVar14 = (int *)piVar7[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar10 != piVar5) {
              piVar5 = (int *)piVar10[1];
              iVar11 = *piVar5;
              piVar10[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar10;
                piVar7 = (int *)piVar10[2];
              }
              piVar5[2] = (int)piVar7;
              piVar21 = (int *)*piVar7;
              if (piVar10 == piVar21) {
                *piVar7 = (int)piVar5;
              }
              if (piVar10 != piVar21) {
                piVar7[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar10;
              piVar10[2] = (int)piVar5;
              piVar7 = (int *)piVar5[2];
              piVar10 = piVar5;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar8 = *piVar7;
            iVar11 = *(int *)(iVar8 + 4);
            *piVar7 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar7;
            }
            piVar5 = (int *)piVar7[2];
            *(int **)(iVar8 + 8) = piVar5;
            piVar21 = (int *)*piVar5;
            if (piVar21 == piVar7) {
              *piVar5 = iVar8;
            }
            if (piVar21 != piVar7) {
              piVar5[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar7;
            piVar7[2] = iVar8;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar10 == piVar5) {
            iVar11 = piVar5[1];
            *piVar10 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar10;
              piVar7 = (int *)piVar10[2];
            }
            piVar5[2] = (int)piVar7;
            piVar21 = (int *)*piVar7;
            if (piVar10 == piVar21) {
              *piVar7 = (int)piVar5;
            }
            if (piVar10 != piVar21) {
              piVar7[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar10;
            piVar10[2] = (int)piVar5;
            piVar7 = (int *)piVar5[2];
            piVar10 = piVar5;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar7 + 3) = 0;
          piVar5 = (int *)piVar7[1];
          iVar11 = *piVar5;
          piVar7[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar7;
          }
          puVar6 = (undefined4 *)piVar7[2];
          piVar5[2] = (int)puVar6;
          piVar21 = (int *)*puVar6;
          if (piVar7 == piVar21) {
            *puVar6 = piVar5;
          }
          if (piVar7 != piVar21) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar7;
          piVar7[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar21 == piVar7;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar5 = piVar7;
      } while (piVar21 != piVar7);
    }
    *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + 1;
LAB_0c3ddc68:
    puVar22[3] = (uint)puVar4;
    if (uStack_4c != 0) {
      FUN_0c9c1eac(piStack_2c,(uint)auStack_34 & 0xfffffffe);
    }
  }
  else {
    piVar5 = (int *)func_0x0c5975d8(param_3);
    if (piVar5 < (int *)0xb) {
      auStack_34[0] = (char)((int)piVar5 << 1);
      piVar21 = (int *)(auStack_34 + 1);
      if (piVar5 != (int *)0x0) goto LAB_0c3de15a;
    }
    else {
      piVar21 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
      auStack_34 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
      piStack_30 = piVar5;
      piStack_2c = piVar21;
LAB_0c3de15a:
      piVar21 = (int *)func_0x0c595e30(piVar21,param_3,piVar5);
    }
    auVar2 = auStack_34;
    *(undefined1 *)((int)piVar21 + (int)piVar5) = 0;
    piVar10 = piStack_2c;
    piVar21 = piStack_30;
    piVar5 = (int *)(iVar15 + 8);
    piVar14 = (int *)*piVar5;
    if (piVar14 == (int *)0x0) {
LAB_0c3de184:
      uStack_40 = (uint)auVar2 & 1;
      if (uStack_40 != 0) {
        FUN_0c9c1eac(piStack_2c,(uint)auStack_34 & 0xfffffffe);
      }
      goto LAB_0c3ddb6a;
    }
    uVar23 = (uint)auStack_34 & 1;
    piVar16 = piVar5;
    piVar7 = piStack_30;
    piVar12 = piStack_2c;
    if (((uint)auStack_34 & 1) == 0) {
      piVar7 = (int *)((uint)auStack_34 >> 1 & 0x7f);
      piVar12 = (int *)(auStack_34 + 1);
    }
    do {
      while( true ) {
        piVar17 = piVar14;
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          piVar14 = (int *)piVar17[5];
          iVar11 = piVar17[6];
        }
        else {
          piVar14 = (int *)(uint)(*(byte *)(piVar17 + 4) >> 1);
          iVar11 = (int)piVar17 + 0x11;
        }
        piVar9 = piVar7;
        if (piVar14 <= piVar7) {
          piVar9 = piVar14;
        }
        iVar11 = FUN_0ca4ed90(iVar11,piVar12,piVar9);
        if (iVar11 != 0) break;
        if (piVar14 < piVar7) goto LAB_0c3ddf9e;
LAB_0c3ddf3e:
        piVar14 = (int *)*piVar17;
        piVar16 = piVar17;
        if ((int *)*piVar17 == (int *)0x0) goto LAB_0c3ddf46;
      }
      if (-1 < iVar11) goto LAB_0c3ddf3e;
LAB_0c3ddf9e:
      piVar14 = (int *)piVar17[1];
    } while ((int *)piVar17[1] != (int *)0x0);
LAB_0c3ddf46:
    if (piVar5 == piVar16) goto LAB_0c3de184;
    if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
      piVar5 = (int *)piVar16[5];
      iVar11 = piVar16[6];
    }
    else {
      iVar11 = (int)piVar16 + 0x11;
      piVar5 = (int *)(uint)(*(byte *)(piVar16 + 4) >> 1);
    }
    piVar14 = piVar10;
    if (uVar23 == 0) {
      piVar14 = (int *)(auStack_34 + 1);
      piVar21 = piVar7;
    }
    piVar7 = piVar5;
    if (piVar21 <= piVar5) {
      piVar7 = piVar21;
    }
    iVar11 = FUN_0ca4ed90(piVar14,iVar11,piVar7);
    if (iVar11 == 0) {
      if (piVar21 < piVar5) goto LAB_0c3de184;
    }
    else if (iVar11 < 0) goto LAB_0c3de184;
    if (uVar23 != 0) {
      FUN_0c9c1eac(piVar10,(uint)auStack_34 & 0xfffffffe);
    }
  }
  piVar21 = (int *)(iVar15 + 8);
  piVar5 = (int *)func_0x0c5975d8(param_3);
  if (piVar5 < (int *)0xb) {
    auStack_34[0] = (char)((int)piVar5 << 1);
    piVar10 = (int *)(auStack_34 + 1);
    if (piVar5 != (int *)0x0) goto LAB_0c3ddd94;
    piVar10 = *(int **)(iVar15 + 8);
                    /* WARNING: Ignoring partial resolution of indirect */
    auStack_34[1] = 0;
  }
  else {
    piVar10 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
    auStack_34 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
    piStack_30 = piVar5;
    piStack_2c = piVar10;
LAB_0c3ddd94:
    iVar11 = func_0x0c595e30(piVar10,param_3,piVar5);
    piVar10 = *(int **)(iVar15 + 8);
    *(undefined1 *)(iVar11 + (int)piVar5) = 0;
  }
  piVar5 = piVar21;
  if (piVar10 != (int *)0x0) {
    uVar23 = (uint)auStack_34 & 1;
    bVar24 = ((uint)auStack_34 & 1) == 0;
    piVar14 = piStack_30;
    if (bVar24) {
      piVar14 = (int *)((uint)auStack_34 >> 1 & 0x7f);
    }
    piVar7 = piStack_2c;
    if (bVar24) {
      piVar7 = (int *)(auStack_34 + 1);
    }
    do {
      while( true ) {
        piVar21 = piVar10;
        if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
          piVar10 = (int *)piVar21[5];
          iVar11 = piVar21[6];
        }
        else {
          piVar10 = (int *)(uint)(*(byte *)(piVar21 + 4) >> 1);
          iVar11 = (int)piVar21 + 0x11;
        }
        piVar16 = piVar10;
        if (piVar14 <= piVar10) {
          piVar16 = piVar14;
        }
        iVar11 = FUN_0ca4ed90(piVar7,iVar11,piVar16);
        if (iVar11 == 0) break;
        if (-1 < iVar11) goto LAB_0c3ddcec;
LAB_0c3ddd4a:
        piVar10 = (int *)*piVar21;
        piVar5 = piVar21;
        if ((int *)*piVar21 == (int *)0x0) goto LAB_0c3dddb2;
      }
      if (piVar14 < piVar10) goto LAB_0c3ddd4a;
LAB_0c3ddcec:
      if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
        piVar10 = (int *)piVar21[5];
        iVar11 = piVar21[6];
      }
      else {
        piVar10 = (int *)(uint)(*(byte *)(piVar21 + 4) >> 1);
        iVar11 = (int)piVar21 + 0x11;
      }
      piVar16 = piVar14;
      if (piVar10 <= piVar14) {
        piVar16 = piVar10;
      }
      iVar11 = FUN_0ca4ed90(iVar11,piVar7,piVar16);
      if (iVar11 == 0) {
        if (piVar14 <= piVar10) {
LAB_0c3ddd10:
          if (*piVar5 != 0) {
            pbVar20 = *(byte **)(*piVar5 + 0x1c);
            goto joined_r0x0c3ddd26;
          }
          break;
        }
      }
      else if (-1 < iVar11) goto LAB_0c3ddd10;
      piVar10 = (int *)piVar21[1];
      piVar5 = piVar21 + 1;
    } while ((int *)piVar21[1] != (int *)0x0);
  }
LAB_0c3dddb2:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  if ((uint *)(piVar10 + 4) == (uint *)0x0) {
    uVar23 = (uint)auStack_34 & 1;
  }
  else {
    uVar23 = 0;
    piVar10[4] = (int)auStack_34;
    piVar10[5] = (int)piStack_30;
    piVar10[6] = (int)piStack_2c;
    auStack_34 = (undefined1  [4])0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    piVar10[7] = 0;
  }
  piVar10[2] = (int)piVar21;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar5 = (int)piVar10;
  piVar21 = piVar10;
  if (**(int **)(iVar15 + 4) != 0) {
    *(int *)(iVar15 + 4) = **(int **)(iVar15 + 4);
    piVar21 = (int *)*piVar5;
  }
  piVar14 = *(int **)(iVar15 + 8);
  bVar24 = piVar14 == piVar21;
  piVar5 = piVar10;
  if (bVar24) {
    piVar5 = (int *)0x1;
  }
  uVar13 = SUB41(piVar5,0);
  if (!bVar24) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar21 + 3) = uVar13;
  if (!bVar24) {
    do {
      piVar5 = (int *)piVar21[2];
      if ((char)piVar5[3] != '\0') break;
      piVar16 = (int *)piVar5[2];
      piVar7 = (int *)*piVar16;
      if (piVar5 == piVar7) {
        piVar7 = (int *)piVar16[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar5 != piVar21) {
            piVar21 = (int *)piVar5[1];
            iVar11 = *piVar21;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar16 = (int *)piVar5[2];
            }
            piVar21[2] = (int)piVar16;
            piVar14 = (int *)*piVar16;
            if (piVar5 == piVar14) {
              *piVar16 = (int)piVar21;
            }
            if (piVar5 != piVar14) {
              piVar16[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar5;
            piVar5[2] = (int)piVar21;
            piVar16 = (int *)piVar21[2];
            piVar5 = piVar21;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar8 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar11 = *(int *)(iVar8 + 4);
          *piVar16 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar16;
          }
          piVar5 = (int *)piVar16[2];
          *(int **)(iVar8 + 8) = piVar5;
          piVar21 = (int *)*piVar5;
          if (piVar21 == piVar16) {
            *piVar5 = iVar8;
          }
          if (piVar21 != piVar16) {
            piVar5[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar16;
          piVar16[2] = iVar8;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar5 == piVar21) {
          iVar11 = piVar21[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar16 = (int *)piVar5[2];
          }
          piVar21[2] = (int)piVar16;
          piVar14 = (int *)*piVar16;
          if (piVar5 == piVar14) {
            *piVar16 = (int)piVar21;
          }
          if (piVar5 != piVar14) {
            piVar16[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar5;
          piVar5[2] = (int)piVar21;
          piVar16 = (int *)piVar21[2];
          piVar5 = piVar21;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar5 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar11 = *piVar5;
        piVar16[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar5[2] = (int)puVar4;
        piVar21 = (int *)*puVar4;
        if (piVar21 == piVar16) {
          *puVar4 = piVar5;
        }
        if (piVar21 != piVar16) {
          puVar4[1] = piVar5;
        }
        *piVar5 = (int)piVar16;
        piVar16[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar14 == piVar16;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar21 = piVar16;
    } while (piVar14 != piVar16);
  }
  *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + 1;
  pbVar20 = (byte *)piVar10[7];
joined_r0x0c3ddd26:
  if (uVar23 != 0) {
    FUN_0c9c1eac(piStack_2c,(uint)auStack_34 & 0xfffffffe);
  }
  puVar4 = (undefined4 *)FUN_0ca57fd4(0x10);
  iVar11 = iRam201034d0;
  piVar5 = piRam201034cc;
  iVar15 = iRam201034b8;
  puVar6 = puVar4 + 2;
  iRam201034b8 = iRam201034b8 + 1;
  *puVar4 = param_4;
  puVar4[1] = iVar15;
  puVar4[2] = puVar6;
  puVar4[3] = puVar6;
  if (iVar11 == 0) {
    if (piVar5 == (int *)0x0) goto LAB_0c3dd42a;
    piVar21 = (int *)0x201034cc;
  }
  else {
    if (piVar5 == (int *)0x0) {
LAB_0c3dd42a:
      piVar10 = (int *)0x201034cc;
      piVar21 = piVar10;
      goto LAB_0c3dd430;
    }
    piVar21 = (int *)0x201034cc;
    piVar10 = piVar5;
    do {
      if (piVar10[4] < iVar15) {
        piVar14 = (int *)piVar10[1];
      }
      else {
        piVar14 = (int *)*piVar10;
        piVar21 = piVar10;
      }
      piVar10 = piVar14;
    } while (piVar14 != (int *)0x0);
    if (piVar21 != (int *)0x201034cc) {
      if (piVar21[4] <= iVar15) {
        piStack_30 = (int *)iVar15;
        FUN_0c3db6bc(3,0x2cc1a5fc,0x2cc1a5e4,0x2e);
        iVar15 = puVar4[2];
        *(int *)puVar4[3] = iVar15;
        *(undefined4 *)(iVar15 + 4) = puVar4[3];
        FUN_0ca57f88(puVar4);
        return 0xffffffff;
      }
      piVar21 = (int *)0x201034cc;
    }
  }
  do {
    while (piVar10 = piVar5, piVar10[4] <= iVar15) {
      if (iVar15 <= piVar10[4]) {
        if (*piVar21 != 0) {
          piVar5 = (int *)(*piVar21 + 0x10);
          goto LAB_0c3dd520;
        }
        goto LAB_0c3dd430;
      }
      piVar21 = piVar10 + 1;
      piVar5 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        piVar21 = piVar10 + 1;
        goto LAB_0c3dd430;
      }
    }
    piVar5 = (int *)*piVar10;
    piVar21 = piVar10;
  } while ((int *)*piVar10 != (int *)0x0);
LAB_0c3dd430:
  piVar14 = (int *)FUN_0c9c1e5c(0x18);
  piVar5 = piVar14 + 4;
  if (piVar5 != (int *)0x0) {
    piVar14[4] = puVar4[1];
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar10;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar21 = (int)piVar14;
  piVar10 = piRam201034cc;
  piVar7 = (int *)*piRam201034c8;
  if (piVar7 != (int *)0x0) {
    piVar14 = (int *)*piVar21;
    piRam201034c8 = piVar7;
  }
  bVar24 = piRam201034cc == piVar14;
  if (bVar24) {
    piVar7 = (int *)0x1;
  }
  uVar13 = SUB41(piVar7,0);
  if (!bVar24) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar13;
  if (!bVar24) {
    do {
      piVar21 = (int *)piVar14[2];
      if ((char)piVar21[3] != '\0') break;
      piVar16 = (int *)piVar21[2];
      piVar7 = (int *)*piVar16;
      if (piVar21 == piVar7) {
        piVar7 = (int *)piVar16[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar21 != piVar14) {
            piVar10 = (int *)piVar21[1];
            iVar15 = *piVar10;
            piVar21[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar21;
              piVar16 = (int *)piVar21[2];
            }
            piVar10[2] = (int)piVar16;
            piVar14 = (int *)*piVar16;
            if (piVar21 == piVar14) {
              *piVar16 = (int)piVar10;
            }
            if (piVar21 != piVar14) {
              piVar16[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar21;
            piVar21[2] = (int)piVar10;
            piVar16 = (int *)piVar10[2];
            piVar21 = piVar10;
          }
          *(undefined1 *)(piVar21 + 3) = 1;
          iVar15 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar11 = *(int *)(iVar15 + 4);
          *piVar16 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar16;
          }
          piVar10 = (int *)piVar16[2];
          *(int **)(iVar15 + 8) = piVar10;
          piVar21 = (int *)*piVar10;
          if (piVar21 == piVar16) {
            *piVar10 = iVar15;
          }
          if (piVar21 != piVar16) {
            piVar10[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar16;
          piVar16[2] = iVar15;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar21 == piVar14) {
          iVar15 = piVar14[1];
          *piVar21 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar21;
            piVar16 = (int *)piVar21[2];
          }
          piVar14[2] = (int)piVar16;
          piVar10 = (int *)*piVar16;
          if (piVar21 == piVar10) {
            *piVar16 = (int)piVar14;
          }
          if (piVar21 != piVar10) {
            piVar16[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar21;
          piVar21[2] = (int)piVar14;
          piVar16 = (int *)piVar14[2];
          piVar21 = piVar14;
        }
        *(undefined1 *)(piVar21 + 3) = 1;
        piVar21 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar21;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar18 = (undefined4 *)piVar16[2];
        piVar21[2] = (int)puVar18;
        piVar10 = (int *)*puVar18;
        if (piVar10 == piVar16) {
          *puVar18 = piVar21;
        }
        if (piVar10 != piVar16) {
          puVar18[1] = piVar21;
        }
        *piVar21 = (int)piVar16;
        piVar16[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar21 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar10 == piVar16;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar14 = piVar16;
    } while (piVar10 != piVar16);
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
  iVar15 = *(int *)(pbVar20 + 0x10);
  puVar4[2] = iVar15;
  puVar4[3] = pbVar20 + 0x10;
  *(undefined4 **)(iVar15 + 4) = puVar6;
  uVar19 = puVar4[1];
  *(undefined4 **)(pbVar20 + 0x10) = puVar6;
  return uVar19;
}


