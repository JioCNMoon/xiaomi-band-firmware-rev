// FUN_0c979184 @ 0xc979184  (thumb)

void FUN_0c979184(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  bool bVar22;
  int *piStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c979468;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c979468:
    iVar5 = func_0x0ca01220(iVar5,param_2,uVar2);
  }
  piVar16 = *(int **)(param_1 + 8);
  *(undefined1 *)(iVar5 + uVar2) = 0;
  iVar5 = iStack_2c;
  piStack_3c = (int *)(param_1 + 8);
  if (piVar16 == (int *)0x0) {
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    uVar3 = uStack_34 & 1;
    uVar2 = uStack_34 >> 1 & 0x7f;
    iVar8 = (int)&uStack_34 + 1;
    piVar19 = piStack_3c;
    if ((uStack_34 & 1) != 0) {
      uVar2 = uStack_30;
      iVar8 = iStack_2c;
    }
    do {
      while( true ) {
        piVar12 = piVar16;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar15 = piVar12[5];
          iVar7 = piVar12[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar7 = (int)piVar12 + 0x11;
        }
        uVar17 = uVar15;
        if (uVar2 <= uVar15) {
          uVar17 = uVar2;
        }
        iVar7 = FUN_0c130b48(iVar8,iVar7,uVar17);
        if (iVar7 == 0) break;
        if (-1 < iVar7) goto LAB_0c979222;
LAB_0c9794b4:
        piVar16 = (int *)*piVar12;
        piVar19 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c97949a;
      }
      if (uVar2 < uVar15) goto LAB_0c9794b4;
LAB_0c979222:
      if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
        uVar15 = piVar12[5];
        iVar7 = piVar12[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar12 + 4) >> 1);
        iVar7 = (int)piVar12 + 0x11;
      }
      uVar17 = uVar2;
      if (uVar15 <= uVar2) {
        uVar17 = uVar15;
      }
      iVar7 = FUN_0c130b48(iVar7,iVar8,uVar17);
      if (iVar7 == 0) {
        if (uVar2 <= uVar15) {
LAB_0c97924e:
          piVar20 = (int *)*piVar12;
          piVar16 = piVar12;
          goto joined_r0x0c979258;
        }
      }
      else if (-1 < iVar7) goto LAB_0c97924e;
      piVar16 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c97949a:
    if (uVar3 != 0) {
      FUN_0c688864(iVar5,uStack_34 & 0xfffffffe);
    }
  }
LAB_0c9792fe:
  if (param_5 != '\0') {
    return;
  }
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c979704;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c979704:
    iVar5 = func_0x0ca01220(iVar5,param_2,uVar2);
  }
  uVar3 = uStack_34;
  piVar16 = *(int **)(param_1 + 8);
  *(undefined1 *)(iVar5 + uVar2) = 0;
  if (piVar16 != (int *)0x0) {
    uVar2 = uStack_34 & 1;
    bVar22 = (uStack_34 & 1) == 0;
    uVar15 = uStack_30;
    if (bVar22) {
      uVar15 = uStack_34 >> 1 & 0x7f;
    }
    iVar5 = iStack_2c;
    if (bVar22) {
      iVar5 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar19 = piVar16;
        if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
          uVar17 = piVar19[5];
          iVar8 = piVar19[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar19 + 4) >> 1);
          iVar8 = (int)piVar19 + 0x11;
        }
        uVar11 = uVar17;
        if (uVar15 <= uVar17) {
          uVar11 = uVar15;
        }
        iVar8 = FUN_0c130b48(iVar5,iVar8,uVar11);
        if (iVar8 == 0) break;
        if (-1 < iVar8) goto LAB_0c979382;
LAB_0c97973a:
        piVar16 = (int *)*piVar19;
        piStack_3c = piVar19;
        if ((int *)*piVar19 == (int *)0x0) goto LAB_0c97971e;
      }
      if (uVar15 < uVar17) goto LAB_0c97973a;
