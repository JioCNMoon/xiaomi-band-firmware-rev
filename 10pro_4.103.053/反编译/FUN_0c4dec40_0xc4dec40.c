// FUN_0c4dec40 @ 0xc4dec40  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c4dec40(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  int *piVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 uVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  byte *pbStack_9c;
  uint *puStack_98;
  byte *pbStack_94;
  int iStack_8c;
  uint *puStack_88;
  int iStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  byte *pbStack_64;
  int *piStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  int *piStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  uint *puStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  piStack_38 = (int *)(param_2 + 8);
  puStack_34 = param_1;
  if ((int *)*piStack_38 != (int *)0x0) {
    pbStack_2c = param_3 + 1;
    bVar1 = *param_3;
    uStack_30 = ((uint)bVar1 << 0x18) >> 0x19;
    piVar3 = (int *)*piStack_38;
    piVar22 = piStack_38;
    do {
      while( true ) {
        piVar17 = piVar3;
        pbVar9 = pbStack_2c;
        uVar8 = uStack_30;
        if ((bVar1 & 1) != 0) {
          pbVar9 = *(byte **)(param_3 + 8);
          uVar8 = *(uint *)(param_3 + 4);
        }
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          uVar14 = piVar17[5];
          iVar4 = piVar17[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar17 + 4) >> 1);
          iVar4 = (int)piVar17 + 0x11;
        }
        uVar15 = uVar8;
        if (uVar14 <= uVar8) {
          uVar15 = uVar14;
        }
        iVar4 = FUN_0ca4ed90(iVar4,pbVar9,uVar15);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c4decfa;
LAB_0c4dec9c:
        piVar3 = (int *)*piVar17;
        piVar22 = piVar17;
        if ((int *)*piVar17 == (int *)0x0) goto LAB_0c4deca4;
      }
      if (uVar8 <= uVar14) goto LAB_0c4dec9c;
LAB_0c4decfa:
      piVar3 = (int *)piVar17[1];
    } while ((int *)piVar17[1] != (int *)0x0);
