// FUN_0c80c144 @ 0xc80c144  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c80c144(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined1 auVar7 [4];
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  uint *puVar23;
  int *piVar24;
  uint *puVar25;
  uint *puVar26;
  undefined4 uVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  byte *pbStack_94;
  uint *puStack_90;
  uint uStack_8c;
  uint *puStack_88;
  int iStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  undefined1 auStack_78 [4];
  uint uStack_74;
  uint *puStack_70;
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
    piVar24 = piStack_38;
    do {
      while( true ) {
        piVar19 = piVar3;
        pbVar9 = pbStack_2c;
        uVar8 = uStack_30;
        if ((bVar1 & 1) != 0) {
          pbVar9 = *(byte **)(param_3 + 8);
          uVar8 = *(uint *)(param_3 + 4);
        }
        if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
          uVar17 = piVar19[5];
          iVar4 = piVar19[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar19 + 4) >> 1);
          iVar4 = (int)piVar19 + 0x11;
        }
        uVar18 = uVar8;
        if (uVar17 <= uVar8) {
          uVar18 = uVar17;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar9,uVar18);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c80c1fe;
LAB_0c80c1a0:
        piVar3 = (int *)*piVar19;
        piVar24 = piVar19;
        if ((int *)*piVar19 == (int *)0x0) goto LAB_0c80c1a8;
      }
      if (uVar8 <= uVar17) goto LAB_0c80c1a0;
LAB_0c80c1fe:
      piVar3 = (int *)piVar19[1];
    } while ((int *)piVar19[1] != (int *)0x0);
