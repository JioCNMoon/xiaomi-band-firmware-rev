// FUN_0c39819c @ 0xc39819c  (thumb)

void FUN_0c39819c(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *piVar15;
  int unaff_r7;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar16;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      param_4 = 1;
    }
LAB_0c39817c:
    if (param_4 == 0) {
      if (*param_3 == 8) {
        if (param_3[1] < 0x2e) goto LAB_0c3981aa;
      }
      else if (*param_3 < 8) {
LAB_0c3981aa:
        puVar10 = (undefined4 *)unaff_r4[1];
        unaff_r6 = unaff_r4 + 1;
        goto joined_r0x0c3981b0;
      }
      piVar2 = (int *)*unaff_r6;
      if (piVar2 != (int *)0x0) {
        piVar1 = piVar2 + 4;
        goto LAB_0c3981ce;
      }
LAB_0c3983f0:
      piVar2 = (int *)FUN_0c689664(0x20);
      piVar1 = piVar2 + 4;
      if (piVar1 != (int *)0x0) {
        *(undefined2 *)(piVar2 + 4) = 0x2e08;
        piVar2[6] = 0;
        piVar2[7] = 0;
        piVar2[5] = (int)(piVar2 + 6);
      }
      piVar2[2] = (int)unaff_r4;
      *piVar2 = 0;
      piVar2[1] = 0;
      *unaff_r6 = piVar2;
      iVar13 = **(int **)(unaff_r5 + 0x2d4);
      piVar3 = piVar2;
      if (iVar13 != 0) {
        *(int *)(unaff_r5 + 0x2d4) = iVar13;
        piVar3 = (int *)*unaff_r6;
      }
      piVar15 = *(int **)(unaff_r5 + 0x2d8);
      bVar16 = piVar15 == piVar3;
      if (bVar16) {
        iVar13 = 1;
      }
      uVar9 = (undefined1)iVar13;
      if (!bVar16) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar9;
      break;
    }
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r6 = unaff_r4;
joined_r0x0c3981b0:
    if (puVar10 == (undefined4 *)0x0) goto LAB_0c3983f0;
    param_3 = (byte *)(puVar10 + 4);
    unaff_r4 = puVar10;
    if (*(byte *)(puVar10 + 4) != 8) {
      if (*(byte *)(puVar10 + 4) < 9) {
        param_4 = 0;
      }
      else {
        param_4 = 1;
      }
      goto LAB_0c39817c;
    }
    param_4 = (uint)*(byte *)((int)puVar10 + 0x11);
    in_CY = 0x2d < param_4;
    in_ZR = param_4 == 0x2e;
    if (param_4 < 0x2f) {
      param_4 = 0;
    }
  } while( true );
joined_r0x0c398436:
  if ((bVar16) || (piVar7 = (int *)piVar3[2], (char)piVar7[3] != '\0')) goto LAB_0c3984c4;
  piVar14 = (int *)piVar7[2];
  piVar6 = (int *)*piVar14;
  if (piVar7 == piVar6) {
    piVar6 = (int *)piVar14[1];
    if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
      if ((int *)*piVar7 != piVar3) {
        piVar3 = (int *)piVar7[1];
        iVar13 = *piVar3;
        piVar7[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar7;
          piVar14 = (int *)piVar7[2];
        }
        piVar3[2] = (int)piVar14;
        piVar15 = (int *)*piVar14;
        if (piVar7 == piVar15) {
          *piVar14 = (int)piVar3;
        }
        if (piVar7 != piVar15) {
          piVar14[1] = (int)piVar3;
        }
        *piVar3 = (int)piVar7;
        piVar7[2] = (int)piVar3;
        piVar14 = (int *)piVar3[2];
        piVar7 = piVar3;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      iVar8 = *piVar14;
      *(undefined1 *)(piVar14 + 3) = 0;
      iVar13 = *(int *)(iVar8 + 4);
      *piVar14 = iVar13;
      if (iVar13 != 0) {
        *(int **)(iVar13 + 8) = piVar14;
      }
      piVar15 = (int *)piVar14[2];
      *(int **)(iVar8 + 8) = piVar15;
      piVar3 = (int *)*piVar15;
      if (piVar3 == piVar14) {
        *piVar15 = iVar8;
      }
      if (piVar3 != piVar14) {
        piVar15[1] = iVar8;
      }
      *(int **)(iVar8 + 4) = piVar14;
      piVar14[2] = iVar8;
      goto LAB_0c3984c4;
    }
  }
  else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
    if ((int *)*piVar7 == piVar3) {
      iVar13 = piVar3[1];
      *piVar7 = iVar13;
      if (iVar13 != 0) {
        *(int **)(iVar13 + 8) = piVar7;
        piVar14 = (int *)piVar7[2];
      }
      piVar3[2] = (int)piVar14;
      piVar15 = (int *)*piVar14;
      if (piVar7 == piVar15) {
        *piVar14 = (int)piVar3;
      }
      if (piVar7 != piVar15) {
        piVar14[1] = (int)piVar3;
      }
      piVar3[1] = (int)piVar7;
      piVar7[2] = (int)piVar3;
      piVar14 = (int *)piVar3[2];
      piVar7 = piVar3;
    }
    *(undefined1 *)(piVar7 + 3) = 1;
    piVar3 = (int *)piVar14[1];
    *(undefined1 *)(piVar14 + 3) = 0;
    iVar13 = *piVar3;
    piVar14[1] = iVar13;
    if (iVar13 != 0) {
      *(int **)(iVar13 + 8) = piVar14;
    }
    puVar10 = (undefined4 *)piVar14[2];
    piVar3[2] = (int)puVar10;
    piVar15 = (int *)*puVar10;
    if (piVar15 == piVar14) {
      *puVar10 = piVar3;
    }
    if (piVar15 != piVar14) {
      puVar10[1] = piVar3;
    }
    *piVar3 = (int)piVar14;
    piVar14[2] = (int)piVar3;
