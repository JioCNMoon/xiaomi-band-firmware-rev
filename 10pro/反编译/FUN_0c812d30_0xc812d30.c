// FUN_0c812d30 @ 0xc812d30  (thumb)

uint * FUN_0c812d30(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  int *in_r3;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint *puVar16;
  int unaff_r7;
  undefined4 uVar17;
  uint *puVar18;
  uint uVar19;
  int unaff_r9;
  uint uVar20;
  undefined4 unaff_r11;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 *puStack_74;
  int *piStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  int *piStack_20;
  uint *puStack_1c;
  int *piStack_18;
  
  do {
    while( true ) {
      if ((int)((uint)*(byte *)(in_r3 + 4) << 0x1f) < 0) {
        uVar15 = in_r3[5];
        iVar2 = in_r3[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(in_r3 + 4) >> 1);
        iVar2 = (int)in_r3 + 0x11;
      }
      if (unaff_r9 == 0) {
        uVar20 = *(uint *)(unaff_r7 + 0x14);
        uVar17 = unaff_r11;
      }
      else {
        uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
        uVar17 = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 8);
      }
      uVar21 = uVar15;
      if (uVar20 <= uVar15) {
        uVar21 = uVar20;
      }
      iVar2 = FUN_0c130b48(uVar17,iVar2,uVar21);
      if (iVar2 != 0) break;
      if (uVar15 <= uVar20) goto LAB_0c812a64;
LAB_0c812d40:
      piVar3 = (int *)*in_r3;
      if (piVar3 == (int *)0x0) {
        puVar18 = *(uint **)(unaff_r7 + 0x10);
        *(int **)(unaff_r7 + 0x20) = in_r3;
        goto FUN_0c812fb2;
      }
      *(int **)(unaff_r7 + 0x20) = in_r3;
      in_r3 = piVar3;
    }
    if (iVar2 < 0) goto LAB_0c812d40;
LAB_0c812a64:
    if ((int)((uint)*(byte *)(in_r3 + 4) << 0x1f) < 0) {
      uVar15 = in_r3[5];
      iVar2 = in_r3[6];
    }
    else {
      uVar15 = (uint)(*(byte *)(in_r3 + 4) >> 1);
      iVar2 = (int)in_r3 + 0x11;
    }
    uVar21 = uVar20;
    if (uVar15 <= uVar20) {
      uVar21 = uVar15;
    }
    iVar2 = FUN_0c130b48(iVar2,uVar17,uVar21);
    if (iVar2 == 0) {
      if (uVar20 <= uVar15) {
LAB_0c812a8c:
        puVar18 = *(uint **)(unaff_r7 + 0x10);
        if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
        puVar16 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
        goto LAB_0c812a9e;
      }
    }
    else if (-1 < iVar2) goto LAB_0c812a8c;
    piVar3 = (int *)in_r3[1];
    if (piVar3 == (int *)0x0) break;
    *(int **)(unaff_r7 + 0x20) = in_r3 + 1;
    in_r3 = piVar3;
  } while( true );
  puVar18 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = in_r3 + 1;