LAB_0c979382:
      if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
        uVar17 = piVar19[5];
        iVar8 = piVar19[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar19 + 4) >> 1);
        iVar8 = (int)piVar19 + 0x11;
      }
      uVar11 = uVar15;
      if (uVar17 <= uVar15) {
        uVar11 = uVar17;
      }
      iVar8 = FUN_0c130b48(iVar8,iVar5,uVar11);
      if (iVar8 == 0) {
        if (uVar15 <= uVar17) {
LAB_0c9793ae:
          piVar12 = (int *)*piVar19;
          piVar16 = piVar19;
          goto joined_r0x0c9793ba;
        }
      }
      else if (-1 < iVar8) goto LAB_0c9793ae;
      piVar16 = (int *)piVar19[1];
    } while ((int *)piVar19[1] != (int *)0x0);
  }
LAB_0c97971e:
  if ((uVar3 & 1) != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  func_0x0ca00be0();
  FUN_0c227b9c(param_4);
  return;
joined_r0x0c979258:
  piVar18 = piVar16;
  if (piVar20 != (int *)0x0) {
    do {
      piVar16 = piVar20;
      if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
        uVar15 = piVar16[5];
        iVar7 = piVar16[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar16 + 4) >> 1);
        iVar7 = (int)piVar16 + 0x11;
      }
      uVar17 = uVar2;
      if (uVar15 <= uVar2) {
        uVar17 = uVar15;
      }
      iVar7 = FUN_0c130b48(iVar7,iVar8,uVar17);
      if (iVar7 == 0) {
        if (uVar15 < uVar2) goto LAB_0c9796ba;
      }
      else if (iVar7 < 0) goto LAB_0c9796ba;
      piVar20 = (int *)*piVar16;
      piVar18 = piVar16;
      if ((int *)*piVar16 == (int *)0x0) break;
    } while( true );
  }
  piVar12 = (int *)piVar12[1];