LAB_0c80c1a8:
    if (piStack_38 != piVar24) {
      if ((int)((uint)*(byte *)(piVar24 + 4) << 0x1f) < 0) {
        uVar17 = piVar24[5];
        iVar4 = piVar24[6];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar24 + 4) >> 1);
        iVar4 = (int)piVar24 + 0x11;
      }
      uVar18 = uVar8;
      if (uVar17 <= uVar8) {
        uVar18 = uVar17;
      }
      iVar4 = FUN_0c130b48(pbVar9,iVar4);
      if (iVar4 == 0) {
        if (uVar17 <= uVar8) {
LAB_0c80c1da:
          iStack_84 = (uint)*(byte *)(piVar24 + 7) << 0x1f;
          if (-1 < iStack_84) {
            uVar8 = piVar24[8];
            uVar17 = piVar24[9];
            *puStack_34 = piVar24[7];
            puStack_34[1] = uVar8;
            puStack_34[2] = uVar17;
            return puStack_34;
          }
          uVar17 = piVar24[8];
          iVar4 = piVar24[9];
          if (uVar17 < 0xb) {
            uVar8 = (int)puStack_34 + 1;
            *(char *)puStack_34 = (char)(uVar17 << 1);
          }
          else {
            if (0xffffffef < uVar17) {
              uVar27 = 0xc80c261;
              uVar30 = heapcheck();
              puStack_7c = (uint *)uVar30;
              piStack_5c = piVar24 + 4;
              uStack_58 = uVar17;
              iStack_54 = iVar4;
              puStack_50 = (undefined1 *)&piStack_38;
              pbStack_4c = param_3;
              pbStack_48 = pbVar9;
              piStack_44 = piVar24;
              uStack_40 = uVar8;
              uStack_3c = uVar27;
LAB_0c80c274:
              puVar25 = puStack_7c;
              puStack_80 = (uint *)((ulonglong)uVar30 >> 0x20);
              puVar5 = (uint *)uVar30;
              iVar4 = (int)puStack_80 - (int)puVar25;
              uVar8 = (iVar4 >> 2) * -0x55555555;
              if (uVar8 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80c286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                puVar5 = (uint *)(*(code *)(&UNK_0c80c28a +
                                           (uint)*(ushort *)
                                                  (&UNK_0c80c28a + (iVar4 >> 2) * 0x55555556) * 2))
                                           ();
                return puVar5;
              }
              if (iVar4 < 0x115) {
                if (iStack_84 == 0) {
                  if (puStack_80 == puVar25) {
                    return puVar5;
                  }
                  puVar14 = puVar25 + 3;
                  if (puStack_80 == puVar14) {
                    return puVar5;
                  }
                  pbVar9 = (byte *)((int)puVar25 + 1);
                  do {
                    if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                      uVar8 = *(uint *)(pbVar9 + 3);
                      pbVar22 = *(byte **)(pbVar9 + 7);
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)puVar14[-3] >> 1);
                      pbVar22 = pbVar9;
                    }
                    puVar5 = (uint *)FUN_0c80b670(puVar14,pbVar22,uVar8);
                    if ((int)puVar5 < 0) {
                      uStack_6c = *(uint **)(pbVar9 + 0xb);
                      uStack_68 = *(uint *)(pbVar9 + 0xf);
                      pbStack_64 = *(byte **)(pbVar9 + 0x13);
                      *puVar14 = 0;
                      puVar14[1] = 0;
                      puVar14[2] = 0;
                      pbVar22 = (byte *)((int)puVar14 + -0x17);
                      puVar5 = puVar14;
                      do {
                        puVar25 = puVar5;
                        puVar5 = puVar25 + -3;
                        *(undefined4 *)(pbVar22 + 0x17) = *(undefined4 *)(pbVar22 + 0xb);
                        *(undefined4 *)(pbVar22 + 0x1b) = *(undefined4 *)(pbVar22 + 0xf);
                        *(undefined4 *)(pbVar22 + 0x1f) = *(undefined4 *)(pbVar22 + 0x13);
                        *(byte *)puVar5 = 0;
                        pbVar22[0xc] = 0;
                        if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
                          uVar8 = *(uint *)(pbVar22 + 3);
                          pbVar10 = *(byte **)(pbVar22 + 7);
                        }
                        else {
                          uVar8 = (uint)(byte)((byte)puVar25[-6] >> 1);
                          pbVar10 = pbVar22;
                        }
                        iVar4 = FUN_0c80b670(&uStack_6c,pbVar10,uVar8);
                        pbVar22 = pbVar22 + -0xc;
                      } while (iVar4 < 0);
                      *puVar5 = (uint)uStack_6c;
                      puVar25[-2] = uStack_68;
                      puVar25[-1] = (uint)pbStack_64;
                      puVar5 = uStack_6c;
                    }
                    puVar14 = puVar14 + 3;
                    pbVar9 = pbVar9 + 0xc;
                  } while (puStack_80 != puVar14);
                  return puVar5;
                }
                if (puStack_80 == puVar25) {
                  return puVar5;
                }
                puVar14 = puVar25 + 3;
                if (puStack_80 == puVar14) {
                  return puVar5;
                }
                pbVar9 = (byte *)((int)puVar25 + 1);
                do {
                  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                    uVar8 = *(uint *)(pbVar9 + 3);
                    pbVar22 = *(byte **)(pbVar9 + 7);
                  }
                  else {
                    uVar8 = (uint)(byte)((byte)puVar14[-3] >> 1);
                    pbVar22 = pbVar9;
                  }
                  puVar5 = (uint *)FUN_0c80b670(puVar14,pbVar22,uVar8);
                  if ((int)puVar5 < 0) {
                    uStack_6c = *(uint **)(pbVar9 + 0xb);
                    uStack_68 = *(uint *)(pbVar9 + 0xf);
                    pbStack_64 = *(byte **)(pbVar9 + 0x13);
                    *puVar14 = 0;
                    puVar14[1] = 0;
                    puVar14[2] = 0;
                    pbVar22 = (byte *)((int)puVar14 + -0x17);
                    puVar5 = puVar14;
                    while( true ) {
                      puVar23 = puVar5 + -3;
                      *(undefined4 *)(pbVar22 + 0x17) = *(undefined4 *)(pbVar22 + 0xb);
                      *(undefined4 *)(pbVar22 + 0x1b) = *(undefined4 *)(pbVar22 + 0xf);
                      *(undefined4 *)(pbVar22 + 0x1f) = *(undefined4 *)(pbVar22 + 0x13);
                      *(byte *)puVar23 = 0;
                      pbVar22[0xc] = 0;
                      if (puVar25 == puVar23) break;
                      if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
                        iVar4 = FUN_0c80b670(&uStack_6c,*(undefined4 *)(pbVar22 + 7),
                                             *(undefined4 *)(pbVar22 + 3));
                      }
                      else {
                        iVar4 = FUN_0c80b670(&uStack_6c,pbVar22,(byte)puVar5[-6] >> 1);
                      }
                      if (-1 < iVar4) break;
                      pbVar22 = pbVar22 + -0xc;
                      puVar5 = puVar23;
                    }
                    *puVar23 = (uint)uStack_6c;
                    puVar5[-2] = uStack_68;
                    puVar5[-1] = (uint)pbStack_64;
                    puVar5 = uStack_6c;
                  }
                  puVar14 = puVar14 + 3;
                  pbVar9 = pbVar9 + 0xc;
                  if (puStack_80 == puVar14) {
                    return puVar5;
                  }
                } while( true );
              }
              if (uVar18 == 0) {
                if (puStack_80 == puVar25) {
                  return puVar5;
                }
                uVar17 = uVar8 - 2;
                iVar4 = (int)uVar17 >> 1;
                puVar5 = puVar25 + (uVar17 & 0xfffffffe) + iVar4;
                do {
                  iVar20 = (int)puVar5 - (int)puVar25 >> 2;
                  if (iVar4 + iVar20 * 0x55555555 < 0 == SBORROW4(iVar4,iVar20 * -0x55555555)) {
                    iVar21 = iVar20 * 0x55555556 + 1;
                    puVar14 = puVar25 + iVar21 * 3;
                    iVar20 = iVar20 * 0x55555556 + 2;
                    if (iVar20 < (int)uVar8) {
                      if ((int)((uint)(byte)puVar14[3] << 0x1f) < 0) {
                        uVar18 = puVar14[4];
                        pbVar9 = (byte *)puVar14[5];
                      }
                      else {
                        pbVar9 = (byte *)((int)puVar14 + 0xd);
                        uVar18 = (uint)(byte)((byte)puVar14[3] >> 1);
                      }
                      iVar6 = FUN_0c80b670(puVar14,pbVar9,uVar18);
                      if (iVar6 < 0) {
                        puVar14 = puVar14 + 3;
                        iVar21 = iVar20;
                      }
                    }
                    if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
                      uVar18 = puVar5[1];
                      pbVar9 = (byte *)puVar5[2];
                    }
                    else {
                      uVar18 = (uint)(byte)((byte)*puVar5 >> 1);
                      pbVar9 = (byte *)((int)puVar5 + 1);
                    }
                    iVar20 = FUN_0c80b670(puVar14,pbVar9,uVar18);
                    if (-1 < iVar20) {
                      uStack_6c = (uint *)*puVar5;
                      uStack_68 = puVar5[1];
                      pbStack_64 = (byte *)puVar5[2];
                      *puVar5 = 0;
                      puVar5[1] = 0;
                      puVar5[2] = 0;
                      bVar28 = ((uint)uStack_6c & 1) != 0;
                      uVar18 = (uint)uStack_6c >> 1 & 0x7f;
                      if (bVar28) {
                        uVar18 = uStack_68;
                      }
                      puVar23 = puVar5;
                      pbVar9 = (byte *)((int)&uStack_6c + 1);
                      if (bVar28) {
                        pbVar9 = pbStack_64;
                      }
LAB_0c80cfa2:
                      do {
                        puVar11 = puVar14;
                        uVar13 = puVar11[1];
                        uVar15 = puVar11[2];
                        *puVar23 = *puVar11;
                        puVar23[1] = uVar13;
                        puVar23[2] = uVar15;
                        *(undefined2 *)puVar11 = 0;
                        if (iVar4 < iVar21) break;
                        iVar20 = iVar21 * 2 + 1;
                        iVar21 = iVar21 * 2 + 2;
                        uVar13 = puVar25[iVar20 * 3];
                        puVar14 = puVar25 + iVar20 * 3;
                        if (iVar21 < (int)uVar8) {
                          bVar1 = (byte)puVar14[3];
                          if ((bVar1 & 1) == 0) {
                            uVar15 = (uint)(bVar1 >> 1);
                            pbVar22 = (byte *)((int)puVar14 + 0xd);
                          }
                          else {
                            uVar15 = puVar14[4];
                            pbVar22 = (byte *)puVar14[5];
                          }
                          if ((uVar13 & 1) == 0) {
                            pbVar10 = (byte *)((int)puVar14 + 1);
                            uVar16 = (uint)(byte)((byte)*puVar14 >> 1);
                          }
                          else {
                            uVar16 = puVar14[1];
                            pbVar10 = (byte *)puVar14[2];
                          }
                          uVar12 = uVar15;
                          if (uVar16 <= uVar15) {
                            uVar12 = uVar16;
                          }
                          iVar6 = FUN_0c130b48(pbVar10,pbVar22,uVar12);
                          if (iVar6 == 0) {
                            if (uVar15 <= uVar16) goto LAB_0c80d016;
                          }
                          else if (-1 < iVar6) goto LAB_0c80d016;
                          puVar14 = puVar14 + 3;
                          if ((bVar1 & 1) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
                          uVar13 = puVar14[1];
                          pbVar22 = (byte *)puVar14[2];
                        }
                        else {
LAB_0c80d016:
                          iVar21 = iVar20;
                          if ((uVar13 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
                          pbVar22 = (byte *)((int)puVar14 + 1);
                          uVar13 = (uint)(byte)((byte)*puVar14 >> 1);
                        }
                        uVar15 = uVar18;
                        if (uVar13 <= uVar18) {
                          uVar15 = uVar13;
                        }
                        iVar20 = FUN_0c130b48(pbVar22,pbVar9,uVar15);
                        puVar23 = puVar11;
                        if (iVar20 != 0) {
                          if (iVar20 < 0) break;
                          goto LAB_0c80cfa2;
                        }
                      } while (uVar18 <= uVar13);
                      *puVar11 = (uint)uStack_6c;
                      puVar11[1] = uStack_68;
                      puVar11[2] = (uint)pbStack_64;
                    }
                  }
                  bVar28 = puVar5 != puVar25;
                  puVar5 = puVar5 + -3;
                } while (bVar28);
                do {
                  iVar4 = 0;
                  auStack_78 = (undefined1  [4])*puVar25;
                  uStack_74 = puVar25[1];
                  puStack_70 = (uint *)puVar25[2];
                  *puVar25 = 0;
                  puVar25[1] = 0;
                  puVar25[2] = 0;
                  puVar5 = puVar25;
                  do {
                    iVar20 = iVar4 * 2 + 2;
                    puVar14 = puVar5 + (iVar4 + 1) * 3;
                    iVar4 = iVar4 * 2 + 1;
                    if (iVar20 < (int)uVar8) {
                      bVar1 = (byte)*puVar14;
                      if ((int)((uint)(byte)puVar14[3] << 0x1f) < 0) {
                        uVar18 = puVar14[4];
                        pbVar9 = (byte *)puVar14[5];
                      }
                      else {
                        uVar18 = (uint)(byte)((byte)puVar14[3] >> 1);
                        pbVar9 = (byte *)((int)puVar14 + 0xd);
                      }
                      bVar28 = (bVar1 & 1) == 0;
                      if (bVar28) {
                        bVar1 = bVar1 >> 1;
                      }
                      uVar13 = (uint)bVar1;
                      if (bVar28) {
                        pbVar22 = (byte *)((int)puVar14 + 1);
                      }
                      else {
                        uVar13 = puVar14[1];
                        pbVar22 = (byte *)puVar14[2];
                      }
                      uVar15 = uVar18;
                      if (uVar13 <= uVar18) {
                        uVar15 = uVar13;
                      }
                      iVar21 = FUN_0c130b48(pbVar22,pbVar9,uVar15);
                      if (iVar21 == 0) {
                        if (uVar13 < uVar18) {
LAB_0c80d2ca:
                          puVar14 = puVar14 + 3;
                          iVar4 = iVar20;
                        }
                      }
                      else if (iVar21 < 0) goto LAB_0c80d2ca;
                    }
                    uVar18 = puVar14[1];
                    uVar13 = puVar14[2];
                    *puVar5 = *puVar14;
                    puVar5[1] = uVar18;
                    puVar5[2] = uVar13;
                    *(undefined2 *)puVar14 = 0;
                    puVar5 = puVar14;
                  } while (iVar4 <= (int)uVar17 >> 1);
                  puVar5 = puStack_80 + -3;
                  auVar7 = auStack_78;
                  if (puVar14 == puVar5) {
                    *puVar5 = (uint)auStack_78;
                    puStack_80[-2] = uStack_74;
                    puStack_80[-1] = (uint)puStack_70;
                  }
                  else {
                    uVar17 = puStack_80[-2];
                    uVar18 = puStack_80[-1];
                    pbVar9 = (byte *)((int)puVar14 + (0xc - (int)puVar25));
                    *puVar14 = *puVar5;
                    puVar14[1] = uVar17;
                    puVar14[2] = uVar18;
                    *puVar5 = (uint)auStack_78;
                    puStack_80[-2] = uStack_74;
                    puStack_80[-1] = (uint)puStack_70;
                    if (0xc < (int)pbVar9) {
                      uVar17 = ((int)pbVar9 >> 2) * -0x55555555 - 2;
                      iVar4 = (int)uVar17 >> 1;
                      puVar23 = puVar25 + (uVar17 & 0xfffffffe) + iVar4;
                      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                        uVar17 = puVar14[1];
                        pbVar9 = (byte *)puVar14[2];
                      }
                      else {
                        uVar17 = (uint)(byte)((byte)*puVar14 >> 1);
                        pbVar9 = (byte *)((int)puVar14 + 1);
                      }
                      auVar7 = (undefined1  [4])FUN_0c80b670(puVar23,pbVar9,uVar17);
                      if ((int)auVar7 < 0) {
                        uStack_6c = (uint *)*puVar14;
                        uStack_68 = puVar14[1];
                        pbStack_64 = (byte *)puVar14[2];
                        *puVar14 = 0;
                        puVar14[1] = 0;
                        puVar14[2] = 0;
                        bVar28 = ((uint)uStack_6c & 1) != 0;
                        uVar17 = (uint)uStack_6c >> 1 & 0x7f;
                        if (bVar28) {
                          uVar17 = uStack_68;
                        }
                        pbVar9 = (byte *)((int)&uStack_6c + 1);
                        if (bVar28) {
                          pbVar9 = pbStack_64;
                        }
                        do {
                          puVar11 = puVar23;
                          uVar18 = puVar11[1];
                          uVar13 = puVar11[2];
                          *puVar14 = *puVar11;
                          puVar14[1] = uVar18;
                          puVar14[2] = uVar13;
                          iVar20 = iVar4 + -1;
                          *(undefined2 *)puVar11 = 0;
                          if (iVar4 == 0) break;
                          iVar21 = FUN_0c80b670(puVar25 + (iVar20 - (iVar20 >> 0x1f) & 0xfffffffeU)
                                                          + iVar20 / 2,pbVar9,uVar17);
                          iVar4 = iVar20 / 2;
                          puVar23 = puVar25 + (iVar20 - (iVar20 >> 0x1f) & 0xfffffffeU) + iVar20 / 2
                          ;
                          puVar14 = puVar11;
                        } while (iVar21 < 0);
                        *puVar11 = (uint)uStack_6c;
                        puVar11[1] = uStack_68;
                        puVar11[2] = (uint)pbStack_64;
                        auVar7 = (undefined1  [4])uStack_6c;
                      }
                    }
                  }
                  if (uVar8 - 1 == 1) {
                    return (uint *)auVar7;
                  }
                  uVar17 = uVar8 - 3;
                  uVar8 = uVar8 - 1;
                  puStack_80 = puVar5;
                } while( true );
              }
              iVar20 = (uVar8 & 0xfffffffe) + ((int)uVar8 >> 1);
              bVar2 = (byte)puVar25[iVar20];
              bVar1 = (byte)*puVar25;
              puVar5 = puStack_80 + -3;
              uVar18 = uVar18 - 1;
              puVar14 = puVar25 + iVar20;
              if (iVar4 < 0x601) {
                if ((bVar2 & 1) == 0) {
                  uVar8 = (uint)(bVar2 >> 1);
                  pbVar9 = (byte *)((int)puVar14 + 1);
                  if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
                  uVar17 = puVar25[1];
                  pbVar22 = (byte *)puVar25[2];
                }
                else {
                  uVar8 = puVar14[1];
                  pbVar9 = (byte *)puVar14[2];
                  if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
                  pbVar22 = (byte *)((int)puVar25 + 1);
                  uVar17 = (uint)(byte)((byte)*puVar25 >> 1);
                }
                uVar13 = uVar8;
                if (uVar17 <= uVar8) {
                  uVar13 = uVar17;
                }
                iVar4 = FUN_0c130b48(pbVar22,pbVar9,uVar13);
                if (iVar4 == 0) {
                  if (uVar8 <= uVar17) goto LAB_0c80d072;
LAB_0c80d3c0:
                  iVar4 = FUN_0c80b670(puVar5,pbVar22,uVar17);
                  uStack_6c = (uint *)*puVar14;
                  uStack_68 = puVar14[1];
                  pbStack_64 = (byte *)puVar14[2];
                  if (iVar4 < 0) {
                    uVar8 = puStack_80[-2];
                    uVar17 = puStack_80[-1];
                    *puVar14 = *puVar5;
                    puVar14[1] = uVar8;
                    puVar14[2] = uVar17;
                    *puVar5 = (uint)uStack_6c;
                    puStack_80[-2] = uStack_68;
                    puStack_80[-1] = (uint)pbStack_64;
                  }
                  else {
                    uVar17 = puVar25[1];
                    uVar13 = puVar25[2];
                    *puVar14 = *puVar25;
                    puVar14[1] = uVar17;
                    puVar14[2] = uVar13;
                    *puVar25 = (uint)uStack_6c;
                    puVar25[1] = uStack_68;
                    puVar25[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar2 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar25 + 1);
                    }
                    iVar4 = FUN_0c80b670(puVar5,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar25;
                      uStack_68 = puVar25[1];
                      pbStack_64 = (byte *)puVar25[2];
                      uVar8 = puStack_80[-2];
                      uVar17 = puStack_80[-1];
                      *puVar25 = *puVar5;
                      puVar25[1] = uVar8;
                      puVar25[2] = uVar17;
                      *puVar5 = (uint)uStack_6c;
                      puStack_80[-2] = uStack_68;
                      puStack_80[-1] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if (iVar4 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
                  bVar1 = (byte)puStack_80[-3];
                  bVar28 = (bVar1 & 1) == 0;
                  if (bVar28) {
                    bVar1 = bVar1 >> 1;
                  }
                  uVar8 = (uint)bVar1;
                  if (bVar28) {
                    pbVar9 = (byte *)((int)puStack_80 + -0xb);
                  }
                  else {
                    uVar8 = puStack_80[-2];
                    pbVar9 = (byte *)puStack_80[-1];
                  }
                  uVar13 = uVar17;
                  if (uVar8 <= uVar17) {
                    uVar13 = uVar8;
                  }
                  iVar4 = FUN_0c130b48(pbVar9,pbVar22,uVar13);
                  if (iVar4 == 0) {
                    if (uVar8 < uVar17) {
LAB_0c80d0a6:
                      uStack_6c = (uint *)*puVar25;
                      uStack_68 = puVar25[1];
                      pbStack_64 = (byte *)puVar25[2];
                      uVar8 = puStack_80[-2];
                      uVar17 = puStack_80[-1];
                      *puVar25 = *puVar5;
                      puVar25[1] = uVar8;
                      puVar25[2] = uVar17;
                      *puVar5 = (uint)uStack_6c;
                      puStack_80[-2] = uStack_68;
                      puStack_80[-1] = (uint)pbStack_64;
                      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                        uVar8 = puVar14[1];
                        pbVar9 = (byte *)puVar14[2];
                      }
                      else {
                        uVar8 = (uint)(byte)((byte)*puVar14 >> 1);
                        pbVar9 = (byte *)((int)puVar14 + 1);
                      }
                      iVar4 = FUN_0c80b670(puVar25,pbVar9,uVar8);
                      if (iVar4 < 0) {
                        uStack_6c = (uint *)*puVar14;
                        uStack_68 = puVar14[1];
                        pbStack_64 = (byte *)puVar14[2];
                        uVar8 = puVar25[1];
                        uVar17 = puVar25[2];
                        *puVar14 = *puVar25;
                        puVar14[1] = uVar8;
                        puVar14[2] = uVar17;
                        *puVar25 = (uint)uStack_6c;
                        puVar25[1] = uStack_68;
                        puVar25[2] = (uint)pbStack_64;
                      }
                    }
                  }
                  else if (iVar4 < 0) goto LAB_0c80d0a6;
                }
              }
              else {
                if ((bVar1 & 1) == 0) {
                  uVar8 = (uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puVar25 + 1);
                  if ((bVar2 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
                  uVar17 = puVar14[1];
                  pbVar22 = (byte *)puVar14[2];
                }
                else {
                  uVar8 = puVar25[1];
                  pbVar9 = (byte *)puVar25[2];
                  if ((bVar2 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
                  pbVar22 = (byte *)((int)puVar14 + 1);
                  uVar17 = (uint)(byte)((byte)*puVar14 >> 1);
                }
                uVar13 = uVar8;
                if (uVar17 <= uVar8) {
                  uVar13 = uVar17;
                }
                iVar4 = FUN_0c130b48(pbVar22,pbVar9,uVar13);
                if (iVar4 == 0) {
                  if (uVar8 <= uVar17) goto LAB_0c80cb6e;
LAB_0c80e5ee:
                  iVar4 = FUN_0c80b670(puVar5,pbVar22,uVar17);
                  uStack_6c = (uint *)*puVar25;
                  uStack_68 = puVar25[1];
                  pbStack_64 = (byte *)puVar25[2];
                  if (iVar4 < 0) {
                    uVar8 = puStack_80[-2];
                    uVar17 = puStack_80[-1];
                    *puVar25 = *puVar5;
                    puVar25[1] = uVar8;
                    puVar25[2] = uVar17;
                    *puVar5 = (uint)uStack_6c;
                    puStack_80[-2] = uStack_68;
                    puStack_80[-1] = (uint)pbStack_64;
                  }
                  else {
                    uVar17 = puVar14[1];
                    uVar13 = puVar14[2];
                    *puVar25 = *puVar14;
                    puVar25[1] = uVar17;
                    puVar25[2] = uVar13;
                    *puVar14 = (uint)uStack_6c;
                    puVar14[1] = uStack_68;
                    puVar14[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar14 + 1);
                    }
                    iVar4 = FUN_0c80b670(puVar5,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar14;
                      uStack_68 = puVar14[1];
                      pbStack_64 = (byte *)puVar14[2];
                      uVar8 = puStack_80[-2];
                      uVar17 = puStack_80[-1];
                      *puVar14 = *puVar5;
                      puVar14[1] = uVar8;
                      puVar14[2] = uVar17;
                      *puVar5 = (uint)uStack_6c;
                      puStack_80[-2] = uStack_68;
                      puStack_80[-1] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if (iVar4 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
                  bVar1 = (byte)puStack_80[-3];
                  bVar28 = (bVar1 & 1) == 0;
                  if (bVar28) {
                    bVar1 = bVar1 >> 1;
                  }
                  uVar8 = (uint)bVar1;
                  if (bVar28) {
                    pbVar9 = (byte *)((int)puStack_80 + -0xb);
                  }
                  else {
                    uVar8 = puStack_80[-2];
                    pbVar9 = (byte *)puStack_80[-1];
                  }
                  uVar13 = uVar17;
                  if (uVar8 <= uVar17) {
                    uVar13 = uVar8;
                  }
                  iVar4 = FUN_0c130b48(pbVar9,pbVar22,uVar13);
                  if (iVar4 == 0) {
                    if (uVar8 < uVar17) {
LAB_0c80e656:
                      uStack_6c = (uint *)*puVar14;
                      uStack_68 = puVar14[1];
                      pbStack_64 = (byte *)puVar14[2];
                      uVar8 = puStack_80[-2];
                      uVar17 = puStack_80[-1];
                      *puVar14 = *puVar5;
                      puVar14[1] = uVar8;
                      puVar14[2] = uVar17;
                      *puVar5 = (uint)uStack_6c;
                      puStack_80[-2] = uStack_68;
                      puStack_80[-1] = (uint)pbStack_64;
                      if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
                        uVar8 = puVar25[1];
                        pbVar9 = (byte *)puVar25[2];
                      }
                      else {
                        uVar8 = (uint)(byte)((byte)*puVar25 >> 1);
                        pbVar9 = (byte *)((int)puVar25 + 1);
                      }
                      iVar4 = FUN_0c80b670(puVar14,pbVar9,uVar8);
                      if (iVar4 < 0) {
                        uStack_6c = (uint *)*puVar25;
                        uStack_68 = puVar25[1];
                        pbStack_64 = (byte *)puVar25[2];
                        uVar8 = puVar14[1];
                        uVar17 = puVar14[2];
                        *puVar25 = *puVar14;
                        puVar25[1] = uVar8;
                        puVar25[2] = uVar17;
                        *puVar14 = (uint)uStack_6c;
                        puVar14[1] = uStack_68;
                        puVar14[2] = (uint)pbStack_64;
                      }
                    }
                  }
                  else if (iVar4 < 0) goto LAB_0c80e656;
                }
                bVar1 = (byte)puVar25[3];
                puVar5 = puVar25 + iVar20 + -3;
                puVar23 = puStack_80 + -6;
                if ((bVar1 & 1) == 0) {
                  puStack_7c = (uint *)(uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puVar25 + 0xd);
                }
                else {
                  puStack_7c = (uint *)puVar25[4];
                  pbVar9 = (byte *)puVar25[5];
                }
                if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
                  uVar8 = puVar5[1];
                  pbVar22 = (byte *)puVar5[2];
                }
                else {
                  pbVar22 = (byte *)((int)puVar5 + 1);
                  uVar8 = (uint)(byte)((byte)*puVar5 >> 1);
                }
                puVar11 = puStack_7c;
                if (uVar8 <= puStack_7c) {
                  puVar11 = (uint *)uVar8;
                }
                iVar4 = FUN_0c130b48(pbVar22,pbVar9,puVar11);
                if (iVar4 == 0) {
                  if (puStack_7c <= uVar8) goto LAB_0c80cbfe;
LAB_0c80e78e:
                  iVar4 = FUN_0c80b670(puVar23,pbVar22,uVar8);
                  puVar11 = puVar25 + 3;
                  uStack_6c = (uint *)*puVar11;
                  uStack_68 = puVar25[4];
                  pbStack_64 = (byte *)puVar25[5];
                  if (iVar4 < 0) {
                    uVar8 = puStack_80[-5];
                    uVar17 = puStack_80[-4];
                    *puVar11 = *puVar23;
                    puVar25[4] = uVar8;
                    puVar25[5] = uVar17;
                    *puVar23 = (uint)uStack_6c;
                    puStack_80[-5] = uStack_68;
                    puStack_80[-4] = (uint)pbStack_64;
                  }
                  else {
                    uVar8 = puVar5[1];
                    uVar17 = puVar5[2];
                    *puVar11 = *puVar5;
                    puVar25[4] = uVar8;
                    puVar25[5] = uVar17;
                    *puVar5 = (uint)uStack_6c;
                    puVar5[1] = uStack_68;
                    puVar5[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar5 + 1);
                    }
                    iVar4 = FUN_0c80b670(puVar23,pbVar9,puStack_7c);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar5;
                      uStack_68 = puVar5[1];
                      pbStack_64 = (byte *)puVar5[2];
                      uVar8 = puStack_80[-5];
                      uVar17 = puStack_80[-4];
                      *puVar5 = *puVar23;
                      puVar5[1] = uVar8;
                      puVar5[2] = uVar17;
                      *puVar23 = (uint)uStack_6c;
                      puStack_80[-5] = uStack_68;
                      puStack_80[-4] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if (iVar4 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
                  iVar4 = FUN_0c80b670(puVar23,pbVar22,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar5;
                    uStack_68 = puVar5[1];
                    pbStack_64 = (byte *)puVar5[2];
                    uVar8 = puStack_80[-5];
                    uVar17 = puStack_80[-4];
                    *puVar5 = *puVar23;
                    puVar5[1] = uVar8;
                    puVar5[2] = uVar17;
                    *puVar23 = (uint)uStack_6c;
                    puStack_80[-5] = uStack_68;
                    puStack_80[-4] = (uint)pbStack_64;
                    if ((int)((uint)(byte)puVar25[3] << 0x1f) < 0) {
                      uVar8 = puVar25[4];
                      pbVar9 = (byte *)puVar25[5];
                    }
                    else {
                      uVar8 = (uint)(byte)((byte)puVar25[3] >> 1);
                      pbVar9 = (byte *)((int)puVar25 + 0xd);
                    }
                    iVar4 = FUN_0c80b670(puVar5,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)puVar25[3];
                      uStack_68 = puVar25[4];
                      pbStack_64 = (byte *)puVar25[5];
                      uVar8 = puVar5[1];
                      uVar17 = puVar5[2];
                      puVar25[3] = *puVar5;
                      puVar25[4] = uVar8;
                      puVar25[5] = uVar17;
                      *puVar5 = (uint)uStack_6c;
                      puVar5[1] = uStack_68;
                      puVar5[2] = (uint)pbStack_64;
                    }
                  }
                }
                bVar1 = (byte)puVar25[6];
                puVar23 = puVar25 + iVar20 + 3;
                if ((bVar1 & 1) == 0) {
                  puStack_88 = (uint *)(uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puVar25 + 0x19);
                }
                else {
                  puStack_88 = (uint *)puVar25[7];
                  pbVar9 = (byte *)puVar25[8];
                }
                if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                  puStack_7c = (uint *)puVar23[1];
                  puStack_90 = (uint *)puVar23[2];
                }
                else {
                  puStack_7c = (uint *)(uint)(byte)((byte)*puVar23 >> 1);
                  puStack_90 = (uint *)((int)puVar23 + 1);
                }
                puVar11 = puStack_88;
                if (puStack_7c <= puStack_88) {
                  puVar11 = puStack_7c;
                }
                iVar4 = FUN_0c130b48(puStack_90,pbVar9,puVar11);
                if (iVar4 == 0) {
                  if (puStack_88 <= puStack_7c) goto LAB_0c80cc60;
LAB_0c80ead6:
                  puVar11 = puStack_80 + -9;
                  iVar4 = FUN_0c80b670(puVar11,puStack_90,puStack_7c);
                  puVar26 = puVar25 + 6;
                  uStack_6c = (uint *)*puVar26;
                  uStack_68 = puVar25[7];
                  pbStack_64 = (byte *)puVar25[8];
                  if (iVar4 < 0) {
                    uVar8 = puStack_80[-8];
                    uVar17 = puStack_80[-7];
                    *puVar26 = *puVar11;
                    puVar25[7] = uVar8;
                    puVar25[8] = uVar17;
                    *puVar11 = (uint)uStack_6c;
                    puStack_80[-8] = uStack_68;
                    puStack_80[-7] = (uint)pbStack_64;
                  }
                  else {
                    uVar8 = puVar23[1];
                    uVar17 = puVar23[2];
                    *puVar26 = *puVar23;
                    puVar25[7] = uVar8;
                    puVar25[8] = uVar17;
                    *puVar23 = (uint)uStack_6c;
                    puVar23[1] = uStack_68;
                    puVar23[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar23 + 1);
                    }
                    iVar4 = FUN_0c80b670(puVar11,pbVar9,puStack_88);
                    if (iVar4 < 0) {
                      uStack_6c = (uint *)*puVar23;
                      uStack_68 = puVar23[1];
                      pbStack_64 = (byte *)puVar23[2];
                      uVar8 = puStack_80[-8];
                      uVar17 = puStack_80[-7];
                      *puVar23 = *puVar11;
                      puVar23[1] = uVar8;
                      puVar23[2] = uVar17;
                      *puVar11 = (uint)uStack_6c;
                      puStack_80[-8] = uStack_68;
                      puStack_80[-7] = (uint)pbStack_64;
                    }
                  }
                }
                else {
                  if (iVar4 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
                  if ((int)((uint)(byte)puStack_80[-9] << 0x1f) < 0) {
                    uVar8 = puStack_80[-8];
                    pbVar9 = (byte *)puStack_80[-7];
                  }
                  else {
                    pbVar9 = (byte *)((int)puStack_80 + -0x23);
                    uVar8 = (uint)(byte)((byte)puStack_80[-9] >> 1);
                  }
                  puVar11 = puStack_7c;
                  if (uVar8 <= puStack_7c) {
                    puVar11 = (uint *)uVar8;
                  }
                  iVar4 = FUN_0c130b48(pbVar9,puStack_90,puVar11);
                  if (iVar4 == 0) {
                    if (uVar8 < puStack_7c) {
LAB_0c80eb42:
                      uStack_6c = (uint *)*puVar23;
                      uStack_68 = puVar23[1];
                      pbStack_64 = (byte *)puVar23[2];
                      uVar8 = puStack_80[-8];
                      uVar17 = puStack_80[-7];
                      *puVar23 = puStack_80[-9];
                      puVar23[1] = uVar8;
                      puVar23[2] = uVar17;
                      puStack_80[-9] = (uint)uStack_6c;
                      puStack_80[-8] = uStack_68;
                      puStack_80[-7] = (uint)pbStack_64;
                      if ((int)((uint)(byte)puVar25[6] << 0x1f) < 0) {
                        uVar8 = puVar25[7];
                        pbVar9 = (byte *)puVar25[8];
                      }
                      else {
                        uVar8 = (uint)(byte)((byte)puVar25[6] >> 1);
                        pbVar9 = (byte *)((int)puVar25 + 0x19);
                      }
                      iVar4 = FUN_0c80b670(puVar23,pbVar9,uVar8);
                      if (iVar4 < 0) {
                        uStack_6c = (uint *)puVar25[6];
                        uStack_68 = puVar25[7];
                        pbStack_64 = (byte *)puVar25[8];
                        uVar8 = puVar23[1];
                        uVar17 = puVar23[2];
                        puVar25[6] = *puVar23;
                        puVar25[7] = uVar8;
                        puVar25[8] = uVar17;
                        *puVar23 = (uint)uStack_6c;
                        puVar23[1] = uStack_68;
                        puVar23[2] = (uint)pbStack_64;
                      }
                    }
                  }
                  else if (iVar4 < 0) goto LAB_0c80eb42;
                }
                bVar1 = (byte)*puVar5;
                if ((bVar1 & 1) == 0) {
                  puStack_7c = (uint *)(uint)(bVar1 >> 1);
                  pbVar9 = (byte *)((int)puVar5 + 1);
                }
                else {
                  puStack_7c = (uint *)puVar5[1];
                  pbVar9 = (byte *)puVar5[2];
                }
                if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                  uVar8 = puVar14[1];
                  pbVar22 = (byte *)puVar14[2];
                }
                else {
                  pbVar22 = (byte *)((int)puVar14 + 1);
                  uVar8 = (uint)(byte)((byte)*puVar14 >> 1);
                }
                puVar11 = puStack_7c;
                if (uVar8 <= puStack_7c) {
                  puVar11 = (uint *)uVar8;
                }
                iVar4 = FUN_0c130b48(pbVar22,pbVar9,puVar11);
                if (iVar4 == 0) {
                  if (puStack_7c <= uVar8) goto LAB_0c80ccde;
LAB_0c80ebe0:
                  iVar4 = FUN_0c80b670(puVar23,pbVar22,uVar8);
                  uStack_6c = (uint *)*puVar5;
                  uStack_68 = puVar5[1];
                  pbStack_64 = (byte *)puVar5[2];
                  if (iVar4 < 0) {
                    uVar8 = puVar23[1];
                    uVar17 = puVar23[2];
                    *puVar5 = *puVar23;
                    puVar5[1] = uVar8;
                    puVar5[2] = uVar17;
                    *puVar23 = (uint)uStack_6c;
                    puVar23[1] = uStack_68;
                    puVar23[2] = (uint)pbStack_64;
                  }
                  else {
                    uVar8 = puVar14[1];
                    uVar17 = puVar14[2];
                    *puVar5 = *puVar14;
                    puVar5[1] = uVar8;
                    puVar5[2] = uVar17;
                    *puVar14 = (uint)uStack_6c;
                    puVar14[1] = uStack_68;
                    puVar14[2] = (uint)pbStack_64;
                    pbVar9 = pbStack_64;
                    if ((bVar1 & 1) == 0) {
                      pbVar9 = (byte *)((int)puVar14 + 1);
                    }
                    iVar4 = FUN_0c80b670(puVar23,pbVar9,puStack_7c);
                    if (iVar4 < 0) {
                      uVar8 = *puVar14;
                      uVar17 = puVar14[1];
                      uVar15 = puVar14[2];
                      uVar13 = puVar23[1];
                      uVar16 = puVar23[2];
                      *puVar14 = *puVar23;
                      puVar14[1] = uVar13;
                      puVar14[2] = uVar16;
                      *puVar23 = uVar8;
                      puVar23[1] = uVar17;
                      puVar23[2] = uVar15;
                    }
                  }
                }
                else {
                  if (iVar4 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
                  iVar4 = FUN_0c80b670(puVar23,pbVar22,uVar8);
                  if (iVar4 < 0) {
                    uStack_6c = (uint *)*puVar14;
                    uStack_68 = puVar14[1];
                    pbStack_64 = (byte *)puVar14[2];
                    uVar8 = puVar23[1];
                    uVar17 = puVar23[2];
                    *puVar14 = *puVar23;
                    puVar14[1] = uVar8;
                    puVar14[2] = uVar17;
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
                    iVar4 = FUN_0c80b670(puVar14,pbVar9,uVar8);
                    if (iVar4 < 0) {
                      uVar8 = *puVar5;
                      uVar17 = puVar5[1];
                      uVar15 = puVar5[2];
                      uVar13 = puVar14[1];
                      uVar16 = puVar14[2];
                      *puVar5 = *puVar14;
                      puVar5[1] = uVar13;
                      puVar5[2] = uVar16;
                      *puVar14 = uVar8;
                      puVar14[1] = uVar17;
                      puVar14[2] = uVar15;
                    }
                  }
                }
                uStack_6c = (uint *)*puVar25;
                uStack_68 = puVar25[1];
                pbStack_64 = (byte *)puVar25[2];
                uVar8 = puVar14[1];
                uVar17 = puVar14[2];
                *puVar25 = *puVar14;
                puVar25[1] = uVar8;
                puVar25[2] = uVar17;
                *puVar14 = (uint)uStack_6c;
                puVar14[1] = uStack_68;
                puVar14[2] = (uint)pbStack_64;
              }
              if (iStack_84 != 0) {
LAB_0c80d42a:
                puStack_88 = (uint *)((int)puVar25 + 0xd);
                auStack_78 = (undefined1  [4])*puVar25;
                uStack_74 = puVar25[1];
                puStack_70 = (uint *)puVar25[2];
                bVar28 = ((uint)auStack_78 & 1) == 0;
                *puVar25 = 0;
                puVar25[1] = 0;
                puVar25[2] = 0;
                puVar5 = puStack_70;
                if (bVar28) {
                  puVar5 = (uint *)(auStack_78 + 1);
                }
                pbVar9 = (byte *)puStack_88;
                puStack_90 = puVar25;
                uVar8 = uStack_74;
                if (bVar28) {
                  uVar8 = (uint)auStack_78 >> 1 & 0x7f;
                }
                do {
                  puVar14 = puStack_90 + 3;
                  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                    uVar17 = *(uint *)(pbVar9 + 3);
                    pbVar22 = *(byte **)(pbVar9 + 7);
                  }
                  else {
                    uVar17 = (uint)(byte)((byte)puStack_90[3] >> 1);
                    pbVar22 = pbVar9;
                  }
                  uVar13 = uVar8;
                  if (uVar17 <= uVar8) {
                    uVar13 = uVar17;
                  }
                  iVar4 = FUN_0c130b48(pbVar22,puVar5,uVar13);
                  if (iVar4 == 0) {
                    if (uVar8 <= uVar17) goto LAB_0c80d4a4;
                  }
                  else if (-1 < iVar4) goto LAB_0c80d4a4;
                  pbVar9 = pbVar9 + 0xc;
                  puStack_90 = puVar14;
                } while( true );
              }
              if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
                uVar8 = puVar25[1];
                pbVar9 = (byte *)puVar25[2];
              }
              else {
                uVar8 = (uint)(byte)((byte)*puVar25 >> 1);
                pbVar9 = (byte *)((int)puVar25 + 1);
              }
              if ((int)((uint)(byte)puVar25[-3] << 0x1f) < 0) {
                uVar17 = puVar25[-2];
                pbVar22 = (byte *)puVar25[-1];
              }
              else {
                uVar17 = (uint)(byte)((byte)puVar25[-3] >> 1);
                pbVar22 = (byte *)((int)puVar25 + -0xb);
              }
              uVar13 = uVar8;
              if (uVar17 <= uVar8) {
                uVar13 = uVar17;
              }
              iVar4 = FUN_0c130b48(pbVar22,pbVar9,uVar13);
              if (iVar4 == 0) {
                if (uVar17 < uVar8) goto LAB_0c80d42a;
              }
              else if (iVar4 < 0) goto LAB_0c80d42a;
              uVar8 = *puVar25;
              uStack_74 = puVar25[1];
              puStack_70 = (uint *)puVar25[2];
              *puVar25 = 0;
              puVar25[1] = 0;
              puVar25[2] = 0;
              if ((int)((uint)(byte)puStack_80[-3] << 0x1f) < 0) {
                uVar17 = puStack_80[-2];
                pbVar9 = (byte *)puStack_80[-1];
              }
              else {
                uVar17 = (uint)(byte)((byte)puStack_80[-3] >> 1);
                pbVar9 = (byte *)((int)puStack_80 + -0xb);
              }
              auStack_78[0] = (byte)uVar8;
              bVar28 = (uVar8 & 1) == 0;
              puVar5 = puStack_80;
              if (bVar28) {
                puVar5 = (uint *)(auStack_78 + 1);
                auStack_78[0] = auStack_78[0] >> 1;
              }
              uVar13 = (uint)auStack_78[0];
              if (!bVar28) {
                puVar5 = puStack_70;
                uVar13 = uStack_74;
              }
              uVar15 = uVar17;
              if (uVar13 <= uVar17) {
                uVar15 = uVar13;
              }
              auStack_78 = (undefined1  [4])uVar8;
              iVar4 = FUN_0c130b48(puVar5,pbVar9,uVar15);
              if (iVar4 == 0) {
                if (uVar13 < uVar17) {
LAB_0c80e94a:
                  pbVar9 = (byte *)((int)puVar25 + 0xd);
                  do {
                    puStack_7c = (uint *)(pbVar9 + -1);
                    if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                      uVar8 = *(uint *)(pbVar9 + 3);
                      pbVar22 = *(byte **)(pbVar9 + 7);
                    }
                    else {
                      uVar8 = (uint)(pbVar9[-1] >> 1);
                      pbVar22 = pbVar9;
                    }
                    uVar17 = uVar8;
                    if (uVar13 <= uVar8) {
                      uVar17 = uVar13;
                    }
                    iVar4 = FUN_0c130b48(puVar5,pbVar22,uVar17);
                    if (iVar4 == 0) {
                      if (uVar13 < uVar8) goto LAB_0c80e9aa;
                    }
                    else if (iVar4 < 0) goto LAB_0c80e9aa;
                    pbVar9 = pbVar9 + 0xc;
                  } while( true );
                }
              }
              else if (iVar4 < 0) goto LAB_0c80e94a;
              puStack_7c = puVar25 + 3;
              puStack_88 = puVar25;
              if (puStack_7c < puStack_80) {
                do {
                  pbVar9 = (byte *)((int)puStack_7c + 1);
                  if ((int)((uint)(byte)*puStack_7c << 0x1f) < 0) {
                    uVar8 = puStack_7c[1];
                    pbVar9 = (byte *)puStack_7c[2];
                  }
                  else {
                    uVar8 = (uint)(byte)((byte)*puStack_7c >> 1);
                  }
                  uVar17 = uVar8;
                  if (uVar13 <= uVar8) {
                    uVar17 = uVar13;
                  }
                  iVar4 = FUN_0c130b48(puVar5,pbVar9,uVar17);
                  if (iVar4 == 0) {
                    if (uVar13 < uVar8) goto LAB_0c80e9aa;
                  }
                  else if (iVar4 < 0) goto LAB_0c80e9aa;
                  puStack_7c = puStack_7c + 3;
                } while (puStack_7c < puStack_80);
                goto LAB_0c80cde2;
              }
              goto LAB_0c80e97c;
            }
            uVar18 = uVar17 + 0x10 & 0xfffffff0;
            uVar8 = FUN_0c689664(uVar18);
            *puStack_34 = uVar18 | 1;
            puStack_34[1] = uVar17;
            puStack_34[2] = uVar8;
          }
          func_0x0c4c7d80(uVar8,iVar4,uVar17 + 1);
          return puStack_34;
        }
      }
      else if (-1 < iVar4) goto LAB_0c80c1da;
    }
  }
  *(undefined2 *)puStack_34 = 0;
  return puStack_34;