LAB_0c4deca4:
    if (piStack_38 != piVar22) {
      if ((int)((uint)*(byte *)(piVar22 + 4) << 0x1f) < 0) {
        uVar14 = piVar22[5];
        iVar4 = piVar22[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(piVar22 + 4) >> 1);
        iVar4 = (int)piVar22 + 0x11;
      }
      uVar15 = uVar8;
      if (uVar14 <= uVar8) {
        uVar15 = uVar14;
      }
      iVar4 = FUN_0ca4ed90(pbVar9,iVar4);
      if (iVar4 == 0) {
        if (uVar14 <= uVar8) {
LAB_0c4decd6:
          iStack_84 = (uint)*(byte *)(piVar22 + 7) << 0x1f;
          if (-1 < iStack_84) {
            uVar8 = piVar22[8];
            uVar14 = piVar22[9];
            *puStack_34 = piVar22[7];
            puStack_34[1] = uVar8;
            puStack_34[2] = uVar14;
            return puStack_34;
          }
          uVar14 = piVar22[8];
          iVar4 = piVar22[9];
          if (uVar14 < 0xb) {
            uVar8 = (int)puStack_34 + 1;
            *(char *)puStack_34 = (char)(uVar14 << 1);
          }
          else {
            if (0xffffffef < uVar14) {
              uVar26 = 0xc4ded5d;
              uVar29 = FUN_0ca47fd4();
              puStack_7c = (uint *)uVar29;
              piStack_5c = piVar22 + 4;
              uStack_58 = uVar14;
              iStack_54 = iVar4;
              puStack_50 = (undefined1 *)&piStack_38;
              pbStack_4c = param_3;
              pbStack_48 = pbVar9;
              piStack_44 = piVar22;
              uStack_40 = uVar8;
              uStack_3c = uVar26;
LAB_0c4ded70:
              puStack_80 = (uint *)((ulonglong)uVar29 >> 0x20);
              puVar5 = (uint *)uVar29;
              iVar4 = (int)puStack_80 - (int)puStack_7c;
              uVar8 = (iVar4 >> 2) * -0x55555555;
              if (uVar8 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4ded86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                puVar5 = (uint *)(*(code *)(&UNK_0c4ded8a +
                                           (uint)*(ushort *)
                                                  (&UNK_0c4ded8a + (iVar4 >> 2) * 0x55555556) * 2))
                                           ();
                return puVar5;
              }
              if (iVar4 < 0x115) {
                if (iStack_84 == 0) {
                  if (puStack_80 == puStack_7c) {
                    return puVar5;
                  }
                  puVar16 = puStack_7c + 3;
                  if (puStack_80 == puVar16) {
                    return puVar5;
                  }
                  pbVar9 = (byte *)((int)puStack_7c + 1);
                  do {
                    if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                      uVar8 = *(uint *)(pbVar9 + 3);
                      pbVar6 = *(byte **)(pbVar9 + 7);
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)puVar16[-3] >> 1);
                      pbVar6 = pbVar9;
                    }
                    puVar5 = (uint *)FUN_0c4de168(puVar16,pbVar6,uVar8);
                    if ((int)puVar5 < 0) {
                      uStack_6c = *(uint **)(pbVar9 + 0xb);
                      uStack_68 = *(uint *)(pbVar9 + 0xf);
                      pbStack_64 = *(byte **)(pbVar9 + 0x13);
                      *puVar16 = 0;
                      puVar16[1] = 0;
                      puVar16[2] = 0;
                      pbVar6 = (byte *)((int)puVar16 + -0x17);
                      puVar5 = puVar16;
                      do {
                        puVar21 = puVar5;
                        puVar5 = puVar21 + -3;
                        *(undefined4 *)(pbVar6 + 0x17) = *(undefined4 *)(pbVar6 + 0xb);
                        *(undefined4 *)(pbVar6 + 0x1b) = *(undefined4 *)(pbVar6 + 0xf);
                        *(undefined4 *)(pbVar6 + 0x1f) = *(undefined4 *)(pbVar6 + 0x13);
                        *(byte *)puVar5 = 0;
                        pbVar6[0xc] = 0;
                        if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                          uVar8 = *(uint *)(pbVar6 + 3);
                          pbVar11 = *(byte **)(pbVar6 + 7);
                        }
                        else {
                          uVar8 = (uint)(byte)((byte)puVar21[-6] >> 1);
                          pbVar11 = pbVar6;
                        }
                        iVar4 = FUN_0c4de168(&uStack_6c,pbVar11,uVar8);
                        pbVar6 = pbVar6 + -0xc;
                      } while (iVar4 < 0);
                      *puVar5 = (uint)uStack_6c;
                      puVar21[-2] = uStack_68;
                      puVar21[-1] = (uint)pbStack_64;
                      puVar5 = uStack_6c;
                    }
                    puVar16 = puVar16 + 3;
                    pbVar9 = pbVar9 + 0xc;
                  } while (puStack_80 != puVar16);
                  return puVar5;
                }
                if (puStack_80 == puStack_7c) {
                  return puVar5;
                }
                puVar16 = puStack_7c + 3;
                if (puStack_80 == puVar16) {
                  return puVar5;
                }
                pbVar9 = (byte *)((int)puStack_7c + 1);
                do {
                  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                    uVar8 = *(uint *)(pbVar9 + 3);
                    pbVar6 = *(byte **)(pbVar9 + 7);
                  }
                  else {
                    uVar8 = (uint)(byte)((byte)puVar16[-3] >> 1);
                    pbVar6 = pbVar9;
                  }
                  puVar5 = (uint *)FUN_0c4de168(puVar16,pbVar6,uVar8);
                  if ((int)puVar5 < 0) {
                    uStack_6c = *(uint **)(pbVar9 + 0xb);
                    uStack_68 = *(uint *)(pbVar9 + 0xf);
                    pbStack_64 = *(byte **)(pbVar9 + 0x13);
                    *puVar16 = 0;
                    puVar16[1] = 0;
                    puVar16[2] = 0;
                    pbVar6 = (byte *)((int)puVar16 + -0x17);
                    puVar5 = puVar16;
                    while( true ) {
                      puVar21 = puVar5 + -3;
                      *(undefined4 *)(pbVar6 + 0x17) = *(undefined4 *)(pbVar6 + 0xb);
                      *(undefined4 *)(pbVar6 + 0x1b) = *(undefined4 *)(pbVar6 + 0xf);
                      *(undefined4 *)(pbVar6 + 0x1f) = *(undefined4 *)(pbVar6 + 0x13);
                      *(byte *)puVar21 = 0;
                      pbVar6[0xc] = 0;
                      if (puStack_7c == puVar21) break;
                      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                        iVar4 = FUN_0c4de168(&uStack_6c,*(undefined4 *)(pbVar6 + 7),
                                             *(undefined4 *)(pbVar6 + 3));
                      }
                      else {
                        iVar4 = FUN_0c4de168(&uStack_6c,pbVar6,(byte)puVar5[-6] >> 1);
                      }
                      if (-1 < iVar4) break;
                      pbVar6 = pbVar6 + -0xc;
                      puVar5 = puVar21;
                    }
                    *puVar21 = (uint)uStack_6c;
                    puVar5[-2] = uStack_68;
                    puVar5[-1] = (uint)pbStack_64;
                    puVar5 = uStack_6c;
                  }
                  puVar16 = puVar16 + 3;
                  pbVar9 = pbVar9 + 0xc;
                  if (puStack_80 == puVar16) {
                    return puVar5;
                  }
                } while( true );
              }
              if (uVar15 == 0) {
                if (puStack_80 == puStack_7c) {
                  return puVar5;
                }
                uVar14 = uVar8 - 2;
                iVar4 = (int)uVar14 >> 1;
                puVar5 = puStack_7c + (uVar14 & 0xfffffffe) + iVar4;
                do {
                  iVar18 = (int)puVar5 - (int)puStack_7c >> 2;
                  if (iVar4 + iVar18 * 0x55555555 < 0 == SBORROW4(iVar4,iVar18 * -0x55555555)) {
                    iVar20 = iVar18 * 0x55555556 + 1;
                    iVar18 = iVar18 * 0x55555556 + 2;
                    puVar16 = puStack_7c + iVar20 * 3;
                    if (uVar8 - iVar18 != 0 && iVar18 <= (int)uVar8) {
                      if ((int)((uint)(byte)puVar16[3] << 0x1f) < 0) {
                        uVar15 = puVar16[4];
                        pbVar9 = (byte *)puVar16[5];
                      }
                      else {
                        pbVar9 = (byte *)((int)puVar16 + 0xd);
                        uVar15 = (uint)(byte)((byte)puVar16[3] >> 1);
                      }
                      iVar7 = FUN_0c4de168(puVar16,pbVar9,uVar15);
                      if (iVar7 < 0) {
                        puVar16 = puVar16 + 3;
                        iVar20 = iVar18;
                      }
                    }
                    if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
                      uVar15 = puVar5[1];
                      pbVar9 = (byte *)puVar5[2];
                    }
                    else {
                      uVar15 = (uint)(byte)((byte)*puVar5 >> 1);
                      pbVar9 = (byte *)((int)puVar5 + 1);
                    }
                    iVar18 = FUN_0c4de168(puVar16,pbVar9,uVar15);
                    if (-1 < iVar18) {
                      uStack_6c = (uint *)*puVar5;
                      uStack_68 = puVar5[1];
                      pbStack_64 = (byte *)puVar5[2];
                      pbVar9 = pbStack_64;
                      uVar15 = uStack_68;
                      if (((uint)uStack_6c & 1) == 0) {
                        pbVar9 = (byte *)((int)&uStack_6c + 1);
                        uVar15 = (uint)uStack_6c >> 1 & 0x7f;
                      }
                      *puVar5 = 0;
                      puVar5[1] = 0;
                      puVar5[2] = 0;
                      puVar21 = puVar5;
                      do {
                        puVar23 = puVar16;
                        uVar19 = puVar23[1];
                        uVar13 = puVar23[2];
                        *puVar21 = *puVar23;
                        puVar21[1] = uVar19;
                        puVar21[2] = uVar13;
                        iVar18 = iVar20 * 2 + 2;
                        *(undefined2 *)puVar23 = 0;
                        iVar7 = iVar20 * 2 + 1;
                        if (iVar4 < iVar20) break;
                        puVar16 = puStack_7c + iVar7 * 3;
                        iVar20 = iVar7;
                        if (uVar8 - iVar18 != 0 && iVar18 <= (int)uVar8) {
                          if ((int)((uint)(byte)puVar16[3] << 0x1f) < 0) {
                            uVar19 = puVar16[4];
                            pbVar6 = (byte *)puVar16[5];
                          }
                          else {
                            uVar19 = (uint)(byte)((byte)puVar16[3] >> 1);
                            pbVar6 = (byte *)((int)puVar16 + 0xd);
                          }
                          iVar7 = FUN_0c4de168(puVar16,pbVar6,uVar19);
                          if (iVar7 < 0) {
                            puVar16 = puVar16 + 3;
                            iVar20 = iVar18;
                          }
                        }
                        iVar18 = FUN_0c4de168(puVar16,pbVar9,uVar15);
                        puVar21 = puVar23;
                      } while (-1 < iVar18);
                      *puVar23 = (uint)uStack_6c;
                      puVar23[1] = uStack_68;
                      puVar23[2] = (uint)pbStack_64;
                    }
                  }
                  bVar27 = puVar5 != puStack_7c;
                  puVar5 = puVar5 + -3;
                } while (bVar27);
                do {
                  uStack_78 = (uint *)*puStack_7c;
                  uStack_74 = puStack_7c[1];
                  uStack_70 = puStack_7c[2];
                  *puStack_7c = 0;
                  puStack_7c[1] = 0;
                  puStack_7c[2] = 0;
                  iVar4 = 0;
                  puVar5 = puStack_7c;
                  do {
                    iVar20 = iVar4 * 2 + 1;
                    iVar18 = iVar4 * 2 + 2;
                    puVar16 = puVar5 + (iVar4 + 1) * 3;
                    iVar4 = iVar20;
                    if (iVar18 < (int)uVar8) {
                      if ((int)((uint)(byte)puVar16[3] << 0x1f) < 0) {
                        uVar15 = puVar16[4];
                        pbVar9 = (byte *)puVar16[5];
                      }
                      else {
                        pbVar9 = (byte *)((int)puVar16 + 0xd);
                        uVar15 = (uint)(byte)((byte)puVar16[3] >> 1);
                      }
                      iVar20 = FUN_0c4de168(puVar16,pbVar9,uVar15);
                      if (iVar20 < 0) {
                        puVar16 = puVar16 + 3;
                        iVar4 = iVar18;
                      }
                    }
                    uVar15 = puVar16[1];
                    uVar19 = puVar16[2];
                    *puVar5 = *puVar16;
                    puVar5[1] = uVar15;
                    puVar5[2] = uVar19;
                    *(undefined2 *)puVar16 = 0;
                    puVar5 = puVar16;
                  } while (iVar4 <= (int)uVar14 >> 1);
                  puVar21 = puStack_80 + -3;
                  puVar5 = uStack_78;
                  if (puVar16 == puVar21) {
                    *puVar21 = (uint)uStack_78;
                    puStack_80[-2] = uStack_74;
                    puStack_80[-1] = uStack_70;
                  }
                  else {
                    uVar14 = puStack_80[-2];
                    uVar15 = puStack_80[-1];
                    pbVar9 = (byte *)((int)puVar16 + (0xc - (int)puStack_7c));
                    *puVar16 = *puVar21;
                    puVar16[1] = uVar14;
                    puVar16[2] = uVar15;
                    *puVar21 = (uint)uStack_78;
                    puStack_80[-2] = uStack_74;
                    puStack_80[-1] = uStack_70;
                    if (0xc < (int)pbVar9) {
                      uVar14 = ((int)pbVar9 >> 2) * -0x55555555 - 2;
                      iVar4 = (int)uVar14 >> 1;
                      if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
                        uVar15 = puVar16[1];
                        pbVar9 = (byte *)puVar16[2];
                      }
                      else {
                        uVar15 = (uint)(byte)((byte)*puVar16 >> 1);
                        pbVar9 = (byte *)((int)puVar16 + 1);
                      }
                      puVar5 = (uint *)FUN_0c4de168(puStack_7c + (uVar14 & 0xfffffffe) + iVar4,
                                                    pbVar9,uVar15);
                      if ((int)puVar5 < 0) {
                        uStack_6c = (uint *)*puVar16;
                        uStack_68 = puVar16[1];
                        pbStack_64 = (byte *)puVar16[2];
                        bVar27 = ((uint)uStack_6c & 1) != 0;
                        uVar15 = uStack_68;
                        if (!bVar27) {
                          uVar15 = (uint)uStack_6c >> 1 & 0x7f;
                        }
                        pbVar9 = (byte *)((int)&uStack_6c + 1);
                        if (bVar27) {
                          pbVar9 = pbStack_64;
                        }
                        *puVar16 = 0;
                        puVar16[1] = 0;
                        puVar16[2] = 0;
                        puVar5 = puStack_7c + (uVar14 & 0xfffffffe) + iVar4;
                        do {
                          puVar23 = puVar5;
                          iVar18 = iVar4 + -1;
                          uVar14 = puVar23[1];
                          uVar19 = puVar23[2];
                          *puVar16 = *puVar23;
                          puVar16[1] = uVar14;
                          puVar16[2] = uVar19;
                          *(undefined2 *)puVar23 = 0;
                          if (iVar4 == 0) break;
                          iVar20 = FUN_0c4de168(puStack_7c +
                                                (iVar18 - (iVar18 >> 0x1f) & 0xfffffffeU) +
                                                iVar18 / 2,pbVar9,uVar15);
                          iVar4 = iVar18 / 2;
                          puVar5 = puStack_7c +
                                   (iVar18 - (iVar18 >> 0x1f) & 0xfffffffeU) + iVar18 / 2;
                          puVar16 = puVar23;
                        } while (iVar20 < 0);
                        *puVar23 = (uint)uStack_6c;
                        puVar23[1] = uStack_68;
                        puVar23[2] = (uint)pbStack_64;
                        puVar5 = uStack_6c;
                      }
                    }
                  }
                  if (uVar8 - 1 == 1) {
                    return puVar5;
                  }
                  uVar14 = uVar8 - 3;
                  puStack_80 = puVar21;
                  uVar8 = uVar8 - 1;
                } while( true );
              }
              iVar18 = (uVar8 & 0xfffffffe) + ((int)uVar8 >> 1);
              bVar2 = (byte)puStack_7c[iVar18];
              bVar1 = (byte)*puStack_7c;
              puVar5 = puStack_80 + -3;
              uVar15 = uVar15 - 1;
              puVar16 = puStack_7c + iVar18;
              if (iVar4 < 0x601) {
                if ((bVar2 & 1) == 0) {
                  uVar8 = (uint)(bVar2 >> 1);
                  pbVar9 = (byte *)((int)puVar16 + 1);
                }
                else {
                  uVar8 = puVar16[1];
                  pbVar9 = (byte *)puVar16[2];
                }
                iVar4 = FUN_0c4de168(puStack_7c,pbVar9,uVar8);
                if (iVar4 < 0) {
                  if ((bVar1 & 1) == 0) {
                    pbVar9 = (byte *)((int)puStack_7c + 1);
                    uVar14 = (uint)(byte)((byte)*puStack_7c >> 1);
                  }
                  else {
                    uVar14 = puStack_7c[1];
                    pbVar9 = (byte *)puStack_7c[2];
                  }
                  iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar14);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar16;
                    uStack_68 = puVar16[1];
                    pbStack_64 = (byte *)puVar16[2];
                    uVar8 = puStack_80[-2];
                    uVar14 = puStack_80[-1];
                    *puVar16 = *puVar5;
                    puVar16[1] = uVar8;
                    puVar16[2] = uVar14;
                    *puVar5 = (uint)uStack_6c;
                    puStack_80[-2] = uStack_68;
                    puStack_80[-1] = (uint)pbStack_64;
                  }
                  else {
                    uStack_6c = (uint *)*puVar16;
                    uStack_68 = puVar16[1];
                    pbStack_64 = (byte *)puVar16[2];
                    uVar14 = puStack_7c[1];
                    uVar19 = puStack_7c[2];
                    *puVar16 = *puStack_7c;
                    puVar16[1] = uVar14;
                    puVar16[2] = uVar19;
                    *puStack_7c = (uint)uStack_6c;
                    puStack_7c[1] = uStack_68;
                    puStack_7c[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar2 & 1) == 0) {
                      pbVar9 = (byte *)((int)puStack_7c + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puStack_7c;
                      uStack_68 = puStack_7c[1];
                      pbStack_64 = (byte *)puStack_7c[2];
                      uVar8 = puStack_80[-2];
                      uVar14 = puStack_80[-1];
                      *puStack_7c = *puVar5;
                      puStack_7c[1] = uVar8;
                      puStack_7c[2] = uVar14;
                      *puVar5 = (uint)uStack_6c;
                      puStack_80[-2] = uStack_68;
                      puStack_80[-1] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if ((bVar1 & 1) == 0) {
                    pbVar9 = (byte *)((int)puStack_7c + 1);
                    uVar8 = (uint)(byte)((byte)*puStack_7c >> 1);
                  }
                  else {
                    uVar8 = puStack_7c[1];
                    pbVar9 = (byte *)puStack_7c[2];
                  }
                  iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puStack_7c;
                    uStack_68 = puStack_7c[1];
                    pbStack_64 = (byte *)puStack_7c[2];
                    uVar8 = puStack_80[-2];
                    uVar14 = puStack_80[-1];
                    *puStack_7c = *puVar5;
                    puStack_7c[1] = uVar8;
                    puStack_7c[2] = uVar14;
                    *puVar5 = (uint)uStack_6c;
                    puStack_80[-2] = uStack_68;
                    puStack_80[-1] = (uint)pbStack_64;
                    if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
                      uVar8 = puVar16[1];
                      pbVar9 = (byte *)puVar16[2];
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)*puVar16 >> 1);
                      pbVar9 = (byte *)((int)puVar16 + 1);
                    }
                    iVar4 = FUN_0c4de168(puStack_7c,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar16;
                      uStack_68 = puVar16[1];
                      pbStack_64 = (byte *)puVar16[2];
                      uVar8 = puStack_7c[1];
                      uVar14 = puStack_7c[2];
                      *puVar16 = *puStack_7c;
                      puVar16[1] = uVar8;
                      puVar16[2] = uVar14;
                      *puStack_7c = (uint)uStack_6c;
                      puStack_7c[1] = uStack_68;
                      puStack_7c[2] = (uint)pbStack_64;
                    }
                  }
                }
              }
              else {
                if ((bVar1 & 1) == 0) {
                  uVar8 = (uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puStack_7c + 1);
                }
                else {
                  uVar8 = puStack_7c[1];
                  pbVar9 = (byte *)puStack_7c[2];
                }
                iVar4 = FUN_0c4de168(puVar16,pbVar9,uVar8);
                if (iVar4 < 0) {
                  if ((bVar2 & 1) == 0) {
                    pbVar9 = (byte *)((int)puVar16 + 1);
                    uVar14 = (uint)(byte)((byte)*puVar16 >> 1);
                  }
                  else {
                    uVar14 = puVar16[1];
                    pbVar9 = (byte *)puVar16[2];
                  }
                  iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar14);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puStack_7c;
                    uStack_68 = puStack_7c[1];
                    pbStack_64 = (byte *)puStack_7c[2];
                    uVar8 = puStack_80[-2];
                    uVar14 = puStack_80[-1];
                    *puStack_7c = *puVar5;
                    puStack_7c[1] = uVar8;
                    puStack_7c[2] = uVar14;
                    *puVar5 = (uint)uStack_6c;
                    puStack_80[-2] = uStack_68;
                    puStack_80[-1] = (uint)pbStack_64;
                  }
                  else {
                    uStack_6c = (uint *)*puStack_7c;
                    uStack_68 = puStack_7c[1];
                    pbStack_64 = (byte *)puStack_7c[2];
                    uVar14 = puVar16[1];
                    uVar19 = puVar16[2];
                    *puStack_7c = *puVar16;
                    puStack_7c[1] = uVar14;
                    puStack_7c[2] = uVar19;
                    *puVar16 = (uint)uStack_6c;
                    puVar16[1] = uStack_68;
                    puVar16[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar16 + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar16;
                      uStack_68 = puVar16[1];
                      pbStack_64 = (byte *)puVar16[2];
                      uVar8 = puStack_80[-2];
                      uVar14 = puStack_80[-1];
                      *puVar16 = *puVar5;
                      puVar16[1] = uVar8;
                      puVar16[2] = uVar14;
                      *puVar5 = (uint)uStack_6c;
                      puStack_80[-2] = uStack_68;
                      puStack_80[-1] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if ((bVar2 & 1) == 0) {
                    pbVar9 = (byte *)((int)puVar16 + 1);
                    uVar8 = (uint)(byte)((byte)*puVar16 >> 1);
                  }
                  else {
                    uVar8 = puVar16[1];
                    pbVar9 = (byte *)puVar16[2];
                  }
                  iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar16;
                    uStack_68 = puVar16[1];
                    pbStack_64 = (byte *)puVar16[2];
                    uVar8 = puStack_80[-2];
                    uVar14 = puStack_80[-1];
                    *puVar16 = *puVar5;
                    puVar16[1] = uVar8;
                    puVar16[2] = uVar14;
                    *puVar5 = (uint)uStack_6c;
                    puStack_80[-2] = uStack_68;
                    puStack_80[-1] = (uint)pbStack_64;
                    if ((int)((uint)(byte)*puStack_7c << 0x1f) < 0) {
                      uVar8 = puStack_7c[1];
                      pbVar9 = (byte *)puStack_7c[2];
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)*puStack_7c >> 1);
                      pbVar9 = (byte *)((int)puStack_7c + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar16,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puStack_7c;
                      uStack_68 = puStack_7c[1];
                      pbStack_64 = (byte *)puStack_7c[2];
                      uVar8 = puVar16[1];
                      uVar14 = puVar16[2];
                      *puStack_7c = *puVar16;
                      puStack_7c[1] = uVar8;
                      puStack_7c[2] = uVar14;
                      *puVar16 = (uint)uStack_6c;
                      puVar16[1] = uStack_68;
                      puVar16[2] = (uint)pbStack_64;
                    }
                  }
                }
                bVar1 = (byte)puStack_7c[3];
                puVar5 = puStack_7c + iVar18 + -3;
                puVar21 = puStack_80 + -6;
                if ((bVar1 & 1) == 0) {
                  uVar8 = (uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puStack_7c + 0xd);
                }
                else {
                  uVar8 = puStack_7c[4];
                  pbVar9 = (byte *)puStack_7c[5];
                }
                pbStack_94 = (byte *)((int)puStack_7c + 0xd);
                iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
                bVar2 = (byte)*puVar5;
                if (iVar4 < 0) {
                  if ((bVar2 & 1) == 0) {
                    uVar14 = (uint)(bVar2 >> 1);
                    pbVar9 = (byte *)((int)puVar5 + 1);
                  }
                  else {
                    uVar14 = puVar5[1];
                    pbVar9 = (byte *)puVar5[2];
                  }
                  iVar4 = FUN_0c4de168(puVar21,pbVar9,uVar14);
                  puVar23 = puStack_7c + 3;
                  uStack_6c = (uint *)*puVar23;
                  uStack_68 = puStack_7c[4];
                  pbStack_64 = (byte *)puStack_7c[5];
                  if (iVar4 < 0) {
                    uVar8 = puStack_80[-5];
                    uVar14 = puStack_80[-4];
                    *puVar23 = *puVar21;
                    puStack_7c[4] = uVar8;
                    puStack_7c[5] = uVar14;
                    *puVar21 = (uint)uStack_6c;
                    puStack_80[-5] = uStack_68;
                    puStack_80[-4] = (uint)pbStack_64;
                  }
                  else {
                    uVar14 = puVar5[1];
                    uVar19 = puVar5[2];
                    *puVar23 = *puVar5;
                    puStack_7c[4] = uVar14;
                    puStack_7c[5] = uVar19;
                    *puVar5 = (uint)uStack_6c;
                    puVar5[1] = uStack_68;
                    puVar5[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar5 + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar21,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar5;
                      uStack_68 = puVar5[1];
                      pbStack_64 = (byte *)puVar5[2];
                      uVar8 = puStack_80[-5];
                      uVar14 = puStack_80[-4];
                      *puVar5 = *puVar21;
                      puVar5[1] = uVar8;
                      puVar5[2] = uVar14;
                      *puVar21 = (uint)uStack_6c;
                      puStack_80[-5] = uStack_68;
                      puStack_80[-4] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if ((bVar2 & 1) == 0) {
                    uVar8 = (uint)(bVar2 >> 1);
                    pbVar9 = (byte *)((int)puVar5 + 1);
                  }
                  else {
                    uVar8 = puVar5[1];
                    pbVar9 = (byte *)puVar5[2];
                  }
                  iVar4 = FUN_0c4de168(puVar21,pbVar9,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar5;
                    uStack_68 = puVar5[1];
                    pbStack_64 = (byte *)puVar5[2];
                    uVar8 = puStack_80[-5];
                    uVar14 = puStack_80[-4];
                    *puVar5 = *puVar21;
                    puVar5[1] = uVar8;
                    puVar5[2] = uVar14;
                    *puVar21 = (uint)uStack_6c;
                    puStack_80[-5] = uStack_68;
                    puStack_80[-4] = (uint)pbStack_64;
                    if ((int)((uint)(byte)puStack_7c[3] << 0x1f) < 0) {
                      uVar8 = puStack_7c[4];
                      pbStack_94 = (byte *)puStack_7c[5];
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)puStack_7c[3] >> 1);
                    }
                    iVar4 = FUN_0c4de168(puVar5,pbStack_94,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)puStack_7c[3];
                      uStack_68 = puStack_7c[4];
                      pbStack_64 = (byte *)puStack_7c[5];
                      uVar8 = puVar5[1];
                      uVar14 = puVar5[2];
                      puStack_7c[3] = *puVar5;
                      puStack_7c[4] = uVar8;
                      puStack_7c[5] = uVar14;
                      *puVar5 = (uint)uStack_6c;
                      puVar5[1] = uStack_68;
                      puVar5[2] = (uint)pbStack_64;
                    }
                  }
                }
                bVar1 = (byte)puStack_7c[6];
                puVar23 = puStack_7c + iVar18 + 3;
                puVar21 = puStack_80 + -9;
                if ((bVar1 & 1) == 0) {
                  uVar8 = (uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puStack_7c + 0x19);
                }
                else {
                  uVar8 = puStack_7c[7];
                  pbVar9 = (byte *)puStack_7c[8];
                }
                iVar4 = FUN_0c4de168(puVar23,pbVar9,uVar8);
                bVar2 = (byte)*puVar23;
                if (iVar4 < 0) {
                  if ((bVar2 & 1) == 0) {
                    uVar14 = (uint)(bVar2 >> 1);
                    pbVar9 = (byte *)((int)puVar23 + 1);
                  }
                  else {
                    uVar14 = puVar23[1];
                    pbVar9 = (byte *)puVar23[2];
                  }
                  iVar4 = FUN_0c4de168(puVar21,pbVar9,uVar14);
                  puVar25 = puStack_7c + 6;
                  uStack_6c = (uint *)*puVar25;
                  uStack_68 = puStack_7c[7];
                  pbStack_64 = (byte *)puStack_7c[8];
                  if (iVar4 < 0) {
                    uVar8 = puStack_80[-8];
                    uVar14 = puStack_80[-7];
                    *puVar25 = *puVar21;
                    puStack_7c[7] = uVar8;
                    puStack_7c[8] = uVar14;
                    *puVar21 = (uint)uStack_6c;
                    puStack_80[-8] = uStack_68;
                    puStack_80[-7] = (uint)pbStack_64;
                  }
                  else {
                    uVar14 = puVar23[1];
                    uVar19 = puVar23[2];
                    *puVar25 = *puVar23;
                    puStack_7c[7] = uVar14;
                    puStack_7c[8] = uVar19;
                    *puVar23 = (uint)uStack_6c;
                    puVar23[1] = uStack_68;
                    puVar23[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar23 + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar21,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar23;
                      uStack_68 = puVar23[1];
                      pbStack_64 = (byte *)puVar23[2];
                      uVar8 = puStack_80[-8];
                      uVar14 = puStack_80[-7];
                      *puVar23 = *puVar21;
                      puVar23[1] = uVar8;
                      puVar23[2] = uVar14;
                      *puVar21 = (uint)uStack_6c;
                      puStack_80[-8] = uStack_68;
                      puStack_80[-7] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if ((bVar2 & 1) == 0) {
                    uVar8 = (uint)(bVar2 >> 1);
                    pbVar9 = (byte *)((int)puVar23 + 1);
                  }
                  else {
                    uVar8 = puVar23[1];
                    pbVar9 = (byte *)puVar23[2];
                  }
                  iVar4 = FUN_0c4de168(puVar21,pbVar9,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar23;
                    uStack_68 = puVar23[1];
                    pbStack_64 = (byte *)puVar23[2];
                    uVar8 = puStack_80[-8];
                    uVar14 = puStack_80[-7];
                    *puVar23 = *puVar21;
                    puVar23[1] = uVar8;
                    puVar23[2] = uVar14;
                    *puVar21 = (uint)uStack_6c;
                    puStack_80[-8] = uStack_68;
                    puStack_80[-7] = (uint)pbStack_64;
                    if ((int)((uint)(byte)puStack_7c[6] << 0x1f) < 0) {
                      uVar8 = puStack_7c[7];
                      pbVar9 = (byte *)puStack_7c[8];
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)puStack_7c[6] >> 1);
                      pbVar9 = (byte *)((int)puStack_7c + 0x19);
                    }
                    iVar4 = FUN_0c4de168(puVar23,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)puStack_7c[6];
                      uStack_68 = puStack_7c[7];
                      pbStack_64 = (byte *)puStack_7c[8];
                      uVar8 = puVar23[1];
                      uVar14 = puVar23[2];
                      puStack_7c[6] = *puVar23;
                      puStack_7c[7] = uVar8;
                      puStack_7c[8] = uVar14;
                      *puVar23 = (uint)uStack_6c;
                      puVar23[1] = uStack_68;
                      puVar23[2] = (uint)pbStack_64;
                    }
                  }
                }
                bVar1 = (byte)*puVar5;
                if ((bVar1 & 1) == 0) {
                  uVar8 = (uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puVar5 + 1);
                }
                else {
                  uVar8 = puVar5[1];
                  pbVar9 = (byte *)puVar5[2];
                }
                iVar4 = FUN_0c4de168(puVar16,pbVar9,uVar8);
                bVar2 = (byte)*puVar16;
                if (iVar4 < 0) {
                  if ((bVar2 & 1) == 0) {
                    uVar14 = (uint)(bVar2 >> 1);
                    pbVar9 = (byte *)((int)puVar16 + 1);
                  }
                  else {
                    uVar14 = puVar16[1];
                    pbVar9 = (byte *)puVar16[2];
                  }
                  iVar4 = FUN_0c4de168(puVar23,pbVar9,uVar14);
                  uStack_6c = (uint *)*puVar5;
                  uStack_68 = puVar5[1];
                  pbStack_64 = (byte *)puVar5[2];
                  if (iVar4 < 0) {
                    uVar8 = puVar23[1];
                    uVar14 = puVar23[2];
                    *puVar5 = *puVar23;
                    puVar5[1] = uVar8;
                    puVar5[2] = uVar14;
                    *puVar23 = (uint)uStack_6c;
                    puVar23[1] = uStack_68;
                    puVar23[2] = (uint)pbStack_64;
                  }
                  else {
                    uVar14 = puVar16[1];
                    uVar19 = puVar16[2];
                    *puVar5 = *puVar16;
                    puVar5[1] = uVar14;
                    puVar5[2] = uVar19;
                    *puVar16 = (uint)uStack_6c;
                    puVar16[1] = uStack_68;
                    puVar16[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar16 + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar23,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uVar8 = *puVar16;
                      uVar14 = puVar16[1];
                      uVar13 = puVar16[2];
                      uVar19 = puVar23[1];
                      uVar10 = puVar23[2];
                      *puVar16 = *puVar23;
                      puVar16[1] = uVar19;
                      puVar16[2] = uVar10;
                      *puVar23 = uVar8;
                      puVar23[1] = uVar14;
                      puVar23[2] = uVar13;
                    }
                  }
                }
                else {
                  if ((bVar2 & 1) == 0) {
                    uVar8 = (uint)(bVar2 >> 1);
                    pbVar9 = (byte *)((int)puVar16 + 1);
                  }
                  else {
                    uVar8 = puVar16[1];
                    pbVar9 = (byte *)puVar16[2];
                  }
                  iVar4 = FUN_0c4de168(puVar23,pbVar9,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar16;
                    uStack_68 = puVar16[1];
                    pbStack_64 = (byte *)puVar16[2];
                    uVar8 = puVar23[1];
                    uVar14 = puVar23[2];
                    *puVar16 = *puVar23;
                    puVar16[1] = uVar8;
                    puVar16[2] = uVar14;
                    *puVar23 = (uint)uStack_6c;
                    puVar23[1] = uStack_68;
                    puVar23[2] = (uint)pbStack_64;
                    if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
                      uVar8 = puVar5[1];
                      pbVar9 = (byte *)puVar5[2];
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)*puVar5 >> 1);
                      pbVar9 = (byte *)((int)puVar5 + 1);
                    }
                    iVar4 = FUN_0c4de168(puVar16,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uVar8 = *puVar5;
                      uVar14 = puVar5[1];
                      uVar13 = puVar5[2];
                      uVar19 = puVar16[1];
                      uVar10 = puVar16[2];
                      *puVar5 = *puVar16;
                      puVar5[1] = uVar19;
                      puVar5[2] = uVar10;
                      *puVar16 = uVar8;
                      puVar16[1] = uVar14;
                      puVar16[2] = uVar13;
                    }
                  }
                }
                uStack_6c = (uint *)*puStack_7c;
                uStack_68 = puStack_7c[1];
                pbStack_64 = (byte *)puStack_7c[2];
                uVar8 = puVar16[1];
                uVar14 = puVar16[2];
                *puStack_7c = *puVar16;
                puStack_7c[1] = uVar8;
                puStack_7c[2] = uVar14;
                *puVar16 = (uint)uStack_6c;
                puVar16[1] = uStack_68;
                puVar16[2] = (uint)pbStack_64;
              }
              pbStack_94 = (byte *)((int)puStack_7c + 0xd);
              if (iStack_84 == 0) {
                if ((int)((uint)(byte)*puStack_7c << 0x1f) < 0) {
                  uVar8 = puStack_7c[1];
                  pbVar9 = (byte *)puStack_7c[2];
                }
                else {
                  uVar8 = (uint)(byte)((byte)*puStack_7c >> 1);
                  pbVar9 = (byte *)((int)puStack_7c + 1);
                }
                iVar4 = FUN_0c4de168(puStack_7c + -3,pbVar9,uVar8);
                if (iVar4 < 0) goto LAB_0c4df54e;
                uStack_78 = (uint *)*puStack_7c;
                uStack_74 = puStack_7c[1];
                uStack_70 = puStack_7c[2];
                *puStack_7c = 0;
                puStack_7c[1] = 0;
                puStack_7c[2] = 0;
                if ((int)((uint)(byte)puStack_80[-3] << 0x1f) < 0) {
                  uVar8 = puStack_80[-2];
                  pbVar9 = (byte *)puStack_80[-1];
                }
                else {
                  uVar8 = (uint)(byte)((byte)puStack_80[-3] >> 1);
                  pbVar9 = (byte *)((int)puStack_80 + -0xb);
                }
                iVar4 = FUN_0c4de168(&uStack_78,pbVar9,uVar8);
                uVar19 = uStack_70;
                uVar8 = uStack_74;
                uVar14 = (uint)uStack_78;
                puVar5 = puStack_7c;
                if (iVar4 < 0) {
                  uVar13 = (int)&uStack_78 + 1;
                  uVar10 = (uint)uStack_78 >> 1 & 0x7f;
                  puVar16 = puStack_7c;
                  if (((uint)uStack_78 & 1) != 0) {
                    uVar13 = uStack_70;
                    uVar10 = uStack_74;
                  }
                  do {
                    puVar5 = puVar16 + 3;
                    if ((int)((uint)pbStack_94[-1] << 0x1f) < 0) {
                      uVar24 = *(uint *)(pbStack_94 + 3);
                      pbVar9 = *(byte **)(pbStack_94 + 7);
                    }
                    else {
                      uVar24 = (uint)(byte)((byte)puVar16[3] >> 1);
                      pbVar9 = pbStack_94;
                    }
                    uVar12 = uVar24;
                    if (uVar10 <= uVar24) {
                      uVar12 = uVar10;
                    }
                    iVar4 = FUN_0ca4ed90(uVar13,pbVar9,uVar12);
                    if (iVar4 == 0) {
                      if (uVar10 < uVar24) goto LAB_0c4dffc4;
                    }
                    else if (iVar4 < 0) goto LAB_0c4dffc4;
                    pbStack_94 = pbStack_94 + 0xc;
                    puVar16 = puVar5;
                  } while( true );
                }
                do {
                  puVar16 = puVar5;
                  puVar5 = puVar16 + 3;
                  if (puStack_80 <= puVar5) goto LAB_0c4dffd6;
                  if ((int)((uint)pbStack_94[-1] << 0x1f) < 0) {
                    uVar8 = *(uint *)(pbStack_94 + 3);
                    pbVar9 = *(byte **)(pbStack_94 + 7);
                  }
                  else {
                    uVar8 = (uint)(byte)((byte)*puVar5 >> 1);
                    pbVar9 = pbStack_94;
                  }
                  iVar4 = FUN_0c4de168(&uStack_78,pbVar9,uVar8);
                  pbStack_94 = pbStack_94 + 0xc;
                  uVar8 = uStack_74;
                  uVar19 = uStack_70;
                  uVar14 = (uint)uStack_78;
                } while (-1 < iVar4);
                goto LAB_0c4e1172;
              }
