// FUN_0c812fb2 @ 0xc812fb2  (thumb)

uint * FUN_0c812fb2(void)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int unaff_r4;
  uint *puVar18;
  undefined1 *puVar19;
  int unaff_r7;
  uint *unaff_r8;
  uint uVar20;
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
  
  piVar3 = (int *)FUN_0c689664(0x24);
  puVar5 = (uint *)(piVar3 + 4);
  if (puVar5 != (uint *)0x0) {
    puVar9 = *(uint **)(unaff_r7 + 0x24);
    piVar15 = (int *)((uint)(byte)*puVar9 << 0x1f);
    if ((int)piVar15 < 0) {
      uVar6 = puVar9[1];
      uVar10 = puVar9[2];
      if (uVar6 < 0xb) {
        *(char *)puVar5 = (char)(uVar6 << 1);
        iVar7 = (int)piVar3 + 0x11;
      }
      else {
        if (0xffffffef < uVar6) {
          uVar23 = heapcheck();
          iVar7 = (int)((ulonglong)uVar23 >> 0x20);
          puVar5 = (uint *)uVar23;
          FUN_0c843634(&puStack_6c,puVar9,0x2e);
          if (piVar15 != (int *)0x0) {
            *(undefined1 *)piVar15 = 0;
          }
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
            uVar6 = puVar9[1];
          }
          else {
            uVar6 = (uint)(byte)((byte)*puVar9 >> 1);
          }
          if (uVar6 == 0) {
            *(undefined2 *)puVar5 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar7);
          piVar3 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar7 + 0x3c) << 0x1f) < 0) {
              uVar6 = *(uint *)(iVar7 + 0x40);
              if (uVar6 != 0) {
                piVar3 = (int *)(uVar6 + 1);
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
              uVar6 = (uint)(*(byte *)(iVar7 + 0x3c) >> 1);
              if (uVar6 == 0) goto LAB_0c8136d0;
              piVar3 = (int *)(uVar6 + 1);
LAB_0c8134e8:
              if (piVar3 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar3 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar10 = uVar6 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar10);
                auStack_44 = (undefined1  [4])(uVar10 | 1);
                piStack_40 = piVar3;
              }
              piVar15 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar15 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar15 = 0x5f;
              if ((int)((uint)*(byte *)(iVar7 + 0x3c) << 0x1f) < 0) {
                iVar7 = *(int *)(iVar7 + 0x44);
              }
              else {
                iVar7 = iVar7 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar15 + 1),iVar7,uVar6);
              *(undefined1 *)((int)piVar15 + (int)piVar3) = 0;
            }
            puVar11 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar11;
            piStack_5c = (int *)puVar11[1];
            piStack_58 = (int *)puVar11[2];
            *puVar11 = 0;
            puVar11[1] = 0;
            puVar11[2] = 0;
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
            *(undefined2 *)puVar5 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar6 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar4 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar4);
                bVar22 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar22);
              *piVar4 = *piVar4 + 1;
              uVar6 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0))
              {
                (**(code **)(*piVar3 + 8))(piVar3);
                FUN_0c15ca60(piVar3);
              }
            }
            if (uVar6 == 0) goto LAB_0c81359e;
            uVar10 = (uint)*(ushort *)(uVar6 + 0xe);
            piVar3 = (int *)(uVar10 & 0x400);
            if ((*(ushort *)(uVar6 + 0xe) & 0x400) == 0) {
              if (uVar10 != 4) goto LAB_0c81359e;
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
              FUN_0c7ba20c(uVar6,auStack_44);
              piVar3 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar3) {
                piVar3 = piStack_58;
                piVar15 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar13 = (undefined1 *)
                          ((int)piStack_50 +
                          (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58)
                          );
LAB_0c81374a:
                piVar15 = (int *)((int)piVar15 - (int)piVar3);
                puVar19 = (undefined1 *)((int)piVar15 + 1);
                if ((undefined1 *)((int)piVar15 + 1) < puVar13) {
                  puVar19 = puVar13;
                }
                if (puVar19 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar3,puVar19);
                  piStack_54 = (int *)((int)piVar15 + (int)piStack_58);
                  piStack_50 = (int *)(puVar19 + (int)piStack_58);
                  piVar3 = (int *)((int)piStack_54 + 1);
                  piVar15 = piStack_54;
                  if (piVar3 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar15;
                piVar3 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar13 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar3 = piStack_58;
                  puVar13 = puStack_4c;
                  piVar15 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar15 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar3;
              if (piVar3 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar3 + -1);
              uVar10 = func_0x0c4c85b0(piStack_58);
              uVar6 = uVar10;
              if (10 < uVar10) goto LAB_0c8136f6;
              uVar21 = (int)puVar5 + 1;
              *(char *)puVar5 = (char)(uVar10 << 1);
              if (uVar10 != 0) goto LAB_0c813710;
LAB_0c81363e:
              *(undefined1 *)(uVar21 + uVar10) = 0;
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
              if (piVar15 != (int *)0x0) {
                *(undefined1 *)piVar15 = 1;
                uVar10 = (uint)*(ushort *)(uVar6 + 0xe);
                if ((*(ushort *)(uVar6 + 0xe) & 0x400) == 0) {
                  uVar10 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar10 = uVar10 + 0x10 & 0xfffffff0;
                  uVar21 = FUN_0c689664(uVar10);
                  *puVar5 = uVar10 | 1;
                  puVar5[1] = uVar6;
                  puVar5[2] = uVar21;
                  uVar10 = uVar6;
LAB_0c813710:
                  uVar21 = func_0x0c4c7d80(uVar21,piVar15,uVar10);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar10 << 0x13)) {
                uVar6 = *(uint *)(uVar6 + 8);
              }
              uVar10 = func_0x0c4c85b0(uVar6);
              if (uVar10 < 0xb) {
                uVar21 = (int)puVar5 + 1;
                *(char *)puVar5 = (char)(uVar10 << 1);
                if (uVar10 != 0) goto LAB_0c813692;
              }
              else {
                uVar20 = uVar10 + 0x10 & 0xfffffff0;
                uVar21 = FUN_0c689664(uVar20);
                *puVar5 = uVar20 | 1;
                puVar5[1] = uVar10;
                puVar5[2] = uVar21;
LAB_0c813692:
                uVar21 = func_0x0c4c7d80(uVar21,uVar6,uVar10);
              }
              *(undefined1 *)(uVar21 + uVar10) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar7 = piStack_70[1], piStack_70[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar1 = puStack_6c;
          bVar22 = puStack_6c != (uint *)0x0;
          puVar2 = puStack_6c;
          puVar9 = puStack_68;
          puStack_6c = puStack_68;
          if (bVar22) {
            while (puVar18 = puVar9, puVar1 != puVar9) {
              while (puStack_6c = puVar2, puVar9 = puVar18 + -3, puVar2 = puStack_6c,
                    (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                FUN_0c688864(puVar18[-1],*puVar9 & 0xfffffffe);
                puVar18 = puVar9;
                puVar2 = puStack_6c;
                if (puVar1 == puVar9) goto LAB_0c813408;
              }
            }
LAB_0c813408:
            puStack_68 = puVar1;
            FUN_0c688864(puStack_6c,iStack_64 - (int)puStack_6c);
          }
          return puVar5;
        }
        uVar21 = uVar6 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(uVar21);
        *puVar5 = uVar21 | 1;
        piVar3[5] = uVar6;
        piVar3[6] = iVar7;
      }
      func_0x0c4c7d80(iVar7,uVar10,uVar6 + 1);
    }
    else {
      uVar6 = puVar9[1];
      uVar10 = puVar9[2];
      *puVar5 = *puVar9;
      piVar3[5] = uVar6;
      piVar3[6] = uVar10;
    }
    piVar3[7] = 0;
    piVar3[8] = 0;
  }
  puVar11 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = unaff_r4;
  *puVar11 = piVar3;
  iVar16 = **(int **)(iVar7 + 4);
  piVar15 = piVar3;
  if (iVar16 != 0) {
    *(int *)(iVar7 + 4) = iVar16;
    piVar15 = (int *)*puVar11;
  }
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  piVar4 = *(int **)(iVar7 + 8);
  bVar22 = piVar15 == piVar4;
  if (bVar22) {
    iVar7 = 1;
  }
  uVar14 = (undefined1)iVar7;
  if (!bVar22) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar15 + 3) = uVar14;
  if (!bVar22) {
    do {
      piVar12 = (int *)piVar15[2];
      if ((char)piVar12[3] != '\0') break;
      piVar17 = (int *)piVar12[2];
      piVar8 = (int *)*piVar17;
      if (piVar12 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar12 != piVar15) {
            piVar15 = (int *)piVar12[1];
            iVar7 = *piVar15;
            piVar12[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar12;
              piVar17 = (int *)piVar12[2];
            }
            piVar15[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar12 == piVar4) {
              *piVar17 = (int)piVar15;
            }
            if (piVar12 != piVar4) {
              piVar17[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar12;
            piVar12[2] = (int)piVar15;
            piVar17 = (int *)piVar15[2];
            piVar12 = piVar15;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar7 = *(int *)(iVar16 + 4);
          *piVar17 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar17;
          }
          piVar15 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar4 = (int *)*piVar15;
          if (piVar4 == piVar17) {
            *piVar15 = iVar16;
          }
          if (piVar4 != piVar17) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar12 == piVar15) {
          iVar7 = piVar15[1];
          *piVar12 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar12;
            piVar17 = (int *)piVar12[2];
          }
          piVar15[2] = (int)piVar17;
          piVar4 = (int *)*piVar17;
          if (piVar12 == piVar4) {
            *piVar17 = (int)piVar15;
          }
          if (piVar12 != piVar4) {
            piVar17[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar12;
          piVar12[2] = (int)piVar15;
          piVar17 = (int *)piVar15[2];
          piVar12 = piVar15;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar15 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar7 = *piVar15;
        piVar17[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar17;
        }
        puVar11 = (undefined4 *)piVar17[2];
        piVar15[2] = (int)puVar11;
        piVar4 = (int *)*puVar11;
        if (piVar4 == piVar17) {
          *puVar11 = piVar15;
        }
        if (piVar4 != piVar17) {
          puVar11[1] = piVar15;
        }
        *piVar15 = (int)piVar17;
        piVar17[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar4 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar15 = piVar17;
    } while (piVar4 != piVar17);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  uVar6 = piVar3[7];
  uVar10 = piVar3[8];
  if (uVar10 == 0) {
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    piVar3 = *(int **)(iVar7 + 0x2c);
    *(uint *)(iVar7 + 0x28) = uVar6;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    if (piVar3 == (int *)0x0) {
      *unaff_r8 = uVar6;
      unaff_r8[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar16 = piVar3[1];
    piVar3[1] = iVar16 + -1;
    if (iVar16 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    uVar10 = *(uint *)(iVar7 + 0x2c);
    *unaff_r8 = *(uint *)(iVar7 + 0x28);
    unaff_r8[1] = uVar10;
    if (uVar10 == 0) goto LAB_0c812afa;
  }
  else {
    piVar3 = (int *)(uVar10 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar22 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar22);
    *piVar3 = *piVar3 + 1;
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    piVar3 = *(int **)(iVar7 + 0x2c);
    *(uint *)(iVar7 + 0x28) = uVar6;
    *(uint *)(iVar7 + 0x2c) = uVar10;
    if (piVar3 != (int *)0x0) goto LAB_0c812ac6;
    *unaff_r8 = uVar6;
    unaff_r8[1] = uVar10;
  }
  piVar3 = (int *)(uVar10 + 4);
  do {
    ExclusiveAccess(piVar3);
    bVar22 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar22);
  *piVar3 = *piVar3 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar3 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar7 = *piVar3, *piVar3 = iVar7 + -1,
     iVar7 == 0)) {
    piVar3 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
  }
  return unaff_r8;
}


