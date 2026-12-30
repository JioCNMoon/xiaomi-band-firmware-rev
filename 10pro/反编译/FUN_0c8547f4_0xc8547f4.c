// FUN_0c8547f4 @ 0xc8547f4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8547f4(uint *param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  bool bVar24;
  bool bVar25;
  byte *pbStack_58;
  uint *puStack_54;
  int iStack_50;
  int iStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  iStack_50 = param_4;
  iStack_4c = param_3;
  puStack_48 = param_2;
LAB_0c85480a:
  puVar23 = param_1;
  iVar12 = (int)puStack_48 - (int)puVar23;
  uVar7 = (iVar12 >> 2) * -0x55555555;
  if (uVar7 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c85481c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c854820 + (uint)*(ushort *)(&UNK_0c854820 + (iVar12 >> 2) * 0x55555556) * 2))()
    ;
    return;
  }
  if (0x114 < iVar12) {
    if (iStack_4c != 0) {
      iVar16 = (uVar7 & 0xfffffffe) + ((int)uVar7 >> 1);
      bVar6 = (byte)puVar23[iVar16];
      iStack_4c = iStack_4c + -1;
      bVar19 = (byte)*puVar23;
      puVar22 = puVar23 + iVar16;
      if (iVar12 < 0x601) {
        if ((bVar6 & 1) == 0) {
          uVar7 = (uint)(bVar6 >> 1);
          pbVar3 = (byte *)((int)puVar22 + 1);
          if ((bVar19 & 1) == 0) goto LAB_0c85582c;
LAB_0c855726:
          uVar15 = puVar23[1];
          pbVar13 = (byte *)puVar23[2];
        }
        else {
          uVar7 = puVar22[1];
          pbVar3 = (byte *)puVar22[2];
          if ((bVar19 & 1) != 0) goto LAB_0c855726;
LAB_0c85582c:
          pbVar13 = (byte *)((int)puVar23 + 1);
          uVar15 = (uint)(byte)((byte)*puVar23 >> 1);
        }
        uVar17 = uVar7;
        if (uVar15 <= uVar7) {
          uVar17 = uVar15;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
        if (iVar12 != 0) {
          if (iVar12 < 0) goto LAB_0c8560e0;
LAB_0c855748:
          if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
            uVar7 = puStack_48[-2];
            pbVar3 = (byte *)puStack_48[-1];
          }
          else {
            uVar7 = (uint)(byte)((byte)puStack_48[-3] >> 1);
            pbVar3 = (byte *)((int)puStack_48 + -0xb);
          }
          uVar17 = uVar15;
          if (uVar7 <= uVar15) {
            uVar17 = uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar3,pbVar13,uVar17);
          if (iVar12 == 0) {
            if (uVar7 < uVar15) {
LAB_0c855778:
              uStack_34 = *puVar23;
              uStack_30 = puVar23[1];
              pbStack_2c = (byte *)puVar23[2];
              uVar7 = puStack_48[-2];
              uVar15 = puStack_48[-1];
              *puVar23 = puStack_48[-3];
              puVar23[1] = uVar7;
              puVar23[2] = uVar15;
              puStack_48[-3] = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
              if (((byte)*puVar22 & 1) == 0) {
                uVar7 = (uint)(byte)((byte)*puVar22 >> 1);
                pbVar3 = (byte *)((int)puVar22 + 1);
              }
              else {
                uVar7 = puVar22[1];
                pbVar3 = (byte *)puVar22[2];
              }
              if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                uVar15 = puVar23[1];
                pbVar13 = (byte *)puVar23[2];
              }
              else {
                uVar15 = (uint)(byte)((byte)*puVar23 >> 1);
                pbVar13 = (byte *)((int)puVar23 + 1);
              }
              uVar17 = uVar7;
              if (uVar15 <= uVar7) {
                uVar17 = uVar15;
              }
              iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
              if (iVar12 == 0) {
                if (uVar15 < uVar7) {
LAB_0c8557d6:
                  uStack_34 = *puVar22;
                  uStack_30 = puVar22[1];
                  pbStack_2c = (byte *)puVar22[2];
                  uVar7 = puVar23[1];
                  uVar15 = puVar23[2];
                  *puVar22 = *puVar23;
                  puVar22[1] = uVar7;
                  puVar22[2] = uVar15;
                  *puVar23 = uStack_34;
                  puVar23[1] = uStack_30;
                  puVar23[2] = (uint)pbStack_2c;
                }
              }
              else if (iVar12 < 0) goto LAB_0c8557d6;
            }
          }
          else if (iVar12 < 0) goto LAB_0c855778;
          goto LAB_0c85536a;
        }
        if (uVar7 <= uVar15) goto LAB_0c855748;
LAB_0c8560e0:
        bVar19 = (byte)puStack_48[-3];
        bVar24 = (bVar19 & 1) == 0;
        if (bVar24) {
          bVar19 = bVar19 >> 1;
        }
        uVar17 = (uint)bVar19;
        if (bVar24) {
          pbVar3 = (byte *)((int)puStack_48 + -0xb);
        }
        else {
          uVar17 = puStack_48[-2];
          pbVar3 = (byte *)puStack_48[-1];
        }
        uVar11 = uVar15;
        if (uVar17 <= uVar15) {
          uVar11 = uVar17;
        }
        iVar12 = FUN_0c130b48(pbVar3,pbVar13,uVar11);
        if (iVar12 == 0) {
          if (uVar17 < uVar15) goto LAB_0c85618e;
LAB_0c856110:
          uStack_34 = *puVar22;
          uStack_30 = puVar22[1];
          pbStack_2c = (byte *)puVar22[2];
          uVar15 = puVar23[1];
          uVar17 = puVar23[2];
          *puVar22 = *puVar23;
          puVar22[1] = uVar15;
          puVar22[2] = uVar17;
          *puVar23 = uStack_34;
          puVar23[1] = uStack_30;
          puVar23[2] = (uint)pbStack_2c;
          pbVar3 = pbStack_2c;
          if ((bVar6 & 1) == 0) {
            pbVar3 = (byte *)((int)puVar23 + 1);
          }
          if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
            uVar15 = puStack_48[-2];
            pbVar13 = (byte *)puStack_48[-1];
          }
          else {
            uVar15 = (uint)(byte)((byte)puStack_48[-3] >> 1);
            pbVar13 = (byte *)((int)puStack_48 + -0xb);
          }
          uVar17 = uVar7;
          if (uVar15 <= uVar7) {
            uVar17 = uVar15;
          }
          iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
          if (iVar12 == 0) {
            if (uVar15 < uVar7) {
LAB_0c856160:
              uStack_34 = *puVar23;
              uStack_30 = puVar23[1];
              pbStack_2c = (byte *)puVar23[2];
              uVar7 = puStack_48[-2];
              uVar15 = puStack_48[-1];
              *puVar23 = puStack_48[-3];
              puVar23[1] = uVar7;
              puVar23[2] = uVar15;
              puStack_48[-3] = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
            }
          }
          else if (iVar12 < 0) goto LAB_0c856160;
        }
        else {
          if (-1 < iVar12) goto LAB_0c856110;
LAB_0c85618e:
          uStack_34 = *puVar22;
          uStack_30 = puVar22[1];
          pbStack_2c = (byte *)puVar22[2];
          uVar7 = puStack_48[-2];
          uVar15 = puStack_48[-1];
          *puVar22 = puStack_48[-3];
          puVar22[1] = uVar7;
          puVar22[2] = uVar15;
          puStack_48[-3] = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
        }
      }
      else {
        if ((bVar19 & 1) == 0) {
          uVar7 = (uint)(bVar19 >> 1);
          pbVar3 = (byte *)((int)puVar23 + 1);
          if ((bVar6 & 1) == 0) goto LAB_0c855822;
LAB_0c85517e:
          uVar15 = puVar22[1];
          pbVar13 = (byte *)puVar22[2];
        }
        else {
          uVar7 = puVar23[1];
          pbVar3 = (byte *)puVar23[2];
          if ((bVar6 & 1) != 0) goto LAB_0c85517e;
LAB_0c855822:
          pbVar13 = (byte *)((int)puVar22 + 1);
          uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
        }
        uVar17 = uVar7;
        if (uVar15 <= uVar7) {
          uVar17 = uVar15;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
        if (iVar12 != 0) {
          if (iVar12 < 0) goto LAB_0c855840;
LAB_0c8551a0:
          if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
            uVar7 = puStack_48[-2];
            pbVar3 = (byte *)puStack_48[-1];
          }
          else {
            uVar7 = (uint)(byte)((byte)puStack_48[-3] >> 1);
            pbVar3 = (byte *)((int)puStack_48 + -0xb);
          }
          uVar17 = uVar15;
          if (uVar7 <= uVar15) {
            uVar17 = uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar3,pbVar13,uVar17);
          if (iVar12 == 0) {
            if (uVar7 < uVar15) {
LAB_0c8558ee:
              uStack_34 = *puVar22;
              uStack_30 = puVar22[1];
              pbStack_2c = (byte *)puVar22[2];
              uVar7 = puStack_48[-2];
              uVar15 = puStack_48[-1];
              *puVar22 = puStack_48[-3];
              puVar22[1] = uVar7;
              puVar22[2] = uVar15;
              puStack_48[-3] = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
              if (((byte)*puVar23 & 1) == 0) {
                uVar7 = (uint)(byte)((byte)*puVar23 >> 1);
                pbVar3 = (byte *)((int)puVar23 + 1);
              }
              else {
                uVar7 = puVar23[1];
                pbVar3 = (byte *)puVar23[2];
              }
              if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
                uVar15 = puVar22[1];
                pbVar13 = (byte *)puVar22[2];
              }
              else {
                uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
                pbVar13 = (byte *)((int)puVar22 + 1);
              }
              uVar17 = uVar7;
              if (uVar15 <= uVar7) {
                uVar17 = uVar15;
              }
              iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
              if (iVar12 == 0) {
                if (uVar15 < uVar7) {
LAB_0c855948:
                  uStack_34 = *puVar23;
                  uStack_30 = puVar23[1];
                  pbStack_2c = (byte *)puVar23[2];
                  uVar7 = puVar22[1];
                  uVar15 = puVar22[2];
                  *puVar23 = *puVar22;
                  puVar23[1] = uVar7;
                  puVar23[2] = uVar15;
                  *puVar22 = uStack_34;
                  puVar22[1] = uStack_30;
                  puVar22[2] = (uint)pbStack_2c;
                }
              }
              else if (iVar12 < 0) goto LAB_0c855948;
            }
          }
          else if (iVar12 < 0) goto LAB_0c8558ee;
          goto LAB_0c8551d4;
        }
        if (uVar7 <= uVar15) goto LAB_0c8551a0;