joined_r0x0c97929a:
  piVar20 = piVar12;
  if (piVar20 != (int *)0x0) {
    do {
      if ((int)((uint)*(byte *)(piVar20 + 4) << 0x1f) < 0) {
        uVar15 = piVar20[5];
        iVar7 = piVar20[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar20 + 4) >> 1);
        iVar7 = (int)piVar20 + 0x11;
      }
      uVar17 = uVar15;
      if (uVar2 <= uVar15) {
        uVar17 = uVar2;
      }
      iVar7 = FUN_0c130b48(iVar8,iVar7,uVar17);
      if (iVar7 == 0) {
        if (uVar2 < uVar15) goto LAB_0c9796aa;
      }
      else if (iVar7 < 0) goto LAB_0c9796aa;
      piVar20 = (int *)piVar20[1];
      if (piVar20 == (int *)0x0) break;
    } while( true );
  }
  if (uVar3 != 0) {
    FUN_0c688864(iVar5,uStack_34 & 0xfffffffe);
  }
  while (piVar19 != piVar16) {
    while( true ) {
      puVar4 = (uint *)(piVar16 + 4);
      piVar12 = (int *)piVar16[1];
      if (piVar16[7] == param_3) break;
      if (piVar12 == (int *)0x0) {
        do {
          piVar12 = (int *)piVar16[2];
          bVar22 = piVar16 == (int *)*piVar12;
          piVar16 = piVar12;
          if (bVar22) break;
          piVar16 = (int *)piVar12[2];
        } while (piVar12 != (int *)*piVar16);
      }
      else {
        do {
          piVar16 = piVar12;
          piVar12 = (int *)*piVar16;
        } while (piVar12 != (int *)0x0);
      }
      if (piVar19 == piVar16) goto LAB_0c9792fe;
    }
    piVar20 = piVar16;
    if (piVar12 == (int *)0x0) {
      do {
        piVar18 = (int *)piVar20[2];
        bVar22 = piVar20 != (int *)*piVar18;
        piVar20 = piVar18;
      } while (bVar22);
    }
    else {
      do {
        piVar18 = piVar12;
        piVar12 = (int *)*piVar18;
      } while ((int *)*piVar18 != (int *)0x0);
    }
    piVar12 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 4) == piVar16) {
      *(int **)(param_1 + 4) = piVar18;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    piVar21 = (int *)*piVar16;
    piVar20 = piVar16;
    if (piVar21 == (int *)0x0) {
LAB_0c979504:
      piVar21 = (int *)piVar20[1];
      if (piVar21 != (int *)0x0) goto LAB_0c97950e;
    }
    else {
      piVar13 = (int *)piVar16[1];
      if ((int *)piVar16[1] != (int *)0x0) {
        do {
          piVar20 = piVar13;
          piVar13 = (int *)*piVar20;
        } while (piVar13 != (int *)0x0);
        goto LAB_0c979504;
      }
LAB_0c97950e:
      piVar21[2] = piVar20[2];
    }
    puVar9 = (undefined4 *)piVar20[2];
    if ((int *)*puVar9 == piVar20) {
      *puVar9 = piVar21;
      if (piVar12 == piVar20) {
        piVar13 = (int *)0x0;
        piVar12 = piVar21;
      }
      else {
        piVar13 = *(int **)(piVar20[2] + 4);
      }
    }
    else {
      puVar9[1] = piVar21;
      piVar13 = *(int **)piVar20[2];
    }
    iVar5 = piVar20[3];
    if (piVar20 == piVar16) {
LAB_0c979554:
      if (((char)iVar5 != '\0') && (piVar12 != (int *)0x0)) {
        piVar20 = piVar12;
        if (piVar21 != (int *)0x0) goto LAB_0c979562;
LAB_0c979596:
        puVar9 = (undefined4 *)piVar13[2];
        cVar6 = (char)piVar13[3];
        if (piVar13 == (int *)*puVar9) goto LAB_0c979620;
        while( true ) {
          if (cVar6 == '\0') {
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(puVar9 + 3) = 0;
            iVar8 = piVar13[2];
            piVar12 = *(int **)(iVar8 + 4);
            iVar5 = *piVar12;
            *(int *)(iVar8 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar8;
            }
            piVar14 = *(int **)(iVar8 + 8);
            piVar12[2] = (int)piVar14;
            if (iVar8 == *piVar14) {
              *piVar14 = (int)piVar12;
            }
            else {
              piVar14[1] = (int)piVar12;
            }
            *piVar12 = iVar8;
            *(int **)(iVar8 + 8) = piVar12;
            if ((int *)*piVar13 == piVar20) {
              piVar20 = piVar13;
            }
            piVar13 = (int *)((int *)*piVar13)[1];
          }
          iVar5 = *piVar13;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) break;
          iVar8 = piVar13[1];
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c979808:
            piVar12 = piVar13;
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c97979a;
            goto LAB_0c9797ce;
          }
          piVar12 = (int *)piVar13[2];
          *(char *)(piVar13 + 3) = (char)piVar21;
          if ((piVar12 == piVar20) || ((char)piVar12[3] == '\0')) {
LAB_0c97968a:
            *(undefined1 *)(piVar12 + 3) = 1;
            bVar1 = (byte)*puVar4;
            goto joined_r0x0c979694;
          }
          while( true ) {
            piVar13 = *(int **)piVar12[2];
            if (piVar12 != piVar13) goto LAB_0c979596;
            piVar13 = (int *)((undefined4 *)piVar12[2])[1];
            puVar9 = (undefined4 *)piVar13[2];
            cVar6 = (char)piVar13[3];
            if (piVar13 != (int *)*puVar9) break;
LAB_0c979620:
            if (cVar6 == '\0') {
              *(undefined1 *)(piVar13 + 3) = 1;
              *(undefined1 *)(puVar9 + 3) = 0;
              piVar12 = (int *)piVar13[2];
              iVar8 = *piVar12;
              iVar5 = *(int *)(iVar8 + 4);
              *piVar12 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar12;
              }
              piVar10 = (int *)piVar12[2];
              *(int **)(iVar8 + 8) = piVar10;
              piVar14 = (int *)*piVar10;
              if (piVar12 == piVar14) {
                *piVar10 = iVar8;
              }
              if (piVar12 != piVar14) {
                piVar10[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar12;
              piVar12[2] = iVar8;
              if (piVar20 == (int *)piVar13[1]) {
                piVar20 = piVar13;
              }
              piVar13 = *(int **)piVar13[1];
            }
            iVar5 = *piVar13;
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c979856:
              *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
              *(undefined1 *)(piVar13[2] + 0xc) = 1;
              *(undefined1 *)(*piVar13 + 0xc) = 1;
              piVar12 = (int *)piVar13[2];
              iVar5 = *piVar12;
              iVar8 = *(int *)(iVar5 + 4);
              *piVar12 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar12;
              }
              piVar21 = (int *)piVar12[2];
              *(int **)(iVar5 + 8) = piVar21;
              piVar20 = (int *)*piVar21;
              if (piVar12 == piVar20) {
                *piVar21 = iVar5;
              }
              if (piVar12 != piVar20) {
                piVar21[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar12;
              piVar12[2] = iVar5;
              goto LAB_0c97956a;
            }
            iVar8 = piVar13[1];
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
              if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
                *(undefined1 *)(iVar8 + 0xc) = 1;
                piVar12 = (int *)piVar13[1];
                *(undefined1 *)(piVar13 + 3) = 0;
                iVar5 = *piVar12;
                piVar13[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar13;
                }
                puVar9 = (undefined4 *)piVar13[2];
                piVar12[2] = (int)puVar9;
                piVar20 = (int *)*puVar9;
                if (piVar13 == piVar20) {
                  *puVar9 = piVar12;
                }
                if (piVar13 != piVar20) {
                  puVar9[1] = piVar12;
                }
                *piVar12 = (int)piVar13;
                piVar13[2] = (int)piVar12;
                piVar13 = piVar12;
              }
              goto LAB_0c979856;
            }
            piVar12 = (int *)piVar13[2];
            *(char *)(piVar13 + 3) = (char)piVar21;
            if (((char)piVar12[3] == '\0') || (piVar12 == piVar20)) goto LAB_0c97968a;
          }
        }
        iVar8 = piVar13[1];
        if (iVar8 != 0) goto LAB_0c979808;