LAB_0c3984c4:
    *(int *)(unaff_r5 + 0x2dc) = *(int *)(unaff_r5 + 0x2dc) + 1;
LAB_0c3981ce:
    piVar2 = piVar2 + 6;
    piVar3 = (int *)0x0;
    piVar7 = (int *)(unaff_r7 + 8);
    *(int **)(unaff_r7 + 4) = piVar7;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    piVar15 = (int *)piVar1[1];
    piVar1 = piVar7;
    if (piVar15 != piVar2) {
LAB_0c39831e:
      piVar6 = piVar1;
      piVar14 = piVar7;
      piVar5 = piVar7;
      if (piVar3 == (int *)0x0) goto LAB_0c398232;
LAB_0c398328:
      iVar13 = piVar1[1];
      piVar5 = piVar1 + 1;
LAB_0c39832e:
      piVar14 = piVar1;
      if (iVar13 == 0) goto LAB_0c398232;
      piVar1 = (int *)piVar15[1];
      piVar3 = piVar15;
      if ((int *)piVar15[1] == (int *)0x0) goto LAB_0c398308;
LAB_0c39833c:
      do {
        piVar15 = piVar1;
        piVar1 = (int *)*piVar15;
      } while ((int *)*piVar15 != (int *)0x0);
      if (piVar15 != piVar2) {
        do {
          piVar3 = *(int **)(unaff_r7 + 8);
          piVar1 = piVar6;
          if (piVar6 == piVar7) goto LAB_0c39831e;
          piVar11 = piVar3;
          piVar14 = piVar7;
          piVar5 = piVar7;
          if (piVar3 != (int *)0x0) {
            do {
              piVar1 = piVar11;
              piVar11 = (int *)piVar1[1];
            } while ((int *)piVar1[1] != (int *)0x0);
            uVar4 = piVar15[4];
            if ((uint)piVar1[4] < uVar4) goto LAB_0c398328;
            bVar16 = uVar4 <= (uint)piVar3[4];
            piVar1 = piVar3;
            if (!bVar16 || piVar3[4] == uVar4) goto LAB_0c398220;
            while (piVar11 = (int *)*piVar3, piVar14 = piVar3, piVar5 = piVar3,
                  piVar11 != (int *)0x0) {
              while (bVar16 = uVar4 <= (uint)piVar11[4], piVar3 = piVar11, piVar1 = piVar11,
                    (uint)piVar11[4] <= uVar4) {
LAB_0c398220:
                if (bVar16) {
                  iVar13 = *piVar5;
                  goto LAB_0c39832e;
                }
                piVar11 = (int *)piVar1[1];
                piVar5 = piVar1 + 1;
                if (piVar11 == (int *)0x0) {
                  piVar14 = piVar1;
                  piVar5 = piVar1 + 1;
                  goto LAB_0c398232;
                }
              }
            }
          }
LAB_0c398232:
          piVar1 = (int *)FUN_0c689664(0x14);
          iVar13 = piVar15[4];
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[4] = iVar13;
          piVar1[2] = (int)piVar14;
          *piVar5 = (int)piVar1;
          piVar3 = *(int **)(unaff_r7 + 4);
          piVar14 = (int *)*piVar3;
          piVar6 = piVar3;
          if (piVar14 != (int *)0x0) {
            *(int **)(unaff_r7 + 4) = piVar14;
            piVar1 = (int *)*piVar5;
            piVar6 = piVar14;
          }
          piVar14 = *(int **)(unaff_r7 + 8);
          bVar16 = piVar14 == piVar1;
          if (bVar16) {
            piVar3 = (int *)0x1;
          }
          uVar9 = SUB41(piVar3,0);
          if (!bVar16) {
            uVar9 = 0;
          }
          *(undefined1 *)(piVar1 + 3) = uVar9;
          if (!bVar16) {
            do {
              piVar3 = (int *)piVar1[2];
              if ((char)piVar3[3] != '\0') break;
              piVar11 = (int *)piVar3[2];
              piVar5 = (int *)*piVar11;
              if (piVar3 == piVar5) {
                piVar5 = (int *)piVar11[1];
                if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                  if ((int *)*piVar3 != piVar1) {
                    piVar1 = (int *)piVar3[1];
                    iVar13 = *piVar1;
                    piVar3[1] = iVar13;
                    if (iVar13 != 0) {
                      *(int **)(iVar13 + 8) = piVar3;
                      piVar11 = (int *)piVar3[2];
                    }
                    piVar1[2] = (int)piVar11;
                    piVar6 = (int *)*piVar11;
                    if (piVar3 == piVar6) {
                      *piVar11 = (int)piVar1;
                    }
                    if (piVar3 != piVar6) {
                      piVar11[1] = (int)piVar1;
                    }
                    *piVar1 = (int)piVar3;
                    piVar3[2] = (int)piVar1;
                    piVar11 = (int *)piVar1[2];
                    piVar3 = piVar1;
                  }
                  *(undefined1 *)(piVar3 + 3) = 1;
                  *(undefined1 *)(piVar11 + 3) = 0;
                  iVar8 = *piVar11;
                  iVar13 = *(int *)(iVar8 + 4);
                  *piVar11 = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar11;
                  }
                  piVar1 = (int *)piVar11[2];
                  *(int **)(iVar8 + 8) = piVar1;
                  piVar3 = (int *)*piVar1;
                  if (piVar3 == piVar11) {
                    *piVar1 = iVar8;
                  }
                  if (piVar3 != piVar11) {
                    piVar1[1] = iVar8;
                  }
                  *(int **)(iVar8 + 4) = piVar11;
                  piVar11[2] = iVar8;
                  piVar6 = *(int **)(unaff_r7 + 4);
                  break;
                }
              }
              else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                if ((int *)*piVar3 == piVar1) {
                  iVar13 = piVar1[1];
                  *piVar3 = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar3;
                    piVar11 = (int *)piVar3[2];
                  }
                  piVar1[2] = (int)piVar11;
                  piVar6 = (int *)*piVar11;
                  if (piVar3 == piVar6) {
                    *piVar11 = (int)piVar1;
                  }
                  if (piVar3 != piVar6) {
                    piVar11[1] = (int)piVar1;
                  }
                  piVar1[1] = (int)piVar3;
                  piVar3[2] = (int)piVar1;
                  piVar11 = (int *)piVar1[2];
                  piVar3 = piVar1;
                }
                *(undefined1 *)(piVar3 + 3) = 1;
                *(undefined1 *)(piVar11 + 3) = 0;
                piVar1 = (int *)piVar11[1];
                iVar13 = *piVar1;
                piVar11[1] = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar11;
                }
                puVar10 = (undefined4 *)piVar11[2];
                piVar1[2] = (int)puVar10;
                piVar3 = (int *)*puVar10;
                if (piVar3 == piVar11) {
                  *puVar10 = piVar1;
                }
                if (piVar3 != piVar11) {
                  puVar10[1] = piVar1;
                }
                *piVar1 = (int)piVar11;
                piVar11[2] = (int)piVar1;
                piVar6 = *(int **)(unaff_r7 + 4);
                *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
                goto LAB_0c398304;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              *(bool *)(piVar11 + 3) = piVar14 == piVar11;
              *(undefined1 *)(piVar5 + 3) = 1;
              piVar1 = piVar11;
            } while (piVar14 != piVar11);
          }
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
LAB_0c398304:
          piVar1 = (int *)piVar15[1];
          piVar3 = piVar15;
          if ((int *)piVar15[1] != (int *)0x0) goto LAB_0c39833c;
