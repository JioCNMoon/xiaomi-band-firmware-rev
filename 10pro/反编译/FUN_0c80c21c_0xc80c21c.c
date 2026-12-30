// FUN_0c80c21c @ 0xc80c21c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c80c21c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auVar5 [4];
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint unaff_r5;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int unaff_r7;
  byte *pbVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  bool bVar26;
  bool bVar27;
  undefined8 uVar28;
  byte *pbStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint *puStack_50;
  int iStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  if (unaff_r5 < 0xb) {
    puVar3 = *(undefined1 **)(unaff_r7 + 4) + 1;
    **(undefined1 **)(unaff_r7 + 4) = (char)(unaff_r5 << 1);
  }
  else {
    if (0xffffffef < unaff_r5) {
      uVar28 = heapcheck();
      puStack_44 = (uint *)uVar28;
      iStack_4c = param_4;
LAB_0c80c274:
      puVar15 = puStack_44;
      puStack_48 = (uint *)((ulonglong)uVar28 >> 0x20);
      uVar18 = (uint)uVar28;
      iVar7 = (int)puStack_48 - (int)puVar15;
      uVar17 = (iVar7 >> 2) * -0x55555555;
      if (uVar17 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80c286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar17 = (*(code *)(&UNK_0c80c28a +
                           (uint)*(ushort *)(&UNK_0c80c28a + (iVar7 >> 2) * 0x55555556) * 2))();
        return uVar17;
      }
      if (iVar7 < 0x115) {
        if (iStack_4c == 0) {
          if (puStack_48 == puVar15) {
            return uVar18;
          }
          puVar20 = puVar15 + 3;
          if (puStack_48 == puVar20) {
            return uVar18;
          }
          pbVar8 = (byte *)((int)puVar15 + 1);
          do {
            if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar8 + 3);
              pbVar22 = *(byte **)(pbVar8 + 7);
            }
            else {
              uVar17 = (uint)(byte)((byte)puVar20[-3] >> 1);
              pbVar22 = pbVar8;
            }
            uVar17 = FUN_0c80b670(puVar20,pbVar22,uVar17);
            if ((int)uVar17 < 0) {
              uStack_34 = *(uint *)(pbVar8 + 0xb);
              uStack_30 = *(uint *)(pbVar8 + 0xf);
              pbStack_2c = *(byte **)(pbVar8 + 0x13);
              *puVar20 = 0;
              puVar20[1] = 0;
              puVar20[2] = 0;
              pbVar22 = (byte *)((int)puVar20 + -0x17);
              puVar15 = puVar20;
              do {
                puVar12 = puVar15;
                puVar15 = puVar12 + -3;
                *(undefined4 *)(pbVar22 + 0x17) = *(undefined4 *)(pbVar22 + 0xb);
                *(undefined4 *)(pbVar22 + 0x1b) = *(undefined4 *)(pbVar22 + 0xf);
                *(undefined4 *)(pbVar22 + 0x1f) = *(undefined4 *)(pbVar22 + 0x13);
                *(byte *)puVar15 = 0;
                pbVar22[0xc] = 0;
                if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
                  uVar17 = *(uint *)(pbVar22 + 3);
                  pbVar9 = *(byte **)(pbVar22 + 7);
                }
                else {
                  uVar17 = (uint)(byte)((byte)puVar12[-6] >> 1);
                  pbVar9 = pbVar22;
                }
                iVar7 = FUN_0c80b670(&uStack_34,pbVar9,uVar17);
                pbVar22 = pbVar22 + -0xc;
              } while (iVar7 < 0);
              *puVar15 = uStack_34;
              puVar12[-2] = uStack_30;
              puVar12[-1] = (uint)pbStack_2c;
              uVar17 = uStack_34;
            }
            puVar20 = puVar20 + 3;
            pbVar8 = pbVar8 + 0xc;
          } while (puStack_48 != puVar20);
          return uVar17;
        }
        if (puStack_48 == puVar15) {
          return uVar18;
        }
        puVar20 = puVar15 + 3;
        if (puStack_48 == puVar20) {
          return uVar18;
        }
        pbVar8 = (byte *)((int)puVar15 + 1);
        do {
          if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
            uVar17 = *(uint *)(pbVar8 + 3);
            pbVar22 = *(byte **)(pbVar8 + 7);
          }
          else {
            uVar17 = (uint)(byte)((byte)puVar20[-3] >> 1);
            pbVar22 = pbVar8;
          }
          uVar17 = FUN_0c80b670(puVar20,pbVar22,uVar17);
          if ((int)uVar17 < 0) {
            uStack_34 = *(uint *)(pbVar8 + 0xb);
            uStack_30 = *(uint *)(pbVar8 + 0xf);
            pbStack_2c = *(byte **)(pbVar8 + 0x13);
            *puVar20 = 0;
            puVar20[1] = 0;
            puVar20[2] = 0;
            pbVar22 = (byte *)((int)puVar20 + -0x17);
            puVar12 = puVar20;
            while( true ) {
              puVar23 = puVar12 + -3;
              *(undefined4 *)(pbVar22 + 0x17) = *(undefined4 *)(pbVar22 + 0xb);
              *(undefined4 *)(pbVar22 + 0x1b) = *(undefined4 *)(pbVar22 + 0xf);
              *(undefined4 *)(pbVar22 + 0x1f) = *(undefined4 *)(pbVar22 + 0x13);
              *(byte *)puVar23 = 0;
              pbVar22[0xc] = 0;
              if (puVar15 == puVar23) break;
              if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
                iVar7 = FUN_0c80b670(&uStack_34,*(undefined4 *)(pbVar22 + 7),
                                     *(undefined4 *)(pbVar22 + 3));
              }
              else {
                iVar7 = FUN_0c80b670(&uStack_34,pbVar22,(byte)puVar12[-6] >> 1);
              }
              if (-1 < iVar7) break;
              pbVar22 = pbVar22 + -0xc;
              puVar12 = puVar23;
            }
            *puVar23 = uStack_34;
            puVar12[-2] = uStack_30;
            puVar12[-1] = (uint)pbStack_2c;
            uVar17 = uStack_34;
          }
          puVar20 = puVar20 + 3;
          pbVar8 = pbVar8 + 0xc;
          if (puStack_48 == puVar20) {
            return uVar17;
          }
        } while( true );
      }
      if (param_3 == 0) {
        if (puStack_48 == puVar15) {
          return uVar18;
        }
        uVar18 = uVar17 - 2;
        iVar7 = (int)uVar18 >> 1;
        puVar20 = puVar15 + (uVar18 & 0xfffffffe) + iVar7;
        do {
          iVar19 = (int)puVar20 - (int)puVar15 >> 2;
          if (iVar7 + iVar19 * 0x55555555 < 0 == SBORROW4(iVar7,iVar19 * -0x55555555)) {
            iVar21 = iVar19 * 0x55555556 + 1;
            puVar12 = puVar15 + iVar21 * 3;
            iVar19 = iVar19 * 0x55555556 + 2;
            if (iVar19 < (int)uVar17) {
              if ((int)((uint)(byte)puVar12[3] << 0x1f) < 0) {
                uVar24 = puVar12[4];
                pbVar8 = (byte *)puVar12[5];
              }
              else {
                pbVar8 = (byte *)((int)puVar12 + 0xd);
                uVar24 = (uint)(byte)((byte)puVar12[3] >> 1);
              }
              iVar4 = FUN_0c80b670(puVar12,pbVar8,uVar24);
              if (iVar4 < 0) {
                puVar12 = puVar12 + 3;
                iVar21 = iVar19;
              }
            }
            if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
              uVar24 = puVar20[1];
              pbVar8 = (byte *)puVar20[2];
            }
            else {
              uVar24 = (uint)(byte)((byte)*puVar20 >> 1);
              pbVar8 = (byte *)((int)puVar20 + 1);
            }
            iVar19 = FUN_0c80b670(puVar12,pbVar8,uVar24);
            if (-1 < iVar19) {
              uStack_34 = *puVar20;
              uStack_30 = puVar20[1];
              pbStack_2c = (byte *)puVar20[2];
              *puVar20 = 0;
              puVar20[1] = 0;
              puVar20[2] = 0;
              bVar26 = (uStack_34 & 1) != 0;
              uVar24 = uStack_34 >> 1 & 0x7f;
              if (bVar26) {
                uVar24 = uStack_30;
              }
              puVar23 = puVar20;
              pbVar8 = (byte *)((int)&uStack_34 + 1);
              if (bVar26) {
                pbVar8 = pbStack_2c;
              }
LAB_0c80cfa2:
              do {
                puVar10 = puVar12;
                uVar13 = puVar10[1];
                uVar14 = puVar10[2];
                *puVar23 = *puVar10;
                puVar23[1] = uVar13;
                puVar23[2] = uVar14;
                *(undefined2 *)puVar10 = 0;
                if (iVar7 < iVar21) break;
                iVar19 = iVar21 * 2 + 1;
                iVar21 = iVar21 * 2 + 2;
                uVar13 = puVar15[iVar19 * 3];
                puVar12 = puVar15 + iVar19 * 3;
                if (iVar21 < (int)uVar17) {
                  bVar2 = (byte)puVar12[3];
                  if ((bVar2 & 1) == 0) {
                    uVar14 = (uint)(bVar2 >> 1);
                    pbVar22 = (byte *)((int)puVar12 + 0xd);
                  }
                  else {
                    uVar14 = puVar12[4];
                    pbVar22 = (byte *)puVar12[5];
                  }
                  if ((uVar13 & 1) == 0) {
                    pbVar9 = (byte *)((int)puVar12 + 1);
                    uVar16 = (uint)(byte)((byte)*puVar12 >> 1);
                  }
                  else {
                    uVar16 = puVar12[1];
                    pbVar9 = (byte *)puVar12[2];
                  }
                  uVar11 = uVar14;
                  if (uVar16 <= uVar14) {
                    uVar11 = uVar16;
                  }
                  iVar4 = FUN_0c130b48(pbVar9,pbVar22,uVar11);
                  if (iVar4 == 0) {
                    if (uVar14 <= uVar16) goto LAB_0c80d016;
                  }
                  else if (-1 < iVar4) goto LAB_0c80d016;
                  puVar12 = puVar12 + 3;
                  if ((bVar2 & 1) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
                  uVar13 = puVar12[1];
                  pbVar22 = (byte *)puVar12[2];
                }
                else {
LAB_0c80d016:
                  iVar21 = iVar19;
                  if ((uVar13 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
                  pbVar22 = (byte *)((int)puVar12 + 1);
                  uVar13 = (uint)(byte)((byte)*puVar12 >> 1);
                }
                uVar14 = uVar24;
                if (uVar13 <= uVar24) {
                  uVar14 = uVar13;
                }
                iVar19 = FUN_0c130b48(pbVar22,pbVar8,uVar14);
                puVar23 = puVar10;
                if (iVar19 != 0) {
                  if (iVar19 < 0) break;
                  goto LAB_0c80cfa2;
                }
              } while (uVar24 <= uVar13);
              *puVar10 = uStack_34;
              puVar10[1] = uStack_30;
              puVar10[2] = (uint)pbStack_2c;
            }
          }
          bVar26 = puVar20 != puVar15;
          puVar20 = puVar20 + -3;
        } while (bVar26);
        do {
          iVar7 = 0;
          auStack_40 = (undefined1  [4])*puVar15;
          uStack_3c = puVar15[1];
          puStack_38 = (uint *)puVar15[2];
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0;
          puVar20 = puVar15;
          do {
            iVar19 = iVar7 * 2 + 2;
            puVar12 = puVar20 + (iVar7 + 1) * 3;
            iVar7 = iVar7 * 2 + 1;
            if (iVar19 < (int)uVar17) {
              bVar2 = (byte)*puVar12;
              if ((int)((uint)(byte)puVar12[3] << 0x1f) < 0) {
                uVar24 = puVar12[4];
                pbVar8 = (byte *)puVar12[5];
              }
              else {
                uVar24 = (uint)(byte)((byte)puVar12[3] >> 1);
                pbVar8 = (byte *)((int)puVar12 + 0xd);
              }
              bVar26 = (bVar2 & 1) == 0;
              if (bVar26) {
                bVar2 = bVar2 >> 1;
              }
              uVar13 = (uint)bVar2;
              if (bVar26) {
                pbVar22 = (byte *)((int)puVar12 + 1);
              }
              else {
                uVar13 = puVar12[1];
                pbVar22 = (byte *)puVar12[2];
              }
              uVar14 = uVar24;
              if (uVar13 <= uVar24) {
                uVar14 = uVar13;
              }
              iVar21 = FUN_0c130b48(pbVar22,pbVar8,uVar14);
              if (iVar21 == 0) {
                if (uVar13 < uVar24) {
LAB_0c80d2ca:
                  puVar12 = puVar12 + 3;
                  iVar7 = iVar19;
                }
              }
              else if (iVar21 < 0) goto LAB_0c80d2ca;
            }
            uVar24 = puVar12[1];
            uVar13 = puVar12[2];
            *puVar20 = *puVar12;
            puVar20[1] = uVar24;
            puVar20[2] = uVar13;
            *(undefined2 *)puVar12 = 0;
            puVar20 = puVar12;
          } while (iVar7 <= (int)uVar18 >> 1);
          puVar20 = puStack_48 + -3;
          auVar5 = auStack_40;
          if (puVar12 == puVar20) {
            *puVar20 = (uint)auStack_40;
            puStack_48[-2] = uStack_3c;
            puStack_48[-1] = (uint)puStack_38;
          }
          else {
            uVar18 = puStack_48[-2];
            uVar24 = puStack_48[-1];
            pbVar8 = (byte *)((int)puVar12 + (0xc - (int)puVar15));
            *puVar12 = *puVar20;
            puVar12[1] = uVar18;
            puVar12[2] = uVar24;
            *puVar20 = (uint)auStack_40;
            puStack_48[-2] = uStack_3c;
            puStack_48[-1] = (uint)puStack_38;
            if (0xc < (int)pbVar8) {
              uVar18 = ((int)pbVar8 >> 2) * -0x55555555 - 2;
              iVar7 = (int)uVar18 >> 1;
              puVar23 = puVar15 + (uVar18 & 0xfffffffe) + iVar7;
              if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
                uVar18 = puVar12[1];
                pbVar8 = (byte *)puVar12[2];
              }
              else {
                uVar18 = (uint)(byte)((byte)*puVar12 >> 1);
                pbVar8 = (byte *)((int)puVar12 + 1);
              }
              auVar5 = (undefined1  [4])FUN_0c80b670(puVar23,pbVar8,uVar18);
              if ((int)auVar5 < 0) {
                uStack_34 = *puVar12;
                uStack_30 = puVar12[1];
                pbStack_2c = (byte *)puVar12[2];
                *puVar12 = 0;
                puVar12[1] = 0;
                puVar12[2] = 0;
                bVar26 = (uStack_34 & 1) != 0;
                uVar18 = uStack_34 >> 1 & 0x7f;
                if (bVar26) {
                  uVar18 = uStack_30;
                }
                pbVar8 = (byte *)((int)&uStack_34 + 1);
                if (bVar26) {
                  pbVar8 = pbStack_2c;
                }
                do {
                  puVar10 = puVar23;
                  uVar24 = puVar10[1];
                  uVar13 = puVar10[2];
                  *puVar12 = *puVar10;
                  puVar12[1] = uVar24;
                  puVar12[2] = uVar13;
                  iVar19 = iVar7 + -1;
                  *(undefined2 *)puVar10 = 0;
                  if (iVar7 == 0) break;
                  iVar21 = FUN_0c80b670(puVar15 + (iVar19 - (iVar19 >> 0x1f) & 0xfffffffeU) +
                                                  iVar19 / 2,pbVar8,uVar18);
                  iVar7 = iVar19 / 2;
                  puVar23 = puVar15 + (iVar19 - (iVar19 >> 0x1f) & 0xfffffffeU) + iVar19 / 2;
                  puVar12 = puVar10;
                } while (iVar21 < 0);
                *puVar10 = uStack_34;
                puVar10[1] = uStack_30;
                puVar10[2] = (uint)pbStack_2c;
                auVar5 = (undefined1  [4])uStack_34;
              }
            }
          }
          if (uVar17 - 1 == 1) {
            return (uint)auVar5;
          }
          uVar18 = uVar17 - 3;
          uVar17 = uVar17 - 1;
          puStack_48 = puVar20;
        } while( true );
      }
      iVar19 = (uVar17 & 0xfffffffe) + ((int)uVar17 >> 1);
      bVar1 = (byte)puVar15[iVar19];
      bVar2 = (byte)*puVar15;
      puVar20 = puStack_48 + -3;
      param_3 = param_3 + -1;
      puVar12 = puVar15 + iVar19;
      if (iVar7 < 0x601) {
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
          pbVar8 = (byte *)((int)puVar12 + 1);
          if ((bVar2 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar18 = puVar15[1];
          pbVar22 = (byte *)puVar15[2];
        }
        else {
          uVar17 = puVar12[1];
          pbVar8 = (byte *)puVar12[2];
          if ((bVar2 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar22 = (byte *)((int)puVar15 + 1);
          uVar18 = (uint)(byte)((byte)*puVar15 >> 1);
        }
        uVar24 = uVar17;
        if (uVar18 <= uVar17) {
          uVar24 = uVar18;
        }
        iVar7 = FUN_0c130b48(pbVar22,pbVar8,uVar24);
        if (iVar7 == 0) {
          if (uVar17 <= uVar18) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar7 = FUN_0c80b670(puVar20,pbVar22,uVar18);
          uStack_34 = *puVar12;
          uStack_30 = puVar12[1];
          pbStack_2c = (byte *)puVar12[2];
          if (iVar7 < 0) {
            uVar17 = puStack_48[-2];
            uVar18 = puStack_48[-1];
            *puVar12 = *puVar20;
            puVar12[1] = uVar17;
            puVar12[2] = uVar18;
            *puVar20 = uStack_34;
            puStack_48[-2] = uStack_30;
            puStack_48[-1] = (uint)pbStack_2c;
          }
          else {
            uVar18 = puVar15[1];
            uVar24 = puVar15[2];
            *puVar12 = *puVar15;
            puVar12[1] = uVar18;
            puVar12[2] = uVar24;
            *puVar15 = uStack_34;
            puVar15[1] = uStack_30;
            puVar15[2] = (uint)pbStack_2c;
            pbVar8 = pbStack_2c;
            if ((bVar1 & 1) == 0) {
              pbVar8 = (byte *)((int)puVar15 + 1);
            }
            iVar7 = FUN_0c80b670(puVar20,pbVar8,uVar17);
            if (iVar7 < 0) {
              uStack_34 = *puVar15;
              uStack_30 = puVar15[1];
              pbStack_2c = (byte *)puVar15[2];
              uVar17 = puStack_48[-2];
              uVar18 = puStack_48[-1];
              *puVar15 = *puVar20;
              puVar15[1] = uVar17;
              puVar15[2] = uVar18;
              *puVar20 = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
            }
          }
        }
        else {
          if (iVar7 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
          bVar2 = (byte)puStack_48[-3];
          bVar26 = (bVar2 & 1) == 0;
          if (bVar26) {
            bVar2 = bVar2 >> 1;
          }
          uVar17 = (uint)bVar2;
          if (bVar26) {
            pbVar8 = (byte *)((int)puStack_48 + -0xb);
          }
          else {
            uVar17 = puStack_48[-2];
            pbVar8 = (byte *)puStack_48[-1];
          }
          uVar24 = uVar18;
          if (uVar17 <= uVar18) {
            uVar24 = uVar17;
          }
          iVar7 = FUN_0c130b48(pbVar8,pbVar22,uVar24);
          if (iVar7 == 0) {
            if (uVar17 < uVar18) {
LAB_0c80d0a6:
              uStack_34 = *puVar15;
              uStack_30 = puVar15[1];
              pbStack_2c = (byte *)puVar15[2];
              uVar17 = puStack_48[-2];
              uVar18 = puStack_48[-1];
              *puVar15 = *puVar20;
              puVar15[1] = uVar17;
              puVar15[2] = uVar18;
              *puVar20 = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
              if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
                uVar17 = puVar12[1];
                pbVar8 = (byte *)puVar12[2];
              }
              else {
                uVar17 = (uint)(byte)((byte)*puVar12 >> 1);
                pbVar8 = (byte *)((int)puVar12 + 1);
              }
              iVar7 = FUN_0c80b670(puVar15,pbVar8,uVar17);
              if (iVar7 < 0) {
                uStack_34 = *puVar12;
                uStack_30 = puVar12[1];
                pbStack_2c = (byte *)puVar12[2];
                uVar17 = puVar15[1];
                uVar18 = puVar15[2];
                *puVar12 = *puVar15;
                puVar12[1] = uVar17;
                puVar12[2] = uVar18;
                *puVar15 = uStack_34;
                puVar15[1] = uStack_30;
                puVar15[2] = (uint)pbStack_2c;
              }
            }
          }
          else if (iVar7 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
          pbVar8 = (byte *)((int)puVar15 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar18 = puVar12[1];
          pbVar22 = (byte *)puVar12[2];
        }
        else {
          uVar17 = puVar15[1];
          pbVar8 = (byte *)puVar15[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar22 = (byte *)((int)puVar12 + 1);
          uVar18 = (uint)(byte)((byte)*puVar12 >> 1);
        }
        uVar24 = uVar17;
        if (uVar18 <= uVar17) {
          uVar24 = uVar18;
        }
        iVar7 = FUN_0c130b48(pbVar22,pbVar8,uVar24);
        if (iVar7 == 0) {
          if (uVar17 <= uVar18) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          iVar7 = FUN_0c80b670(puVar20,pbVar22,uVar18);
          uStack_34 = *puVar15;
          uStack_30 = puVar15[1];
          pbStack_2c = (byte *)puVar15[2];
          if (iVar7 < 0) {
            uVar17 = puStack_48[-2];
            uVar18 = puStack_48[-1];
            *puVar15 = *puVar20;
            puVar15[1] = uVar17;
            puVar15[2] = uVar18;
            *puVar20 = uStack_34;
            puStack_48[-2] = uStack_30;
            puStack_48[-1] = (uint)pbStack_2c;
          }
          else {
            uVar18 = puVar12[1];
            uVar24 = puVar12[2];
            *puVar15 = *puVar12;
            puVar15[1] = uVar18;
            puVar15[2] = uVar24;
            *puVar12 = uStack_34;
            puVar12[1] = uStack_30;
            puVar12[2] = (uint)pbStack_2c;
            pbVar8 = pbStack_2c;
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)puVar12 + 1);
            }
            iVar7 = FUN_0c80b670(puVar20,pbVar8,uVar17);
            if (iVar7 < 0) {
              uStack_34 = *puVar12;
              uStack_30 = puVar12[1];
              pbStack_2c = (byte *)puVar12[2];
              uVar17 = puStack_48[-2];
              uVar18 = puStack_48[-1];
              *puVar12 = *puVar20;
              puVar12[1] = uVar17;
              puVar12[2] = uVar18;
              *puVar20 = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
            }
          }
        }
        else {
          if (iVar7 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
          bVar2 = (byte)puStack_48[-3];
          bVar26 = (bVar2 & 1) == 0;
          if (bVar26) {
            bVar2 = bVar2 >> 1;
          }
          uVar17 = (uint)bVar2;
          if (bVar26) {
            pbVar8 = (byte *)((int)puStack_48 + -0xb);
          }
          else {
            uVar17 = puStack_48[-2];
            pbVar8 = (byte *)puStack_48[-1];
          }
          uVar24 = uVar18;
          if (uVar17 <= uVar18) {
            uVar24 = uVar17;
          }
          iVar7 = FUN_0c130b48(pbVar8,pbVar22,uVar24);
          if (iVar7 == 0) {
            if (uVar17 < uVar18) {
LAB_0c80e656:
              uStack_34 = *puVar12;
              uStack_30 = puVar12[1];
              pbStack_2c = (byte *)puVar12[2];
              uVar17 = puStack_48[-2];
              uVar18 = puStack_48[-1];
              *puVar12 = *puVar20;
              puVar12[1] = uVar17;
              puVar12[2] = uVar18;
              *puVar20 = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
              if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
                uVar17 = puVar15[1];
                pbVar8 = (byte *)puVar15[2];
              }
              else {
                uVar17 = (uint)(byte)((byte)*puVar15 >> 1);
                pbVar8 = (byte *)((int)puVar15 + 1);
              }
              iVar7 = FUN_0c80b670(puVar12,pbVar8,uVar17);
              if (iVar7 < 0) {
                uStack_34 = *puVar15;
                uStack_30 = puVar15[1];
                pbStack_2c = (byte *)puVar15[2];
                uVar17 = puVar12[1];
                uVar18 = puVar12[2];
                *puVar15 = *puVar12;
                puVar15[1] = uVar17;
                puVar15[2] = uVar18;
                *puVar12 = uStack_34;
                puVar12[1] = uStack_30;
                puVar12[2] = (uint)pbStack_2c;
              }
            }
          }
          else if (iVar7 < 0) goto LAB_0c80e656;
        }
        bVar2 = (byte)puVar15[3];
        puVar20 = puVar15 + iVar19 + -3;
        puVar23 = puStack_48 + -6;
        if ((bVar2 & 1) == 0) {
          puStack_44 = (uint *)(uint)(bVar2 >> 1);
          pbVar8 = (byte *)((int)puVar15 + 0xd);
        }
        else {
          puStack_44 = (uint *)puVar15[4];
          pbVar8 = (byte *)puVar15[5];
        }
        if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
          uVar17 = puVar20[1];
          pbVar22 = (byte *)puVar20[2];
        }
        else {
          pbVar22 = (byte *)((int)puVar20 + 1);
          uVar17 = (uint)(byte)((byte)*puVar20 >> 1);
        }
        puVar10 = puStack_44;
        if (uVar17 <= puStack_44) {
          puVar10 = (uint *)uVar17;
        }
        iVar7 = FUN_0c130b48(pbVar22,pbVar8,puVar10);
        if (iVar7 == 0) {
          if (puStack_44 <= uVar17) goto LAB_0c80cbfe;
LAB_0c80e78e:
          iVar7 = FUN_0c80b670(puVar23,pbVar22,uVar17);
          puVar10 = puVar15 + 3;
          uStack_34 = *puVar10;
          uStack_30 = puVar15[4];
          pbStack_2c = (byte *)puVar15[5];
          if (iVar7 < 0) {
            uVar17 = puStack_48[-5];
            uVar18 = puStack_48[-4];
            *puVar10 = *puVar23;
            puVar15[4] = uVar17;
            puVar15[5] = uVar18;
            *puVar23 = uStack_34;
            puStack_48[-5] = uStack_30;
            puStack_48[-4] = (uint)pbStack_2c;
          }
          else {
            uVar17 = puVar20[1];
            uVar18 = puVar20[2];
            *puVar10 = *puVar20;
            puVar15[4] = uVar17;
            puVar15[5] = uVar18;
            *puVar20 = uStack_34;
            puVar20[1] = uStack_30;
            puVar20[2] = (uint)pbStack_2c;
            pbVar8 = pbStack_2c;
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)puVar20 + 1);
            }
            iVar7 = FUN_0c80b670(puVar23,pbVar8,puStack_44);
            if (iVar7 < 0) {
              uStack_34 = *puVar20;
              uStack_30 = puVar20[1];
              pbStack_2c = (byte *)puVar20[2];
              uVar17 = puStack_48[-5];
              uVar18 = puStack_48[-4];
              *puVar20 = *puVar23;
              puVar20[1] = uVar17;
              puVar20[2] = uVar18;
              *puVar23 = uStack_34;
              puStack_48[-5] = uStack_30;
              puStack_48[-4] = (uint)pbStack_2c;
            }
          }
        }
        else {
          if (iVar7 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
          iVar7 = FUN_0c80b670(puVar23,pbVar22,uVar17);
          if (iVar7 < 0) {
            uStack_34 = *puVar20;
            uStack_30 = puVar20[1];
            pbStack_2c = (byte *)puVar20[2];
            uVar17 = puStack_48[-5];
            uVar18 = puStack_48[-4];
            *puVar20 = *puVar23;
            puVar20[1] = uVar17;
            puVar20[2] = uVar18;
            *puVar23 = uStack_34;
            puStack_48[-5] = uStack_30;
            puStack_48[-4] = (uint)pbStack_2c;
            if ((int)((uint)(byte)puVar15[3] << 0x1f) < 0) {
              uVar17 = puVar15[4];
              pbVar8 = (byte *)puVar15[5];
            }
            else {
              uVar17 = (uint)(byte)((byte)puVar15[3] >> 1);
              pbVar8 = (byte *)((int)puVar15 + 0xd);
            }
            iVar7 = FUN_0c80b670(puVar20,pbVar8,uVar17);
            if (iVar7 < 0) {
              uStack_34 = puVar15[3];
              uStack_30 = puVar15[4];
              pbStack_2c = (byte *)puVar15[5];
              uVar17 = puVar20[1];
              uVar18 = puVar20[2];
              puVar15[3] = *puVar20;
              puVar15[4] = uVar17;
              puVar15[5] = uVar18;
              *puVar20 = uStack_34;
              puVar20[1] = uStack_30;
              puVar20[2] = (uint)pbStack_2c;
            }
          }
        }
        bVar2 = (byte)puVar15[6];
        puVar23 = puVar15 + iVar19 + 3;
        if ((bVar2 & 1) == 0) {
          puStack_50 = (uint *)(uint)(bVar2 >> 1);
          pbVar8 = (byte *)((int)puVar15 + 0x19);
        }
        else {
          puStack_50 = (uint *)puVar15[7];
          pbVar8 = (byte *)puVar15[8];
        }
        if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
          puStack_44 = (uint *)puVar23[1];
          puStack_58 = (uint *)puVar23[2];
        }
        else {
          puStack_44 = (uint *)(uint)(byte)((byte)*puVar23 >> 1);
          puStack_58 = (uint *)((int)puVar23 + 1);
        }
        puVar10 = puStack_50;
        if (puStack_44 <= puStack_50) {
          puVar10 = puStack_44;
        }
        iVar7 = FUN_0c130b48(puStack_58,pbVar8,puVar10);
        if (iVar7 == 0) {
          if (puStack_50 <= puStack_44) goto LAB_0c80cc60;
LAB_0c80ead6:
          puVar10 = puStack_48 + -9;
          iVar7 = FUN_0c80b670(puVar10,puStack_58,puStack_44);
          puVar25 = puVar15 + 6;
          uStack_34 = *puVar25;
          uStack_30 = puVar15[7];
          pbStack_2c = (byte *)puVar15[8];
          if (iVar7 < 0) {
            uVar17 = puStack_48[-8];
            uVar18 = puStack_48[-7];
            *puVar25 = *puVar10;
            puVar15[7] = uVar17;
            puVar15[8] = uVar18;
            *puVar10 = uStack_34;
            puStack_48[-8] = uStack_30;
            puStack_48[-7] = (uint)pbStack_2c;
          }
          else {
            uVar17 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar25 = *puVar23;
            puVar15[7] = uVar17;
            puVar15[8] = uVar18;
            *puVar23 = uStack_34;
            puVar23[1] = uStack_30;
            puVar23[2] = (uint)pbStack_2c;
            pbVar8 = pbStack_2c;
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)puVar23 + 1);
            }
            iVar7 = FUN_0c80b670(puVar10,pbVar8,puStack_50);
            if (iVar7 < 0) {
              uStack_34 = *puVar23;
              uStack_30 = puVar23[1];
              pbStack_2c = (byte *)puVar23[2];
              uVar17 = puStack_48[-8];
              uVar18 = puStack_48[-7];
              *puVar23 = *puVar10;
              puVar23[1] = uVar17;
              puVar23[2] = uVar18;
              *puVar10 = uStack_34;
              puStack_48[-8] = uStack_30;
              puStack_48[-7] = (uint)pbStack_2c;
            }
          }
        }
        else {
          if (iVar7 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          if ((int)((uint)(byte)puStack_48[-9] << 0x1f) < 0) {
            uVar17 = puStack_48[-8];
            pbVar8 = (byte *)puStack_48[-7];
          }
          else {
            pbVar8 = (byte *)((int)puStack_48 + -0x23);
            uVar17 = (uint)(byte)((byte)puStack_48[-9] >> 1);
          }
          puVar10 = puStack_44;
          if (uVar17 <= puStack_44) {
            puVar10 = (uint *)uVar17;
          }
          iVar7 = FUN_0c130b48(pbVar8,puStack_58,puVar10);
          if (iVar7 == 0) {
            if (uVar17 < puStack_44) {
LAB_0c80eb42:
              uStack_34 = *puVar23;
              uStack_30 = puVar23[1];
              pbStack_2c = (byte *)puVar23[2];
              uVar17 = puStack_48[-8];
              uVar18 = puStack_48[-7];
              *puVar23 = puStack_48[-9];
              puVar23[1] = uVar17;
              puVar23[2] = uVar18;
              puStack_48[-9] = uStack_34;
              puStack_48[-8] = uStack_30;
              puStack_48[-7] = (uint)pbStack_2c;
              if ((int)((uint)(byte)puVar15[6] << 0x1f) < 0) {
                uVar17 = puVar15[7];
                pbVar8 = (byte *)puVar15[8];
              }
              else {
                uVar17 = (uint)(byte)((byte)puVar15[6] >> 1);
                pbVar8 = (byte *)((int)puVar15 + 0x19);
              }
              iVar7 = FUN_0c80b670(puVar23,pbVar8,uVar17);
              if (iVar7 < 0) {
                uStack_34 = puVar15[6];
                uStack_30 = puVar15[7];
                pbStack_2c = (byte *)puVar15[8];
                uVar17 = puVar23[1];
                uVar18 = puVar23[2];
                puVar15[6] = *puVar23;
                puVar15[7] = uVar17;
                puVar15[8] = uVar18;
                *puVar23 = uStack_34;
                puVar23[1] = uStack_30;
                puVar23[2] = (uint)pbStack_2c;
              }
            }
          }
          else if (iVar7 < 0) goto LAB_0c80eb42;
        }
        bVar2 = (byte)*puVar20;
        if ((bVar2 & 1) == 0) {
          puStack_44 = (uint *)(uint)(bVar2 >> 1);
          pbVar8 = (byte *)((int)puVar20 + 1);
        }
        else {
          puStack_44 = (uint *)puVar20[1];
          pbVar8 = (byte *)puVar20[2];
        }
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          uVar17 = puVar12[1];
          pbVar22 = (byte *)puVar12[2];
        }
        else {
          pbVar22 = (byte *)((int)puVar12 + 1);
          uVar17 = (uint)(byte)((byte)*puVar12 >> 1);
        }
        puVar10 = puStack_44;
        if (uVar17 <= puStack_44) {
          puVar10 = (uint *)uVar17;
        }
        iVar7 = FUN_0c130b48(pbVar22,pbVar8,puVar10);
        if (iVar7 == 0) {
          if (puStack_44 <= uVar17) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar7 = FUN_0c80b670(puVar23,pbVar22,uVar17);
          uStack_34 = *puVar20;
          uStack_30 = puVar20[1];
          pbStack_2c = (byte *)puVar20[2];
          if (iVar7 < 0) {
            uVar17 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar20 = *puVar23;
            puVar20[1] = uVar17;
            puVar20[2] = uVar18;
            *puVar23 = uStack_34;
            puVar23[1] = uStack_30;
            puVar23[2] = (uint)pbStack_2c;
          }
          else {
            uVar17 = puVar12[1];
            uVar18 = puVar12[2];
            *puVar20 = *puVar12;
            puVar20[1] = uVar17;
            puVar20[2] = uVar18;
            *puVar12 = uStack_34;
            puVar12[1] = uStack_30;
            puVar12[2] = (uint)pbStack_2c;
            pbVar8 = pbStack_2c;
            if ((bVar2 & 1) == 0) {
              pbVar8 = (byte *)((int)puVar12 + 1);
            }
            iVar7 = FUN_0c80b670(puVar23,pbVar8,puStack_44);
            if (iVar7 < 0) {
              uVar17 = *puVar12;
              uVar18 = puVar12[1];
              uVar13 = puVar12[2];
              uVar24 = puVar23[1];
              uVar14 = puVar23[2];
              *puVar12 = *puVar23;
              puVar12[1] = uVar24;
              puVar12[2] = uVar14;
              *puVar23 = uVar17;
              puVar23[1] = uVar18;
              puVar23[2] = uVar13;
            }
          }
        }
        else {
          if (iVar7 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar7 = FUN_0c80b670(puVar23,pbVar22,uVar17);
          if (iVar7 < 0) {
            uStack_34 = *puVar12;
            uStack_30 = puVar12[1];
            pbStack_2c = (byte *)puVar12[2];
            uVar17 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar12 = *puVar23;
            puVar12[1] = uVar17;
            puVar12[2] = uVar18;
            *puVar23 = uStack_34;
            puVar23[1] = uStack_30;
            puVar23[2] = (uint)pbStack_2c;
            if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
              uVar17 = puVar20[1];
              pbVar8 = (byte *)puVar20[2];
            }
            else {
              uVar17 = (uint)(byte)((byte)*puVar20 >> 1);
              pbVar8 = (byte *)((int)puVar20 + 1);
            }
            iVar7 = FUN_0c80b670(puVar12,pbVar8,uVar17);
            if (iVar7 < 0) {
              uVar17 = *puVar20;
              uVar18 = puVar20[1];
              uVar13 = puVar20[2];
              uVar24 = puVar12[1];
              uVar14 = puVar12[2];
              *puVar20 = *puVar12;
              puVar20[1] = uVar24;
              puVar20[2] = uVar14;
              *puVar12 = uVar17;
              puVar12[1] = uVar18;
              puVar12[2] = uVar13;
            }
          }
        }
        uStack_34 = *puVar15;
        uStack_30 = puVar15[1];
        pbStack_2c = (byte *)puVar15[2];
        uVar17 = puVar12[1];
        uVar18 = puVar12[2];
        *puVar15 = *puVar12;
        puVar15[1] = uVar17;
        puVar15[2] = uVar18;
        *puVar12 = uStack_34;
        puVar12[1] = uStack_30;
        puVar12[2] = (uint)pbStack_2c;
      }
      if (iStack_4c != 0) {
LAB_0c80d42a:
        puStack_50 = (uint *)((int)puVar15 + 0xd);
        auStack_40 = (undefined1  [4])*puVar15;
        uStack_3c = puVar15[1];
        puStack_38 = (uint *)puVar15[2];
        bVar26 = ((uint)auStack_40 & 1) == 0;
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar20 = puStack_38;
        if (bVar26) {
          puVar20 = (uint *)(auStack_40 + 1);
        }
        pbVar8 = (byte *)puStack_50;
        puStack_58 = puVar15;
        uVar17 = uStack_3c;
        if (bVar26) {
          uVar17 = (uint)auStack_40 >> 1 & 0x7f;
        }
        do {
          puVar12 = puStack_58 + 3;
          if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar8 + 3);
            pbVar22 = *(byte **)(pbVar8 + 7);
          }
          else {
            uVar18 = (uint)(byte)((byte)puStack_58[3] >> 1);
            pbVar22 = pbVar8;
          }
          uVar24 = uVar17;
          if (uVar18 <= uVar17) {
            uVar24 = uVar18;
          }
          iVar7 = FUN_0c130b48(pbVar22,puVar20,uVar24);
          if (iVar7 == 0) {
            if (uVar17 <= uVar18) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar7) goto LAB_0c80d4a4;
          pbVar8 = pbVar8 + 0xc;
          puStack_58 = puVar12;
        } while( true );
      }
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        uVar17 = puVar15[1];
        pbVar8 = (byte *)puVar15[2];
      }
      else {
        uVar17 = (uint)(byte)((byte)*puVar15 >> 1);
        pbVar8 = (byte *)((int)puVar15 + 1);
      }
      if ((int)((uint)(byte)puVar15[-3] << 0x1f) < 0) {
        uVar18 = puVar15[-2];
        pbVar22 = (byte *)puVar15[-1];
      }
      else {
        uVar18 = (uint)(byte)((byte)puVar15[-3] >> 1);
        pbVar22 = (byte *)((int)puVar15 + -0xb);
      }
      uVar24 = uVar17;
      if (uVar18 <= uVar17) {
        uVar24 = uVar18;
      }
      iVar7 = FUN_0c130b48(pbVar22,pbVar8,uVar24);
      if (iVar7 == 0) {
        if (uVar18 < uVar17) goto LAB_0c80d42a;
      }
      else if (iVar7 < 0) goto LAB_0c80d42a;
      uVar17 = *puVar15;
      uStack_3c = puVar15[1];
      puStack_38 = (uint *)puVar15[2];
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
        uVar18 = puStack_48[-2];
        pbVar8 = (byte *)puStack_48[-1];
      }
      else {
        uVar18 = (uint)(byte)((byte)puStack_48[-3] >> 1);
        pbVar8 = (byte *)((int)puStack_48 + -0xb);
      }
      auStack_40[0] = (byte)uVar17;
      bVar26 = (uVar17 & 1) == 0;
      puVar20 = puStack_48;
      if (bVar26) {
        puVar20 = (uint *)(auStack_40 + 1);
        auStack_40[0] = auStack_40[0] >> 1;
      }
      uVar24 = (uint)auStack_40[0];
      if (!bVar26) {
        puVar20 = puStack_38;
        uVar24 = uStack_3c;
      }
      uVar13 = uVar18;
      if (uVar24 <= uVar18) {
        uVar13 = uVar24;
      }
      auStack_40 = (undefined1  [4])uVar17;
      iVar7 = FUN_0c130b48(puVar20,pbVar8,uVar13);
      if (iVar7 == 0) {
        if (uVar24 < uVar18) {
LAB_0c80e94a:
          pbVar8 = (byte *)((int)puVar15 + 0xd);
          do {
            puStack_44 = (uint *)(pbVar8 + -1);
            if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar8 + 3);
              pbVar22 = *(byte **)(pbVar8 + 7);
            }
            else {
              uVar17 = (uint)(pbVar8[-1] >> 1);
              pbVar22 = pbVar8;
            }
            uVar18 = uVar17;
            if (uVar24 <= uVar17) {
              uVar18 = uVar24;
            }
            iVar7 = FUN_0c130b48(puVar20,pbVar22,uVar18);
            if (iVar7 == 0) {
              if (uVar24 < uVar17) goto LAB_0c80e9aa;
            }
            else if (iVar7 < 0) goto LAB_0c80e9aa;
            pbVar8 = pbVar8 + 0xc;
          } while( true );
        }
      }
      else if (iVar7 < 0) goto LAB_0c80e94a;
      puStack_44 = puVar15 + 3;
      puStack_50 = puVar15;
      if (puStack_44 < puStack_48) {
        do {
          pbVar8 = (byte *)((int)puStack_44 + 1);
          if ((int)((uint)(byte)*puStack_44 << 0x1f) < 0) {
            uVar17 = puStack_44[1];
            pbVar8 = (byte *)puStack_44[2];
          }
          else {
            uVar17 = (uint)(byte)((byte)*puStack_44 >> 1);
          }
          uVar18 = uVar17;
          if (uVar24 <= uVar17) {
            uVar18 = uVar24;
          }
          iVar7 = FUN_0c130b48(puVar20,pbVar8,uVar18);
          if (iVar7 == 0) {
            if (uVar24 < uVar17) goto LAB_0c80e9aa;
          }
          else if (iVar7 < 0) goto LAB_0c80e9aa;
          puStack_44 = puStack_44 + 3;
        } while (puStack_44 < puStack_48);
        goto LAB_0c80cde2;
      }
      goto LAB_0c80e97c;
    }
    uVar17 = unaff_r5 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c689664(uVar17);
    puVar15 = *(uint **)(unaff_r7 + 4);
    *puVar15 = uVar17 | 1;
    puVar15[1] = unaff_r5;
    puVar15[2] = (uint)puVar3;
  }
  func_0x0c4c7d80(puVar3);
  return *(uint *)(unaff_r7 + 4);