LAB_0c97979a:
        *(undefined1 *)(iVar5 + 0xc) = 1;
        piVar12 = (int *)*piVar13;
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar5 = piVar12[1];
        *piVar13 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar13;
        }
        puVar9 = (undefined4 *)piVar13[2];
        piVar12[2] = (int)puVar9;
        piVar20 = (int *)*puVar9;
        if (piVar13 == piVar20) {
          *puVar9 = piVar12;
        }
        if (piVar13 != piVar20) {
          puVar9[1] = piVar12;
        }
        piVar12[1] = (int)piVar13;
        piVar13[2] = (int)piVar12;
LAB_0c9797ce:
        *(undefined1 *)(piVar12 + 3) = *(undefined1 *)(piVar12[2] + 0xc);
        *(undefined1 *)(piVar12[2] + 0xc) = 1;
        *(undefined1 *)(piVar12[1] + 0xc) = 1;
        iVar5 = piVar12[2];
        piVar12 = *(int **)(iVar5 + 4);
        iVar8 = *piVar12;
        *(int *)(iVar5 + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 8) = iVar5;
        }
        piVar20 = *(int **)(iVar5 + 8);
        piVar12[2] = (int)piVar20;
        iVar8 = *piVar20;
        if (iVar5 == iVar8) {
          *piVar20 = (int)piVar12;
        }
        if (iVar5 != iVar8) {
          piVar20[1] = (int)piVar12;
        }
        *piVar12 = iVar5;
        *(int **)(iVar5 + 8) = piVar12;
      }
    }
    else {
      puVar9 = (undefined4 *)piVar16[2];
      piVar20[2] = (int)puVar9;
      piVar14 = (int *)*puVar9;
      if (piVar14 == piVar16) {
        *puVar9 = piVar20;
      }
      if (piVar14 != piVar16) {
        puVar9[1] = piVar20;
      }
      iVar8 = *piVar16;
      *piVar20 = iVar8;
      *(int **)(iVar8 + 8) = piVar20;
      iVar8 = piVar16[1];
      piVar20[1] = iVar8;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar20;
      }
      *(char *)(piVar20 + 3) = (char)piVar16[3];
      if (piVar12 != piVar16) goto LAB_0c979554;
      if ((char)iVar5 != '\0') {
        if (piVar21 == (int *)0x0) goto LAB_0c979596;
LAB_0c979562:
        *(undefined1 *)(piVar21 + 3) = 1;
      }
    }