LAB_0c855840:
        bVar6 = (byte)puStack_48[-3];
        bVar24 = (bVar6 & 1) == 0;
        if (bVar24) {
          bVar6 = bVar6 >> 1;
        }
        uVar17 = (uint)bVar6;
        if (bVar24) {
          pbVar3 = (byte *)((int)puStack_48 + -0xb);
        }
        else {
          uVar17 = puStack_48[-2];
          pbVar3 = (byte *)puStack_48[-1];
        }
        uVar11 = uVar15;
        if (uVar17 <= uVar15) {
          uVar11 = uVar17;
        }
        iVar12 = FUN_0c130b48(pbVar3,pbVar13,uVar11);
        if (iVar12 == 0) {
          if (uVar17 < uVar15) goto LAB_0c857820;
LAB_0c855874:
          uStack_34 = *puVar23;
          uStack_30 = puVar23[1];
          pbStack_2c = (byte *)puVar23[2];
          uVar15 = puVar22[1];
          uVar17 = puVar22[2];
          *puVar23 = *puVar22;
          puVar23[1] = uVar15;
          puVar23[2] = uVar17;
          *puVar22 = uStack_34;
          puVar22[1] = uStack_30;
          puVar22[2] = (uint)pbStack_2c;
          pbVar3 = pbStack_2c;
          if ((bVar19 & 1) == 0) {
            pbVar3 = (byte *)((int)puVar22 + 1);
          }
          bVar19 = (byte)puStack_48[-3];
          bVar24 = (bVar19 & 1) == 0;
          if (bVar24) {
            bVar19 = bVar19 >> 1;
          }
          uVar15 = (uint)bVar19;
          if (bVar24) {
            pbVar13 = (byte *)((int)puStack_48 + -0xb);
          }
          else {
            uVar15 = puStack_48[-2];
            pbVar13 = (byte *)puStack_48[-1];
          }
          uVar17 = uVar7;
          if (uVar15 <= uVar7) {
            uVar17 = uVar15;
          }
          iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
          if (iVar12 == 0) {
            if (uVar15 < uVar7) {
LAB_0c8558cc:
              uStack_34 = *puVar22;
              uStack_30 = puVar22[1];
              pbStack_2c = (byte *)puVar22[2];
              uVar7 = puStack_48[-2];
              uVar15 = puStack_48[-1];
              *puVar22 = puStack_48[-3];
              puVar22[1] = uVar7;
              puVar22[2] = uVar15;
              puStack_48[-3] = uStack_34;
              puStack_48[-2] = uStack_30;
              puStack_48[-1] = (uint)pbStack_2c;
            }
          }
          else if (iVar12 < 0) goto LAB_0c8558cc;
        }
        else {
          if (-1 < iVar12) goto LAB_0c855874;
LAB_0c857820:
          uStack_34 = *puVar23;
          uStack_30 = puVar23[1];
          pbStack_2c = (byte *)puVar23[2];
          uVar7 = puStack_48[-2];
          uVar15 = puStack_48[-1];
          *puVar23 = puStack_48[-3];
          puVar23[1] = uVar7;
          puVar23[2] = uVar15;
          puStack_48[-3] = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
        }
LAB_0c8551d4:
        bVar19 = (byte)puVar23[3];
        puVar20 = puVar23 + iVar16 + -3;
        if ((bVar19 & 1) == 0) {
          uVar7 = (uint)(bVar19 >> 1);
          pbVar3 = (byte *)((int)puVar23 + 0xd);
        }
        else {
          uVar7 = puVar23[4];
          pbVar3 = (byte *)puVar23[5];
        }
        if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
          uVar15 = puVar20[1];
          pbVar13 = (byte *)puVar20[2];
        }
        else {
          uVar15 = (uint)(byte)((byte)*puVar20 >> 1);
          pbVar13 = (byte *)((int)puVar20 + 1);
        }
        uVar17 = uVar7;
        if (uVar15 <= uVar7) {
          uVar17 = uVar15;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
        if (iVar12 != 0) {
          if (iVar12 < 0) goto LAB_0c85596a;
LAB_0c855226:
          bVar19 = (byte)puStack_48[-6];
          bVar24 = (bVar19 & 1) == 0;
          if (bVar24) {
            bVar19 = bVar19 >> 1;
          }
          uVar7 = (uint)bVar19;
          if (bVar24) {
            pbVar3 = (byte *)((int)puStack_48 + -0x17);
          }
          else {
            uVar7 = puStack_48[-5];
            pbVar3 = (byte *)puStack_48[-4];
          }
          uVar17 = uVar15;
          if (uVar7 <= uVar15) {
            uVar17 = uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar3,pbVar13,uVar17);
          if (iVar12 == 0) {
            if (uVar7 < uVar15) {
LAB_0c855a14:
              uStack_34 = *puVar20;
              uStack_30 = puVar20[1];
              pbStack_2c = (byte *)puVar20[2];
              uVar7 = puStack_48[-5];
              uVar15 = puStack_48[-4];
              *puVar20 = puStack_48[-6];
              puVar20[1] = uVar7;
              puVar20[2] = uVar15;
              puStack_48[-6] = uStack_34;
              puStack_48[-5] = uStack_30;
              puStack_48[-4] = (uint)pbStack_2c;
              if (((byte)puVar23[3] & 1) == 0) {
                uVar7 = (uint)(byte)((byte)puVar23[3] >> 1);
                pbVar3 = (byte *)((int)puVar23 + 0xd);
              }
              else {
                uVar7 = puVar23[4];
                pbVar3 = (byte *)puVar23[5];
              }
              if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
                uVar15 = puVar20[1];
                pbVar13 = (byte *)puVar20[2];
              }
              else {
                uVar15 = (uint)(byte)((byte)*puVar20 >> 1);
                pbVar13 = (byte *)((int)puVar20 + 1);
              }
              uVar17 = uVar7;
              if (uVar15 <= uVar7) {
                uVar17 = uVar15;
              }
              iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
              if (iVar12 == 0) {
                if (uVar15 < uVar7) {
LAB_0c855a6e:
                  uStack_34 = puVar23[3];
                  uStack_30 = puVar23[4];
                  pbStack_2c = (byte *)puVar23[5];
                  uVar7 = puVar20[1];
                  uVar15 = puVar20[2];
                  puVar23[3] = *puVar20;
                  puVar23[4] = uVar7;
                  puVar23[5] = uVar15;
                  *puVar20 = uStack_34;
                  puVar20[1] = uStack_30;
                  puVar20[2] = (uint)pbStack_2c;
                }
              }
              else if (iVar12 < 0) goto LAB_0c855a6e;
            }
          }
          else if (iVar12 < 0) goto LAB_0c855a14;
          goto LAB_0c85525a;
        }
        if (uVar7 <= uVar15) goto LAB_0c855226;
LAB_0c85596a:
        if ((int)((uint)(byte)puStack_48[-6] << 0x1f) < 0) {
          pbStack_44 = (byte *)puStack_48[-5];
          pbVar3 = (byte *)puStack_48[-4];
        }
        else {
          pbStack_44 = (byte *)(uint)(byte)((byte)puStack_48[-6] >> 1);
          pbVar3 = (byte *)((int)puStack_48 + -0x17);
        }
        pbVar4 = pbStack_44;
        if (uVar15 <= pbStack_44) {
          pbVar4 = (byte *)uVar15;
        }
        iVar12 = FUN_0c130b48(pbVar3,pbVar13,pbVar4);
        if (iVar12 == 0) {
          if (pbStack_44 < uVar15) goto LAB_0c855b56;
LAB_0c85599e:
          uStack_34 = puVar23[3];
          uStack_30 = puVar23[4];
          pbStack_2c = (byte *)puVar23[5];
          uVar15 = puVar20[1];
          uVar17 = puVar20[2];
          puVar23[3] = *puVar20;
          puVar23[4] = uVar15;
          puVar23[5] = uVar17;
          *puVar20 = uStack_34;
          puVar20[1] = uStack_30;
          puVar20[2] = (uint)pbStack_2c;
          pbVar3 = pbStack_2c;
          if ((bVar19 & 1) == 0) {
            pbVar3 = (byte *)((int)puVar20 + 1);
          }
          if ((int)((uint)(byte)puStack_48[-6] << 0x1f) < 0) {
            uVar15 = puStack_48[-5];
            pbVar13 = (byte *)puStack_48[-4];
          }
          else {
            uVar15 = (uint)(byte)((byte)puStack_48[-6] >> 1);
            pbVar13 = (byte *)((int)puStack_48 + -0x17);
          }
          uVar17 = uVar7;
          if (uVar15 <= uVar7) {
            uVar17 = uVar15;
          }
          iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
          if (iVar12 == 0) {
            if (uVar15 < uVar7) {
LAB_0c8559f2:
              uStack_34 = *puVar20;
              uStack_30 = puVar20[1];
              pbStack_2c = (byte *)puVar20[2];
              uVar7 = puStack_48[-5];
              uVar15 = puStack_48[-4];
              *puVar20 = puStack_48[-6];
              puVar20[1] = uVar7;
              puVar20[2] = uVar15;
              puStack_48[-6] = uStack_34;
              puStack_48[-5] = uStack_30;
              puStack_48[-4] = (uint)pbStack_2c;
            }
          }
          else if (iVar12 < 0) goto LAB_0c8559f2;
        }
        else {
          if (-1 < iVar12) goto LAB_0c85599e;
LAB_0c855b56:
          uStack_34 = puVar23[3];
          uStack_30 = puVar23[4];
          pbStack_2c = (byte *)puVar23[5];
          uVar7 = puStack_48[-5];
          uVar15 = puStack_48[-4];
          puVar23[3] = puStack_48[-6];
          puVar23[4] = uVar7;
          puVar23[5] = uVar15;
          puStack_48[-6] = uStack_34;
          puStack_48[-5] = uStack_30;
          puStack_48[-4] = (uint)pbStack_2c;
        }