FUN_0c812fb2:
  piVar3 = (int *)FUN_0c689664(0x24);
  puVar16 = (uint *)(piVar3 + 4);
  if (puVar16 != (uint *)0x0) {
    puVar6 = *(uint **)(unaff_r7 + 0x24);
    piVar11 = (int *)((uint)(byte)*puVar6 << 0x1f);
    if ((int)piVar11 < 0) {
      uVar15 = puVar6[1];
      uVar20 = puVar6[2];
      if (uVar15 < 0xb) {
        *(char *)puVar16 = (char)(uVar15 << 1);
        iVar2 = (int)piVar3 + 0x11;
      }
      else {
        if (0xffffffef < uVar15) {
          uVar23 = heapcheck();
          iVar2 = (int)((ulonglong)uVar23 >> 0x20);
          puVar18 = (uint *)uVar23;
          piStack_20 = in_r3;
          puStack_1c = puVar16;
          piStack_18 = piVar3;
          FUN_0c843634(&puStack_6c,puVar6,0x2e);
          if (piVar11 != (int *)0x0) {
            *(undefined1 *)piVar11 = 0;
          }
          if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
            uVar15 = puVar6[1];
          }
          else {
            uVar15 = (uint)(byte)((byte)*puVar6 >> 1);
          }
          if (uVar15 == 0) {
            *(undefined2 *)puVar18 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar2);
          piVar3 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
              uVar15 = *(uint *)(iVar2 + 0x40);
              if (uVar15 != 0) {
                piVar3 = (int *)(uVar15 + 1);
                if (piVar3 < (int *)0xfffffff0) goto LAB_0c8134e8;
                heapcheck();
LAB_0c8136c8:
                FUN_0c124180(0x2cc8eb74,0x89);
              }
LAB_0c8136d0:
              auStack_44 = (undefined1  [4])0x0;
              piStack_40 = (int *)0x0;
              piStack_3c = (int *)0x0;
            }
            else {
              uVar15 = (uint)(*(byte *)(iVar2 + 0x3c) >> 1);
              if (uVar15 == 0) goto LAB_0c8136d0;
              piVar3 = (int *)(uVar15 + 1);
LAB_0c8134e8:
              if (piVar3 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar3 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar20 = uVar15 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar20);
                auStack_44 = (undefined1  [4])(uVar20 | 1);
                piStack_40 = piVar3;
              }
              piVar11 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar11 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar11 = 0x5f;
              if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
                iVar2 = *(int *)(iVar2 + 0x44);
              }
              else {
                iVar2 = iVar2 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar11 + 1),iVar2,uVar15);
              *(undefined1 *)((int)piVar11 + (int)piVar3) = 0;
            }
            puVar7 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar7;
            piStack_5c = (int *)puVar7[1];
            piStack_58 = (int *)puVar7[2];
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar3 = piStack_58;
            if (-1 < (int)auStack_60 << 0x1f) {
              piVar3 = (int *)(auStack_60 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar3);
            if ((int)auStack_60 << 0x1f < 0) {
              FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
            }
LAB_0c81359e:
            *(undefined2 *)puVar18 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar15 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar8 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar8);
                bVar22 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar22);
              *piVar8 = *piVar8 + 1;
              uVar15 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0))
              {
                (**(code **)(*piVar3 + 8))(piVar3);
                FUN_0c15ca60(piVar3);
              }
            }
            if (uVar15 == 0) goto LAB_0c81359e;
            uVar20 = (uint)*(ushort *)(uVar15 + 0xe);
            piVar3 = (int *)(uVar20 & 0x400);
            if ((*(ushort *)(uVar15 + 0xe) & 0x400) == 0) {
              if (uVar20 != 4) goto LAB_0c81359e;
              auStack_44 = (undefined1  [4])auStack_60;
              uStack_24 = 0;
              uStack_2c = 0x100;
              uStack_28 = 0x144;
              puStack_4c = (undefined1 *)0x100;
              auStack_60 = (undefined1  [4])piVar3;
              piStack_5c = piVar3;
              piStack_58 = piVar3;
              piStack_54 = piVar3;
              piStack_50 = piVar3;
              piStack_40 = piVar3;
              piStack_3c = piVar3;
              piStack_38 = piVar3;
              piStack_34 = piVar3;
              piStack_30 = piVar3;
              FUN_0c7ba20c(uVar15,auStack_44);
              piVar3 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar3) {
                piVar3 = piStack_58;
                piVar11 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar9 = (undefined1 *)
                         ((int)piStack_50 +
                         (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58))
                ;
LAB_0c81374a:
                piVar11 = (int *)((int)piVar11 - (int)piVar3);
                puVar14 = (undefined1 *)((int)piVar11 + 1);
                if ((undefined1 *)((int)piVar11 + 1) < puVar9) {
                  puVar14 = puVar9;
                }
                if (puVar14 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar3,puVar14);
                  piStack_54 = (int *)((int)piVar11 + (int)piStack_58);
                  piStack_50 = (int *)(puVar14 + (int)piStack_58);
                  piVar3 = (int *)((int)piStack_54 + 1);
                  piVar11 = piStack_54;
                  if (piVar3 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar11;
                piVar3 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar9 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar3 = piStack_58;
                  puVar9 = puStack_4c;
                  piVar11 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar11 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar3;
              if (piVar3 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar3 + -1);
              uVar20 = func_0x0c4c85b0(piStack_58);
              uVar15 = uVar20;
              if (10 < uVar20) goto LAB_0c8136f6;
              uVar21 = (int)puVar18 + 1;
              *(char *)puVar18 = (char)(uVar20 << 1);
              if (uVar20 != 0) goto LAB_0c813710;
LAB_0c81363e:
              *(undefined1 *)(uVar21 + uVar20) = 0;
              aod_alarm_cb(piStack_38);
              if (piStack_3c != (int *)0x0) {
                FUN_0c688864(piStack_3c,1);
              }
              aod_alarm_cb(piStack_58);
              if (piStack_5c != (int *)0x0) {
                FUN_0c688864(piStack_5c,1);
              }
            }
            else {
              if (piVar11 != (int *)0x0) {
                *(undefined1 *)piVar11 = 1;
                uVar20 = (uint)*(ushort *)(uVar15 + 0xe);
                if ((*(ushort *)(uVar15 + 0xe) & 0x400) == 0) {
                  uVar20 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar20 = uVar20 + 0x10 & 0xfffffff0;
                  uVar21 = FUN_0c689664(uVar20);
                  *puVar18 = uVar20 | 1;
                  puVar18[1] = uVar15;
                  puVar18[2] = uVar21;
                  uVar20 = uVar15;
LAB_0c813710:
                  uVar21 = func_0x0c4c7d80(uVar21,piVar11,uVar20);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar20 << 0x13)) {
                uVar15 = *(uint *)(uVar15 + 8);
              }
              uVar20 = func_0x0c4c85b0(uVar15);
              if (uVar20 < 0xb) {
                uVar21 = (int)puVar18 + 1;
                *(char *)puVar18 = (char)(uVar20 << 1);
                if (uVar20 != 0) goto LAB_0c813692;
              }
              else {
                uVar19 = uVar20 + 0x10 & 0xfffffff0;
                uVar21 = FUN_0c689664(uVar19);
                *puVar18 = uVar19 | 1;
                puVar18[1] = uVar20;
                puVar18[2] = uVar21;
LAB_0c813692:
                uVar21 = func_0x0c4c7d80(uVar21,uVar15,uVar20);
              }
              *(undefined1 *)(uVar21 + uVar20) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar2 = piStack_70[1], piStack_70[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar1 = puStack_6c;
          bVar22 = puStack_6c != (uint *)0x0;
          puVar6 = puStack_6c;
          puVar16 = puStack_68;
          puStack_6c = puStack_68;
          if (bVar22) {
            while (puVar13 = puVar16, puVar1 != puVar16) {
              while (puStack_6c = puVar6, puVar16 = puVar13 + -3, puVar6 = puStack_6c,
                    (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
                FUN_0c688864(puVar13[-1],*puVar16 & 0xfffffffe);
                puVar13 = puVar16;
                puVar6 = puStack_6c;
                if (puVar1 == puVar16) goto LAB_0c813408;
              }
            }
LAB_0c813408:
            puStack_68 = puVar1;
            FUN_0c688864(puStack_6c,iStack_64 - (int)puStack_6c);
          }
          return puVar18;
        }
        uVar21 = uVar15 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar21);
        *puVar16 = uVar21 | 1;
        piVar3[5] = uVar15;
        piVar3[6] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar20,uVar15 + 1);
    }
    else {
      uVar15 = puVar6[1];
      uVar20 = puVar6[2];
      *puVar16 = *puVar6;
      piVar3[5] = uVar15;
      piVar3[6] = uVar20;
    }
    piVar3[7] = 0;
    piVar3[8] = 0;
  }
  puVar7 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = (int)in_r3;
  *puVar7 = piVar3;
  iVar5 = **(int **)(iVar2 + 4);
  if (iVar5 != 0) {
    *(int *)(iVar2 + 4) = iVar5;
    piVar3 = (int *)*puVar7;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar11 = *(int **)(iVar2 + 8);
  bVar22 = piVar3 == piVar11;
  if (bVar22) {
    iVar2 = 1;
  }
  uVar10 = (undefined1)iVar2;
  if (!bVar22) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar10;
  if (!bVar22) {
    do {
      piVar8 = (int *)piVar3[2];
      if ((char)piVar8[3] != '\0') break;
      piVar12 = (int *)piVar8[2];
      piVar4 = (int *)*piVar12;
      if (piVar8 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar8 != piVar3) {
            piVar3 = (int *)piVar8[1];
            iVar2 = *piVar3;
            piVar8[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar12 = (int *)piVar8[2];
            }
            piVar3[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar8 == piVar11) {
              *piVar12 = (int)piVar3;
            }
            if (piVar8 != piVar11) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar8;
            piVar8[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar8 = piVar3;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar5 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar12 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar5 + 8) = piVar3;
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar12) {
            *piVar3 = iVar5;
          }
          if (piVar11 != piVar12) {
            piVar3[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar12;
          piVar12[2] = iVar5;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar8 == piVar3) {
          iVar2 = piVar3[1];
          *piVar8 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar8;
            piVar12 = (int *)piVar8[2];
          }
          piVar3[2] = (int)piVar12;
          piVar11 = (int *)*piVar12;
          if (piVar8 == piVar11) {
            *piVar12 = (int)piVar3;
          }
          if (piVar8 != piVar11) {
            piVar12[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar8;
          piVar8[2] = (int)piVar3;
          piVar12 = (int *)piVar3[2];
          piVar8 = piVar3;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar3 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar2 = *piVar3;
        piVar12[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar7;
        piVar11 = (int *)*puVar7;
        if (piVar11 == piVar12) {
          *puVar7 = piVar3;
        }
        if (piVar11 != piVar12) {
          puVar7[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar11 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar3 = piVar12;
    } while (piVar11 != piVar12);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar15 = puVar16[3];
  uVar20 = puVar16[4];
  if (uVar20 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar3 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar15;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    if (piVar3 == (int *)0x0) {
      *puVar18 = uVar15;
      puVar18[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar5 = piVar3[1];
    piVar3[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    uVar20 = *(uint *)(iVar2 + 0x2c);
    *puVar18 = *(uint *)(iVar2 + 0x28);
    puVar18[1] = uVar20;
    if (uVar20 == 0) goto LAB_0c812afa;
  }
  else {
    piVar3 = (int *)(uVar20 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar22 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar22);
    *piVar3 = *piVar3 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar3 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar15;
    *(uint *)(iVar2 + 0x2c) = uVar20;
    if (piVar3 != (int *)0x0) goto LAB_0c812ac6;
    *puVar18 = uVar15;
    puVar18[1] = uVar20;
  }
  piVar3 = (int *)(uVar20 + 4);
  do {
    ExclusiveAccess(piVar3);
    bVar22 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar22);
  *piVar3 = *piVar3 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar3 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar2 = *piVar3, *piVar3 = iVar2 + -1,
     iVar2 == 0)) {
    piVar3 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
  }
  return puVar18;
}