LAB_0c80d4a4:
  puStack_7c = puVar14;
  if (puVar25 != puStack_90) {
    pbVar9 = (byte *)((int)puStack_80 + -0xb);
    do {
      if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar9 + 3);
        pbVar22 = *(byte **)(pbVar9 + 7);
      }
      else {
        uVar17 = (uint)(pbVar9[-1] >> 1);
        pbVar22 = pbVar9;
      }
      uVar13 = uVar8;
      if (uVar17 <= uVar8) {
        uVar13 = uVar17;
      }
      iVar4 = FUN_0c130b48(pbVar22,puVar5,uVar13);
      puVar23 = (uint *)(pbVar9 + -1);
      if (iVar4 == 0) {
        if (uVar17 < uVar8) goto LAB_0c80e358;
      }
      else if (iVar4 < 0) goto LAB_0c80e358;
      pbVar9 = pbVar9 + -0xc;
    } while( true );
  }
  puVar23 = puStack_80;
  puVar11 = puStack_80;
  if (puVar14 < puStack_80) {
    do {
      puVar23 = puVar11 + -3;
      if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
        uVar17 = puVar11[-2];
        pbVar9 = (byte *)puVar11[-1];
      }
      else {
        uVar17 = (uint)(byte)((byte)puVar11[-3] >> 1);
        pbVar9 = (byte *)((int)puVar11 + -0xb);
      }
      uVar13 = uVar8;
      if (uVar17 <= uVar8) {
        uVar13 = uVar17;
      }
      iVar4 = FUN_0c130b48(pbVar9,puVar5,uVar13);
      if (iVar4 == 0) {
        if (uVar17 < uVar8) {
LAB_0c80d6d6:
          puVar11 = puVar23;
          if (puVar14 < puVar23) goto LAB_0c80d6f8;
          goto LAB_0c80d556;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80d6d6;
      puVar11 = puVar23;
    } while (puVar14 < puVar23);
LAB_0c80d5ec:
    if (puVar25 != puStack_90) goto LAB_0c80d5f2;
  }
LAB_0c80d556:
  if ((int)((uint)(byte)puStack_7c[-3] << 0x1f) < 0) {
    FUN_0c688864(puStack_7c[-1],puStack_7c[-3] & 0xfffffffe);
  }
  puStack_7c[-1] = (uint)puStack_70;
  puStack_7c[-2] = uStack_74;
  puStack_7c[-3] = (uint)auStack_78;
  if (puVar23 <= puVar14) {
    bVar28 = true;
LAB_0c80d588:
    iVar4 = (int)puStack_80 - (int)puStack_7c >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(*(code *)(&UNK_0c80d5a0 +
                                 (uint)*(ushort *)(&UNK_0c80d5a0 + iVar4 * 0x55555556) * 2))();
      return puVar5;
    }
LAB_0c80dfa2:
    puVar5 = puStack_7c + 3;
    bVar1 = (byte)*puStack_7c;
    puVar14 = puStack_7c + 6;
    if ((bVar1 & 1) == 0) {
      uStack_8c = (uint)(bVar1 >> 1);
      pbVar9 = (byte *)((int)puStack_7c + 1);
    }
    else {
      uStack_8c = puStack_7c[1];
      pbVar9 = (byte *)puStack_7c[2];
    }
    iVar4 = FUN_0c80b670(puVar5,pbVar9,uStack_8c);
    bVar2 = (byte)puStack_7c[3];
    if (iVar4 < 0) {
      if ((bVar2 & 1) == 0) {
        uVar8 = (uint)(bVar2 >> 1);
        pbVar9 = (byte *)((int)puStack_7c + 0xd);
      }
      else {
        uVar8 = puStack_7c[4];
        pbVar9 = (byte *)puStack_7c[5];
      }
      iVar4 = FUN_0c80b670(puVar14,pbVar9,uVar8);
      puVar23 = (uint *)*puStack_7c;
      uStack_68 = puStack_7c[1];
      pbStack_64 = (byte *)puStack_7c[2];
      uStack_6c = puVar23;
      if (iVar4 < 0) {
        *puStack_7c = *puVar14;
        puStack_7c[1] = puStack_7c[7];
        puStack_7c[2] = puStack_7c[8];
        *puVar14 = (uint)puVar23;
        puStack_7c[7] = uStack_68;
        puStack_7c[8] = (uint)pbStack_64;
      }
      else {
        *puStack_7c = *puVar5;
        puStack_7c[1] = puStack_7c[4];
        puStack_7c[2] = puStack_7c[5];
        *puVar5 = (uint)puVar23;
        puStack_7c[4] = uStack_68;
        puStack_7c[5] = (uint)pbStack_64;
        if ((bVar1 & 1) == 0) {
          pbVar9 = (byte *)((int)puStack_7c + 0xd);
        }
        else {
          pbVar9 = (byte *)puStack_7c[5];
        }
        puVar23 = (uint *)FUN_0c80b670(puVar14,pbVar9,uStack_8c);
        if ((int)puVar23 < 0) {
          puVar23 = (uint *)*puVar5;
          uStack_68 = puStack_7c[4];
          pbStack_64 = (byte *)puStack_7c[5];
          *puVar5 = *puVar14;
          puStack_7c[4] = puStack_7c[7];
          puStack_7c[5] = puStack_7c[8];
          *puVar14 = (uint)puVar23;
          puStack_7c[7] = uStack_68;
          puStack_7c[8] = (uint)pbStack_64;
          uStack_6c = puVar23;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar8 = (uint)(bVar2 >> 1);
        pbVar22 = (byte *)((int)puStack_7c + 0xd);
      }
      else {
        uVar8 = puStack_7c[4];
        pbVar22 = (byte *)puStack_7c[5];
      }
      puVar23 = (uint *)FUN_0c80b670(puVar14,pbVar22,uVar8);
      if ((int)puVar23 < 0) {
        uStack_6c = (uint *)*puVar5;
        uStack_68 = puStack_7c[4];
        pbStack_64 = (byte *)puStack_7c[5];
        *puVar5 = *puVar14;
        puStack_7c[4] = puStack_7c[7];
        puStack_7c[5] = puStack_7c[8];
        *puVar14 = (uint)uStack_6c;
        puStack_7c[7] = uStack_68;
        puStack_7c[8] = (uint)pbStack_64;
        puVar23 = (uint *)FUN_0c80b670(puVar5,pbVar9,uStack_8c);
        if ((int)puVar23 < 0) {
          puVar23 = (uint *)*puStack_7c;
          uStack_68 = puStack_7c[1];
          pbStack_64 = (byte *)puStack_7c[2];
          *puStack_7c = *puVar5;
          puStack_7c[1] = puStack_7c[4];
          puStack_7c[2] = puStack_7c[5];
          *puVar5 = (uint)puVar23;
          puStack_7c[4] = uStack_68;
          puStack_7c[5] = (uint)pbStack_64;
          uStack_6c = puVar23;
        }
      }
    }
    if (puStack_80 != puStack_7c + 9) {
      pbVar9 = (byte *)((int)puStack_7c + 0x25);
      uStack_8c = 0;
      do {
        puVar5 = (uint *)(pbVar9 + -1);
        if ((int)((uint)pbVar9[-0xd] << 0x1f) < 0) {
          pbVar22 = *(byte **)(pbVar9 + -5);
          uVar8 = *(uint *)(pbVar9 + -9);
        }
        else {
          pbVar22 = pbVar9 + -0xc;
          uVar8 = (uint)(pbVar9[-0xd] >> 1);
        }
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar9 + 3);
          pbVar10 = *(byte **)(pbVar9 + 7);
        }
        else {
          uVar17 = (uint)(byte)((byte)*puVar5 >> 1);
          pbVar10 = pbVar9;
        }
        uVar13 = uVar8;
        if (uVar17 <= uVar8) {
          uVar13 = uVar17;
        }
        puVar23 = (uint *)FUN_0c130b48(pbVar10,pbVar22,uVar13);
        if (puVar23 == (uint *)0x0) {
          if (uVar17 < uVar8) {
LAB_0c80e1e0:
            uStack_6c = (uint *)*puVar5;
            uStack_68 = *(uint *)(pbVar9 + 3);
            pbStack_64 = *(byte **)(pbVar9 + 7);
            *puVar5 = 0;
            pbVar9[3] = 0;
            pbVar9[4] = 0;
            pbVar9[5] = 0;
            pbVar9[6] = 0;
            bVar29 = ((uint)uStack_6c & 1) == 0;
            pbVar9[7] = 0;
            pbVar9[8] = 0;
            pbVar9[9] = 0;
            pbVar9[10] = 0;
            uVar8 = uStack_68;
            if (bVar29) {
              uVar8 = (uint)uStack_6c >> 1 & 0x7f;
            }
            puVar14 = (uint *)(pbVar9 + -0xd);
            pbVar22 = (byte *)((int)&uStack_6c + 1);
            if (!bVar29) {
              pbVar22 = pbStack_64;
            }
            while( true ) {
              puVar23 = puVar14;
              uVar17 = puVar23[1];
              uVar13 = puVar23[2];
              *puVar5 = *puVar23;
              puVar5[1] = uVar17;
              puVar5[2] = uVar13;
              *(byte *)puVar23 = 0;
              *(byte *)((int)puVar23 + 1) = 0;
              if (puVar23 == puStack_7c) break;
              bVar1 = (byte)puVar23[-3];
              pbVar10 = (byte *)((int)puVar23 + -0xb);
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar17 = (uint)bVar1;
              if (!bVar29) {
                uVar17 = puVar23[-2];
                pbVar10 = (byte *)puVar23[-1];
              }
              uVar13 = uVar17;
              if (uVar8 <= uVar17) {
                uVar13 = uVar8;
              }
              iVar4 = FUN_0c130b48(pbVar22,pbVar10,uVar13);
              if (iVar4 == 0) {
                if (uVar17 <= uVar8) break;
              }
              else if (-1 < iVar4) break;
              puVar14 = puVar23 + -3;
              puVar5 = puVar23;
            }
            uVar30 = CONCAT44(puStack_80,uStack_6c);
            uStack_8c = uStack_8c + 1;
            *puVar23 = (uint)uStack_6c;
            puVar23[1] = uStack_68;
            puVar23[2] = (uint)pbStack_64;
            puVar23 = uStack_6c;
            if (uStack_8c == 8) {
              if (puStack_80 != (uint *)(pbVar9 + 0xb)) {
                if (!bVar28) goto LAB_0c80d6bc;
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if ((int)puVar23 < 0) goto LAB_0c80e1e0;
        puVar5 = (uint *)(pbVar9 + 0xb);
        pbVar9 = pbVar9 + 0xc;
      } while (puStack_80 != puVar5);
    }
    uVar30 = CONCAT44(puStack_90,puVar23);
    puStack_7c = puVar25;
    if (bVar28) {
      return puVar23;
    }
    goto LAB_0c80c274;
  }
  goto LAB_0c80d6bc;
LAB_0c80e358:
  puVar11 = puVar23;
  if (puVar14 < puVar23) {
LAB_0c80d6f8:
    uStack_6c = (uint *)*puStack_7c;
    uStack_68 = puStack_7c[1];
    pbStack_64 = (byte *)puStack_7c[2];
    uVar17 = puVar11[1];
    uVar13 = puVar11[2];
    *puStack_7c = *puVar11;
    puStack_7c[1] = uVar17;
    puStack_7c[2] = uVar13;
    *puVar11 = (uint)uStack_6c;
    puVar11[1] = uStack_68;
    puVar11[2] = (uint)pbStack_64;
    do {
      while( true ) {
        puStack_90 = puStack_7c;
        puStack_7c = puStack_90 + 3;
        bVar1 = (byte)*puStack_7c;
        bVar28 = (bVar1 & 1) == 0;
        if (bVar28) {
          bVar1 = bVar1 >> 1;
        }
        uVar17 = (uint)bVar1;
        pbVar9 = (byte *)((int)puStack_90 + 0xd);
        if (!bVar28) {
          uVar17 = puStack_90[4];
          pbVar9 = (byte *)puStack_90[5];
        }
        uVar13 = uVar8;
        if (uVar17 <= uVar8) {
          uVar13 = uVar17;
        }
        iVar4 = FUN_0c130b48(pbVar9,puVar5,uVar13);
        if (iVar4 != 0) break;
        if (uVar8 <= uVar17) goto LAB_0c80d742;
      }
    } while (iVar4 < 0);
LAB_0c80d742:
    pbVar9 = (byte *)((int)puVar11 + -0xb);
    do {
      if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar9 + 3);
        pbVar22 = *(byte **)(pbVar9 + 7);
      }
      else {
        uVar17 = (uint)(pbVar9[-1] >> 1);
        pbVar22 = pbVar9;
      }
      uVar13 = uVar8;
      if (uVar17 <= uVar8) {
        uVar13 = uVar17;
      }
      iVar4 = FUN_0c130b48(pbVar22,puVar5,uVar13);
      if (iVar4 == 0) {
        if (uVar17 < uVar8) goto LAB_0c80d86e;
      }
      else if (iVar4 < 0) goto LAB_0c80d86e;
      pbVar9 = pbVar9 + -0xc;
    } while( true );
  }
LAB_0c80d5f2:
  if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
    FUN_0c688864(puVar25[2],*puVar25 & 0xfffffffe);
  }
  uVar8 = puStack_7c[-2];
  uVar17 = puStack_7c[-1];
  *puVar25 = puStack_7c[-3];
  puVar25[1] = uVar8;
  puVar25[2] = uVar17;
  puStack_7c[-3] = (uint)auStack_78;
  puStack_7c[-2] = uStack_74;
  puStack_7c[-1] = (uint)puStack_70;
  if (puVar23 <= puVar14) {
    iVar4 = (int)puStack_90 - (int)puVar25 >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(**(code **)(&UNK_0c80d630 + iVar4 * -0x55555554))();
      return puVar5;
    }
    puVar5 = puVar25 + 3;
    bVar1 = (byte)*puVar25;
    puVar14 = puVar25 + 6;
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      pbStack_94 = (byte *)((int)puVar25 + 1);
    }
    else {
      pbStack_94 = (byte *)puVar25[2];
      uVar8 = puVar25[1];
    }
    iVar4 = FUN_0c80b670(puVar5,pbStack_94,uVar8);
    bVar2 = (byte)puVar25[3];
    if (iVar4 < 0) {
      if ((bVar2 & 1) == 0) {
        uVar17 = (uint)(bVar2 >> 1);
        pbVar9 = (byte *)puStack_88;
      }
      else {
        uVar17 = puVar25[4];
        pbVar9 = (byte *)puVar25[5];
      }
      iVar4 = FUN_0c80b670(puVar14,pbVar9,uVar17);
      uStack_6c = (uint *)*puVar25;
      uStack_68 = puVar25[1];
      pbStack_64 = (byte *)puVar25[2];
      if (iVar4 < 0) {
        *puVar25 = *puVar14;
        puVar25[1] = puVar25[7];
        puVar25[2] = puVar25[8];
        *puVar14 = (uint)uStack_6c;
        puVar25[7] = uStack_68;
        puVar25[8] = (uint)pbStack_64;
      }
      else {
        *puVar25 = *puVar5;
        puVar25[1] = puVar25[4];
        puVar25[2] = puVar25[5];
        *puVar5 = (uint)uStack_6c;
        puVar25[4] = uStack_68;
        puVar25[5] = (uint)pbStack_64;
        if ((bVar1 & 1) != 0) {
          puStack_88 = (uint *)puVar25[5];
        }
        iVar4 = FUN_0c80b670(puVar14,puStack_88,uVar8);
        if (iVar4 < 0) {
          uStack_6c = (uint *)*puVar5;
          uStack_68 = puVar25[4];
          pbStack_64 = (byte *)puVar25[5];
          *puVar5 = *puVar14;
          puVar25[4] = puVar25[7];
          puVar25[5] = puVar25[8];
          *puVar14 = (uint)uStack_6c;
          puVar25[7] = uStack_68;
          puVar25[8] = (uint)pbStack_64;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar17 = (uint)(bVar2 >> 1);
      }
      else {
        puStack_88 = (uint *)puVar25[5];
        uVar17 = puVar25[4];
      }
      iVar4 = FUN_0c80b670(puVar14,puStack_88,uVar17);
      if (iVar4 < 0) {
        uStack_6c = (uint *)*puVar5;
        uStack_68 = puVar25[4];
        pbStack_64 = (byte *)puVar25[5];
        *puVar5 = *puVar14;
        puVar25[4] = puVar25[7];
        puVar25[5] = puVar25[8];
        *puVar14 = (uint)uStack_6c;
        puVar25[7] = uStack_68;
        puVar25[8] = (uint)pbStack_64;
        iVar4 = FUN_0c80b670(puVar5,pbStack_94,uVar8);
        if (iVar4 < 0) {
          uStack_6c = (uint *)*puVar25;
          uStack_68 = puVar25[1];
          pbStack_64 = (byte *)puVar25[2];
          *puVar25 = *puVar5;
          puVar25[1] = puVar25[4];
          puVar25[2] = puVar25[5];
          *puVar5 = (uint)uStack_6c;
          puVar25[4] = uStack_68;
          puVar25[5] = (uint)pbStack_64;
        }
      }
    }
    if (puStack_90 != puVar25 + 9) {
      pbVar9 = (byte *)((int)puVar25 + 0x25);
      puStack_88 = (uint *)0x0;
      do {
        puVar5 = (uint *)(pbVar9 + -1);
        if ((int)((uint)pbVar9[-0xd] << 0x1f) < 0) {
          pbVar22 = *(byte **)(pbVar9 + -5);
          uVar8 = *(uint *)(pbVar9 + -9);
        }
        else {
          pbVar22 = pbVar9 + -0xc;
          uVar8 = (uint)(pbVar9[-0xd] >> 1);
        }
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar9 + 3);
          pbVar10 = *(byte **)(pbVar9 + 7);
        }
        else {
          uVar17 = (uint)(byte)((byte)*puVar5 >> 1);
          pbVar10 = pbVar9;
        }
        uVar13 = uVar8;
        if (uVar17 <= uVar8) {
          uVar13 = uVar17;
        }
        iVar4 = FUN_0c130b48(pbVar10,pbVar22,uVar13);
        if (iVar4 == 0) {
          if (uVar17 < uVar8) {
LAB_0c80e89e:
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
            puVar14 = (uint *)(pbVar9 + -0xd);
            pbVar22 = (byte *)((int)&uStack_6c + 1);
            if (!bVar28) {
              pbVar22 = pbStack_64;
            }
            while( true ) {
              puVar23 = puVar14;
              uVar17 = puVar23[1];
              uVar13 = puVar23[2];
              *puVar5 = *puVar23;
              puVar5[1] = uVar17;
              puVar5[2] = uVar13;
              *(byte *)puVar23 = 0;
              *(byte *)((int)puVar23 + 1) = 0;
              if (puVar25 == puVar23) break;
              bVar1 = (byte)puVar23[-3];
              pbVar10 = (byte *)((int)puVar23 + -0xb);
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar17 = (uint)bVar1;
              if (!bVar28) {
                uVar17 = puVar23[-2];
                pbVar10 = (byte *)puVar23[-1];
              }
              uVar13 = uVar17;
              if (uVar8 <= uVar17) {
                uVar13 = uVar8;
              }
              iVar4 = FUN_0c130b48(pbVar22,pbVar10,uVar13);
              if (iVar4 == 0) {
                if (uVar17 <= uVar8) break;
              }
              else if (-1 < iVar4) break;
              puVar14 = puVar23 + -3;
              puVar5 = puVar23;
            }
            puStack_88 = (uint *)((int)puStack_88 + 1);
            *puVar23 = (uint)uStack_6c;
            puVar23[1] = uStack_68;
            puVar23[2] = (uint)pbStack_64;
            if (puStack_88 == (uint *)0x8) {
              bVar28 = puStack_90 == (uint *)(pbVar9 + 0xb);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c80e89e;
        puVar5 = (uint *)(pbVar9 + 0xb);
        pbVar9 = pbVar9 + 0xc;
      } while (puStack_90 != puVar5);
    }
    iVar4 = (int)puStack_80 - (int)puStack_7c >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(**(code **)(&UNK_0c80d848 + iVar4 * -0x55555554))();
      return puVar5;
    }
    bVar28 = true;
    goto LAB_0c80dfa2;
  }