LAB_0c85525a:
        bVar19 = (byte)puVar23[6];
        bVar6 = bVar19 & 1;
        puVar21 = puVar23 + iVar16 + 3;
        if ((bVar19 & 1) == 0) {
          puStack_54 = (uint *)(uint)(bVar19 >> 1);
          pbVar3 = (byte *)((int)puVar23 + 0x19);
        }
        else {
          puStack_54 = (uint *)puVar23[7];
          pbVar3 = (byte *)puVar23[8];
        }
        bVar1 = (byte)*puVar21;
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
          pbVar13 = (byte *)((int)puVar21 + 1);
        }
        else {
          uVar7 = puVar21[1];
          pbVar13 = (byte *)puVar21[2];
        }
        puVar9 = puStack_54;
        if (uVar7 <= puStack_54) {
          puVar9 = (uint *)uVar7;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar3,puVar9);
        if (iVar12 != 0) {
          if (iVar12 < 0) goto LAB_0c855ab0;
LAB_0c8552ac:
          if ((int)((uint)(byte)puStack_48[-9] << 0x1f) < 0) {
            puStack_54 = (uint *)puStack_48[-8];
            pbVar3 = (byte *)puStack_48[-7];
          }
          else {
            puStack_54 = (uint *)(uint)(byte)((byte)puStack_48[-9] >> 1);
            pbVar3 = (byte *)((int)puStack_48 + -0x23);
          }
          puVar9 = puStack_54;
          if (uVar7 <= puStack_54) {
            puVar9 = (uint *)uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar3,pbVar13,puVar9);
          bVar6 = bVar1 & 1;
          if (iVar12 == 0) {
            if (puStack_54 < uVar7) {
LAB_0c855b90:
              uStack_34 = *puVar21;
              uStack_30 = puVar21[1];
              pbStack_2c = (byte *)puVar21[2];
              uVar7 = puStack_48[-8];
              uVar15 = puStack_48[-7];
              *puVar21 = puStack_48[-9];
              puVar21[1] = uVar7;
              puVar21[2] = uVar15;
              puStack_48[-9] = uStack_34;
              puStack_48[-8] = uStack_30;
              puStack_48[-7] = (uint)pbStack_2c;
              bVar19 = (byte)puVar23[6];
              bVar1 = (byte)*puVar21;
              if ((bVar19 & 1) == 0) {
                uVar7 = (uint)(bVar19 >> 1);
                pbVar3 = (byte *)((int)puVar23 + 0x19);
              }
              else {
                uVar7 = puVar23[7];
                pbVar3 = (byte *)puVar23[8];
              }
              bVar6 = bVar1 & 1;
              if ((bVar1 & 1) == 0) {
                uVar15 = (uint)(bVar1 >> 1);
                pbVar13 = (byte *)((int)puVar21 + 1);
              }
              else {
                uVar15 = puVar21[1];
                pbVar13 = (byte *)puVar21[2];
              }
              uVar17 = uVar7;
              if (uVar15 <= uVar7) {
                uVar17 = uVar15;
              }
              iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
              if (iVar12 == 0) {
                if (uVar15 < uVar7) {
LAB_0c855bf4:
                  uStack_34 = puVar23[6];
                  uStack_30 = puVar23[7];
                  pbStack_2c = (byte *)puVar23[8];
                  uVar7 = puVar21[1];
                  uVar15 = puVar21[2];
                  puVar23[6] = *puVar21;
                  puVar23[7] = uVar7;
                  puVar23[8] = uVar15;
                  *puVar21 = uStack_34;
                  puVar21[1] = uStack_30;
                  puVar21[2] = (uint)pbStack_2c;
                  bVar6 = bVar19 & 1;
                }
              }
              else if (iVar12 < 0) goto LAB_0c855bf4;
            }
          }
          else if (iVar12 < 0) goto LAB_0c855b90;
          goto LAB_0c8552e0;
        }
        if (puStack_54 <= uVar7) goto LAB_0c8552ac;
LAB_0c855ab0:
        if ((int)((uint)(byte)puStack_48[-9] << 0x1f) < 0) {
          pbStack_44 = (byte *)puStack_48[-8];
          pbVar3 = (byte *)puStack_48[-7];
        }
        else {
          pbStack_44 = (byte *)(uint)(byte)((byte)puStack_48[-9] >> 1);
          pbVar3 = (byte *)((int)puStack_48 + -0x23);
        }
        pbVar4 = pbStack_44;
        if (uVar7 <= pbStack_44) {
          pbVar4 = (byte *)uVar7;
        }
        iVar12 = FUN_0c130b48(pbVar3,pbVar13,pbVar4);
        if (iVar12 == 0) {
          if (uVar7 <= pbStack_44) goto LAB_0c855ae2;
LAB_0c855fb8:
          uStack_34 = puVar23[6];
          uStack_30 = puVar23[7];
          pbStack_2c = (byte *)puVar23[8];
          uVar7 = puStack_48[-8];
          uVar15 = puStack_48[-7];
          puVar23[6] = puStack_48[-9];
          puVar23[7] = uVar7;
          puVar23[8] = uVar15;
LAB_0c855fd0:
          puStack_48[-9] = uStack_34;
          puStack_48[-8] = uStack_30;
          puStack_48[-7] = (uint)pbStack_2c;
          bVar6 = (byte)*puVar21 & 1;
        }
        else {
          if (iVar12 < 0) goto LAB_0c855fb8;
LAB_0c855ae2:
          uStack_34 = puVar23[6];
          uStack_30 = puVar23[7];
          pbStack_2c = (byte *)puVar23[8];
          uVar7 = puVar21[1];
          uVar15 = puVar21[2];
          puVar23[6] = *puVar21;
          puVar23[7] = uVar7;
          puVar23[8] = uVar15;
          *puVar21 = uStack_34;
          puVar21[1] = uStack_30;
          puVar21[2] = (uint)pbStack_2c;
          pbVar3 = pbStack_2c;
          if ((bVar19 & 1) == 0) {
            pbVar3 = (byte *)((int)puVar21 + 1);
          }
          bVar19 = (byte)puStack_48[-9];
          bVar24 = (bVar19 & 1) == 0;
          if (bVar24) {
            bVar19 = bVar19 >> 1;
          }
          uVar7 = (uint)bVar19;
          if (bVar24) {
            pbVar13 = (byte *)((int)puStack_48 + -0x23);
          }
          else {
            uVar7 = puStack_48[-8];
            pbVar13 = (byte *)puStack_48[-7];
          }
          puVar9 = puStack_54;
          if (uVar7 <= puStack_54) {
            puVar9 = (uint *)uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar13,pbVar3,puVar9);
          if (iVar12 == 0) {
            if (uVar7 < puStack_54) goto LAB_0c8561ca;
          }
          else if (iVar12 < 0) {
LAB_0c8561ca:
            uStack_34 = *puVar21;
            uStack_30 = puVar21[1];
            pbStack_2c = (byte *)puVar21[2];
            uVar7 = puStack_48[-8];
            uVar15 = puStack_48[-7];
            *puVar21 = puStack_48[-9];
            puVar21[1] = uVar7;
            puVar21[2] = uVar15;
            goto LAB_0c855fd0;
          }
        }
LAB_0c8552e0:
        bVar19 = (byte)*puVar20;
        if ((bVar19 & 1) == 0) {
          puStack_54 = (uint *)(uint)(bVar19 >> 1);
          pbVar3 = (byte *)((int)puVar20 + 1);
        }
        else {
          puStack_54 = (uint *)puVar20[1];
          pbVar3 = (byte *)puVar20[2];
        }
        bVar1 = (byte)*puVar22;
        bVar24 = (bVar1 & 1) == 0;
        if (bVar24) {
          bVar1 = bVar1 >> 1;
        }
        uVar7 = (uint)bVar1;
        if (bVar24) {
          pbVar13 = (byte *)((int)puVar22 + 1);
        }
        else {
          uVar7 = puVar22[1];
          pbVar13 = (byte *)puVar22[2];
        }
        puVar9 = puStack_54;
        if (uVar7 <= puStack_54) {
          puVar9 = (uint *)uVar7;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar3,puVar9);
        if (iVar12 != 0) {
          if (iVar12 < 0) goto LAB_0c855c2e;
LAB_0c855328:
          if (bVar6 == 0) {
            pbVar3 = (byte *)((int)puVar21 + 1);
            pbStack_44 = (byte *)(uint)(byte)((byte)*puVar21 >> 1);
          }
          else {
            pbStack_44 = (byte *)puVar21[1];
            pbVar3 = (byte *)puVar21[2];
          }
          pbVar4 = pbStack_44;
          if (uVar7 <= pbStack_44) {
            pbVar4 = (byte *)uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar3,pbVar13,pbVar4);
          if (iVar12 == 0) {
            if (pbStack_44 < uVar7) {
LAB_0c855ce0:
              uStack_34 = *puVar22;
              uStack_30 = puVar22[1];
              pbStack_2c = (byte *)puVar22[2];
              uVar7 = puVar21[1];
              uVar15 = puVar21[2];
              *puVar22 = *puVar21;
              puVar22[1] = uVar7;
              puVar22[2] = uVar15;
              *puVar21 = uStack_34;
              puVar21[1] = uStack_30;
              puVar21[2] = (uint)pbStack_2c;
              if (((byte)*puVar20 & 1) == 0) {
                uVar7 = (uint)(byte)((byte)*puVar20 >> 1);
                pbVar3 = (byte *)((int)puVar20 + 1);
              }
              else {
                uVar7 = puVar20[1];
                pbVar3 = (byte *)puVar20[2];
              }
              if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
                uVar15 = puVar22[1];
                pbVar13 = (byte *)puVar22[2];
              }
              else {
                uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
                pbVar13 = (byte *)((int)puVar22 + 1);
              }
              uVar17 = uVar7;
              if (uVar15 <= uVar7) {
                uVar17 = uVar15;
              }
              iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
              if (iVar12 == 0) {
                if (uVar15 < uVar7) {
LAB_0c855d32:
                  uVar7 = *puVar20;
                  uVar15 = puVar20[1];
                  uVar11 = puVar20[2];
                  uVar17 = puVar22[1];
                  uVar10 = puVar22[2];
                  *puVar20 = *puVar22;
                  puVar20[1] = uVar17;
                  puVar20[2] = uVar10;
                  *puVar22 = uVar7;
                  puVar22[1] = uVar15;
                  puVar22[2] = uVar11;
                }
              }
              else if (iVar12 < 0) goto LAB_0c855d32;
            }
          }
          else if (iVar12 < 0) goto LAB_0c855ce0;
          goto LAB_0c855352;
        }
        if (puStack_54 <= uVar7) goto LAB_0c855328;
LAB_0c855c2e:
        if (bVar6 == 0) {
          pbVar3 = (byte *)((int)puVar21 + 1);
          pbStack_44 = (byte *)(uint)(byte)((byte)*puVar21 >> 1);
        }
        else {
          pbStack_44 = (byte *)puVar21[1];
          pbVar3 = (byte *)puVar21[2];
        }
        pbVar4 = pbStack_44;
        if (uVar7 <= pbStack_44) {
          pbVar4 = (byte *)uVar7;
        }
        iVar12 = FUN_0c130b48(pbVar3,pbVar13,pbVar4);
        if (iVar12 == 0) {
          if (pbStack_44 < uVar7) goto LAB_0c855fec;
LAB_0c855c56:
          uStack_34 = *puVar20;
          uStack_30 = puVar20[1];
          pbStack_2c = (byte *)puVar20[2];
          uVar7 = puVar22[1];
          uVar15 = puVar22[2];
          *puVar20 = *puVar22;
          puVar20[1] = uVar7;
          puVar20[2] = uVar15;
          *puVar22 = uStack_34;
          puVar22[1] = uStack_30;
          puVar22[2] = (uint)pbStack_2c;
          pbVar3 = pbStack_2c;
          if ((bVar19 & 1) == 0) {
            pbVar3 = (byte *)((int)puVar22 + 1);
          }
          bVar19 = (byte)*puVar21;
          bVar24 = (bVar19 & 1) == 0;
          if (bVar24) {
            bVar19 = bVar19 >> 1;
          }
          uVar7 = (uint)bVar19;
          if (bVar24) {
            pbVar13 = (byte *)((int)puVar21 + 1);
          }
          else {
            uVar7 = puVar21[1];
            pbVar13 = (byte *)puVar21[2];
          }
          puVar20 = puStack_54;
          if (uVar7 <= puStack_54) {
            puVar20 = (uint *)uVar7;
          }
          iVar12 = FUN_0c130b48(pbVar13,pbVar3,puVar20);
          if (iVar12 == 0) {
            if (uVar7 < puStack_54) {
LAB_0c855ca6:
              uVar7 = *puVar22;
              uVar15 = puVar22[1];
              uVar11 = puVar22[2];
              uVar17 = puVar21[1];
              uVar10 = puVar21[2];
              *puVar22 = *puVar21;
              puVar22[1] = uVar17;
              puVar22[2] = uVar10;
              *puVar21 = uVar7;
              puVar21[1] = uVar15;
              puVar21[2] = uVar11;
            }
          }
          else if (iVar12 < 0) goto LAB_0c855ca6;
        }
        else {
          if (-1 < iVar12) goto LAB_0c855c56;
LAB_0c855fec:
          uVar7 = *puVar20;
          uVar15 = puVar20[1];
          uVar11 = puVar20[2];
          uVar17 = puVar21[1];
          uVar10 = puVar21[2];
          *puVar20 = *puVar21;
          puVar20[1] = uVar17;
          puVar20[2] = uVar10;
          *puVar21 = uVar7;
          puVar21[1] = uVar15;
          puVar21[2] = uVar11;
        }