LAB_0c80d4a4:
  puStack_44 = puVar12;
  if (puVar15 != puStack_58) {
    pbVar8 = (byte *)((int)puStack_48 + -0xb);
    do {
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar8 + 3);
        pbVar22 = *(byte **)(pbVar8 + 7);
      }
      else {
        uVar18 = (uint)(pbVar8[-1] >> 1);
        pbVar22 = pbVar8;
      }
      uVar24 = uVar17;
      if (uVar18 <= uVar17) {
        uVar24 = uVar18;
      }
      iVar7 = FUN_0c130b48(pbVar22,puVar20,uVar24);
      puVar23 = (uint *)(pbVar8 + -1);
      if (iVar7 == 0) {
        if (uVar18 < uVar17) goto LAB_0c80e358;
      }
      else if (iVar7 < 0) goto LAB_0c80e358;
      pbVar8 = pbVar8 + -0xc;
    } while( true );
  }
  puVar23 = puStack_48;
  puVar10 = puStack_48;
  if (puVar12 < puStack_48) {
    do {
      puVar23 = puVar10 + -3;
      if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
        uVar18 = puVar10[-2];
        pbVar8 = (byte *)puVar10[-1];
      }
      else {
        uVar18 = (uint)(byte)((byte)puVar10[-3] >> 1);
        pbVar8 = (byte *)((int)puVar10 + -0xb);
      }
      uVar24 = uVar17;
      if (uVar18 <= uVar17) {
        uVar24 = uVar18;
      }
      iVar7 = FUN_0c130b48(pbVar8,puVar20,uVar24);
      if (iVar7 == 0) {
        if (uVar18 < uVar17) {
LAB_0c80d6d6:
          puVar10 = puVar23;
          if (puVar12 < puVar23) goto LAB_0c80d6f8;
          goto LAB_0c80d556;
        }
      }
      else if (iVar7 < 0) goto LAB_0c80d6d6;
      puVar10 = puVar23;
    } while (puVar12 < puVar23);
