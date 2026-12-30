// FUN_0c7cfaa6 @ 0xc7cfaa6  (thumb)

void FUN_0c7cfaa6(int param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  uint unaff_r4;
  int *piVar13;
  int *piVar14;
  int unaff_r5;
  uint uVar15;
  int unaff_r7;
  int *unaff_r9;
  bool bVar16;
  
  if (param_1 == 0) {
    if (*(uint *)(unaff_r7 + 0xc) < unaff_r4) {
LAB_0c7cfc0a:
      if (unaff_r5 != 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
      }
      uVar2 = func_0x0c4c85b0();
      if (uVar2 < 0xb) {
        *(char *)(unaff_r7 + 0x14) = (char)(uVar2 << 1);
        puVar10 = (undefined1 *)(unaff_r7 + 0x15);
        if (uVar2 != 0) goto LAB_0c7cfbba;
        piVar13 = (int *)unaff_r9[1];
        *puVar10 = 0;
      }
      else {
        uVar15 = uVar2 + 0x10 & 0xfffffff0;
        puVar10 = (undefined1 *)FUN_0c689664(uVar15);
        *(uint *)(unaff_r7 + 0x14) = uVar15 | 1;
        *(uint *)(unaff_r7 + 0x18) = uVar2;
        *(undefined1 **)(unaff_r7 + 0x1c) = puVar10;
LAB_0c7cfbba:
        iVar11 = func_0x0c4c8db0(puVar10);
        piVar13 = (int *)unaff_r9[1];
        *(undefined1 *)(iVar11 + uVar2) = 0;
      }
      if (piVar13 == (int *)0x0) {
        piVar4 = (int *)0x2013ce50;
        piVar14 = (int *)0x2013ce50;
      }
      else {
        iVar11 = *(int *)(unaff_r7 + 0x1c);
        bVar1 = *(byte *)(unaff_r7 + 0x14);
        piVar14 = (int *)0x2013ce50;
        bVar16 = (bVar1 & 1) == 0;
        uVar2 = *(uint *)(unaff_r7 + 0x18);
        if (bVar16) {
          uVar2 = (uint)(bVar1 >> 1);
        }
        *(uint *)(unaff_r7 + 0xc) = bVar1 & 1;
        if (bVar16) {
          iVar11 = unaff_r7 + 0x15;
        }
        do {
          piVar4 = piVar13;
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            uVar15 = piVar4[5];
            iVar5 = piVar4[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
            iVar5 = (int)piVar4 + 0x11;
          }
          uVar8 = uVar15;
          if (uVar2 <= uVar15) {
            uVar8 = uVar2;
          }
          iVar5 = FUN_0c130b48(iVar11,iVar5,uVar8);
          if (iVar5 == 0) {
            if (uVar15 <= uVar2) goto LAB_0c7cf892;
LAB_0c7cf8e8:
            piVar13 = (int *)*piVar4;
            piVar14 = piVar4;
          }
          else {
            if (iVar5 < 0) goto LAB_0c7cf8e8;
LAB_0c7cf892:
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              uVar15 = piVar4[5];
              iVar5 = piVar4[6];
            }
            else {
              uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
              iVar5 = (int)piVar4 + 0x11;
            }
            uVar8 = uVar2;
            if (uVar15 <= uVar2) {
              uVar8 = uVar15;
            }
            iVar5 = FUN_0c130b48(iVar5,iVar11,uVar8);
            if (iVar5 == 0) {
              if (uVar2 <= uVar15) {
LAB_0c7cf8b6:
                uVar2 = *(uint *)(unaff_r7 + 0xc);
                if (*piVar14 != 0) {
                  piVar13 = (int *)(*piVar14 + 0x10);
                  goto LAB_0c7cf8c4;
                }
                break;
              }
            }
            else if (-1 < iVar5) goto LAB_0c7cf8b6;
            piVar13 = (int *)piVar4[1];
            piVar14 = piVar4 + 1;
          }
        } while (piVar13 != (int *)0x0);
      }
      piVar3 = (int *)FUN_0c689664(0x20);
      piVar13 = piVar3 + 4;
      if (piVar13 == (int *)0x0) {
        uVar2 = *(byte *)(unaff_r7 + 0x14) & 1;
      }
      else {
        uVar2 = 0;
        iVar11 = *(int *)(unaff_r7 + 0x18);
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        *piVar13 = *(int *)(unaff_r7 + 0x14);
        piVar3[5] = iVar11;
        piVar3[6] = iVar5;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        piVar3[7] = 0;
      }
      piVar3[2] = (int)piVar4;
      *piVar3 = 0;
      piVar3[1] = 0;
      *piVar14 = (int)piVar3;
      piVar4 = piVar3;
      if (*(int *)*unaff_r9 != 0) {
        *unaff_r9 = *(int *)*unaff_r9;
        piVar4 = (int *)*piVar14;
      }
      piVar14 = (int *)unaff_r9[1];
      bVar16 = piVar14 == piVar4;
      if (bVar16) {
        piVar3 = (int *)0x1;
      }
      uVar9 = SUB41(piVar3,0);
      if (!bVar16) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar9;
      if (!bVar16) {
        do {
          piVar3 = (int *)piVar4[2];
          if ((char)piVar3[3] != '\0') break;
          piVar12 = (int *)piVar3[2];
          piVar6 = (int *)*piVar12;
          if (piVar3 == piVar6) {
            piVar6 = (int *)piVar12[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar3 != piVar4) {
                piVar14 = (int *)piVar3[1];
                iVar11 = *piVar14;
                piVar3[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar3;
                  piVar12 = (int *)piVar3[2];
                }
                piVar14[2] = (int)piVar12;
                piVar4 = (int *)*piVar12;
                if (piVar3 == piVar4) {
                  *piVar12 = (int)piVar14;
                }
                if (piVar3 != piVar4) {
                  piVar12[1] = (int)piVar14;
                }
                *piVar14 = (int)piVar3;
                piVar3[2] = (int)piVar14;
                piVar12 = (int *)piVar14[2];
                piVar3 = piVar14;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar5 = *piVar12;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar11 = *(int *)(iVar5 + 4);
              *piVar12 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
              }
              piVar4 = (int *)piVar12[2];
              *(int **)(iVar5 + 8) = piVar4;
              piVar14 = (int *)*piVar4;
              if (piVar14 == piVar12) {
                *piVar4 = iVar5;
              }
              if (piVar14 != piVar12) {
                piVar4[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar12;
              piVar12[2] = iVar5;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar3 == piVar4) {
              iVar11 = piVar4[1];
              *piVar3 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar3;
                piVar12 = (int *)piVar3[2];
              }
              piVar4[2] = (int)piVar12;
              piVar14 = (int *)*piVar12;
              if (piVar3 == piVar14) {
                *piVar12 = (int)piVar4;
              }
              if (piVar3 != piVar14) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar3;
              piVar3[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar3 = piVar4;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar14 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar11 = *piVar14;
            piVar12[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
            }
            puVar7 = (undefined4 *)piVar12[2];
            piVar14[2] = (int)puVar7;
            piVar4 = (int *)*puVar7;
            if (piVar4 == piVar12) {
              *puVar7 = piVar14;
            }
            if (piVar4 != piVar12) {
              puVar7[1] = piVar14;
            }
            *piVar14 = (int)piVar12;
            piVar12[2] = (int)piVar14;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar14 == piVar12;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar4 = piVar12;
        } while (piVar14 != piVar12);
      }
      unaff_r9[2] = unaff_r9[2] + 1;
LAB_0c7cf8c4:
      piVar13[3] = 1;
      goto joined_r0x0c7cf8cc;
    }
  }
  else if (param_1 < 0) goto LAB_0c7cfc0a;
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 4),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  uVar2 = func_0x0c4c85b0();
  if (uVar2 < 0xb) {
    *(char *)(unaff_r7 + 0x14) = (char)(uVar2 << 1);
    iVar11 = unaff_r7 + 0x15;
    if (uVar2 != 0) goto LAB_0c7cfd5a;
  }
  else {
    uVar15 = uVar2 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c689664(uVar15);
    *(uint *)(unaff_r7 + 0x14) = uVar15 | 1;
    *(uint *)(unaff_r7 + 0x18) = uVar2;
    *(int *)(unaff_r7 + 0x1c) = iVar11;
LAB_0c7cfd5a:
    iVar11 = func_0x0c4c8db0(iVar11);
  }
  piVar13 = (int *)unaff_r9[1];
  *(undefined1 *)(iVar11 + uVar2) = 0;
  if (piVar13 == (int *)0x0) {
    piVar4 = (int *)0x2013ce50;
    piVar14 = (int *)0x2013ce50;
  }
  else {
    iVar11 = *(int *)(unaff_r7 + 0x1c);
    bVar1 = *(byte *)(unaff_r7 + 0x14);
    bVar16 = (bVar1 & 1) == 0;
    uVar2 = *(uint *)(unaff_r7 + 0x18);
    if (bVar16) {
      uVar2 = (uint)(bVar1 >> 1);
    }
    *(uint *)(unaff_r7 + 0xc) = bVar1 & 1;
    if (bVar16) {
      iVar11 = unaff_r7 + 0x15;
    }
    piVar14 = (int *)0x2013ce50;
    do {
      while( true ) {
        piVar4 = piVar13;
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          uVar15 = piVar4[5];
          iVar5 = piVar4[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar5 = (int)piVar4 + 0x11;
        }
        uVar8 = uVar15;
        if (uVar2 <= uVar15) {
          uVar8 = uVar2;
        }
        iVar5 = FUN_0c130b48(iVar11,iVar5,uVar8);
        if (iVar5 != 0) break;
        if (uVar15 <= uVar2) goto LAB_0c7cfb3c;
LAB_0c7cfd2a:
        piVar13 = (int *)*piVar4;
        piVar14 = piVar4;
        if ((int *)*piVar4 == (int *)0x0) goto LAB_0c7cfc30;
      }
      if (iVar5 < 0) goto LAB_0c7cfd2a;
LAB_0c7cfb3c:
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        uVar15 = piVar4[5];
        iVar5 = piVar4[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar4 + 4) >> 1);
        iVar5 = (int)piVar4 + 0x11;
      }
      uVar8 = uVar2;
      if (uVar15 <= uVar2) {
        uVar8 = uVar15;
      }
      iVar5 = FUN_0c130b48(iVar5,iVar11,uVar8);
      if (iVar5 == 0) {
        if (uVar2 <= uVar15) {
LAB_0c7cfb60:
          uVar2 = *(uint *)(unaff_r7 + 0xc);
          if (*piVar14 != 0) {
            piVar13 = (int *)(*piVar14 + 0x10);
            goto LAB_0c7cfb70;
          }
          break;
        }
      }
      else if (-1 < iVar5) goto LAB_0c7cfb60;
      piVar13 = (int *)piVar4[1];
      piVar14 = piVar4 + 1;
    } while ((int *)piVar4[1] != (int *)0x0);
  }