LAB_0c80d6bc:
  uVar27 = FUN_0c80c260(puVar25,puStack_90,uVar18,iStack_84);
  uVar30 = CONCAT44(puStack_80,uVar27);
  iStack_84 = 0;
  goto LAB_0c80c274;
LAB_0c80d86e:
  puVar11 = (uint *)(pbVar9 + -1);
  if (pbVar9 + -1 <= puStack_7c) goto LAB_0c80d5ec;
  goto LAB_0c80d6f8;
LAB_0c80e9aa:
  if (puStack_7c < puStack_80) {
    pbVar9 = (byte *)((int)puStack_80 + -0xb);
    do {
      while( true ) {
        puVar14 = (uint *)(pbVar9 + -1);
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar9 + 3);
          pbVar22 = *(byte **)(pbVar9 + 7);
        }
        else {
          uVar8 = (uint)(pbVar9[-1] >> 1);
          pbVar22 = pbVar9;
        }
        uVar17 = uVar8;
        if (uVar13 <= uVar8) {
          uVar17 = uVar13;
        }
        iVar4 = FUN_0c130b48(puVar5,pbVar22,uVar17);
        if (iVar4 != 0) break;
        if (uVar8 <= uVar13) goto LAB_0c80e9e2;
        pbVar9 = pbVar9 + -0xc;
      }
      pbVar9 = pbVar9 + -0xc;
    } while (iVar4 < 0);