LAB_0c855352:
        uStack_34 = *puVar23;
        uStack_30 = puVar23[1];
        pbStack_2c = (byte *)puVar23[2];
        uVar7 = puVar22[1];
        uVar15 = puVar22[2];
        *puVar23 = *puVar22;
        puVar23[1] = uVar7;
        puVar23[2] = uVar15;
        *puVar22 = uStack_34;
        puVar22[1] = uStack_30;
        puVar22[2] = (uint)pbStack_2c;
      }
LAB_0c85536a:
      if (iStack_50 != 0) {
LAB_0c856010:
        uStack_40 = *puVar23;
        uStack_3c = puVar23[1];
        uStack_38 = puVar23[2];
        pbStack_44 = (byte *)((int)puVar23 + 0xd);
        uVar15 = uStack_38;
        uVar7 = uStack_3c;
        if ((uStack_40 & 1) == 0) {
          uVar15 = (int)&uStack_40 + 1;
          uVar7 = uStack_40 >> 1 & 0x7f;
        }
        *puVar23 = 0;
        puVar23[1] = 0;
        puVar23[2] = 0;
        pbVar3 = pbStack_44;
        puVar22 = puVar23;
        do {
          while( true ) {
            puStack_54 = puVar22;
            if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar3 + 3);
              pbVar13 = *(byte **)(pbVar3 + 7);
            }
            else {
              uVar17 = (uint)(byte)((byte)puStack_54[3] >> 1);
              pbVar13 = pbVar3;
            }
            uVar11 = uVar7;
            if (uVar17 <= uVar7) {
              uVar11 = uVar17;
            }
            iVar12 = FUN_0c130b48(pbVar13,uVar15,uVar11);
            puVar22 = puStack_54 + 3;
            if (iVar12 != 0) break;
            if (uVar7 <= uVar17) goto LAB_0c856086;
            pbVar3 = pbVar3 + 0xc;
          }
          pbVar3 = pbVar3 + 0xc;
        } while (iVar12 < 0);
LAB_0c856086:
        param_1 = puVar22;
        if (puVar23 != puStack_54) {
          pbVar3 = (byte *)((int)puStack_48 + -0xb);
          do {
            if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar3 + 3);
              pbVar13 = *(byte **)(pbVar3 + 7);
            }
            else {
              uVar17 = (uint)(pbVar3[-1] >> 1);
              pbVar13 = pbVar3;
            }
            uVar11 = uVar7;
            if (uVar17 <= uVar7) {
              uVar11 = uVar17;
            }
            iVar12 = FUN_0c130b48(pbVar13,uVar15,uVar11);
            puVar20 = (uint *)(pbVar3 + -1);
            if (iVar12 == 0) {
              if (uVar17 < uVar7) goto LAB_0c857406;
            }
            else if (iVar12 < 0) goto LAB_0c857406;
            pbVar3 = pbVar3 + -0xc;
          } while( true );
        }
        puVar20 = puStack_48;
        puVar21 = puStack_48;
        if (puVar22 < puStack_48) {
          do {
            puVar20 = puVar21 + -3;
            if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
              uVar17 = puVar21[-2];
              pbVar3 = (byte *)puVar21[-1];
            }
            else {
              uVar17 = (uint)(byte)((byte)puVar21[-3] >> 1);
              pbVar3 = (byte *)((int)puVar21 + -0xb);
            }
            uVar11 = uVar7;
            if (uVar17 <= uVar7) {
              uVar11 = uVar17;
            }
            iVar12 = FUN_0c130b48(pbVar3,uVar15,uVar11);
            puVar21 = puVar20;
            if (iVar12 == 0) {
              if (uVar17 < uVar7) {
LAB_0c856544:
                if (puVar22 < puVar20) goto LAB_0c856566;
                goto LAB_0c8563d2;
              }
            }
            else if (iVar12 < 0) goto LAB_0c856544;
          } while (puVar22 < puVar20);
LAB_0c85645a:
          puVar20 = puVar21;
          if (puVar23 == puStack_54) goto LAB_0c8563d2;
          goto LAB_0c856460;
        }
LAB_0c8563d2:
        if ((int)((uint)(byte)param_1[-3] << 0x1f) < 0) {
          FUN_0c688864(param_1[-1],param_1[-3] & 0xfffffffe);
        }
        param_1[-1] = uStack_38;
        param_1[-2] = uStack_3c;
        param_1[-3] = uStack_40;
        if (puVar20 <= puVar22) {
          bVar24 = true;
LAB_0c8563fe:
          iVar12 = (int)puStack_48 - (int)param_1 >> 2;
          if ((uint)(iVar12 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c856410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(&UNK_0c856414 + (uint)*(ushort *)(&UNK_0c856414 + iVar12 * 0x55555556) * 2))
                      ();
            return;
          }
          goto LAB_0c857254;
        }
        goto LAB_0c85652c;
      }
      if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
        uVar7 = puVar23[1];
        pbVar3 = (byte *)puVar23[2];
      }
      else {
        uVar7 = (uint)(byte)((byte)*puVar23 >> 1);
        pbVar3 = (byte *)((int)puVar23 + 1);
      }
      if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
        uVar15 = puVar23[-2];
        pbVar13 = (byte *)puVar23[-1];
      }
      else {
        uVar15 = (uint)(byte)((byte)puVar23[-3] >> 1);
        pbVar13 = (byte *)((int)puVar23 + -0xb);
      }
      uVar17 = uVar7;
      if (uVar15 <= uVar7) {
        uVar17 = uVar15;
      }
      iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar17);
      if (iVar12 == 0) {
        if (uVar15 < uVar7) goto LAB_0c856010;
      }
      else if (iVar12 < 0) goto LAB_0c856010;
      uStack_40 = *puVar23;
      uStack_3c = puVar23[1];
      uStack_38 = puVar23[2];
      *puVar23 = 0;
      puVar23[1] = 0;
      puVar23[2] = 0;
      if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
        uVar7 = puStack_48[-2];
        pbVar3 = (byte *)puStack_48[-1];
      }
      else {
        uVar7 = (uint)(byte)((byte)puStack_48[-3] >> 1);
        pbVar3 = (byte *)((int)puStack_48 + -0xb);
      }
      uVar15 = uStack_38;
      uVar17 = uStack_3c;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uVar15 = (int)&uStack_40 + 1;
        uVar17 = uStack_40 >> 1 & 0x7f;
      }
      uVar11 = uVar7;
      if (uVar17 <= uVar7) {
        uVar11 = uVar17;
      }
      iVar12 = FUN_0c130b48(uVar15,pbVar3,uVar11);
      if (iVar12 == 0) {
        if (uVar17 < uVar7) {
LAB_0c8561fe:
          pbVar3 = (byte *)((int)puVar23 + 0xd);
          do {
            param_1 = (uint *)(pbVar3 + -1);
            if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
              uVar7 = *(uint *)(pbVar3 + 3);
              pbVar13 = *(byte **)(pbVar3 + 7);
            }
            else {
              uVar7 = (uint)(pbVar3[-1] >> 1);
              pbVar13 = pbVar3;
            }
            uVar11 = uVar7;
            if (uVar17 <= uVar7) {
              uVar11 = uVar17;
            }
            iVar12 = FUN_0c130b48(uVar15,pbVar13,uVar11);
            if (iVar12 == 0) {
              if (uVar17 < uVar7) goto LAB_0c85625e;
            }
            else if (iVar12 < 0) goto LAB_0c85625e;
            pbVar3 = pbVar3 + 0xc;
          } while( true );
        }
      }
      else if (iVar12 < 0) goto LAB_0c8561fe;
      param_1 = puVar23 + 3;
      puVar22 = puVar23;
      if (param_1 < puStack_48) {
        do {
          pbVar3 = (byte *)((int)param_1 + 1);
          if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
            uVar7 = param_1[1];
            pbVar3 = (byte *)param_1[2];
          }
          else {
            uVar7 = (uint)(byte)((byte)*param_1 >> 1);
          }
          uVar11 = uVar7;
          if (uVar17 <= uVar7) {
            uVar11 = uVar17;
          }
          iVar12 = FUN_0c130b48(uVar15,pbVar3,uVar11);
          if (iVar12 == 0) {
            if (uVar17 < uVar7) goto LAB_0c85625e;
          }
          else if (iVar12 < 0) goto LAB_0c85625e;
          param_1 = param_1 + 3;
        } while (param_1 < puStack_48);
        goto LAB_0c855442;
      }
      goto LAB_0c856230;
    }
    if (puStack_48 == puVar23) {
      return;
    }
    uVar15 = uVar7 - 2;
    iVar12 = (int)uVar15 >> 1;
    puVar22 = puVar23 + (uVar15 & 0xfffffffe) + iVar12;
    goto LAB_0c855598;
  }
  if (iStack_50 == 0) {
    if (puStack_48 == puVar23) {
      return;
    }
    puVar22 = puVar23 + 3;
    if (puStack_48 == puVar22) {
      return;
    }
    pbVar3 = (byte *)((int)puVar23 + -0xb);
    goto LAB_0c855518;
  }
  if (puStack_48 == puVar23) {
    return;
  }
  puVar22 = puVar23 + 3;
  if (puStack_48 == puVar22) {
    return;
  }
  pbVar3 = (byte *)((int)puVar23 + 0xd);
  goto LAB_0c8554b4;
LAB_0c857406:
  puVar21 = puVar20;
  if (puVar22 < puVar20) {
LAB_0c856566:
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    pbStack_2c = (byte *)param_1[2];
    uVar17 = puVar20[1];
    uVar11 = puVar20[2];
    *param_1 = *puVar20;
    param_1[1] = uVar17;
    param_1[2] = uVar11;
    *puVar20 = uStack_34;
    puVar20[1] = uStack_30;
    puVar20[2] = (uint)pbStack_2c;
    do {
      while( true ) {
        puStack_54 = param_1;
        param_1 = puStack_54 + 3;
        pbVar3 = (byte *)((int)puStack_54 + 0xd);
        if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
          uVar17 = puStack_54[4];
          pbVar3 = (byte *)puStack_54[5];
        }
        else {
          uVar17 = (uint)(byte)((byte)*param_1 >> 1);
        }
        uVar11 = uVar7;
        if (uVar17 <= uVar7) {
          uVar11 = uVar17;
        }
        iVar12 = FUN_0c130b48(pbVar3,uVar15,uVar11);
        if (iVar12 != 0) break;
        if (uVar7 <= uVar17) goto LAB_0c8565aa;
      }
    } while (iVar12 < 0);