LAB_0c398308:
          do {
            piVar15 = (int *)piVar3[2];
            bVar16 = piVar3 != (int *)*piVar15;
            piVar3 = piVar15;
          } while (bVar16);
          if (piVar15 == piVar2) break;
        } while( true );
      }
joined_r0x0c39834a:
      if (piVar6 != piVar7) {
        pcVar12 = *(code **)(*(int *)piVar6[4] + 0x2c);
        if (pcVar12 != (code *)&UNK_0c430d19) {
          (*pcVar12)((int *)piVar6[4],unaff_r7 + 0x10);
        }
        piVar2 = (int *)piVar6[1];
        if ((int *)piVar6[1] == (int *)0x0) {
          do {
            piVar2 = (int *)piVar6[2];
            bVar16 = piVar6 == (int *)*piVar2;
            piVar6 = piVar2;
            if (bVar16) break;
            piVar6 = (int *)piVar2[2];
          } while (piVar2 != (int *)*piVar6);
        }
        else {
          do {
            piVar6 = piVar2;
            piVar2 = (int *)*piVar6;
          } while (piVar2 != (int *)0x0);
        }
        goto joined_r0x0c39834a;
      }
      piVar2 = *(int **)(unaff_r7 + 8);
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c394d9c();
        }
        if (piVar2[1] != 0) {
          FUN_0c394d9c();
        }
        FUN_0c688864(piVar2,0x14);
      }
    }
    return;
  }
  *(undefined1 *)(piVar7 + 3) = 1;
  bVar16 = piVar15 == piVar14;
  *(bool *)(piVar14 + 3) = piVar15 == piVar14;
  *(undefined1 *)(piVar6 + 3) = 1;
  piVar3 = piVar14;
  goto joined_r0x0c398436;
}