LAB_0c80e9e2:
    if (puStack_7c < puVar14) {
      do {
        uStack_6c = (uint *)*puStack_7c;
        uStack_68 = puStack_7c[1];
        pbStack_64 = (byte *)puStack_7c[2];
        uVar8 = puVar14[1];
        uVar17 = puVar14[2];
        *puStack_7c = *puVar14;
        puStack_7c[1] = uVar8;
        puStack_7c[2] = uVar17;
        *puVar14 = (uint)uStack_6c;
        puVar14[1] = uStack_68;
        puVar14[2] = (uint)pbStack_64;
        do {
          while( true ) {
            puStack_88 = puStack_7c;
            puStack_7c = puStack_88 + 3;
            bVar1 = (byte)*puStack_7c;
            bVar28 = (bVar1 & 1) == 0;
            if (bVar28) {
              bVar1 = bVar1 >> 1;
            }
            uVar8 = (uint)bVar1;
            pbVar9 = (byte *)((int)puStack_88 + 0xd);
            if (!bVar28) {
              uVar8 = puStack_88[4];
              pbVar9 = (byte *)puStack_88[5];
            }
            uVar17 = uVar8;
            if (uVar13 <= uVar8) {
              uVar17 = uVar13;
            }
            iVar4 = FUN_0c130b48(puVar5,pbVar9,uVar17);
            if (iVar4 != 0) break;
            if (uVar13 < uVar8) goto LAB_0c80ea80;
          }
        } while (-1 < iVar4);
LAB_0c80ea80:
        pbVar9 = (byte *)((int)puVar14 + -0xb);
        do {
          while( true ) {
            puVar14 = (uint *)(pbVar9 + -1);
            if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
              uVar8 = *(uint *)(pbVar9 + 3);
              pbVar22 = *(byte **)(pbVar9 + 7);
            }
            else {
              uVar8 = (uint)(pbVar9[-1] >> 1);
              pbVar22 = pbVar9;
            }
            uVar17 = uVar8;
            if (uVar13 <= uVar8) {
              uVar17 = uVar13;
            }
            iVar4 = FUN_0c130b48(puVar5,pbVar22,uVar17);
            if (iVar4 != 0) break;
            if (uVar8 <= uVar13) goto LAB_0c80eaba;
            pbVar9 = pbVar9 + -0xc;
          }
          pbVar9 = pbVar9 + -0xc;
        } while (iVar4 < 0);
LAB_0c80eaba:
      } while (puStack_7c < puVar14);
      goto LAB_0c80cde8;
    }
  }
LAB_0c80cde2:
  puStack_88 = puStack_7c + -3;
LAB_0c80cde8:
  if (puVar25 == puStack_88) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puStack_7c[-3] << 0x1f) < 0) {
      FUN_0c688864(puStack_7c[-1],puStack_7c[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
      FUN_0c688864(puVar25[2],*puVar25 & 0xfffffffe);
    }
    uVar8 = puStack_88[1];
    uVar17 = puStack_88[2];
    *puVar25 = *puStack_88;
    puVar25[1] = uVar8;
    puVar25[2] = uVar17;
    *(byte *)((int)puStack_7c + -0xb) = 0;
    *(byte *)(puStack_7c + -3) = 0;
  }
  uVar30 = CONCAT44(puStack_80,auStack_78);
  *puStack_88 = (uint)auStack_78;
  puStack_88[1] = uStack_74;
  puStack_88[2] = (uint)puStack_70;
  goto LAB_0c80c274;
}