LAB_0c8565aa:
    pbVar3 = (byte *)((int)puVar20 + -0xb);
    do {
      if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar3 + 3);
        pbVar13 = *(byte **)(pbVar3 + 7);
      }
      else {
        uVar17 = (uint)(pbVar3[-1] >> 1);
        pbVar13 = pbVar3;
      }
      uVar11 = uVar7;
      if (uVar17 <= uVar7) {
        uVar11 = uVar17;
      }
      iVar12 = FUN_0c130b48(pbVar13,uVar15,uVar11);
      puVar20 = (uint *)(pbVar3 + -1);
      if (iVar12 == 0) {
        if (uVar17 < uVar7) goto LAB_0c856734;
      }
      else if (iVar12 < 0) goto LAB_0c856734;
      pbVar3 = pbVar3 + -0xc;
    } while( true );
  }
LAB_0c856460:
  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
    FUN_0c688864(puVar23[2],*puVar23 & 0xfffffffe);
  }
  uVar7 = param_1[-2];
  uVar15 = param_1[-1];
  *puVar23 = param_1[-3];
  puVar23[1] = uVar7;
  puVar23[2] = uVar15;
  param_1[-3] = uStack_40;
  param_1[-2] = uStack_3c;
  param_1[-1] = uStack_38;
  if (puVar22 < puVar20) {
LAB_0c85652c:
    FUN_0c8547f4(puVar23,puStack_54,iStack_4c,iStack_50);
    iStack_50 = 0;
    goto LAB_0c85480a;
  }
  iVar12 = (int)puStack_54 - (int)puVar23 >> 2;
  if ((uint)(iVar12 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c856498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&UNK_0c85649c + iVar12 * -0x55555554))();
    return;
  }
  bVar19 = (byte)*puVar23;
  if ((bVar19 & 1) == 0) {
    uVar7 = (uint)(bVar19 >> 1);
    pbStack_58 = (byte *)((int)puVar23 + 1);
  }
  else {
    pbStack_58 = (byte *)puVar23[2];
    uVar7 = puVar23[1];
  }
  if ((int)((uint)(byte)puVar23[3] << 0x1f) < 0) {
    uVar15 = puVar23[4];
    pbVar3 = (byte *)puVar23[5];
  }
  else {
    uVar15 = (uint)(byte)((byte)puVar23[3] >> 1);
    pbVar3 = pbStack_44;
  }
  uVar17 = uVar7;
  if (uVar15 <= uVar7) {
    uVar17 = uVar15;
  }
  iVar12 = FUN_0c130b48(pbVar3,pbStack_58,uVar17);
  if (iVar12 != 0) {
    if (iVar12 < 0) goto LAB_0c857d1e;
LAB_0c8578e6:
    bVar19 = (byte)puVar23[6];
    if ((bVar19 & 1) == 0) {
      uVar17 = (uint)(bVar19 >> 1);
      pbVar13 = (byte *)((int)puVar23 + 0x19);
    }
    else {
      uVar17 = puVar23[7];
      pbVar13 = (byte *)puVar23[8];
    }
    uVar11 = uVar15;
    if (uVar17 <= uVar15) {
      uVar11 = uVar17;
    }
    iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar11);
    if (iVar12 == 0) {
      if (uVar17 < uVar15) {
LAB_0c857db6:
        puVar22 = puVar23 + 3;
        uStack_34 = *puVar22;
        uStack_30 = puVar23[4];
        pbStack_2c = (byte *)puVar23[5];
        *puVar22 = puVar23[6];
        puVar23[4] = puVar23[7];
        puVar23[5] = puVar23[8];
        puVar23[6] = uStack_34;
        puVar23[7] = uStack_30;
        puVar23[8] = (uint)pbStack_2c;
        if ((bVar19 & 1) != 0) {
          pbStack_44 = (byte *)puVar23[5];
        }
        uVar15 = uVar7;
        if (uVar17 <= uVar7) {
          uVar15 = uVar17;
        }
        iVar12 = FUN_0c130b48(pbStack_44,pbStack_58,uVar15);
        if (iVar12 == 0) {
          if (uVar17 < uVar7) {
LAB_0c857dfc:
            uStack_34 = *puVar23;
            uStack_30 = puVar23[1];
            pbStack_2c = (byte *)puVar23[2];
            *puVar23 = *puVar22;
            puVar23[1] = puVar23[4];
            puVar23[2] = puVar23[5];
            *puVar22 = uStack_34;
            puVar23[4] = uStack_30;
            puVar23[5] = (uint)pbStack_2c;
          }
        }
        else if (iVar12 < 0) goto LAB_0c857dfc;
      }
    }
    else if (iVar12 < 0) goto LAB_0c857db6;
    goto LAB_0c85791a;
  }
  if (uVar7 <= uVar15) goto LAB_0c8578e6;
LAB_0c857d1e:
  bVar6 = (byte)puVar23[6];
  bVar24 = (bVar6 & 1) == 0;
  if (bVar24) {
    bVar6 = bVar6 >> 1;
  }
  uVar17 = (uint)bVar6;
  if (bVar24) {
    pbVar13 = (byte *)((int)puVar23 + 0x19);
  }
  else {
    uVar17 = puVar23[7];
    pbVar13 = (byte *)puVar23[8];
  }
  uVar11 = uVar15;
  if (uVar17 <= uVar15) {
    uVar11 = uVar17;
  }
  iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar11);
  if (iVar12 == 0) {
    if (uVar17 < uVar15) goto LAB_0c857e30;
LAB_0c857d50:
    uStack_34 = *puVar23;
    uStack_30 = puVar23[1];
    pbStack_2c = (byte *)puVar23[2];
    puVar22 = puVar23 + 3;
    *puVar23 = *puVar22;
    puVar23[1] = puVar23[4];
    puVar23[2] = puVar23[5];
    *puVar22 = uStack_34;
    puVar23[4] = uStack_30;
    puVar23[5] = (uint)pbStack_2c;
    if ((bVar19 & 1) != 0) {
      pbStack_44 = (byte *)puVar23[5];
    }
    uVar15 = uVar7;
    if (uVar17 <= uVar7) {
      uVar15 = uVar17;
    }
    iVar12 = FUN_0c130b48(pbVar13,pbStack_44,uVar15);
    if (iVar12 == 0) {
      if (uVar17 < uVar7) {
LAB_0c857d94:
        uStack_34 = *puVar22;
        uStack_30 = puVar23[4];
        pbStack_2c = (byte *)puVar23[5];
        *puVar22 = puVar23[6];
        puVar23[4] = puVar23[7];
        puVar23[5] = puVar23[8];
        puVar23[6] = uStack_34;
        puVar23[7] = uStack_30;
        puVar23[8] = (uint)pbStack_2c;
      }
    }
    else if (iVar12 < 0) goto LAB_0c857d94;
  }
  else {
    if (-1 < iVar12) goto LAB_0c857d50;
LAB_0c857e30:
    uStack_34 = *puVar23;
    uStack_30 = puVar23[1];
    pbStack_2c = (byte *)puVar23[2];
    *puVar23 = puVar23[6];
    puVar23[1] = puVar23[7];
    puVar23[2] = puVar23[8];
    puVar23[6] = uStack_34;
    puVar23[7] = uStack_30;
    puVar23[8] = (uint)pbStack_2c;
  }
LAB_0c85791a:
  if (puStack_54 != puVar23 + 9) {
    pbStack_44 = (byte *)0x0;
    pbVar3 = (byte *)((int)puVar23 + 0x25);
    do {
      puVar22 = (uint *)(pbVar3 + -1);
      if ((int)((uint)pbVar3[-0xd] << 0x1f) < 0) {
        pbVar13 = *(byte **)(pbVar3 + -5);
        uVar7 = *(uint *)(pbVar3 + -9);
      }
      else {
        pbVar13 = pbVar3 + -0xc;
        uVar7 = (uint)(pbVar3[-0xd] >> 1);
      }
      if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar3 + 3);
        pbVar4 = *(byte **)(pbVar3 + 7);
      }
      else {
        uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar4 = pbVar3;
      }
      uVar17 = uVar7;
      if (uVar15 <= uVar7) {
        uVar17 = uVar15;
      }
      iVar12 = FUN_0c130b48(pbVar4,pbVar13,uVar17);
      if (iVar12 == 0) {
        if (uVar15 < uVar7) {
LAB_0c857f6a:
          uStack_34 = *puVar22;
          uStack_30 = *(uint *)(pbVar3 + 3);
          pbStack_2c = *(byte **)(pbVar3 + 7);
          *puVar22 = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          bVar24 = (uStack_34 & 1) == 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          uVar7 = uStack_30;
          if (bVar24) {
            uVar7 = uStack_34 >> 1 & 0x7f;
          }
          puVar20 = (uint *)(pbVar3 + -0xd);
          pbVar13 = (byte *)((int)&uStack_34 + 1);
          if (!bVar24) {
            pbVar13 = pbStack_2c;
          }
          while( true ) {
            puVar21 = puVar20;
            uVar15 = puVar21[1];
            uVar17 = puVar21[2];
            *puVar22 = *puVar21;
            puVar22[1] = uVar15;
            puVar22[2] = uVar17;
            *(byte *)puVar21 = 0;
            *(byte *)((int)puVar21 + 1) = 0;
            if (puVar23 == puVar21) break;
            bVar19 = (byte)puVar21[-3];
            pbVar4 = (byte *)((int)puVar21 + -0xb);
            bVar24 = (bVar19 & 1) == 0;
            if (bVar24) {
              bVar19 = bVar19 >> 1;
            }
            uVar15 = (uint)bVar19;
            if (!bVar24) {
              uVar15 = puVar21[-2];
              pbVar4 = (byte *)puVar21[-1];
            }
            uVar17 = uVar15;
            if (uVar7 <= uVar15) {
              uVar17 = uVar7;
            }
            iVar12 = FUN_0c130b48(pbVar13,pbVar4,uVar17);
            if (iVar12 == 0) {
              if (uVar15 <= uVar7) break;
            }
            else if (-1 < iVar12) break;
            puVar20 = puVar21 + -3;
            puVar22 = puVar21;
          }
          pbStack_44 = (byte *)((int)pbStack_44 + 1);
          *puVar21 = uStack_34;
          puVar21[1] = uStack_30;
          puVar21[2] = (uint)pbStack_2c;
          if (pbStack_44 == (byte *)0x8) {
            bVar24 = puStack_54 == (uint *)(pbVar3 + 0xb);
            goto LAB_0c8563fe;
          }
        }
      }
      else if (iVar12 < 0) goto LAB_0c857f6a;
      puVar22 = (uint *)(pbVar3 + 0xb);
      pbVar3 = pbVar3 + 0xc;
    } while (puStack_54 != puVar22);
  }
  iVar12 = (int)puStack_48 - (int)param_1 >> 2;
  if ((uint)(iVar12 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c856708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&UNK_0c85670c + iVar12 * -0x55555554))();
    return;
  }
  bVar24 = true;