LAB_0c4df54e:
              uStack_78 = (uint *)*puStack_7c;
              uStack_74 = puStack_7c[1];
              uStack_70 = puStack_7c[2];
              uVar8 = (int)&uStack_78 + 1;
              *puStack_7c = 0;
              puStack_7c[1] = 0;
              puStack_7c[2] = 0;
              uVar14 = (uint)uStack_78 >> 1 & 0x7f;
              if (((uint)uStack_78 & 1) != 0) {
                uVar14 = uStack_74;
                uVar8 = uStack_70;
              }
              pbStack_9c = pbStack_94;
              pbVar9 = pbStack_94;
              puVar5 = puStack_7c;
              do {
                while( true ) {
                  puStack_98 = puVar5;
                  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                    uVar19 = *(uint *)(pbVar9 + 3);
                    pbVar6 = *(byte **)(pbVar9 + 7);
                  }
                  else {
                    uVar19 = (uint)(byte)((byte)puStack_98[3] >> 1);
                    pbVar6 = pbVar9;
                  }
                  uVar13 = uVar14;
                  if (uVar19 <= uVar14) {
                    uVar13 = uVar19;
                  }
                  iVar4 = FUN_0ca4ed90(pbVar6,uVar8,uVar13);
                  puVar5 = puStack_98 + 3;
                  if (iVar4 != 0) break;
                  if (uVar14 <= uVar19) goto LAB_0c4df5c6;
                  pbVar9 = pbVar9 + 0xc;
                }
                pbVar9 = pbVar9 + 0xc;
              } while (iVar4 < 0);