LAB_0c80d5ec:
    if (puVar15 != puStack_58) goto LAB_0c80d5f2;
  }
LAB_0c80d556:
  if ((int)((uint)(byte)puStack_44[-3] << 0x1f) < 0) {
    FUN_0c688864(puStack_44[-1],puStack_44[-3] & 0xfffffffe);
  }
  puStack_44[-1] = (uint)puStack_38;
  puStack_44[-2] = uStack_3c;
  puStack_44[-3] = (uint)auStack_40;
  if (puVar23 <= puVar12) {
    bVar26 = true;
LAB_0c80d588:
    iVar7 = (int)puStack_48 - (int)puStack_44 >> 2;
    if ((uint)(iVar7 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar17 = (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar7 * 0x55555556) * 2)
               )();
      return uVar17;
    }
LAB_0c80dfa2:
    puVar20 = puStack_44 + 3;
    bVar2 = (byte)*puStack_44;
    puVar12 = puStack_44 + 6;
    if ((bVar2 & 1) == 0) {
      uStack_54 = (uint)(bVar2 >> 1);
      pbVar8 = (byte *)((int)puStack_44 + 1);
    }
    else {
      uStack_54 = puStack_44[1];
      pbVar8 = (byte *)puStack_44[2];
    }
    iVar7 = FUN_0c80b670(puVar20,pbVar8,uStack_54);
    bVar1 = (byte)puStack_44[3];
    if (iVar7 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar17 = (uint)(bVar1 >> 1);
        pbVar8 = (byte *)((int)puStack_44 + 0xd);
      }
      else {
        uVar17 = puStack_44[4];
        pbVar8 = (byte *)puStack_44[5];
      }
      iVar7 = FUN_0c80b670(puVar12,pbVar8,uVar17);
      uVar17 = *puStack_44;
      uStack_30 = puStack_44[1];
      pbStack_2c = (byte *)puStack_44[2];
      uStack_34 = uVar17;
      if (iVar7 < 0) {
        *puStack_44 = *puVar12;
        puStack_44[1] = puStack_44[7];
        puStack_44[2] = puStack_44[8];
        *puVar12 = uVar17;
        puStack_44[7] = uStack_30;
        puStack_44[8] = (uint)pbStack_2c;
      }
      else {
        *puStack_44 = *puVar20;
        puStack_44[1] = puStack_44[4];
        puStack_44[2] = puStack_44[5];
        *puVar20 = uVar17;
        puStack_44[4] = uStack_30;
        puStack_44[5] = (uint)pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar8 = (byte *)((int)puStack_44 + 0xd);
        }
        else {
          pbVar8 = (byte *)puStack_44[5];
        }
        uVar17 = FUN_0c80b670(puVar12,pbVar8,uStack_54);
        if ((int)uVar17 < 0) {
          uVar17 = *puVar20;
          uStack_30 = puStack_44[4];
          pbStack_2c = (byte *)puStack_44[5];
          *puVar20 = *puVar12;
          puStack_44[4] = puStack_44[7];
          puStack_44[5] = puStack_44[8];
          *puVar12 = uVar17;
          puStack_44[7] = uStack_30;
          puStack_44[8] = (uint)pbStack_2c;
          uStack_34 = uVar17;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar17 = (uint)(bVar1 >> 1);
        pbVar22 = (byte *)((int)puStack_44 + 0xd);
      }
      else {
        uVar17 = puStack_44[4];
        pbVar22 = (byte *)puStack_44[5];
      }
      uVar17 = FUN_0c80b670(puVar12,pbVar22,uVar17);
      if ((int)uVar17 < 0) {
        uStack_34 = *puVar20;
        uStack_30 = puStack_44[4];
        pbStack_2c = (byte *)puStack_44[5];
        *puVar20 = *puVar12;
        puStack_44[4] = puStack_44[7];
        puStack_44[5] = puStack_44[8];
        *puVar12 = uStack_34;
        puStack_44[7] = uStack_30;
        puStack_44[8] = (uint)pbStack_2c;
        uVar17 = FUN_0c80b670(puVar20,pbVar8,uStack_54);
        if ((int)uVar17 < 0) {
          uVar17 = *puStack_44;
          uStack_30 = puStack_44[1];
          pbStack_2c = (byte *)puStack_44[2];
          *puStack_44 = *puVar20;
          puStack_44[1] = puStack_44[4];
          puStack_44[2] = puStack_44[5];
          *puVar20 = uVar17;
          puStack_44[4] = uStack_30;
          puStack_44[5] = (uint)pbStack_2c;
          uStack_34 = uVar17;
        }
      }
    }
    if (puStack_48 != puStack_44 + 9) {
      pbVar8 = (byte *)((int)puStack_44 + 0x25);
      uStack_54 = 0;
      do {
        puVar20 = (uint *)(pbVar8 + -1);
        if ((int)((uint)pbVar8[-0xd] << 0x1f) < 0) {
          pbVar22 = *(byte **)(pbVar8 + -5);
          uVar18 = *(uint *)(pbVar8 + -9);
        }
        else {
          pbVar22 = pbVar8 + -0xc;
          uVar18 = (uint)(pbVar8[-0xd] >> 1);
        }
        if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
          uVar24 = *(uint *)(pbVar8 + 3);
          pbVar9 = *(byte **)(pbVar8 + 7);
        }
        else {
          uVar24 = (uint)(byte)((byte)*puVar20 >> 1);
          pbVar9 = pbVar8;
        }
        uVar17 = uVar18;
        if (uVar24 <= uVar18) {
          uVar17 = uVar24;
        }
        uVar17 = FUN_0c130b48(pbVar9,pbVar22,uVar17);
        if (uVar17 == 0) {
          if (uVar24 < uVar18) {
LAB_0c80e1e0:
            uStack_34 = *puVar20;
            uStack_30 = *(uint *)(pbVar8 + 3);
            pbStack_2c = *(byte **)(pbVar8 + 7);
            *puVar20 = 0;
            pbVar8[3] = 0;
            pbVar8[4] = 0;
            pbVar8[5] = 0;
            pbVar8[6] = 0;
            bVar27 = (uStack_34 & 1) == 0;
            pbVar8[7] = 0;
            pbVar8[8] = 0;
            pbVar8[9] = 0;
            pbVar8[10] = 0;
            uVar17 = uStack_30;
            if (bVar27) {
              uVar17 = uStack_34 >> 1 & 0x7f;
            }
            puVar12 = (uint *)(pbVar8 + -0xd);
            pbVar22 = (byte *)((int)&uStack_34 + 1);
            if (!bVar27) {
              pbVar22 = pbStack_2c;
            }
            while( true ) {
              puVar23 = puVar12;
              uVar18 = puVar23[1];
              uVar24 = puVar23[2];
              *puVar20 = *puVar23;
              puVar20[1] = uVar18;
              puVar20[2] = uVar24;
              *(byte *)puVar23 = 0;
              *(byte *)((int)puVar23 + 1) = 0;
              if (puVar23 == puStack_44) break;
              bVar2 = (byte)puVar23[-3];
              pbVar9 = (byte *)((int)puVar23 + -0xb);
              bVar27 = (bVar2 & 1) == 0;
              if (bVar27) {
                bVar2 = bVar2 >> 1;
              }
              uVar18 = (uint)bVar2;
              if (!bVar27) {
                uVar18 = puVar23[-2];
                pbVar9 = (byte *)puVar23[-1];
              }
              uVar24 = uVar18;
              if (uVar17 <= uVar18) {
                uVar24 = uVar17;
              }
              iVar7 = FUN_0c130b48(pbVar22,pbVar9,uVar24);
              if (iVar7 == 0) {
                if (uVar18 <= uVar17) break;
              }
              else if (-1 < iVar7) break;
              puVar12 = puVar23 + -3;
              puVar20 = puVar23;
            }
            uVar28 = CONCAT44(puStack_48,uStack_34);
            uStack_54 = uStack_54 + 1;
            *puVar23 = uStack_34;
            puVar23[1] = uStack_30;
            puVar23[2] = (uint)pbStack_2c;
            uVar17 = uStack_34;
            if (uStack_54 == 8) {
              if (puStack_48 != (uint *)(pbVar8 + 0xb)) {
                if (!bVar26) goto LAB_0c80d6bc;
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if ((int)uVar17 < 0) goto LAB_0c80e1e0;
        puVar20 = (uint *)(pbVar8 + 0xb);
        pbVar8 = pbVar8 + 0xc;
      } while (puStack_48 != puVar20);
    }
    uVar28 = CONCAT44(puStack_58,uVar17);
    puStack_44 = puVar15;
    if (bVar26) {
      return uVar17;
    }
    goto LAB_0c80c274;
  }
  goto LAB_0c80d6bc;
LAB_0c80e358:
  puVar10 = puVar23;
  if (puVar12 < puVar23) {
LAB_0c80d6f8:
    uStack_34 = *puStack_44;
    uStack_30 = puStack_44[1];
    pbStack_2c = (byte *)puStack_44[2];
    uVar18 = puVar10[1];
    uVar24 = puVar10[2];
    *puStack_44 = *puVar10;
    puStack_44[1] = uVar18;
    puStack_44[2] = uVar24;
    *puVar10 = uStack_34;
    puVar10[1] = uStack_30;
    puVar10[2] = (uint)pbStack_2c;
    do {
      while( true ) {
        puStack_58 = puStack_44;
        puStack_44 = puStack_58 + 3;
        bVar2 = (byte)*puStack_44;
        bVar26 = (bVar2 & 1) == 0;
        if (bVar26) {
          bVar2 = bVar2 >> 1;
        }
        uVar18 = (uint)bVar2;
        pbVar8 = (byte *)((int)puStack_58 + 0xd);
        if (!bVar26) {
          uVar18 = puStack_58[4];
          pbVar8 = (byte *)puStack_58[5];
        }
        uVar24 = uVar17;
        if (uVar18 <= uVar17) {
          uVar24 = uVar18;
        }
        iVar7 = FUN_0c130b48(pbVar8,puVar20,uVar24);
        if (iVar7 != 0) break;
        if (uVar17 <= uVar18) goto LAB_0c80d742;
      }
    } while (iVar7 < 0);
LAB_0c80d742:
    pbVar8 = (byte *)((int)puVar10 + -0xb);
    do {
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar8 + 3);
        pbVar22 = *(byte **)(pbVar8 + 7);
      }
      else {
        uVar18 = (uint)(pbVar8[-1] >> 1);
        pbVar22 = pbVar8;
      }
      uVar24 = uVar17;
      if (uVar18 <= uVar17) {
        uVar24 = uVar18;
      }
      iVar7 = FUN_0c130b48(pbVar22,puVar20,uVar24);
      if (iVar7 == 0) {
        if (uVar18 < uVar17) goto LAB_0c80d86e;
      }
      else if (iVar7 < 0) goto LAB_0c80d86e;
      pbVar8 = pbVar8 + -0xc;
    } while( true );
  }