LAB_0c857254:
  bVar19 = (byte)*param_1;
  if ((bVar19 & 1) == 0) {
    uVar7 = (uint)(bVar19 >> 1);
    pbStack_58 = (byte *)((int)param_1 + 1);
  }
  else {
    pbStack_58 = (byte *)param_1[2];
    uVar7 = param_1[1];
  }
  if ((int)((uint)(byte)param_1[3] << 0x1f) < 0) {
    uVar15 = param_1[4];
    pbVar3 = (byte *)param_1[5];
  }
  else {
    uVar15 = (uint)(byte)((byte)param_1[3] >> 1);
    pbVar3 = (byte *)((int)param_1 + 0xd);
  }
  uVar17 = uVar7;
  if (uVar15 <= uVar7) {
    uVar17 = uVar15;
  }
  iVar12 = FUN_0c130b48(pbVar3,pbStack_58,uVar17);
  if (iVar12 == 0) {
    if (uVar15 < uVar7) goto LAB_0c857b9a;
  }
  else if (iVar12 < 0) {
LAB_0c857b9a:
    bVar6 = (byte)param_1[6];
    bVar25 = (bVar6 & 1) == 0;
    if (bVar25) {
      bVar6 = bVar6 >> 1;
    }
    uVar17 = (uint)bVar6;
    if (bVar25) {
      pbVar13 = (byte *)((int)param_1 + 0x19);
    }
    else {
      uVar17 = param_1[7];
      pbVar13 = (byte *)param_1[8];
    }
    uVar11 = uVar15;
    if (uVar17 <= uVar15) {
      uVar11 = uVar17;
    }
    iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar11);
    if (iVar12 == 0) {
      if (uVar17 < uVar15) {
LAB_0c857c94:
        uStack_34 = *param_1;
        uStack_30 = param_1[1];
        pbStack_2c = (byte *)param_1[2];
        *param_1 = param_1[6];
        param_1[1] = param_1[7];
        param_1[2] = param_1[8];
        param_1[6] = uStack_34;
        param_1[7] = uStack_30;
        param_1[8] = (uint)pbStack_2c;
        goto LAB_0c8572c6;
      }
    }
    else if (iVar12 < 0) goto LAB_0c857c94;
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    pbStack_2c = (byte *)param_1[2];
    puVar22 = param_1 + 3;
    *param_1 = *puVar22;
    param_1[1] = param_1[4];
    param_1[2] = param_1[5];
    *puVar22 = uStack_34;
    param_1[4] = uStack_30;
    param_1[5] = (uint)pbStack_2c;
    if ((bVar19 & 1) == 0) {
      pbVar3 = (byte *)((int)param_1 + 0xd);
    }
    else {
      pbVar3 = (byte *)param_1[5];
    }
    uVar15 = uVar7;
    if (uVar17 <= uVar7) {
      uVar15 = uVar17;
    }
    iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar15);
    if (iVar12 == 0) {
      if (uVar7 <= uVar17) goto LAB_0c8572c6;
    }
    else if (-1 < iVar12) goto LAB_0c8572c6;
    uStack_34 = *puVar22;
    uStack_30 = param_1[4];
    pbStack_2c = (byte *)param_1[5];
    *puVar22 = param_1[6];
    param_1[4] = param_1[7];
    param_1[5] = param_1[8];
    param_1[6] = uStack_34;
    param_1[7] = uStack_30;
    param_1[8] = (uint)pbStack_2c;
    goto LAB_0c8572c6;
  }
  bVar19 = (byte)param_1[6];
  if ((bVar19 & 1) == 0) {
    uVar17 = (uint)(bVar19 >> 1);
    pbVar13 = (byte *)((int)param_1 + 0x19);
  }
  else {
    uVar17 = param_1[7];
    pbVar13 = (byte *)param_1[8];
  }
  uVar11 = uVar15;
  if (uVar17 <= uVar15) {
    uVar11 = uVar17;
  }
  iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar11);
  if (iVar12 == 0) {
    if (uVar15 <= uVar17) goto LAB_0c8572c6;
  }
  else if (-1 < iVar12) goto LAB_0c8572c6;
  puVar22 = param_1 + 3;
  uStack_34 = *puVar22;
  uStack_30 = param_1[4];
  pbStack_2c = (byte *)param_1[5];
  *puVar22 = param_1[6];
  param_1[4] = param_1[7];
  param_1[5] = param_1[8];
  param_1[6] = uStack_34;
  param_1[7] = uStack_30;
  param_1[8] = (uint)pbStack_2c;
  if ((bVar19 & 1) == 0) {
    pbVar3 = (byte *)((int)param_1 + 0xd);
  }
  else {
    pbVar3 = (byte *)param_1[5];
  }
  uVar15 = uVar7;
  if (uVar17 <= uVar7) {
    uVar15 = uVar17;
  }
  iVar12 = FUN_0c130b48(pbVar3,pbStack_58,uVar15);
  if (iVar12 == 0) {
    if (uVar7 <= uVar17) goto LAB_0c8572c6;
  }
  else if (-1 < iVar12) goto LAB_0c8572c6;
  uStack_34 = *param_1;
  uStack_30 = param_1[1];
  pbStack_2c = (byte *)param_1[2];
  *param_1 = *puVar22;
  param_1[1] = param_1[4];
  param_1[2] = param_1[5];
  *puVar22 = uStack_34;
  param_1[4] = uStack_30;
  param_1[5] = (uint)pbStack_2c;
LAB_0c8572c6:
  if (puStack_48 != param_1 + 9) {
    pbStack_58 = (byte *)0x0;
    pbVar3 = (byte *)((int)param_1 + 0x25);
    do {
      puVar22 = (uint *)(pbVar3 + -1);
      if ((int)((uint)pbVar3[-0xd] << 0x1f) < 0) {
        pbVar13 = *(byte **)(pbVar3 + -5);
        uVar7 = *(uint *)(pbVar3 + -9);
      }
      else {
        pbVar13 = pbVar3 + -0xc;
        uVar7 = (uint)(pbVar3[-0xd] >> 1);
      }
      if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar3 + 3);
        pbVar4 = *(byte **)(pbVar3 + 7);
      }
      else {
        uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar4 = pbVar3;
      }
      uVar17 = uVar7;
      if (uVar15 <= uVar7) {
        uVar17 = uVar15;
      }
      iVar12 = FUN_0c130b48(pbVar4,pbVar13,uVar17);
      if (iVar12 == 0) {
        if (uVar15 < uVar7) {
LAB_0c857f08:
          uStack_34 = *puVar22;
          uStack_30 = *(uint *)(pbVar3 + 3);
          pbStack_2c = *(byte **)(pbVar3 + 7);
          *puVar22 = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          bVar25 = (uStack_34 & 1) == 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          uVar7 = uStack_30;
          if (bVar25) {
            uVar7 = uStack_34 >> 1 & 0x7f;
          }
          puVar20 = (uint *)(pbVar3 + -0xd);
          pbVar13 = (byte *)((int)&uStack_34 + 1);
          if (!bVar25) {
            pbVar13 = pbStack_2c;
          }
          while( true ) {
            puVar21 = puVar20;
            uVar15 = puVar21[1];
            uVar17 = puVar21[2];
            *puVar22 = *puVar21;
            puVar22[1] = uVar15;
            puVar22[2] = uVar17;
            *(byte *)puVar21 = 0;
            *(byte *)((int)puVar21 + 1) = 0;
            if (puVar21 == param_1) break;
            bVar19 = (byte)puVar21[-3];
            pbVar4 = (byte *)((int)puVar21 + -0xb);
            bVar25 = (bVar19 & 1) == 0;
            if (bVar25) {
              bVar19 = bVar19 >> 1;
            }
            uVar15 = (uint)bVar19;
            if (!bVar25) {
              uVar15 = puVar21[-2];
              pbVar4 = (byte *)puVar21[-1];
            }
            uVar17 = uVar15;
            if (uVar7 <= uVar15) {
              uVar17 = uVar7;
            }
            iVar12 = FUN_0c130b48(pbVar13,pbVar4,uVar17);
            if (iVar12 == 0) {
              if (uVar15 <= uVar7) break;
            }
            else if (-1 < iVar12) break;
            puVar20 = puVar21 + -3;
            puVar22 = puVar21;
          }
          pbStack_58 = (byte *)((int)pbStack_58 + 1);
          *puVar21 = uStack_34;
          puVar21[1] = uStack_30;
          puVar21[2] = (uint)pbStack_2c;
          if (pbStack_58 == (byte *)0x8) {
            if (puStack_48 != (uint *)(pbVar3 + 0xb)) {
              if (!bVar24) goto LAB_0c85652c;
              goto LAB_0c85480a;
            }
            break;
          }
        }
      }
      else if (iVar12 < 0) goto LAB_0c857f08;
      puVar22 = (uint *)(pbVar3 + 0xb);
      pbVar3 = pbVar3 + 0xc;
    } while (puStack_48 != puVar22);
  }
  puStack_48 = puStack_54;
  param_1 = puVar23;
  if (bVar24) {
    return;
  }
  goto LAB_0c85480a;
LAB_0c856734:
  if (puVar20 <= param_1) goto LAB_0c85645a;
  goto LAB_0c856566;
LAB_0c85625e:
  if (param_1 < puStack_48) {
    pbVar3 = (byte *)((int)puStack_48 + -0xb);
    do {
      while( true ) {
        puVar20 = (uint *)(pbVar3 + -1);
        if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar3 + 3);
          pbVar13 = *(byte **)(pbVar3 + 7);
        }
        else {
          uVar7 = (uint)(pbVar3[-1] >> 1);
          pbVar13 = pbVar3;
        }
        uVar11 = uVar7;
        if (uVar17 <= uVar7) {
          uVar11 = uVar17;
        }
        iVar12 = FUN_0c130b48(uVar15,pbVar13,uVar11);
        if (iVar12 != 0) break;
        if (uVar7 <= uVar17) goto LAB_0c856296;
        pbVar3 = pbVar3 + -0xc;
      }
      pbVar3 = pbVar3 + -0xc;
    } while (iVar12 < 0);
