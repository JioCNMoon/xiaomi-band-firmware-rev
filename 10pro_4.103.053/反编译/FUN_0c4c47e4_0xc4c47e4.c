// FUN_0c4c47e4 @ 0xc4c47e4  (thumb)

undefined8 FUN_0c4c47e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int *piVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int unaff_r5;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_90;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  undefined4 *puStack_4c;
  uint uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = param_1;
  uVar1 = FUN_0c4c476c();
  puVar2 = (undefined4 *)FUN_0c4dba24();
  puVar20 = (undefined4 *)*puVar2;
  puVar2 = (undefined4 *)puVar2[1];
  iVar17 = (int)puVar2 - (int)puVar20;
  if (iVar17 == 0) {
    FUN_0c4dba34(uVar1);
    FUN_0c4dba84(uVar1);
    FUN_0c4db3e4(uVar1);
    return 0x300000000;
  }
  if (-1 < iVar17) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar17);
    puVar14 = puVar3;
    if (puVar2 == puVar20) {
      FUN_0c4dba34(uVar1);
      FUN_0c4dba84(uVar1);
      FUN_0c4db3e4(uVar1);
      if (puVar3 == (undefined4 *)0x0) {
        return 0x300000000;
      }
    }
    else {
      puVar11 = puVar3;
      puVar15 = puVar20;
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c4c4828;
      puVar11 = (undefined4 *)0xc;
      while (puVar15 = puVar15 + 3, puVar2 != puVar15) {
LAB_0c4c4828:
        iVar4 = puVar15[1];
        *puVar11 = *puVar15;
        puVar11[1] = iVar4;
        if (iVar4 != 0) {
          piVar5 = (int *)(iVar4 + 4);
          do {
            ExclusiveAccess(piVar5);
            bVar24 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar24);
          *piVar5 = *piVar5 + 1;
        }
        puVar11[2] = puVar15[2];
        puVar11 = puVar11 + 3;
      }
      puVar20 = puVar3 + ((((uint)((int)puVar2 + (-0xc - (int)puVar20)) >> 2) * 0x2aaaaaab &
                          0x3fffffff) + 1) * 3;
      FUN_0c4dba34(uVar1);
      puVar2 = puVar3;
      if (puVar3 == puVar20) {
        FUN_0c4dba84(uVar1);
        FUN_0c4db3e4(uVar1);
      }
      else {
        do {
          puStack_30 = puVar2;
          iStack_34 = iVar17;
          piVar18 = (int *)*puVar3;
          piVar5 = (int *)puVar3[1];
          if (piVar5 == (int *)0x0) {
            uVar23 = puVar3[2];
            iVar17 = (**(code **)(*piVar18 + 0x10))(piVar18);
            if ((iVar17 == 0) && (iVar17 = FUN_0c4db388(uVar1,piVar18,uVar23), iVar17 != 0)) {
              piVar6 = (int *)piVar18[1];
              pcVar13 = *(code **)(*piVar6 + 0xc);
              if (pcVar13 != (code *)0xc4c35d1) {
LAB_0c4c49a0:
                (*pcVar13)(piVar6,uStack_2c,piVar18[2]);
                if (piVar5 != (int *)0x0) goto LAB_0c4c48c8;
              }
            }
          }
          else {
            piVar6 = piVar5 + 1;
            do {
              ExclusiveAccess(piVar6);
              bVar24 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar24);
            *piVar6 = *piVar6 + 1;
            uVar23 = puVar3[2];
            iVar17 = (**(code **)(*piVar18 + 0x10))(piVar18);
            if (iVar17 == 0) {
              iVar17 = FUN_0c4db388(uVar1,piVar18,uVar23);
              if (iVar17 != 0) {
                piVar6 = (int *)piVar18[1];
                pcVar13 = *(code **)(*piVar6 + 0xc);
                if (pcVar13 != (code *)0xc4c35d1) goto LAB_0c4c49a0;
                goto LAB_0c4c48c8;
              }
              iVar17 = *piVar6;
              *piVar6 = iVar17 + -1;
            }
            else {
LAB_0c4c48c8:
              iVar17 = piVar5[1];
              piVar5[1] = iVar17 + -1;
            }
            if (iVar17 == 0) {
              (**(code **)(*piVar5 + 8))(piVar5);
              FUN_0c9c1c5c(piVar5);
            }
          }
          puVar14 = puStack_30;
          iVar17 = iStack_34;
          puVar3 = puVar3 + 3;
          puVar2 = puStack_30;
        } while (puVar3 != puVar20);
        FUN_0c4dba84(uVar1);
        FUN_0c4db3e4(uVar1);
        if (puVar14 == (undefined4 *)0x0) {
          return 0x300000000;
        }
        do {
          while( true ) {
            piVar5 = (int *)puVar3[-2];
            puVar3 = puVar3 + -3;
            if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0))
            break;
            if (puVar14 == puVar3) goto LAB_0c4c492c;
          }
          (**(code **)(*piVar5 + 8))(piVar5);
          FUN_0c9c1c5c(piVar5);
        } while (puVar14 != puVar3);
      }
    }