LAB_0c4df5c6:
              puVar16 = puStack_80;
              puStack_88 = puVar5;
              if (puStack_7c != puStack_98) {
                pbVar9 = (byte *)((int)puStack_80 + -0xb);
                do {
                  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                    uVar19 = *(uint *)(pbVar9 + 3);
                    pbVar6 = *(byte **)(pbVar9 + 7);
                  }
                  else {
                    uVar19 = (uint)(pbVar9[-1] >> 1);
                    pbVar6 = pbVar9;
                  }
                  uVar13 = uVar14;
                  if (uVar19 <= uVar14) {
                    uVar13 = uVar19;
                  }
                  iVar4 = FUN_0ca4ed90(pbVar6,uVar8,uVar13);
                  puVar21 = (uint *)(pbVar9 + -1);
                  if (iVar4 == 0) {
                    if (uVar19 < uVar14) goto LAB_0c4e0106;
                  }
                  else if (iVar4 < 0) goto LAB_0c4e0106;
                  pbVar9 = pbVar9 + -0xc;
                } while( true );
              }
              do {
                if (puVar16 <= puVar5) goto LAB_0c4e00ae;
                puVar21 = puVar16 + -3;
                iVar4 = FUN_0c4de168(puVar21,uVar8,uVar14);
                puVar16 = puVar21;
              } while (-1 < iVar4);
              if (puVar5 < puVar21) goto LAB_0c4e0122;
              goto LAB_0c4e01d0;
            }
            uVar15 = uVar14 + 0x10 & 0xfffffff0;
            uVar8 = FUN_0c9c1e5c(uVar15);
            *puStack_34 = uVar15 | 1;
            puStack_34[1] = uVar14;
            puStack_34[2] = uVar8;
          }
          func_0x0c595c58(uVar8,iVar4,uVar14 + 1);
          return puStack_34;
        }
      }
      else if (-1 < iVar4) goto LAB_0c4decd6;
    }
  }
  *(undefined2 *)puStack_34 = 0;
  return puStack_34;