LAB_0c80d5f2:
  if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
    FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe);
  }
  uVar17 = puStack_44[-2];
  uVar18 = puStack_44[-1];
  *puVar15 = puStack_44[-3];
  puVar15[1] = uVar17;
  puVar15[2] = uVar18;
  puStack_44[-3] = (uint)auStack_40;
  puStack_44[-2] = uStack_3c;
  puStack_44[-1] = (uint)puStack_38;
  if (puVar23 <= puVar12) {
    iVar7 = (int)puStack_58 - (int)puVar15 >> 2;
    if ((uint)(iVar7 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar17 = (**(code **)(&UNK_0c80d630 + iVar7 * -0x55555554))();
      return uVar17;
    }
    puVar20 = puVar15 + 3;
    bVar2 = (byte)*puVar15;
    puVar12 = puVar15 + 6;
    if ((bVar2 & 1) == 0) {
      uVar17 = (uint)(bVar2 >> 1);
      pbStack_5c = (byte *)((int)puVar15 + 1);
    }
    else {
      pbStack_5c = (byte *)puVar15[2];
      uVar17 = puVar15[1];
    }
    iVar7 = FUN_0c80b670(puVar20,pbStack_5c,uVar17);
    bVar1 = (byte)puVar15[3];
    if (iVar7 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar18 = (uint)(bVar1 >> 1);
        pbVar8 = (byte *)puStack_50;
      }
      else {
        uVar18 = puVar15[4];
        pbVar8 = (byte *)puVar15[5];
      }
      iVar7 = FUN_0c80b670(puVar12,pbVar8,uVar18);
      uStack_34 = *puVar15;
      uStack_30 = puVar15[1];
      pbStack_2c = (byte *)puVar15[2];
      if (iVar7 < 0) {
        *puVar15 = *puVar12;
        puVar15[1] = puVar15[7];
        puVar15[2] = puVar15[8];
        *puVar12 = uStack_34;
        puVar15[7] = uStack_30;
        puVar15[8] = (uint)pbStack_2c;
      }
      else {
        *puVar15 = *puVar20;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        *puVar20 = uStack_34;
        puVar15[4] = uStack_30;
        puVar15[5] = (uint)pbStack_2c;
        if ((bVar2 & 1) != 0) {
          puStack_50 = (uint *)puVar15[5];
        }
        iVar7 = FUN_0c80b670(puVar12,puStack_50,uVar17);
        if (iVar7 < 0) {
          uStack_34 = *puVar20;
          uStack_30 = puVar15[4];
          pbStack_2c = (byte *)puVar15[5];
          *puVar20 = *puVar12;
          puVar15[4] = puVar15[7];
          puVar15[5] = puVar15[8];
          *puVar12 = uStack_34;
          puVar15[7] = uStack_30;
          puVar15[8] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar18 = (uint)(bVar1 >> 1);
      }
      else {
        puStack_50 = (uint *)puVar15[5];
        uVar18 = puVar15[4];
      }
      iVar7 = FUN_0c80b670(puVar12,puStack_50,uVar18);
      if (iVar7 < 0) {
        uStack_34 = *puVar20;
        uStack_30 = puVar15[4];
        pbStack_2c = (byte *)puVar15[5];
        *puVar20 = *puVar12;
        puVar15[4] = puVar15[7];
        puVar15[5] = puVar15[8];
        *puVar12 = uStack_34;
        puVar15[7] = uStack_30;
        puVar15[8] = (uint)pbStack_2c;
        iVar7 = FUN_0c80b670(puVar20,pbStack_5c,uVar17);
        if (iVar7 < 0) {
          uStack_34 = *puVar15;
          uStack_30 = puVar15[1];
          pbStack_2c = (byte *)puVar15[2];
          *puVar15 = *puVar20;
          puVar15[1] = puVar15[4];
          puVar15[2] = puVar15[5];
          *puVar20 = uStack_34;
          puVar15[4] = uStack_30;
          puVar15[5] = (uint)pbStack_2c;
        }
      }
    }
    if (puStack_58 != puVar15 + 9) {
      pbVar8 = (byte *)((int)puVar15 + 0x25);
      puStack_50 = (uint *)0x0;
      do {
        puVar20 = (uint *)(pbVar8 + -1);
        if ((int)((uint)pbVar8[-0xd] << 0x1f) < 0) {
          pbVar22 = *(byte **)(pbVar8 + -5);
          uVar17 = *(uint *)(pbVar8 + -9);
        }
        else {
          pbVar22 = pbVar8 + -0xc;
          uVar17 = (uint)(pbVar8[-0xd] >> 1);
        }
        if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar8 + 3);
          pbVar9 = *(byte **)(pbVar8 + 7);
        }
        else {
          uVar18 = (uint)(byte)((byte)*puVar20 >> 1);
          pbVar9 = pbVar8;
        }
        uVar24 = uVar17;
        if (uVar18 <= uVar17) {
          uVar24 = uVar18;
        }
        iVar7 = FUN_0c130b48(pbVar9,pbVar22,uVar24);
        if (iVar7 == 0) {
          if (uVar18 < uVar17) {
LAB_0c80e89e:
            uStack_34 = *puVar20;
            uStack_30 = *(uint *)(pbVar8 + 3);
            pbStack_2c = *(byte **)(pbVar8 + 7);
            *puVar20 = 0;
            pbVar8[3] = 0;
            pbVar8[4] = 0;
            pbVar8[5] = 0;
            pbVar8[6] = 0;
            bVar26 = (uStack_34 & 1) == 0;
            pbVar8[7] = 0;
            pbVar8[8] = 0;
            pbVar8[9] = 0;
            pbVar8[10] = 0;
            uVar17 = uStack_30;
            if (bVar26) {
              uVar17 = uStack_34 >> 1 & 0x7f;
            }
            puVar12 = (uint *)(pbVar8 + -0xd);
            pbVar22 = (byte *)((int)&uStack_34 + 1);
            if (!bVar26) {
              pbVar22 = pbStack_2c;
            }
            while( true ) {
              puVar23 = puVar12;
              uVar18 = puVar23[1];
              uVar24 = puVar23[2];
              *puVar20 = *puVar23;
              puVar20[1] = uVar18;
              puVar20[2] = uVar24;
              *(byte *)puVar23 = 0;
              *(byte *)((int)puVar23 + 1) = 0;
              if (puVar15 == puVar23) break;
              bVar2 = (byte)puVar23[-3];
              pbVar9 = (byte *)((int)puVar23 + -0xb);
              bVar26 = (bVar2 & 1) == 0;
              if (bVar26) {
                bVar2 = bVar2 >> 1;
              }
              uVar18 = (uint)bVar2;
              if (!bVar26) {
                uVar18 = puVar23[-2];
                pbVar9 = (byte *)puVar23[-1];
              }
              uVar24 = uVar18;
              if (uVar17 <= uVar18) {
                uVar24 = uVar17;
              }
              iVar7 = FUN_0c130b48(pbVar22,pbVar9,uVar24);
              if (iVar7 == 0) {
                if (uVar18 <= uVar17) break;
              }
              else if (-1 < iVar7) break;
              puVar12 = puVar23 + -3;
              puVar20 = puVar23;
            }
            puStack_50 = (uint *)((int)puStack_50 + 1);
            *puVar23 = uStack_34;
            puVar23[1] = uStack_30;
            puVar23[2] = (uint)pbStack_2c;
            if (puStack_50 == (uint *)0x8) {
              bVar26 = puStack_58 == (uint *)(pbVar8 + 0xb);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c80e89e;
        puVar20 = (uint *)(pbVar8 + 0xb);
        pbVar8 = pbVar8 + 0xc;
      } while (puStack_58 != puVar20);
    }
    iVar7 = (int)puStack_48 - (int)puStack_44 >> 2;
    if ((uint)(iVar7 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar17 = (**(code **)(&UNK_0c80d848 + iVar7 * -0x55555554))();
      return uVar17;
    }
    bVar26 = true;
    goto LAB_0c80dfa2;
  }
LAB_0c80d6bc:
  uVar6 = FUN_0c80c260(puVar15,puStack_58,param_3,iStack_4c);
  uVar28 = CONCAT44(puStack_48,uVar6);
  iStack_4c = 0;
  goto LAB_0c80c274;
LAB_0c80d86e:
  puVar10 = (uint *)(pbVar8 + -1);
  if (pbVar8 + -1 <= puStack_44) goto LAB_0c80d5ec;
  goto LAB_0c80d6f8;
LAB_0c80e9aa:
  if (puStack_44 < puStack_48) {
    pbVar8 = (byte *)((int)puStack_48 + -0xb);
    do {
      while( true ) {
        puVar12 = (uint *)(pbVar8 + -1);
        if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar8 + 3);
          pbVar22 = *(byte **)(pbVar8 + 7);
        }
        else {
          uVar17 = (uint)(pbVar8[-1] >> 1);
          pbVar22 = pbVar8;
        }
        uVar18 = uVar17;
        if (uVar24 <= uVar17) {
          uVar18 = uVar24;
        }
        iVar7 = FUN_0c130b48(puVar20,pbVar22,uVar18);
        if (iVar7 != 0) break;
        if (uVar17 <= uVar24) goto LAB_0c80e9e2;
        pbVar8 = pbVar8 + -0xc;
      }
      pbVar8 = pbVar8 + -0xc;
    } while (iVar7 < 0);
LAB_0c80e9e2:
    if (puStack_44 < puVar12) {
      do {
        uStack_34 = *puStack_44;
        uStack_30 = puStack_44[1];
        pbStack_2c = (byte *)puStack_44[2];
        uVar17 = puVar12[1];
        uVar18 = puVar12[2];
        *puStack_44 = *puVar12;
        puStack_44[1] = uVar17;
        puStack_44[2] = uVar18;
        *puVar12 = uStack_34;
        puVar12[1] = uStack_30;
        puVar12[2] = (uint)pbStack_2c;
        do {
          while( true ) {
            puStack_50 = puStack_44;
            puStack_44 = puStack_50 + 3;
            bVar2 = (byte)*puStack_44;
            bVar26 = (bVar2 & 1) == 0;
            if (bVar26) {
              bVar2 = bVar2 >> 1;
            }
            uVar17 = (uint)bVar2;
            pbVar8 = (byte *)((int)puStack_50 + 0xd);
            if (!bVar26) {
              uVar17 = puStack_50[4];
              pbVar8 = (byte *)puStack_50[5];
            }
            uVar18 = uVar17;
            if (uVar24 <= uVar17) {
              uVar18 = uVar24;
            }
            iVar7 = FUN_0c130b48(puVar20,pbVar8,uVar18);
            if (iVar7 != 0) break;
            if (uVar24 < uVar17) goto LAB_0c80ea80;
          }
        } while (-1 < iVar7);
LAB_0c80ea80:
        pbVar8 = (byte *)((int)puVar12 + -0xb);
        do {
          while( true ) {
            puVar12 = (uint *)(pbVar8 + -1);
            if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar8 + 3);
              pbVar22 = *(byte **)(pbVar8 + 7);
            }
            else {
              uVar17 = (uint)(pbVar8[-1] >> 1);
              pbVar22 = pbVar8;
            }
            uVar18 = uVar17;
            if (uVar24 <= uVar17) {
              uVar18 = uVar24;
            }
            iVar7 = FUN_0c130b48(puVar20,pbVar22,uVar18);
            if (iVar7 != 0) break;
            if (uVar17 <= uVar24) goto LAB_0c80eaba;
            pbVar8 = pbVar8 + -0xc;
          }
          pbVar8 = pbVar8 + -0xc;
        } while (iVar7 < 0);
LAB_0c80eaba:
      } while (puStack_44 < puVar12);
      goto LAB_0c80cde8;
    }
  }
LAB_0c80cde2:
  puStack_50 = puStack_44 + -3;
LAB_0c80cde8:
  if (puVar15 == puStack_50) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puStack_44[-3] << 0x1f) < 0) {
      FUN_0c688864(puStack_44[-1],puStack_44[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
      FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe);
    }
    uVar17 = puStack_50[1];
    uVar18 = puStack_50[2];
    *puVar15 = *puStack_50;
    puVar15[1] = uVar17;
    puVar15[2] = uVar18;
    *(byte *)((int)puStack_44 + -0xb) = 0;
    *(byte *)(puStack_44 + -3) = 0;
  }
  uVar28 = CONCAT44(puStack_48,auStack_40);
  *puStack_50 = (uint)auStack_40;
  puStack_50[1] = uStack_3c;
  puStack_50[2] = (uint)puStack_38;
  goto LAB_0c80c274;
}