LAB_0c7cfc30:
  piVar3 = (int *)FUN_0c689664(0x20);
  piVar13 = piVar3 + 4;
  if (piVar13 == (int *)0x0) {
    uVar2 = *(byte *)(unaff_r7 + 0x14) & 1;
  }
  else {
    uVar2 = 0;
    iVar11 = *(int *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *piVar13 = *(int *)(unaff_r7 + 0x14);
    piVar3[5] = iVar11;
    piVar3[6] = iVar5;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    piVar3[7] = 0;
  }
  piVar3[2] = (int)piVar4;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar14 = (int)piVar3;
  piVar4 = piVar3;
  if (*(int *)*unaff_r9 != 0) {
    *unaff_r9 = *(int *)*unaff_r9;
    piVar4 = (int *)*piVar14;
  }
  piVar14 = (int *)unaff_r9[1];
  bVar16 = piVar14 == piVar4;
  if (bVar16) {
    piVar3 = (int *)0x1;
  }
  uVar9 = SUB41(piVar3,0);
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar3 = (int *)piVar4[2];
      if ((char)piVar3[3] != '\0') break;
      piVar12 = (int *)piVar3[2];
      piVar6 = (int *)*piVar12;
      if (piVar3 == piVar6) {
        piVar6 = (int *)piVar12[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if (piVar4 != (int *)*piVar3) {
            piVar14 = (int *)piVar3[1];
            iVar11 = *piVar14;
            piVar3[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar3;
              piVar12 = (int *)piVar3[2];
            }
            piVar14[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar3 == piVar4) {
              *piVar12 = (int)piVar14;
            }
            if (piVar3 != piVar4) {
              piVar12[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar3;
            piVar3[2] = (int)piVar14;
            piVar12 = (int *)piVar14[2];
            piVar3 = piVar14;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar5 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar5 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar4 = (int *)piVar12[2];
          *(int **)(iVar5 + 8) = piVar4;
          piVar14 = (int *)*piVar4;
          if (piVar14 == piVar12) {
            *piVar4 = iVar5;
          }
          if (piVar14 != piVar12) {
            piVar4[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar12;
          piVar12[2] = iVar5;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        piVar14 = (int *)*piVar3;
        if (piVar4 == piVar14) {
          iVar11 = piVar14[1];
          *piVar3 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar3;
            piVar12 = (int *)piVar3[2];
          }
          piVar14[2] = (int)piVar12;
          piVar4 = (int *)*piVar12;
          if (piVar3 == piVar4) {
            *piVar12 = (int)piVar14;
          }
          if (piVar3 != piVar4) {
            piVar12[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar3;
          piVar3[2] = (int)piVar14;
          piVar12 = (int *)piVar14[2];
          piVar3 = piVar14;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar14 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar14;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar14[2] = (int)puVar7;
        piVar4 = (int *)*puVar7;
        if (piVar4 == piVar12) {
          *puVar7 = piVar14;
        }
        if (piVar4 != piVar12) {
          puVar7[1] = piVar14;
        }
        *piVar14 = (int)piVar12;
        piVar12[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar14 == piVar12;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar4 = piVar12;
    } while (piVar14 != piVar12);
  }
  unaff_r9[2] = unaff_r9[2] + 1;
LAB_0c7cfb70:
  piVar13[3] = piVar13[3] + 1;
joined_r0x0c7cf8cc:
  if (uVar2 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    return;
  }
  return;
}