LAB_0c4dffc4:
  if (puVar5 < puStack_80) {
LAB_0c4e1172:
    if ((uVar14 & 1) == 0) {
      uVar19 = (int)&uStack_78 + 1;
      uVar8 = (uVar14 & 0xff) >> 1;
    }
    pbVar9 = (byte *)((int)puStack_80 + -0xb);
    do {
      while( true ) {
        puVar21 = (uint *)(pbVar9 + -1);
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
          uVar14 = *(uint *)(pbVar9 + 3);
          pbVar6 = *(byte **)(pbVar9 + 7);
        }
        else {
          uVar14 = (uint)(pbVar9[-1] >> 1);
          pbVar6 = pbVar9;
        }
        uVar13 = uVar14;
        if (uVar8 <= uVar14) {
          uVar13 = uVar8;
        }
        iVar4 = FUN_0ca4ed90(uVar19,pbVar6,uVar13);
        if (iVar4 != 0) break;
        if (uVar14 <= uVar8) goto LAB_0c4e11be;
        pbVar9 = pbVar9 + -0xc;
      }
      pbVar9 = pbVar9 + -0xc;
    } while (iVar4 < 0);
LAB_0c4e11be:
    if (puVar5 < puVar21) {
      do {
        uStack_6c = (uint *)*puVar5;
        uStack_68 = puVar5[1];
        pbStack_64 = (byte *)puVar5[2];
        uVar14 = puVar21[1];
        uVar13 = puVar21[2];
        *puVar5 = *puVar21;
        puVar5[1] = uVar14;
        puVar5[2] = uVar13;
        *puVar21 = (uint)uStack_6c;
        puVar21[1] = uStack_68;
        puVar21[2] = (uint)pbStack_64;
        do {
          while( true ) {
            puVar16 = puVar5;
            puVar5 = puVar16 + 3;
            pbVar9 = (byte *)((int)puVar16 + 0xd);
            if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
              uVar14 = puVar16[4];
              pbVar9 = (byte *)puVar16[5];
            }
            else {
              uVar14 = (uint)(byte)((byte)*puVar5 >> 1);
            }
            uVar13 = uVar14;
            if (uVar8 <= uVar14) {
              uVar13 = uVar8;
            }
            iVar4 = FUN_0ca4ed90(uVar19,pbVar9,uVar13);
            if (iVar4 != 0) break;
            if (uVar8 < uVar14) goto LAB_0c4e1300;
          }
        } while (-1 < iVar4);
LAB_0c4e1300:
        pbVar9 = (byte *)((int)puVar21 + -0xb);
        do {
          while( true ) {
            puVar21 = (uint *)(pbVar9 + -1);
            if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
              uVar14 = *(uint *)(pbVar9 + 3);
              pbVar6 = *(byte **)(pbVar9 + 7);
            }
            else {
              uVar14 = (uint)(pbVar9[-1] >> 1);
              pbVar6 = pbVar9;
            }
            uVar13 = uVar14;
            if (uVar8 <= uVar14) {
              uVar13 = uVar8;
            }
            iVar4 = FUN_0ca4ed90(uVar19,pbVar6,uVar13);
            if (iVar4 != 0) break;
            if (uVar14 <= uVar8) goto LAB_0c4e1332;
            pbVar9 = pbVar9 + -0xc;
          }
          pbVar9 = pbVar9 + -0xc;
        } while (iVar4 < 0);