LAB_0c856296:
    if (param_1 < puVar20) {
      do {
        uStack_34 = *param_1;
        uStack_30 = param_1[1];
        pbStack_2c = (byte *)param_1[2];
        uVar7 = puVar20[1];
        uVar11 = puVar20[2];
        *param_1 = *puVar20;
        param_1[1] = uVar7;
        param_1[2] = uVar11;
        *puVar20 = uStack_34;
        puVar20[1] = uStack_30;
        puVar20[2] = (uint)pbStack_2c;
        do {
          while( true ) {
            puVar22 = param_1;
            param_1 = puVar22 + 3;
            bVar19 = (byte)*param_1;
            pbVar3 = (byte *)((int)puVar22 + 0xd);
            bVar24 = (bVar19 & 1) == 0;
            if (bVar24) {
              bVar19 = bVar19 >> 1;
            }
            uVar7 = (uint)bVar19;
            if (!bVar24) {
              uVar7 = puVar22[4];
              pbVar3 = (byte *)puVar22[5];
            }
            uVar11 = uVar7;
            if (uVar17 <= uVar7) {
              uVar11 = uVar17;
            }
            iVar12 = FUN_0c130b48(uVar15,pbVar3,uVar11);
            if (iVar12 != 0) break;
            if (uVar17 < uVar7) goto LAB_0c8577b4;
          }
        } while (-1 < iVar12);
LAB_0c8577b4:
        pbVar3 = (byte *)((int)puVar20 + -0xb);
        do {
          while( true ) {
            puVar20 = (uint *)(pbVar3 + -1);
            if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
              uVar7 = *(uint *)(pbVar3 + 3);
              pbVar13 = *(byte **)(pbVar3 + 7);
            }
            else {
              uVar7 = (uint)(pbVar3[-1] >> 1);
              pbVar13 = pbVar3;
            }
            uVar11 = uVar7;
            if (uVar17 <= uVar7) {
              uVar11 = uVar17;
            }
            iVar12 = FUN_0c130b48(uVar15,pbVar13,uVar11);
            if (iVar12 != 0) break;
            if (uVar7 <= uVar17) goto LAB_0c8577f0;
            pbVar3 = pbVar3 + -0xc;
          }
          pbVar3 = pbVar3 + -0xc;
        } while (iVar12 < 0);
LAB_0c8577f0:
      } while (param_1 < puVar20);
      goto LAB_0c855448;
    }
  }
LAB_0c855442:
  puVar22 = param_1 + -3;
LAB_0c855448:
  if (puVar23 == puVar22) {
LAB_0c856230:
    if ((int)((uint)(byte)param_1[-3] << 0x1f) < 0) {
      FUN_0c688864(param_1[-1],param_1[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
      FUN_0c688864(puVar23[2],*puVar23 & 0xfffffffe);
    }
    uVar7 = puVar22[1];
    uVar15 = puVar22[2];
    *puVar23 = *puVar22;
    puVar23[1] = uVar7;
    puVar23[2] = uVar15;
    *(byte *)((int)param_1 + -0xb) = 0;
    *(byte *)(param_1 + -3) = 0;
  }
  *puVar22 = uStack_40;
  puVar22[1] = uStack_3c;
  puVar22[2] = uStack_38;
  goto LAB_0c85480a;
LAB_0c855598:
  do {
    iVar16 = (int)puVar22 - (int)puVar23 >> 2;
    if (iVar12 + iVar16 * 0x55555555 < 0 == SBORROW4(iVar12,iVar16 * -0x55555555)) {
      iVar18 = iVar16 * 0x55555556 + 1;
      iVar16 = iVar16 * 0x55555556 + 2;
      puVar20 = puVar23 + iVar18 * 3;
      bVar19 = (byte)puVar23[iVar18 * 3] & 1;
      if (iVar16 < (int)uVar7) {
        bVar6 = (byte)puVar20[3];
        if ((bVar6 & 1) == 0) {
          uVar17 = (uint)(bVar6 >> 1);
          pbVar3 = (byte *)((int)puVar20 + 0xd);
        }
        else {
          uVar17 = puVar20[4];
          pbVar3 = (byte *)puVar20[5];
        }
        if (((byte)puVar23[iVar18 * 3] & 1) == 0) {
          pbVar13 = (byte *)((int)puVar20 + 1);
          uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
        }
        else {
          uVar11 = puVar20[1];
          pbVar13 = (byte *)puVar20[2];
        }
        uVar10 = uVar17;
        if (uVar11 <= uVar17) {
          uVar10 = uVar11;
        }
        iVar2 = FUN_0c130b48(pbVar13,pbVar3,uVar10);
        if (iVar2 == 0) {
          if (uVar11 < uVar17) {
LAB_0c855e2e:
            puVar20 = puVar20 + 3;
            iVar18 = iVar16;
            bVar19 = bVar6 & 1;
          }
        }
        else if (iVar2 < 0) goto LAB_0c855e2e;
      }
      if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
        uVar17 = puVar22[1];
        pbVar3 = (byte *)puVar22[2];
      }
      else {
        uVar17 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar3 = (byte *)((int)puVar22 + 1);
      }
      if (bVar19 == 0) {
        pbVar13 = (byte *)((int)puVar20 + 1);
        uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
      }
      else {
        uVar11 = puVar20[1];
        pbVar13 = (byte *)puVar20[2];
      }
      uVar10 = uVar17;
      if (uVar11 <= uVar17) {
        uVar10 = uVar11;
      }
      iVar16 = FUN_0c130b48(pbVar13,pbVar3,uVar10);
      if (iVar16 == 0) {
        if (uVar17 <= uVar11) {
LAB_0c85563a:
          uStack_34 = *puVar22;
          uStack_30 = puVar22[1];
          pbStack_2c = (byte *)puVar22[2];
          *puVar22 = 0;
          puVar22[1] = 0;
          puVar22[2] = 0;
          bVar24 = (uStack_34 & 1) != 0;
          uVar17 = uStack_34 >> 1 & 0x7f;
          if (bVar24) {
            uVar17 = uStack_30;
          }
          puVar21 = puVar22;
          pbVar3 = (byte *)((int)&uStack_34 + 1);
          if (bVar24) {
            pbVar3 = pbStack_2c;
          }
LAB_0c855672:
          do {
            puVar9 = puVar20;
            uVar11 = puVar9[1];
            uVar10 = puVar9[2];
            *puVar21 = *puVar9;
            puVar21[1] = uVar11;
            puVar21[2] = uVar10;
            *(undefined2 *)puVar9 = 0;
            if (iVar12 < iVar18) break;
            iVar16 = iVar18 * 2 + 1;
            uVar11 = puVar23[iVar16 * 3];
            puVar20 = puVar23 + iVar16 * 3;
            iVar18 = iVar18 * 2 + 2;
            if (iVar18 < (int)uVar7) {
              bVar19 = (byte)puVar20[3];
              if ((bVar19 & 1) == 0) {
                uVar10 = (uint)(bVar19 >> 1);
                pbVar13 = (byte *)((int)puVar20 + 0xd);
              }
              else {
                uVar10 = puVar20[4];
                pbVar13 = (byte *)puVar20[5];
              }
              if ((uVar11 & 1) == 0) {
                pbVar4 = (byte *)((int)puVar20 + 1);
                uVar14 = (uint)(byte)((byte)*puVar20 >> 1);
              }
              else {
                uVar14 = puVar20[1];
                pbVar4 = (byte *)puVar20[2];
              }
              uVar8 = uVar10;
              if (uVar14 <= uVar10) {
                uVar8 = uVar14;
              }
              iVar2 = FUN_0c130b48(pbVar4,pbVar13,uVar8);
              if (iVar2 == 0) {
                if (uVar10 <= uVar14) goto LAB_0c8556e8;
              }
              else if (-1 < iVar2) goto LAB_0c8556e8;
              puVar20 = puVar20 + 3;
              if ((bVar19 & 1) == 0) goto LAB_0c855ed4;
LAB_0c8556ee:
              uVar11 = puVar20[1];
              pbVar13 = (byte *)puVar20[2];
            }
            else {
LAB_0c8556e8:
              iVar18 = iVar16;
              if ((uVar11 & 1) != 0) goto LAB_0c8556ee;
LAB_0c855ed4:
              pbVar13 = (byte *)((int)puVar20 + 1);
              uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
            }
            uVar10 = uVar17;
            if (uVar11 <= uVar17) {
              uVar10 = uVar11;
            }
            iVar16 = FUN_0c130b48(pbVar13,pbVar3,uVar10);
            puVar21 = puVar9;
            if (iVar16 != 0) {
              if (iVar16 < 0) break;
              goto LAB_0c855672;
            }
          } while (uVar17 <= uVar11);
          *puVar9 = uStack_34;
          puVar9[1] = uStack_30;
          puVar9[2] = (uint)pbStack_2c;
        }
      }
      else if (-1 < iVar16) goto LAB_0c85563a;
    }
    bVar24 = puVar22 != puVar23;
    puVar22 = puVar22 + -3;
  } while (bVar24);
  do {
    iVar12 = 0;
    uStack_40 = *puVar23;
    uStack_3c = puVar23[1];
    uStack_38 = puVar23[2];
    *puVar23 = 0;
    puVar23[1] = 0;
    puVar23[2] = 0;
    puVar22 = puVar23;
    do {
      iVar16 = iVar12 * 2 + 2;
      puVar20 = puVar22 + (iVar12 + 1) * 3;
      iVar12 = iVar12 * 2 + 1;
      if (iVar16 < (int)uVar7) {
        if (((byte)puVar20[3] & 1) == 0) {
          uVar17 = (uint)(byte)((byte)puVar20[3] >> 1);
          pbVar3 = (byte *)((int)puVar20 + 0xd);
        }
        else {
          uVar17 = puVar20[4];
          pbVar3 = (byte *)puVar20[5];
        }
        if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
          uVar11 = puVar20[1];
          pbVar13 = (byte *)puVar20[2];
        }
        else {
          uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
          pbVar13 = (byte *)((int)puVar20 + 1);
        }
        uVar10 = uVar17;
        if (uVar11 <= uVar17) {
          uVar10 = uVar11;
        }
        iVar18 = FUN_0c130b48(pbVar13,pbVar3,uVar10);
        if (iVar18 == 0) {
          if (uVar11 < uVar17) {
LAB_0c855e3a:
            puVar20 = puVar20 + 3;
            iVar12 = iVar16;
          }
        }
        else if (iVar18 < 0) goto LAB_0c855e3a;
      }
      uVar17 = puVar20[1];
      uVar11 = puVar20[2];
      *puVar22 = *puVar20;
      puVar22[1] = uVar17;
      puVar22[2] = uVar11;
      *(undefined2 *)puVar20 = 0;
      puVar22 = puVar20;
    } while (iVar12 <= (int)uVar15 >> 1);
    puVar22 = puStack_48 + -3;
    if (puVar20 == puVar22) {
      *puVar22 = uStack_40;
      puStack_48[-2] = uStack_3c;
      puStack_48[-1] = uStack_38;
    }
    else {
      pbVar3 = (byte *)((int)puVar20 + (0xc - (int)puVar23));
      uVar15 = puStack_48[-2];
      uVar17 = puStack_48[-1];
      *puVar20 = *puVar22;
      puVar20[1] = uVar15;
      puVar20[2] = uVar17;
      *puVar22 = uStack_40;
      puStack_48[-2] = uStack_3c;
      puStack_48[-1] = uStack_38;
      if (0xc < (int)pbVar3) {
        uVar15 = ((int)pbVar3 >> 2) * -0x55555555 - 2;
        puStack_48 = (uint *)((int)uVar15 >> 1);
        bVar19 = (byte)*puVar20;
        puVar21 = puVar23 + (uVar15 & 0xfffffffe) + (int)puStack_48;
        bVar6 = (byte)*puVar21;
        bVar24 = (bVar19 & 1) == 0;
        if (bVar24) {
          bVar19 = bVar19 >> 1;
        }
        uVar15 = (uint)bVar19;
        if (bVar24) {
          pbVar3 = (byte *)((int)puVar20 + 1);
        }
        else {
          uVar15 = puVar20[1];
          pbVar3 = (byte *)puVar20[2];
        }
        bVar24 = (bVar6 & 1) == 0;
        if (bVar24) {
          bVar6 = bVar6 >> 1;
        }
        uVar17 = (uint)bVar6;
        if (bVar24) {
          pbVar13 = (byte *)((int)puVar21 + 1);
        }
        else {
          uVar17 = puVar21[1];
          pbVar13 = (byte *)puVar21[2];
        }
        uVar11 = uVar15;
        if (uVar17 <= uVar15) {
          uVar11 = uVar17;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar3,uVar11);
        if (iVar12 == 0) {
          if (uVar17 < uVar15) {
LAB_0c855eea:
            uStack_34 = *puVar20;
            uStack_30 = puVar20[1];
            pbStack_2c = (byte *)puVar20[2];
            bVar24 = (uStack_34 & 1) == 0;
            if (bVar24) {
              uVar15 = uStack_34 >> 1 & 0x7f;
            }
            pbVar3 = (byte *)((int)&uStack_34 + 1);
            if (!bVar24) {
              uVar15 = uStack_30;
              pbVar3 = pbStack_2c;
            }
            *puVar20 = 0;
            puVar20[1] = 0;
            puVar20[2] = 0;
            do {
              while( true ) {
                puVar9 = puVar21;
                iVar16 = (int)puStack_48 + -1;
                iVar12 = iVar16 / 2;
                iVar16 = (iVar16 - (iVar16 >> 0x1f) & 0xfffffffeU) + iVar12;
                puVar21 = puVar23 + iVar16;
                uVar17 = puVar9[1];
                uVar11 = puVar9[2];
                *puVar20 = *puVar9;
                puVar20[1] = uVar17;
                puVar20[2] = uVar11;
                *(undefined2 *)puVar9 = 0;
                if (puStack_48 == (uint *)0x0) goto LAB_0c855f7a;
                if ((int)((uint)(byte)puVar23[iVar16] << 0x1f) < 0) {
                  uVar17 = puVar21[1];
                  pbVar13 = (byte *)puVar21[2];
                }
                else {
                  uVar17 = (uint)(byte)((byte)puVar23[iVar16] >> 1);
                  pbVar13 = (byte *)((int)puVar21 + 1);
                }
                uVar11 = uVar15;
                if (uVar17 <= uVar15) {
                  uVar11 = uVar17;
                }
                iVar16 = FUN_0c130b48(pbVar13,pbVar3,uVar11);
                puVar20 = puVar9;
                puStack_48 = (uint *)iVar12;
                if (iVar16 != 0) break;
                if (uVar15 <= uVar17) goto LAB_0c855f7a;
              }
            } while (iVar16 < 0);
LAB_0c855f7a:
            *puVar9 = uStack_34;
            puVar9[1] = uStack_30;
            puVar9[2] = (uint)pbStack_2c;
          }
        }
        else if (iVar12 < 0) goto LAB_0c855eea;
      }
    }
    if (uVar7 - 1 == 1) {
      return;
    }
    uVar15 = uVar7 - 3;
    puStack_48 = puVar22;
    uVar7 = uVar7 - 1;
  } while( true );