LAB_0c4c492c:
    FUN_0c9c1eac(puVar14,iVar17);
    return 0x300000000;
  }
  uVar25 = FUN_0ca47fd4();
  uVar23 = (undefined4)uVar25;
  iStack_58 = unaff_r5 + 0xd1;
  uStack_5c = (uint)((ulonglong)uVar25 >> 0x31);
  iStack_54 = iVar17;
  puStack_50 = (undefined1 *)&uStack_38;
  puStack_4c = puVar20;
  uVar25 = FUN_0c4c1a10();
  uVar1 = (undefined4)((ulonglong)uVar25 >> 0x20);
  puVar2 = (undefined4 *)uVar25;
  if (puVar2 != (undefined4 *)0x0) {
    uVar25 = FUN_0c4c0ef4(*puVar2,puVar2[1]);
    uVar1 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) {
      uVar25 = FUN_0c4c1bac(uVar23,uVar1,*puVar2,puVar2[1]);
      uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar1 = (undefined4)uVar25;
      uVar26 = FUN_0c4c1e08(uVar23,uVar8,*puVar2,puVar2[1]);
      uVar21 = *puVar2;
      uVar22 = puVar2[1];
      FUN_0c4c1a20(uVar23,(int)((ulonglong)uVar26 >> 0x20),puStack_30,uStack_2c);
      uStack_90 = FUN_0c4c2a24(uVar23,extraout_r1,uVar21,uVar22);
      uVar21 = FUN_0c4c476c(uVar23);
      uVar7 = FUN_0c4dbc1c();
      uVar27 = FUN_0c4dbc0c(uVar21);
      uVar22 = (undefined4)((ulonglong)uVar27 >> 0x20);
      if ((int)uVar26 == 0) {
        uVar25 = FUN_0c4c1014(uVar23,uVar22,*puVar2,puVar2[1]);
        uVar26 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
        uVar22 = (undefined4)((ulonglong)uVar25 >> 0x20);
        if (((int)uVar25 == 0) || (uVar7 != uStack_38)) {
          puStack_70 = (undefined4 *)0xffffffff;
          puVar20 = (undefined4 *)puVar2[2];
joined_r0x0c4c4a8e:
          if (puVar2 + 3 != puVar20) {
            if ((puVar20[4] == uStack_38) ||
               ((iVar17 = FUN_0c4c1014(uVar23,uVar22,&stack0x00000274,param_4), iVar17 == 0 &&
                (puVar20[4] == (uint)uVar27)))) {
LAB_0c4c4bba:
              FUN_0c4db918(uVar21,uVar23,puVar20 + 5,0);
              uVar22 = extraout_r1_02;
            }
            else {
              uVar25 = FUN_0c4c29b0(uVar23,&puStack_70,uStack_38);
              uVar22 = (undefined4)((ulonglong)uVar25 >> 0x20);
              if (((int)uVar25 != 0) && (puVar20[4] == uVar7)) goto LAB_0c4c4bba;
            }
            uVar26 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
            puVar14 = (undefined4 *)puVar20[1];
            if ((undefined4 *)puVar20[1] == (undefined4 *)0x0) {
              do {
                puVar14 = (undefined4 *)puVar20[2];
                bVar24 = puVar20 == (undefined4 *)*puVar14;
                puVar20 = puVar14;
                if (bVar24) break;
                puVar20 = (undefined4 *)puVar14[2];
              } while (puVar14 != (undefined4 *)*puVar20);
            }
            else {
              do {
                puVar20 = puVar14;
                puVar14 = (undefined4 *)*puVar20;
              } while (puVar14 != (undefined4 *)0x0);
            }
            goto joined_r0x0c4c4a8e;
          }
          goto LAB_0c4c4ae0;
        }
LAB_0c4c4b28:
        puVar20 = (undefined4 *)puVar2[2];
        uVar26 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
        if (puVar2 + 3 == puVar20) goto LAB_0c4c4ae0;
        do {
          uVar25 = FUN_0c4c1990(uVar23,puVar20[4]);
          uVar22 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if (puVar20[4] == uStack_38) {
LAB_0c4c4c3e:
            FUN_0c4db918(uVar21,uVar23,puVar20 + 5,0);
            uVar9 = extraout_r1_04;
          }
          else {
            uVar26 = FUN_0c4c1938(uVar23,&puStack_74,(int)uVar25,uVar22);
            uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 != 0) {
              uVar26 = FUN_0c4c1938(uVar23,&puStack_70,puStack_30,uStack_2c);
              uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
              if (((int)uVar26 != 0) && (puStack_70 <= puStack_74)) goto LAB_0c4c4c3e;
            }
          }
          FUN_0c4c1044(uVar23,uVar9,(int)uVar25,uVar22);
          puVar14 = (undefined4 *)puVar20[1];
          if ((undefined4 *)puVar20[1] == (undefined4 *)0x0) {
            do {
              puVar14 = (undefined4 *)puVar20[2];
              bVar24 = puVar20 == (undefined4 *)*puVar14;
              puVar20 = puVar14;
              if (bVar24) break;
              puVar20 = (undefined4 *)puVar14[2];
            } while (puVar14 != (undefined4 *)*puVar20);
          }
          else {
            do {
              puVar20 = puVar14;
              puVar14 = (undefined4 *)*puVar20;
            } while (puVar14 != (undefined4 *)0x0);
          }
        } while (puVar2 + 3 != puVar20);
        uVar25 = FUN_0c4db3c0(uVar21);
      }
      else {
        uVar26 = FUN_0c4c2990(uVar23,uVar22,uVar1,uVar8);
        uVar22 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 == 0) {
          uVar26 = FUN_0c4c1014(uVar23,uVar22,*puVar2,puVar2[1]);
          uVar22 = (undefined4)((ulonglong)uVar26 >> 0x20);
          if (((int)uVar26 != 0) && (uVar7 == uStack_38)) goto LAB_0c4c4b28;
        }
        iVar17 = FUN_0c4c2990(uVar23,uVar22,uVar1,uVar8);
        uVar26 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
        if (iVar17 == 0) {
          piVar5 = (int *)puVar2[3];
LAB_0c4c4be4:
          uVar26 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
          if (piVar5 == (int *)0x0) goto LAB_0c4c4ae0;
          uVar7 = piVar5[4];
          if (uVar7 >= uStack_38 && uVar7 != uStack_38) goto code_r0x0c4c4bf0;
          if (uVar7 < uStack_38) {
            piVar5 = (int *)piVar5[1];
            goto LAB_0c4c4be4;
          }
          puStack_70 = puStack_30;
          uStack_6c = uStack_2c;
          puVar20 = puVar2 + 3;
          puVar14 = (undefined4 *)*puVar20;
          puVar3 = puVar20;
          if (puVar14 != (undefined4 *)0x0) {
            bVar24 = uStack_38 <= (uint)puVar14[4];
            if (!bVar24 || puVar14[4] == uStack_38) goto LAB_0c4c4c9e;
            while (puVar15 = (undefined4 *)*puVar14, puVar20 = puVar14, puVar3 = puVar14,
                  puVar15 != (undefined4 *)0x0) {
              while (bVar24 = uStack_38 <= (uint)puVar15[4], puVar14 = puVar15,
                    (uint)puVar15[4] <= uStack_38) {
LAB_0c4c4c9e:
                puVar20 = puVar14;
                if (bVar24) {
                  piVar5 = (int *)*puVar3;
                  if (piVar5 != (int *)0x0) goto LAB_0c4c4d66;
                  goto LAB_0c4c4cb0;
                }
                puVar15 = (undefined4 *)puVar14[1];
                puVar3 = puVar14 + 1;
                if (puVar15 == (undefined4 *)0x0) {
                  puVar3 = puVar14 + 1;
                  goto LAB_0c4c4cb0;
                }
              }
            }
          }
LAB_0c4c4cb0:
          uStack_68 = uVar25;
          piVar5 = (int *)FUN_0c9c1e5c(0x20);
          if (piVar5 != (int *)0xfffffff0) {
            piVar5[4] = uStack_38;
            piVar5[5] = 0;
            piVar5[6] = 0;
            piVar5[7] = 0;
          }
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = (int)puVar20;
          *puVar3 = piVar5;
          iVar17 = *(int *)puVar2[2];
          piVar18 = piVar5;
          if (iVar17 != 0) {
            puVar2[2] = iVar17;
            piVar18 = (int *)*puVar3;
          }
          piVar6 = (int *)puVar2[3];
          bVar24 = piVar6 == piVar18;
          if (bVar24) {
            iVar17 = 1;
          }
          uVar12 = (undefined1)iVar17;
          if (!bVar24) {
            uVar12 = 0;
          }
          *(undefined1 *)(piVar18 + 3) = uVar12;
          if (!bVar24) {
            do {
              piVar10 = (int *)piVar18[2];
              if ((char)piVar10[3] != '\0') break;
              piVar16 = (int *)piVar10[2];
              piVar19 = (int *)*piVar16;
              if (piVar10 != piVar19) {
                if ((piVar19 != (int *)0x0) && ((char)piVar19[3] == '\0')) {
                  *(undefined1 *)(piVar10 + 3) = 1;
                  *(bool *)(piVar16 + 3) = piVar6 == piVar16;
                  *(undefined1 *)(piVar19 + 3) = 1;
                  goto LAB_0c4c4d1a;
                }
                if ((int *)*piVar10 == piVar18) {
                  iVar17 = piVar18[1];
                  *piVar10 = iVar17;
                  if (iVar17 != 0) {
                    *(int **)(iVar17 + 8) = piVar10;
                    piVar16 = (int *)piVar10[2];
                  }
                  piVar18[2] = (int)piVar16;
                  piVar6 = (int *)*piVar16;
                  if (piVar10 == piVar6) {
                    *piVar16 = (int)piVar18;
                  }
                  if (piVar10 != piVar6) {
                    piVar16[1] = (int)piVar18;
                  }
                  piVar18[1] = (int)piVar10;
                  piVar10[2] = (int)piVar18;
                  piVar16 = (int *)piVar18[2];
                  piVar10 = piVar18;
                }
                *(undefined1 *)(piVar10 + 3) = 1;
                *(undefined1 *)(piVar16 + 3) = 0;
                piVar18 = (int *)piVar16[1];
                iVar17 = *piVar18;
                piVar16[1] = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar16;
                }
                puVar20 = (undefined4 *)piVar16[2];
                piVar18[2] = (int)puVar20;
                piVar6 = (int *)*puVar20;
                if (piVar6 == piVar16) {
                  *puVar20 = piVar18;
                }
                if (piVar6 != piVar16) {
                  puVar20[1] = piVar18;
                }
                *piVar18 = (int)piVar16;
                piVar16[2] = (int)piVar18;
                break;
              }
              iVar17 = piVar16[1];
              if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
                piVar6 = piVar10;
                if ((int *)*piVar10 != piVar18) {
                  piVar6 = (int *)piVar10[1];
                  iVar17 = *piVar6;
                  piVar10[1] = iVar17;
                  if (iVar17 != 0) {
                    *(int **)(iVar17 + 8) = piVar10;
                    piVar16 = (int *)piVar10[2];
                  }
                  piVar6[2] = (int)piVar16;
                  piVar18 = (int *)*piVar16;
                  if (piVar10 == piVar18) {
                    *piVar16 = (int)piVar6;
                  }
                  if (piVar10 != piVar18) {
                    piVar16[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar10;
                  piVar10[2] = (int)piVar6;
                }
                *(undefined1 *)(piVar6 + 3) = 1;
                piVar18 = (int *)piVar6[2];
                *(undefined1 *)(piVar18 + 3) = 0;
                iVar4 = *piVar18;
                iVar17 = *(int *)(iVar4 + 4);
                *piVar18 = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar18;
                }
                piVar10 = (int *)piVar18[2];
                *(int **)(iVar4 + 8) = piVar10;
                piVar6 = (int *)*piVar10;
                if (piVar18 == piVar6) {
                  *piVar10 = iVar4;
                }
                if (piVar18 != piVar6) {
                  piVar10[1] = iVar4;
                }
                *(int **)(iVar4 + 4) = piVar18;
                piVar18[2] = iVar4;
                break;
              }
              *(undefined1 *)(piVar10 + 3) = 1;
              *(bool *)(piVar16 + 3) = piVar6 == piVar16;
              *(undefined1 *)(iVar17 + 0xc) = 1;
LAB_0c4c4d1a:
              piVar18 = piVar16;
            } while (piVar6 != piVar16);
          }
          puVar2[4] = puVar2[4] + 1;
          uVar25 = uStack_68;
LAB_0c4c4d66:
          uStack_68 = uVar25;
          FUN_0c4db918(uVar21,uVar23,piVar5 + 5,&puStack_70);
          uVar26 = uStack_68;
        }
LAB_0c4c4ae0:
        uStack_68 = uVar26;
        uVar25 = FUN_0c4db3c0(uVar21);
      }
      uVar22 = (undefined4)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 == 0) {
        iVar17 = FUN_0c4c1b6c(uVar23,0xc4c47e5,0,0);
        if (iVar17 == 0) {
          FUN_0c4db3d0(uVar21);
          uVar22 = extraout_r1_01;
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc1ee20,0x2cc1ee0c);
          uVar22 = extraout_r1_03;
        }
      }
      FUN_0c4c1044(uVar23,uVar22,uVar1,uVar8);
      uVar1 = extraout_r1_00;
      goto LAB_0c4c4af4;
    }
  }
  uStack_90 = 0xffffffff;
LAB_0c4c4af4:
  return CONCAT44(uVar1,uStack_90);
code_r0x0c4c4bf0:
  piVar5 = (int *)*piVar5;
  goto LAB_0c4c4be4;
}