LAB_0c4e1332:
      } while (puVar5 < puVar21);
    }
  }
LAB_0c4dffd6:
  if (puStack_7c == puVar16) {
    if ((int)((uint)(byte)puVar5[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar5[-1],puVar5[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puStack_7c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_7c[2],*puStack_7c & 0xfffffffe);
    }
    uVar8 = puVar5[-2];
    uVar14 = puVar5[-1];
    *puStack_7c = puVar5[-3];
    puStack_7c[1] = uVar8;
    puStack_7c[2] = uVar14;
  }
  uVar29 = CONCAT44(puStack_80,uStack_78);
  puVar5[-3] = (uint)uStack_78;
  puVar5[-2] = uStack_74;
  puVar5[-1] = uStack_70;
  puStack_7c = puVar5;
  goto LAB_0c4ded70;
LAB_0c4e0106:
  puVar16 = puVar21;
  if (puVar5 < puVar21) {
LAB_0c4e0122:
    uStack_6c = (uint *)*puStack_88;
    uStack_68 = puStack_88[1];
    pbStack_64 = (byte *)puStack_88[2];
    uVar19 = puVar21[1];
    uVar13 = puVar21[2];
    *puStack_88 = *puVar21;
    puStack_88[1] = uVar19;
    puStack_88[2] = uVar13;
    *puVar21 = (uint)uStack_6c;
    puVar21[1] = uStack_68;
    puVar21[2] = (uint)pbStack_64;
    do {
      while( true ) {
        puStack_98 = puStack_88;
        puStack_88 = puStack_98 + 3;
        uVar19 = (uint)(byte)*puStack_88;
        bVar27 = -1 < (int)(uVar19 << 0x1f);
        if (bVar27) {
          uVar19 = (uint)(byte)((byte)*puStack_88 >> 1);
        }
        pbVar9 = (byte *)((int)puStack_98 + 0xd);
        if (!bVar27) {
          uVar19 = puStack_98[4];
          pbVar9 = (byte *)puStack_98[5];
        }
        uVar13 = uVar14;
        if (uVar19 <= uVar14) {
          uVar13 = uVar19;
        }
        iVar4 = FUN_0ca4ed90(pbVar9,uVar8,uVar13);
        if (iVar4 != 0) break;
        if (uVar14 <= uVar19) goto LAB_0c4e016e;
      }
    } while (iVar4 < 0);
LAB_0c4e016e:
    pbVar9 = (byte *)((int)puVar21 + -0xb);
    do {
      if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
        uVar19 = *(uint *)(pbVar9 + 3);
        pbVar6 = *(byte **)(pbVar9 + 7);
      }
      else {
        uVar19 = (uint)(pbVar9[-1] >> 1);
        pbVar6 = pbVar9;
      }
      uVar13 = uVar14;
      if (uVar19 <= uVar14) {
        uVar13 = uVar19;
      }
      iVar4 = FUN_0ca4ed90(pbVar6,uVar8,uVar13);
      puVar21 = (uint *)(pbVar9 + -1);
      if (iVar4 == 0) {
        if (uVar19 < uVar14) goto LAB_0c4e0cc0;
      }
      else if (iVar4 < 0) goto LAB_0c4e0cc0;
      pbVar9 = pbVar9 + -0xc;
    } while( true );
  }
LAB_0c4e00b8:
  if ((int)((uint)(byte)*puStack_7c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_7c[2],*puStack_7c & 0xfffffffe);
  }
  uVar8 = puStack_88[-2];
  uVar14 = puStack_88[-1];
  *puStack_7c = puStack_88[-3];
  puStack_7c[1] = uVar8;
  puStack_7c[2] = uVar14;
  puStack_88[-3] = (uint)uStack_78;
  puStack_88[-2] = uStack_74;
  puStack_88[-1] = uStack_70;
  if (puVar21 <= puVar5) {
    iVar4 = (int)puStack_98 - (int)puStack_7c >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e00f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(*(code *)(&UNK_0c4e00f6 +
                                 (uint)*(ushort *)(&UNK_0c4e00f6 + iVar4 * 0x55555556) * 2))();
      return puVar5;
    }
    puVar5 = puStack_7c + 3;
    bVar1 = (byte)*puStack_7c;
    puVar16 = puStack_7c + 6;
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      pbVar9 = (byte *)((int)puStack_7c + 1);
    }
    else {
      pbVar9 = (byte *)puStack_7c[2];
      uVar8 = puStack_7c[1];
    }
    iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
    bVar2 = (byte)puStack_7c[3];
    if (iVar4 < 0) {
      if ((bVar2 & 1) == 0) {
        uVar14 = (uint)(bVar2 >> 1);
      }
      else {
        uVar14 = puStack_7c[4];
        pbStack_94 = (byte *)puStack_7c[5];
      }
      iVar4 = FUN_0c4de168(puVar16,pbStack_94,uVar14);
      if (iVar4 < 0) {
        uStack_6c = (uint *)*puStack_7c;
        uStack_68 = puStack_7c[1];
        pbStack_64 = (byte *)puStack_7c[2];
        *puStack_7c = *puVar16;
        puStack_7c[1] = puStack_7c[7];
        puStack_7c[2] = puStack_7c[8];
        *puVar16 = (uint)uStack_6c;
        puStack_7c[7] = uStack_68;
        puStack_7c[8] = (uint)pbStack_64;
      }
      else {
        uStack_6c = (uint *)*puStack_7c;
        uStack_68 = puStack_7c[1];
        pbStack_64 = (byte *)puStack_7c[2];
        *puStack_7c = *puVar5;
        puStack_7c[1] = puStack_7c[4];
        puStack_7c[2] = puStack_7c[5];
        *puVar5 = (uint)uStack_6c;
        puStack_7c[4] = uStack_68;
        puStack_7c[5] = (uint)pbStack_64;
        if ((bVar1 & 1) != 0) {
          pbStack_9c = (byte *)puStack_7c[5];
        }
        iVar4 = FUN_0c4de168(puVar16,pbStack_9c,uVar8);
        if (iVar4 < 0) {
          uStack_6c = (uint *)*puVar5;
          uStack_68 = puStack_7c[4];
          pbStack_64 = (byte *)puStack_7c[5];
          *puVar5 = *puVar16;
          puStack_7c[4] = puStack_7c[7];
          puStack_7c[5] = puStack_7c[8];
          *puVar16 = (uint)uStack_6c;
          puStack_7c[7] = uStack_68;
          puStack_7c[8] = (uint)pbStack_64;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar14 = (uint)(bVar2 >> 1);
      }
      else {
        pbStack_9c = (byte *)puStack_7c[5];
        uVar14 = puStack_7c[4];
      }
      iVar4 = FUN_0c4de168(puVar16,pbStack_9c,uVar14);
      if (iVar4 < 0) {
        uStack_6c = (uint *)*puVar5;
        uStack_68 = puStack_7c[4];
        pbStack_64 = (byte *)puStack_7c[5];
        *puVar5 = *puVar16;
        puStack_7c[4] = puStack_7c[7];
        puStack_7c[5] = puStack_7c[8];
        *puVar16 = (uint)uStack_6c;
        puStack_7c[7] = uStack_68;
        puStack_7c[8] = (uint)pbStack_64;
        iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar8);
        if (iVar4 < 0) {
          uStack_6c = (uint *)*puStack_7c;
          uStack_68 = puStack_7c[1];
          pbStack_64 = (byte *)puStack_7c[2];
          *puStack_7c = *puVar5;
          puStack_7c[1] = puStack_7c[4];
          puStack_7c[2] = puStack_7c[5];
          *puVar5 = (uint)uStack_6c;
          puStack_7c[4] = uStack_68;
          puStack_7c[5] = (uint)pbStack_64;
        }
      }
    }
    if (puStack_98 != puStack_7c + 9) {
      iStack_8c = 0;
      pbVar9 = (byte *)((int)puStack_7c + 0x25);
      do {
        puVar5 = (uint *)(pbVar9 + -1);
        if ((int)((uint)pbVar9[-0xd] << 0x1f) < 0) {
          pbVar6 = *(byte **)(pbVar9 + -5);
          uVar8 = *(uint *)(pbVar9 + -9);
        }
        else {
          pbVar6 = pbVar9 + -0xc;
          uVar8 = (uint)(pbVar9[-0xd] >> 1);
        }
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
          uVar14 = *(uint *)(pbVar9 + 3);
          pbVar11 = *(byte **)(pbVar9 + 7);
        }
        else {
          uVar14 = (uint)(byte)((byte)*puVar5 >> 1);
          pbVar11 = pbVar9;
        }
        uVar19 = uVar8;
        if (uVar14 <= uVar8) {
          uVar19 = uVar14;
        }
        iVar4 = FUN_0ca4ed90(pbVar11,pbVar6,uVar19);
        if (iVar4 == 0) {
          if (uVar14 < uVar8) {
LAB_0c4e1250:
            uStack_6c = (uint *)*puVar5;
            uStack_68 = *(uint *)(pbVar9 + 3);
            pbStack_64 = *(byte **)(pbVar9 + 7);
            *puVar5 = 0;
            pbVar9[3] = 0;
            pbVar9[4] = 0;
            pbVar9[5] = 0;
            pbVar9[6] = 0;
            bVar27 = ((uint)uStack_6c & 1) == 0;
            pbVar9[7] = 0;
            pbVar9[8] = 0;
            pbVar9[9] = 0;
            pbVar9[10] = 0;
            uVar8 = uStack_68;
            if (bVar27) {
              uVar8 = (uint)uStack_6c >> 1 & 0x7f;
            }
            puVar16 = (uint *)(pbVar9 + -0xd);
            pbVar6 = pbStack_64;
            if (bVar27) {
              pbVar6 = (byte *)((int)&uStack_6c + 1);
            }
            while( true ) {
              puVar21 = puVar16;
              uVar14 = puVar21[1];
              uVar19 = puVar21[2];
              *puVar5 = *puVar21;
              puVar5[1] = uVar14;
              puVar5[2] = uVar19;
              *(byte *)puVar21 = 0;
              *(byte *)((int)puVar21 + 1) = 0;
              if (puStack_7c == puVar21) break;
              pbVar11 = (byte *)((int)puVar21 + -0xb);
              if ((int)((uint)(byte)puVar21[-3] << 0x1f) < 0) {
                uVar14 = puVar21[-2];
                pbVar11 = (byte *)puVar21[-1];
              }
              else {
                uVar14 = (uint)(byte)((byte)puVar21[-3] >> 1);
              }
              uVar19 = uVar14;
              if (uVar8 <= uVar14) {
                uVar19 = uVar8;
              }
              iVar4 = FUN_0ca4ed90(pbVar6,pbVar11,uVar19);
              if (iVar4 == 0) {
                if (uVar14 <= uVar8) break;
              }
              else if (-1 < iVar4) break;
              puVar16 = puVar21 + -3;
              puVar5 = puVar21;
            }
            iStack_8c = iStack_8c + 1;
            *puVar21 = (uint)uStack_6c;
            puVar21[1] = uStack_68;
            puVar21[2] = (uint)pbStack_64;
            if (iStack_8c == 8) {
              bVar27 = puStack_98 == (uint *)(pbVar9 + 0xb);
              goto LAB_0c4e0200;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c4e1250;
        puVar5 = (uint *)(pbVar9 + 0xb);
        pbVar9 = pbVar9 + 0xc;
      } while (puStack_98 != puVar5);
    }
    iVar4 = (int)puStack_80 - (int)puStack_88 >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(**(code **)(&UNK_0c4e0378 + iVar4 * -0x55555554))();
      return puVar5;
    }
    bVar27 = true;
LAB_0c4e09d8:
    puVar16 = puStack_88 + 3;
    bVar1 = (byte)*puStack_88;
    puVar5 = puStack_88 + 6;
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      pbVar9 = (byte *)((int)puStack_88 + 1);
    }
    else {
      uVar8 = puStack_88[1];
      pbVar9 = (byte *)puStack_88[2];
    }
    iVar4 = FUN_0c4de168(puVar16,pbVar9,uVar8);
    bVar2 = (byte)puStack_88[3];
    if (iVar4 < 0) {
      if ((bVar2 & 1) == 0) {
        uVar14 = (uint)(bVar2 >> 1);
        pbVar9 = (byte *)((int)puStack_88 + 0xd);
      }
      else {
        uVar14 = puStack_88[4];
        pbVar9 = (byte *)puStack_88[5];
      }
      iVar4 = FUN_0c4de168(puVar5,pbVar9,uVar14);
      if (iVar4 < 0) {
        puVar21 = (uint *)*puStack_88;
        uStack_68 = puStack_88[1];
        pbStack_64 = (byte *)puStack_88[2];
        *puStack_88 = *puVar5;
        puStack_88[1] = puStack_88[7];
        puStack_88[2] = puStack_88[8];
        *puVar5 = (uint)puVar21;
        puStack_88[7] = uStack_68;
        puStack_88[8] = (uint)pbStack_64;
        uStack_6c = puVar21;
      }
      else {
        uStack_6c = (uint *)*puStack_88;
        uStack_68 = puStack_88[1];
        pbStack_64 = (byte *)puStack_88[2];
        *puStack_88 = *puVar16;
        puStack_88[1] = puStack_88[4];
        puStack_88[2] = puStack_88[5];
        *puVar16 = (uint)uStack_6c;
        puStack_88[4] = uStack_68;
        puStack_88[5] = (uint)pbStack_64;
        if ((bVar1 & 1) == 0) {
          pbVar9 = (byte *)((int)puStack_88 + 0xd);
        }
        else {
          pbVar9 = (byte *)puStack_88[5];
        }
        puVar21 = (uint *)FUN_0c4de168(puVar5,pbVar9,uVar8);
        if ((int)puVar21 < 0) {
          puVar21 = (uint *)*puVar16;
          uStack_68 = puStack_88[4];
          pbStack_64 = (byte *)puStack_88[5];
          *puVar16 = *puVar5;
          puStack_88[4] = puStack_88[7];
          puStack_88[5] = puStack_88[8];
          *puVar5 = (uint)puVar21;
          puStack_88[7] = uStack_68;
          puStack_88[8] = (uint)pbStack_64;
          uStack_6c = puVar21;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar14 = (uint)(bVar2 >> 1);
        pbVar6 = (byte *)((int)puStack_88 + 0xd);
      }
      else {
        uVar14 = puStack_88[4];
        pbVar6 = (byte *)puStack_88[5];
      }
      puVar21 = (uint *)FUN_0c4de168(puVar5,pbVar6,uVar14);
      if ((int)puVar21 < 0) {
        uStack_6c = (uint *)*puVar16;
        uStack_68 = puStack_88[4];
        pbStack_64 = (byte *)puStack_88[5];
        *puVar16 = *puVar5;
        puStack_88[4] = puStack_88[7];
        puStack_88[5] = puStack_88[8];
        *puVar5 = (uint)uStack_6c;
        puStack_88[7] = uStack_68;
        puStack_88[8] = (uint)pbStack_64;
        puVar21 = (uint *)FUN_0c4de168(puVar16,pbVar9,uVar8);
        if ((int)puVar21 < 0) {
          puVar21 = (uint *)*puStack_88;
          uStack_68 = puStack_88[1];
          pbStack_64 = (byte *)puStack_88[2];
          *puStack_88 = *puVar16;
          puStack_88[1] = puStack_88[4];
          puStack_88[2] = puStack_88[5];
          *puVar16 = (uint)puVar21;
          puStack_88[4] = uStack_68;
          puStack_88[5] = (uint)pbStack_64;
          uStack_6c = puVar21;
        }
      }
    }
    if (puStack_80 != puStack_88 + 9) {
      pbVar9 = (byte *)((int)puStack_88 + 0x25);
      iStack_8c = 0;
      do {
        puVar5 = (uint *)(pbVar9 + -1);
        if ((int)((uint)pbVar9[-0xd] << 0x1f) < 0) {
          pbVar6 = *(byte **)(pbVar9 + -5);
          uVar8 = *(uint *)(pbVar9 + -9);
        }
        else {
          pbVar6 = pbVar9 + -0xc;
          uVar8 = (uint)(pbVar9[-0xd] >> 1);
        }
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
          uVar14 = *(uint *)(pbVar9 + 3);
          pbVar11 = *(byte **)(pbVar9 + 7);
        }
        else {
          uVar14 = (uint)(byte)((byte)*puVar5 >> 1);
          pbVar11 = pbVar9;
        }
        uVar19 = uVar8;
        if (uVar14 <= uVar8) {
          uVar19 = uVar14;
        }
        puVar21 = (uint *)FUN_0ca4ed90(pbVar11,pbVar6,uVar19);
        if (puVar21 == (uint *)0x0) {
          if (uVar14 < uVar8) {
LAB_0c4e1372:
            uStack_6c = (uint *)*puVar5;
            uStack_68 = *(uint *)(pbVar9 + 3);
            pbStack_64 = *(byte **)(pbVar9 + 7);
            *puVar5 = 0;
            pbVar9[3] = 0;
            pbVar9[4] = 0;
            pbVar9[5] = 0;
            pbVar9[6] = 0;
            bVar28 = ((uint)uStack_6c & 1) == 0;
            pbVar9[7] = 0;
            pbVar9[8] = 0;
            pbVar9[9] = 0;
            pbVar9[10] = 0;
            uVar8 = uStack_68;
            if (bVar28) {
              uVar8 = (uint)uStack_6c >> 1 & 0x7f;
            }
            puVar16 = (uint *)(pbVar9 + -0xd);
            pbVar6 = pbStack_64;
            if (bVar28) {
              pbVar6 = (byte *)((int)&uStack_6c + 1);
            }
            while( true ) {
              puVar21 = puVar16;
              uVar14 = puVar21[1];
              uVar19 = puVar21[2];
              *puVar5 = *puVar21;
              puVar5[1] = uVar14;
              puVar5[2] = uVar19;
              *(byte *)puVar21 = 0;
              *(byte *)((int)puVar21 + 1) = 0;
              if (puVar21 == puStack_88) break;
              bVar1 = (byte)puVar21[-3];
              pbVar11 = (byte *)((int)puVar21 + -0xb);
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar14 = (uint)bVar1;
              if (!bVar28) {
                uVar14 = puVar21[-2];
                pbVar11 = (byte *)puVar21[-1];
              }
              uVar19 = uVar14;
              if (uVar8 <= uVar14) {
                uVar19 = uVar8;
              }
              iVar4 = FUN_0ca4ed90(pbVar6,pbVar11,uVar19);
              if (iVar4 == 0) {
                if (uVar14 <= uVar8) break;
              }
              else if (-1 < iVar4) break;
              puVar16 = puVar21 + -3;
              puVar5 = puVar21;
            }
            uVar29 = CONCAT44(puStack_80,uStack_6c);
            iStack_8c = iStack_8c + 1;
            *puVar21 = (uint)uStack_6c;
            puVar21[1] = uStack_68;
            puVar21[2] = (uint)pbStack_64;
            puVar21 = uStack_6c;
            if (iStack_8c == 8) {
              if (puStack_80 != (uint *)(pbVar9 + 0xb)) {
                if (!bVar27) goto LAB_0c4e02a8;
                puStack_7c = puStack_88;
                goto LAB_0c4ded70;
              }
              break;
            }
          }
        }
        else if ((int)puVar21 < 0) goto LAB_0c4e1372;
        puVar5 = (uint *)(pbVar9 + 0xb);
        pbVar9 = pbVar9 + 0xc;
      } while (puStack_80 != puVar5);
    }
    uVar29 = CONCAT44(puStack_98,puVar21);
    if (bVar27) {
      return puVar21;
    }
    goto LAB_0c4ded70;
  }