LAB_0c8554b4:
  if ((int)((uint)pbVar3[-0xd] << 0x1f) < 0) {
    pbVar13 = *(byte **)(pbVar3 + -5);
    uVar7 = *(uint *)(pbVar3 + -9);
  }
  else {
    pbVar13 = (byte *)((int)puVar22 + -0xb);
    uVar7 = (uint)(byte)((byte)puVar22[-3] >> 1);
  }
  if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
    uVar15 = *(uint *)(pbVar3 + 3);
    pbVar4 = *(byte **)(pbVar3 + 7);
  }
  else {
    uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
    pbVar4 = pbVar3;
  }
  uVar17 = uVar7;
  if (uVar15 <= uVar7) {
    uVar17 = uVar15;
  }
  iVar12 = FUN_0c130b48(pbVar4,pbVar13,uVar17);
  if (iVar12 == 0) {
    if (uVar15 < uVar7) {
LAB_0c857e66:
      uStack_34 = *(uint *)(pbVar3 + -1);
      uStack_30 = *(uint *)(pbVar3 + 3);
      pbStack_2c = *(byte **)(pbVar3 + 7);
      bVar24 = (uStack_34 & 1) == 0;
      uVar7 = uStack_30;
      if (bVar24) {
        uVar7 = uStack_34 >> 1 & 0x7f;
      }
      pbVar4 = (byte *)((int)puVar22 + -0x17);
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      puVar20 = puVar22;
      pbVar13 = pbStack_2c;
      if (bVar24) {
        pbVar13 = (byte *)((int)&uStack_34 + 1);
      }
      while( true ) {
        puVar21 = puVar20 + -3;
        *(undefined4 *)(pbVar4 + 0x17) = *(undefined4 *)(pbVar4 + 0xb);
        *(undefined4 *)(pbVar4 + 0x1b) = *(undefined4 *)(pbVar4 + 0xf);
        *(undefined4 *)(pbVar4 + 0x1f) = *(undefined4 *)(pbVar4 + 0x13);
        *(byte *)puVar21 = 0;
        pbVar4[0xc] = 0;
        if (puVar23 == puVar21) break;
        if ((int)((uint)pbVar4[-1] << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar4 + 3);
          pbVar5 = *(byte **)(pbVar4 + 7);
        }
        else {
          uVar15 = (uint)(byte)((byte)puVar20[-6] >> 1);
          pbVar5 = pbVar4;
        }
        uVar17 = uVar15;
        if (uVar7 <= uVar15) {
          uVar17 = uVar7;
        }
        iVar12 = FUN_0c130b48(pbVar13,pbVar5,uVar17);
        if (iVar12 == 0) {
          if (uVar15 <= uVar7) break;
        }
        else if (-1 < iVar12) break;
        pbVar4 = pbVar4 + -0xc;
        puVar20 = puVar21;
      }
      *puVar21 = uStack_34;
      puVar20[-2] = uStack_30;
      puVar20[-1] = (uint)pbStack_2c;
    }
  }
  else if (iVar12 < 0) goto LAB_0c857e66;
  puVar22 = puVar22 + 3;
  pbVar3 = pbVar3 + 0xc;
  if (puStack_48 == puVar22) {
    return;
  }
  goto LAB_0c8554b4;
LAB_0c855518:
  if ((int)((uint)pbVar3[0xb] << 0x1f) < 0) {
    pbVar13 = *(byte **)(pbVar3 + 0x13);
    uVar7 = *(uint *)(pbVar3 + 0xf);
  }
  else {
    pbVar13 = (byte *)((int)puVar22 + -0xb);
    uVar7 = (uint)(byte)((byte)puVar22[-3] >> 1);
  }
  if ((int)((uint)pbVar3[0x17] << 0x1f) < 0) {
    uVar15 = *(uint *)(pbVar3 + 0x1b);
    pbVar4 = *(byte **)(pbVar3 + 0x1f);
  }
  else {
    pbVar4 = (byte *)((int)puVar22 + 1);
    uVar15 = (uint)(byte)((byte)*puVar22 >> 1);
  }
  uVar17 = uVar7;
  if (uVar15 <= uVar7) {
    uVar17 = uVar15;
  }
  iVar12 = FUN_0c130b48(pbVar4,pbVar13,uVar17);
  if (iVar12 == 0) {
    if (uVar15 < uVar7) {
LAB_0c856332:
      uStack_34 = *(uint *)(pbVar3 + 0x17);
      uVar7 = *(uint *)(pbVar3 + 0x1b);
      pbVar4 = *(byte **)(pbVar3 + 0x1f);
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      puVar23 = puVar22 + -3;
      pbVar13 = pbVar3;
      uStack_30 = uVar7;
      pbStack_2c = pbVar4;
      if ((uStack_34 & 1) == 0) {
        uVar7 = uStack_34 >> 1 & 0x7f;
        do {
          while( true ) {
            puVar20 = puVar23;
            *(undefined4 *)(pbVar13 + 0x17) = *(undefined4 *)(pbVar13 + 0xb);
            *(undefined4 *)(pbVar13 + 0x1b) = *(undefined4 *)(pbVar13 + 0xf);
            *(undefined4 *)(pbVar13 + 0x1f) = *(undefined4 *)(pbVar13 + 0x13);
            *(byte *)puVar20 = 0;
            pbVar13[0xc] = 0;
            if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
              uVar15 = *(uint *)(pbVar13 + 3);
              pbVar4 = *(byte **)(pbVar13 + 7);
            }
            else {
              uVar15 = (uint)(byte)((byte)puVar20[-3] >> 1);
              pbVar4 = pbVar13;
            }
            uVar17 = uVar7;
            if (uVar15 <= uVar7) {
              uVar17 = uVar15;
            }
            iVar12 = FUN_0c130b48((int)&uStack_34 + 1,pbVar4,uVar17);
            puVar23 = puVar20 + -3;
            if (iVar12 != 0) break;
            if (uVar15 <= uVar7) goto LAB_0c8563ba;
            pbVar13 = pbVar13 + -0xc;
          }
          pbVar13 = pbVar13 + -0xc;
        } while (iVar12 < 0);
      }
      else {
        do {
          while( true ) {
            puVar20 = puVar23;
            *(undefined4 *)(pbVar13 + 0x17) = *(undefined4 *)(pbVar13 + 0xb);
            *(undefined4 *)(pbVar13 + 0x1b) = *(undefined4 *)(pbVar13 + 0xf);
            *(undefined4 *)(pbVar13 + 0x1f) = *(undefined4 *)(pbVar13 + 0x13);
            *(byte *)puVar20 = 0;
            pbVar13[0xc] = 0;
            if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
              uVar15 = *(uint *)(pbVar13 + 3);
              pbVar5 = *(byte **)(pbVar13 + 7);
            }
            else {
              uVar15 = (uint)(byte)((byte)puVar20[-3] >> 1);
              pbVar5 = pbVar13;
            }
            uVar17 = uVar15;
            if (uVar7 <= uVar15) {
              uVar17 = uVar7;
            }
            iVar12 = FUN_0c130b48(pbVar4,pbVar5,uVar17);
            puVar23 = puVar20 + -3;
            if (iVar12 != 0) break;
            if (uVar15 <= uVar7) goto LAB_0c8563ba;
            pbVar13 = pbVar13 + -0xc;
          }
          pbVar13 = pbVar13 + -0xc;
        } while (iVar12 < 0);
      }
LAB_0c8563ba:
      *puVar20 = uStack_34;
      puVar20[1] = uStack_30;
      puVar20[2] = (uint)pbStack_2c;
    }
  }
  else if (iVar12 < 0) goto LAB_0c856332;
  puVar22 = puVar22 + 3;
  pbVar3 = pbVar3 + 0xc;
  if (puStack_48 == puVar22) {
    return;
  }
  goto LAB_0c855518;
}