LAB_0c97956a:
    bVar1 = (byte)*puVar4;
joined_r0x0c979694:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar16[6],*puVar4 & 0xfffffffe);
    }
    FUN_0c688864(piVar16,0x20);
    piVar16 = piVar18;
  }
  goto LAB_0c9792fe;
LAB_0c9796ba:
  piVar20 = (int *)piVar16[1];
  piVar16 = piVar18;
  goto joined_r0x0c979258;
LAB_0c9796aa:
  piVar12 = (int *)*piVar20;
  piVar19 = piVar20;
  goto joined_r0x0c97929a;
joined_r0x0c9793ba:
  piVar20 = piVar12;
  if (piVar20 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar20 + 4) << 0x1f) < 0) {
      uVar17 = piVar20[5];
      iVar8 = piVar20[6];
    }
    else {
      uVar17 = (uint)(*(byte *)(piVar20 + 4) >> 1);
      iVar8 = (int)piVar20 + 0x11;
    }
    uVar11 = uVar15;
    if (uVar17 <= uVar15) {
      uVar11 = uVar17;
    }
    iVar8 = FUN_0c130b48(iVar8,iVar5,uVar11);
    if (iVar8 == 0) {
      if (uVar17 < uVar15) goto LAB_0c979754;
LAB_0c9793ec:
      piVar12 = (int *)*piVar20;
      piVar16 = piVar20;
    }
    else {
      if (-1 < iVar8) goto LAB_0c9793ec;
LAB_0c979754:
      piVar12 = (int *)piVar20[1];
    }
    goto joined_r0x0c9793ba;
  }
  piVar19 = (int *)piVar19[1];
  while (piVar12 = piVar19, piVar12 != (int *)0x0) {
    if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
      uVar17 = piVar12[5];
      iVar8 = piVar12[6];
    }
    else {
      uVar17 = (uint)(*(byte *)(piVar12 + 4) >> 1);
      iVar8 = (int)piVar12 + 0x11;
    }
    uVar11 = uVar17;
    if (uVar15 <= uVar17) {
      uVar11 = uVar15;
    }
    iVar8 = FUN_0c130b48(iVar5,iVar8,uVar11);
    if (iVar8 == 0) {
      if (uVar15 < uVar17) goto LAB_0c97974a;
LAB_0c97942c:
      piVar19 = (int *)piVar12[1];
    }
    else {
      if (-1 < iVar8) goto LAB_0c97942c;
LAB_0c97974a:
      piVar19 = (int *)*piVar12;
      piStack_3c = piVar12;
    }
  }
  if (piStack_3c != piVar16) {
    if (uVar2 == 0) {
      return;
    }
    FUN_0c688864(iVar5,uStack_34 & 0xfffffffe);
    return;
  }
  goto LAB_0c97971e;
}