LAB_0c4e02a8:
  uVar26 = FUN_0c4ded5c(puStack_7c,puStack_98,uVar15,iStack_84);
  uVar29 = CONCAT44(puStack_80,uVar26);
  iStack_84 = 0;
  puStack_7c = puStack_88;
  goto LAB_0c4ded70;
LAB_0c4e0cc0:
  if (puVar21 <= puStack_88) goto LAB_0c4e00ae;
  goto LAB_0c4e0122;
LAB_0c4e00ae:
  puVar21 = puVar16;
  if (puStack_7c == puStack_98) {
LAB_0c4e01d0:
    if ((int)((uint)(byte)puStack_88[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_88[-1],puStack_88[-3] & 0xfffffffe);
    }
    puStack_88[-1] = uStack_70;
    puStack_88[-2] = uStack_74;
    puStack_88[-3] = (uint)uStack_78;
    if (puVar21 <= puVar5) {
      bVar27 = true;
LAB_0c4e0200:
      iVar4 = (int)puStack_80 - (int)puStack_88 >> 2;
      if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (uint *)(*(code *)(&UNK_0c4e0218 +
                                   (uint)*(ushort *)(&UNK_0c4e0218 + iVar4 * 0x55555556) * 2))();
        return puVar5;
      }
      goto LAB_0c4e09d8;
    }
    goto LAB_0c4e02a8;
  }
  goto LAB_0c4e00b8;
}


