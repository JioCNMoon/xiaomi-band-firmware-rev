// FUN_0c80c260 @ 0xc80c260  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c80c260(uint *param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *puVar21;
  uint *puVar22;
  bool bVar23;
  bool bVar24;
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
  
  iStack_4c = param_4;
  puStack_48 = param_2;
LAB_0c80c274:
  puVar19 = param_1;
  iVar4 = (int)puStack_48 - (int)puVar19;
  uVar7 = (iVar4 >> 2) * -0x55555555;
  if (uVar7 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80c286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c80c28a + (uint)*(ushort *)(&UNK_0c80c28a + (iVar4 >> 2) * 0x55555556) * 2))();
    return;
  }
  if (iVar4 < 0x115) {
    if (iStack_4c == 0) {
      if (puStack_48 == puVar19) {
        return;
      }
      puVar17 = puVar19 + 3;
      if (puStack_48 == puVar17) {
        return;
      }
      pbVar5 = (byte *)((int)puVar19 + 1);
      do {
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar5 + 3);
          pbVar20 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar7 = (uint)(byte)((byte)puVar17[-3] >> 1);
          pbVar20 = pbVar5;
        }
        iVar4 = FUN_0c80b670(puVar17,pbVar20,uVar7);
        if (iVar4 < 0) {
          uStack_34 = *(uint *)(pbVar5 + 0xb);
          uStack_30 = *(uint *)(pbVar5 + 0xf);
          pbStack_2c = *(byte **)(pbVar5 + 0x13);
          *puVar17 = 0;
          puVar17[1] = 0;
          puVar17[2] = 0;
          pbVar20 = (byte *)((int)puVar17 + -0x17);
          puVar19 = puVar17;
          do {
            puVar11 = puVar19;
            puVar19 = puVar11 + -3;
            *(undefined4 *)(pbVar20 + 0x17) = *(undefined4 *)(pbVar20 + 0xb);
            *(undefined4 *)(pbVar20 + 0x1b) = *(undefined4 *)(pbVar20 + 0xf);
            *(undefined4 *)(pbVar20 + 0x1f) = *(undefined4 *)(pbVar20 + 0x13);
            *(byte *)puVar19 = 0;
            pbVar20[0xc] = 0;
            if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
              uVar7 = *(uint *)(pbVar20 + 3);
              pbVar6 = *(byte **)(pbVar20 + 7);
            }
            else {
              uVar7 = (uint)(byte)((byte)puVar11[-6] >> 1);
              pbVar6 = pbVar20;
            }
            iVar4 = FUN_0c80b670(&uStack_34,pbVar6,uVar7);
            pbVar20 = pbVar20 + -0xc;
          } while (iVar4 < 0);
          *puVar19 = uStack_34;
          puVar11[-2] = uStack_30;
          puVar11[-1] = (uint)pbStack_2c;
        }
        puVar17 = puVar17 + 3;
        pbVar5 = pbVar5 + 0xc;
      } while (puStack_48 != puVar17);
      return;
    }
    if (puStack_48 == puVar19) {
      return;
    }
    puVar17 = puVar19 + 3;
    if (puStack_48 == puVar17) {
      return;
    }
    pbVar5 = (byte *)((int)puVar19 + 1);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar7 = *(uint *)(pbVar5 + 3);
        pbVar20 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar7 = (uint)(byte)((byte)puVar17[-3] >> 1);
        pbVar20 = pbVar5;
      }
      iVar4 = FUN_0c80b670(puVar17,pbVar20,uVar7);
      if (iVar4 < 0) {
        uStack_34 = *(uint *)(pbVar5 + 0xb);
        uStack_30 = *(uint *)(pbVar5 + 0xf);
        pbStack_2c = *(byte **)(pbVar5 + 0x13);
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = 0;
        pbVar20 = (byte *)((int)puVar17 + -0x17);
        puVar11 = puVar17;
        while( true ) {
          puVar21 = puVar11 + -3;
          *(undefined4 *)(pbVar20 + 0x17) = *(undefined4 *)(pbVar20 + 0xb);
          *(undefined4 *)(pbVar20 + 0x1b) = *(undefined4 *)(pbVar20 + 0xf);
          *(undefined4 *)(pbVar20 + 0x1f) = *(undefined4 *)(pbVar20 + 0x13);
          *(byte *)puVar21 = 0;
          pbVar20[0xc] = 0;
          if (puVar19 == puVar21) break;
          if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
            iVar4 = FUN_0c80b670(&uStack_34,*(undefined4 *)(pbVar20 + 7),
                                 *(undefined4 *)(pbVar20 + 3));
          }
          else {
            iVar4 = FUN_0c80b670(&uStack_34,pbVar20,(byte)puVar11[-6] >> 1);
          }
          if (-1 < iVar4) break;
          pbVar20 = pbVar20 + -0xc;
          puVar11 = puVar21;
        }
        *puVar21 = uStack_34;
        puVar11[-2] = uStack_30;
        puVar11[-1] = (uint)pbStack_2c;
      }
      puVar17 = puVar17 + 3;
      pbVar5 = pbVar5 + 0xc;
      if (puStack_48 == puVar17) {
        return;
      }
    } while( true );
  }
  if (param_3 == 0) {
    if (puStack_48 == puVar19) {
      return;
    }
    uVar15 = uVar7 - 2;
    iVar4 = (int)uVar15 >> 1;
    puVar17 = puVar19 + (uVar15 & 0xfffffffe) + iVar4;
    do {
      iVar16 = (int)puVar17 - (int)puVar19 >> 2;
      if (iVar4 + iVar16 * 0x55555555 < 0 == SBORROW4(iVar4,iVar16 * -0x55555555)) {
        iVar18 = iVar16 * 0x55555556 + 1;
        puVar11 = puVar19 + iVar18 * 3;
        iVar16 = iVar16 * 0x55555556 + 2;
        if (iVar16 < (int)uVar7) {
          if ((int)((uint)(byte)puVar11[3] << 0x1f) < 0) {
            uVar10 = puVar11[4];
            pbVar5 = (byte *)puVar11[5];
          }
          else {
            pbVar5 = (byte *)((int)puVar11 + 0xd);
            uVar10 = (uint)(byte)((byte)puVar11[3] >> 1);
          }
          iVar3 = FUN_0c80b670(puVar11,pbVar5,uVar10);
          if (iVar3 < 0) {
            puVar11 = puVar11 + 3;
            iVar18 = iVar16;
          }
        }
        if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
          uVar10 = puVar17[1];
          pbVar5 = (byte *)puVar17[2];
        }
        else {
          uVar10 = (uint)(byte)((byte)*puVar17 >> 1);
          pbVar5 = (byte *)((int)puVar17 + 1);
        }
        iVar16 = FUN_0c80b670(puVar11,pbVar5,uVar10);
        if (-1 < iVar16) {
          uStack_34 = *puVar17;
          uStack_30 = puVar17[1];
          pbStack_2c = (byte *)puVar17[2];
          *puVar17 = 0;
          puVar17[1] = 0;
          puVar17[2] = 0;
          bVar23 = (uStack_34 & 1) != 0;
          uVar10 = uStack_34 >> 1 & 0x7f;
          if (bVar23) {
            uVar10 = uStack_30;
          }
          puVar21 = puVar17;
          pbVar5 = (byte *)((int)&uStack_34 + 1);
          if (bVar23) {
            pbVar5 = pbStack_2c;
          }
LAB_0c80cfa2:
          do {
            puVar8 = puVar11;
            uVar12 = puVar8[1];
            uVar13 = puVar8[2];
            *puVar21 = *puVar8;
            puVar21[1] = uVar12;
            puVar21[2] = uVar13;
            *(undefined2 *)puVar8 = 0;
            if (iVar4 < iVar18) break;
            iVar16 = iVar18 * 2 + 1;
            iVar18 = iVar18 * 2 + 2;
            uVar12 = puVar19[iVar16 * 3];
            puVar11 = puVar19 + iVar16 * 3;
            if (iVar18 < (int)uVar7) {
              bVar2 = (byte)puVar11[3];
              if ((bVar2 & 1) == 0) {
                uVar13 = (uint)(bVar2 >> 1);
                pbVar20 = (byte *)((int)puVar11 + 0xd);
              }
              else {
                uVar13 = puVar11[4];
                pbVar20 = (byte *)puVar11[5];
              }
              if ((uVar12 & 1) == 0) {
                pbVar6 = (byte *)((int)puVar11 + 1);
                uVar14 = (uint)(byte)((byte)*puVar11 >> 1);
              }
              else {
                uVar14 = puVar11[1];
                pbVar6 = (byte *)puVar11[2];
              }
              uVar9 = uVar13;
              if (uVar14 <= uVar13) {
                uVar9 = uVar14;
              }
              iVar3 = FUN_0c130b48(pbVar6,pbVar20,uVar9);
              if (iVar3 == 0) {
                if (uVar13 <= uVar14) goto LAB_0c80d016;
              }
              else if (-1 < iVar3) goto LAB_0c80d016;
              puVar11 = puVar11 + 3;
              if ((bVar2 & 1) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
              uVar12 = puVar11[1];
              pbVar20 = (byte *)puVar11[2];
            }
            else {
LAB_0c80d016:
              iVar18 = iVar16;
              if ((uVar12 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
              pbVar20 = (byte *)((int)puVar11 + 1);
              uVar12 = (uint)(byte)((byte)*puVar11 >> 1);
            }
            uVar13 = uVar10;
            if (uVar12 <= uVar10) {
              uVar13 = uVar12;
            }
            iVar16 = FUN_0c130b48(pbVar20,pbVar5,uVar13);
            puVar21 = puVar8;
            if (iVar16 != 0) {
              if (iVar16 < 0) break;
              goto LAB_0c80cfa2;
            }
          } while (uVar10 <= uVar12);
          *puVar8 = uStack_34;
          puVar8[1] = uStack_30;
          puVar8[2] = (uint)pbStack_2c;
        }
      }
      bVar23 = puVar17 != puVar19;
      puVar17 = puVar17 + -3;
    } while (bVar23);
    do {
      iVar4 = 0;
      auStack_40 = (undefined1  [4])*puVar19;
      uStack_3c = puVar19[1];
      puStack_38 = (uint *)puVar19[2];
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      puVar17 = puVar19;
      do {
        iVar16 = iVar4 * 2 + 2;
        puVar11 = puVar17 + (iVar4 + 1) * 3;
        iVar4 = iVar4 * 2 + 1;
        if (iVar16 < (int)uVar7) {
          bVar2 = (byte)*puVar11;
          if ((int)((uint)(byte)puVar11[3] << 0x1f) < 0) {
            uVar10 = puVar11[4];
            pbVar5 = (byte *)puVar11[5];
          }
          else {
            uVar10 = (uint)(byte)((byte)puVar11[3] >> 1);
            pbVar5 = (byte *)((int)puVar11 + 0xd);
          }
          bVar23 = (bVar2 & 1) == 0;
          if (bVar23) {
            bVar2 = bVar2 >> 1;
          }
          uVar12 = (uint)bVar2;
          if (bVar23) {
            pbVar20 = (byte *)((int)puVar11 + 1);
          }
          else {
            uVar12 = puVar11[1];
            pbVar20 = (byte *)puVar11[2];
          }
          uVar13 = uVar10;
          if (uVar12 <= uVar10) {
            uVar13 = uVar12;
          }
          iVar18 = FUN_0c130b48(pbVar20,pbVar5,uVar13);
          if (iVar18 == 0) {
            if (uVar12 < uVar10) {
LAB_0c80d2ca:
              puVar11 = puVar11 + 3;
              iVar4 = iVar16;
            }
          }
          else if (iVar18 < 0) goto LAB_0c80d2ca;
        }
        uVar10 = puVar11[1];
        uVar12 = puVar11[2];
        *puVar17 = *puVar11;
        puVar17[1] = uVar10;
        puVar17[2] = uVar12;
        *(undefined2 *)puVar11 = 0;
        puVar17 = puVar11;
      } while (iVar4 <= (int)uVar15 >> 1);
      puVar17 = puStack_48 + -3;
      if (puVar11 == puVar17) {
        *puVar17 = (uint)auStack_40;
        puStack_48[-2] = uStack_3c;
        puStack_48[-1] = (uint)puStack_38;
      }
      else {
        uVar15 = puStack_48[-2];
        uVar10 = puStack_48[-1];
        pbVar5 = (byte *)((int)puVar11 + (0xc - (int)puVar19));
        *puVar11 = *puVar17;
        puVar11[1] = uVar15;
        puVar11[2] = uVar10;
        *puVar17 = (uint)auStack_40;
        puStack_48[-2] = uStack_3c;
        puStack_48[-1] = (uint)puStack_38;
        if (0xc < (int)pbVar5) {
          uVar15 = ((int)pbVar5 >> 2) * -0x55555555 - 2;
          iVar4 = (int)uVar15 >> 1;
          puVar21 = puVar19 + (uVar15 & 0xfffffffe) + iVar4;
          if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
            uVar15 = puVar11[1];
            pbVar5 = (byte *)puVar11[2];
          }
          else {
            uVar15 = (uint)(byte)((byte)*puVar11 >> 1);
            pbVar5 = (byte *)((int)puVar11 + 1);
          }
          iVar16 = FUN_0c80b670(puVar21,pbVar5,uVar15);
          if (iVar16 < 0) {
            uStack_34 = *puVar11;
            uStack_30 = puVar11[1];
            pbStack_2c = (byte *)puVar11[2];
            *puVar11 = 0;
            puVar11[1] = 0;
            puVar11[2] = 0;
            bVar23 = (uStack_34 & 1) != 0;
            uVar15 = uStack_34 >> 1 & 0x7f;
            if (bVar23) {
              uVar15 = uStack_30;
            }
            pbVar5 = (byte *)((int)&uStack_34 + 1);
            if (bVar23) {
              pbVar5 = pbStack_2c;
            }
            do {
              puVar8 = puVar21;
              uVar10 = puVar8[1];
              uVar12 = puVar8[2];
              *puVar11 = *puVar8;
              puVar11[1] = uVar10;
              puVar11[2] = uVar12;
              iVar16 = iVar4 + -1;
              *(undefined2 *)puVar8 = 0;
              if (iVar4 == 0) break;
              iVar18 = FUN_0c80b670(puVar19 + (iVar16 - (iVar16 >> 0x1f) & 0xfffffffeU) + iVar16 / 2
                                    ,pbVar5,uVar15);
              iVar4 = iVar16 / 2;
              puVar21 = puVar19 + (iVar16 - (iVar16 >> 0x1f) & 0xfffffffeU) + iVar16 / 2;
              puVar11 = puVar8;
            } while (iVar18 < 0);
            *puVar8 = uStack_34;
            puVar8[1] = uStack_30;
            puVar8[2] = (uint)pbStack_2c;
          }
        }
      }
      if (uVar7 - 1 == 1) {
        return;
      }
      uVar15 = uVar7 - 3;
      uVar7 = uVar7 - 1;
      puStack_48 = puVar17;
    } while( true );
  }
  iVar16 = (uVar7 & 0xfffffffe) + ((int)uVar7 >> 1);
  bVar1 = (byte)puVar19[iVar16];
  bVar2 = (byte)*puVar19;
  puVar17 = puStack_48 + -3;
  param_3 = param_3 + -1;
  puVar11 = puVar19 + iVar16;
  if (iVar4 < 0x601) {
    if ((bVar1 & 1) == 0) {
      uVar7 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar11 + 1);
      if ((bVar2 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
      uVar15 = puVar19[1];
      pbVar20 = (byte *)puVar19[2];
    }
    else {
      uVar7 = puVar11[1];
      pbVar5 = (byte *)puVar11[2];
      if ((bVar2 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
      pbVar20 = (byte *)((int)puVar19 + 1);
      uVar15 = (uint)(byte)((byte)*puVar19 >> 1);
    }
    uVar10 = uVar7;
    if (uVar15 <= uVar7) {
      uVar10 = uVar15;
    }
    iVar4 = FUN_0c130b48(pbVar20,pbVar5,uVar10);
    if (iVar4 == 0) {
      if (uVar7 <= uVar15) goto LAB_0c80d072;
LAB_0c80d3c0:
      iVar4 = FUN_0c80b670(puVar17,pbVar20,uVar15);
      uStack_34 = *puVar11;
      uStack_30 = puVar11[1];
      pbStack_2c = (byte *)puVar11[2];
      if (iVar4 < 0) {
        uVar7 = puStack_48[-2];
        uVar15 = puStack_48[-1];
        *puVar11 = *puVar17;
        puVar11[1] = uVar7;
        puVar11[2] = uVar15;
        *puVar17 = uStack_34;
        puStack_48[-2] = uStack_30;
        puStack_48[-1] = (uint)pbStack_2c;
      }
      else {
        uVar15 = puVar19[1];
        uVar10 = puVar19[2];
        *puVar11 = *puVar19;
        puVar11[1] = uVar15;
        puVar11[2] = uVar10;
        *puVar19 = uStack_34;
        puVar19[1] = uStack_30;
        puVar19[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar1 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar19 + 1);
        }
        iVar4 = FUN_0c80b670(puVar17,pbVar5,uVar7);
        if (iVar4 < 0) {
          uStack_34 = *puVar19;
          uStack_30 = puVar19[1];
          pbStack_2c = (byte *)puVar19[2];
          uVar7 = puStack_48[-2];
          uVar15 = puStack_48[-1];
          *puVar19 = *puVar17;
          puVar19[1] = uVar7;
          puVar19[2] = uVar15;
          *puVar17 = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
      bVar2 = (byte)puStack_48[-3];
      bVar23 = (bVar2 & 1) == 0;
      if (bVar23) {
        bVar2 = bVar2 >> 1;
      }
      uVar7 = (uint)bVar2;
      if (bVar23) {
        pbVar5 = (byte *)((int)puStack_48 + -0xb);
      }
      else {
        uVar7 = puStack_48[-2];
        pbVar5 = (byte *)puStack_48[-1];
      }
      uVar10 = uVar15;
      if (uVar7 <= uVar15) {
        uVar10 = uVar7;
      }
      iVar4 = FUN_0c130b48(pbVar5,pbVar20,uVar10);
      if (iVar4 == 0) {
        if (uVar7 < uVar15) {
LAB_0c80d0a6:
          uStack_34 = *puVar19;
          uStack_30 = puVar19[1];
          pbStack_2c = (byte *)puVar19[2];
          uVar7 = puStack_48[-2];
          uVar15 = puStack_48[-1];
          *puVar19 = *puVar17;
          puVar19[1] = uVar7;
          puVar19[2] = uVar15;
          *puVar17 = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
          if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
            uVar7 = puVar11[1];
            pbVar5 = (byte *)puVar11[2];
          }
          else {
            uVar7 = (uint)(byte)((byte)*puVar11 >> 1);
            pbVar5 = (byte *)((int)puVar11 + 1);
          }
          iVar4 = FUN_0c80b670(puVar19,pbVar5,uVar7);
          if (iVar4 < 0) {
            uStack_34 = *puVar11;
            uStack_30 = puVar11[1];
            pbStack_2c = (byte *)puVar11[2];
            uVar7 = puVar19[1];
            uVar15 = puVar19[2];
            *puVar11 = *puVar19;
            puVar11[1] = uVar7;
            puVar11[2] = uVar15;
            *puVar19 = uStack_34;
            puVar19[1] = uStack_30;
            puVar19[2] = (uint)pbStack_2c;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80d0a6;
    }
  }
  else {
    if ((bVar2 & 1) == 0) {
      uVar7 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puVar19 + 1);
      if ((bVar1 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
      uVar15 = puVar11[1];
      pbVar20 = (byte *)puVar11[2];
    }
    else {
      uVar7 = puVar19[1];
      pbVar5 = (byte *)puVar19[2];
      if ((bVar1 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
      pbVar20 = (byte *)((int)puVar11 + 1);
      uVar15 = (uint)(byte)((byte)*puVar11 >> 1);
    }
    uVar10 = uVar7;
    if (uVar15 <= uVar7) {
      uVar10 = uVar15;
    }
    iVar4 = FUN_0c130b48(pbVar20,pbVar5,uVar10);
    if (iVar4 == 0) {
      if (uVar7 <= uVar15) goto LAB_0c80cb6e;
LAB_0c80e5ee:
      iVar4 = FUN_0c80b670(puVar17,pbVar20,uVar15);
      uStack_34 = *puVar19;
      uStack_30 = puVar19[1];
      pbStack_2c = (byte *)puVar19[2];
      if (iVar4 < 0) {
        uVar7 = puStack_48[-2];
        uVar15 = puStack_48[-1];
        *puVar19 = *puVar17;
        puVar19[1] = uVar7;
        puVar19[2] = uVar15;
        *puVar17 = uStack_34;
        puStack_48[-2] = uStack_30;
        puStack_48[-1] = (uint)pbStack_2c;
      }
      else {
        uVar15 = puVar11[1];
        uVar10 = puVar11[2];
        *puVar19 = *puVar11;
        puVar19[1] = uVar15;
        puVar19[2] = uVar10;
        *puVar11 = uStack_34;
        puVar11[1] = uStack_30;
        puVar11[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar11 + 1);
        }
        iVar4 = FUN_0c80b670(puVar17,pbVar5,uVar7);
        if (iVar4 < 0) {
          uStack_34 = *puVar11;
          uStack_30 = puVar11[1];
          pbStack_2c = (byte *)puVar11[2];
          uVar7 = puStack_48[-2];
          uVar15 = puStack_48[-1];
          *puVar11 = *puVar17;
          puVar11[1] = uVar7;
          puVar11[2] = uVar15;
          *puVar17 = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
      bVar2 = (byte)puStack_48[-3];
      bVar23 = (bVar2 & 1) == 0;
      if (bVar23) {
        bVar2 = bVar2 >> 1;
      }
      uVar7 = (uint)bVar2;
      if (bVar23) {
        pbVar5 = (byte *)((int)puStack_48 + -0xb);
      }
      else {
        uVar7 = puStack_48[-2];
        pbVar5 = (byte *)puStack_48[-1];
      }
      uVar10 = uVar15;
      if (uVar7 <= uVar15) {
        uVar10 = uVar7;
      }
      iVar4 = FUN_0c130b48(pbVar5,pbVar20,uVar10);
      if (iVar4 == 0) {
        if (uVar7 < uVar15) {
LAB_0c80e656:
          uStack_34 = *puVar11;
          uStack_30 = puVar11[1];
          pbStack_2c = (byte *)puVar11[2];
          uVar7 = puStack_48[-2];
          uVar15 = puStack_48[-1];
          *puVar11 = *puVar17;
          puVar11[1] = uVar7;
          puVar11[2] = uVar15;
          *puVar17 = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
          if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
            uVar7 = puVar19[1];
            pbVar5 = (byte *)puVar19[2];
          }
          else {
            uVar7 = (uint)(byte)((byte)*puVar19 >> 1);
            pbVar5 = (byte *)((int)puVar19 + 1);
          }
          iVar4 = FUN_0c80b670(puVar11,pbVar5,uVar7);
          if (iVar4 < 0) {
            uStack_34 = *puVar19;
            uStack_30 = puVar19[1];
            pbStack_2c = (byte *)puVar19[2];
            uVar7 = puVar11[1];
            uVar15 = puVar11[2];
            *puVar19 = *puVar11;
            puVar19[1] = uVar7;
            puVar19[2] = uVar15;
            *puVar11 = uStack_34;
            puVar11[1] = uStack_30;
            puVar11[2] = (uint)pbStack_2c;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80e656;
    }
    bVar2 = (byte)puVar19[3];
    puVar17 = puVar19 + iVar16 + -3;
    puVar21 = puStack_48 + -6;
    if ((bVar2 & 1) == 0) {
      puStack_44 = (uint *)(uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puVar19 + 0xd);
    }
    else {
      puStack_44 = (uint *)puVar19[4];
      pbVar5 = (byte *)puVar19[5];
    }
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      uVar7 = puVar17[1];
      pbVar20 = (byte *)puVar17[2];
    }
    else {
      pbVar20 = (byte *)((int)puVar17 + 1);
      uVar7 = (uint)(byte)((byte)*puVar17 >> 1);
    }
    puVar8 = puStack_44;
    if (uVar7 <= puStack_44) {
      puVar8 = (uint *)uVar7;
    }
    iVar4 = FUN_0c130b48(pbVar20,pbVar5,puVar8);
    if (iVar4 == 0) {
      if (puStack_44 <= uVar7) goto LAB_0c80cbfe;
LAB_0c80e78e:
      iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar7);
      puVar8 = puVar19 + 3;
      uStack_34 = *puVar8;
      uStack_30 = puVar19[4];
      pbStack_2c = (byte *)puVar19[5];
      if (iVar4 < 0) {
        uVar7 = puStack_48[-5];
        uVar15 = puStack_48[-4];
        *puVar8 = *puVar21;
        puVar19[4] = uVar7;
        puVar19[5] = uVar15;
        *puVar21 = uStack_34;
        puStack_48[-5] = uStack_30;
        puStack_48[-4] = (uint)pbStack_2c;
      }
      else {
        uVar7 = puVar17[1];
        uVar15 = puVar17[2];
        *puVar8 = *puVar17;
        puVar19[4] = uVar7;
        puVar19[5] = uVar15;
        *puVar17 = uStack_34;
        puVar17[1] = uStack_30;
        puVar17[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar17 + 1);
        }
        iVar4 = FUN_0c80b670(puVar21,pbVar5,puStack_44);
        if (iVar4 < 0) {
          uStack_34 = *puVar17;
          uStack_30 = puVar17[1];
          pbStack_2c = (byte *)puVar17[2];
          uVar7 = puStack_48[-5];
          uVar15 = puStack_48[-4];
          *puVar17 = *puVar21;
          puVar17[1] = uVar7;
          puVar17[2] = uVar15;
          *puVar21 = uStack_34;
          puStack_48[-5] = uStack_30;
          puStack_48[-4] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
      iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar7);
      if (iVar4 < 0) {
        uStack_34 = *puVar17;
        uStack_30 = puVar17[1];
        pbStack_2c = (byte *)puVar17[2];
        uVar7 = puStack_48[-5];
        uVar15 = puStack_48[-4];
        *puVar17 = *puVar21;
        puVar17[1] = uVar7;
        puVar17[2] = uVar15;
        *puVar21 = uStack_34;
        puStack_48[-5] = uStack_30;
        puStack_48[-4] = (uint)pbStack_2c;
        if ((int)((uint)(byte)puVar19[3] << 0x1f) < 0) {
          uVar7 = puVar19[4];
          pbVar5 = (byte *)puVar19[5];
        }
        else {
          uVar7 = (uint)(byte)((byte)puVar19[3] >> 1);
          pbVar5 = (byte *)((int)puVar19 + 0xd);
        }
        iVar4 = FUN_0c80b670(puVar17,pbVar5,uVar7);
        if (iVar4 < 0) {
          uStack_34 = puVar19[3];
          uStack_30 = puVar19[4];
          pbStack_2c = (byte *)puVar19[5];
          uVar7 = puVar17[1];
          uVar15 = puVar17[2];
          puVar19[3] = *puVar17;
          puVar19[4] = uVar7;
          puVar19[5] = uVar15;
          *puVar17 = uStack_34;
          puVar17[1] = uStack_30;
          puVar17[2] = (uint)pbStack_2c;
        }
      }
    }
    bVar2 = (byte)puVar19[6];
    puVar21 = puVar19 + iVar16 + 3;
    if ((bVar2 & 1) == 0) {
      puStack_50 = (uint *)(uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puVar19 + 0x19);
    }
    else {
      puStack_50 = (uint *)puVar19[7];
      pbVar5 = (byte *)puVar19[8];
    }
    if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
      puStack_44 = (uint *)puVar21[1];
      puStack_58 = (uint *)puVar21[2];
    }
    else {
      puStack_44 = (uint *)(uint)(byte)((byte)*puVar21 >> 1);
      puStack_58 = (uint *)((int)puVar21 + 1);
    }
    puVar8 = puStack_50;
    if (puStack_44 <= puStack_50) {
      puVar8 = puStack_44;
    }
    iVar4 = FUN_0c130b48(puStack_58,pbVar5,puVar8);
    if (iVar4 == 0) {
      if (puStack_50 <= puStack_44) goto LAB_0c80cc60;
LAB_0c80ead6:
      puVar8 = puStack_48 + -9;
      iVar4 = FUN_0c80b670(puVar8,puStack_58,puStack_44);
      puVar22 = puVar19 + 6;
      uStack_34 = *puVar22;
      uStack_30 = puVar19[7];
      pbStack_2c = (byte *)puVar19[8];
      if (iVar4 < 0) {
        uVar7 = puStack_48[-8];
        uVar15 = puStack_48[-7];
        *puVar22 = *puVar8;
        puVar19[7] = uVar7;
        puVar19[8] = uVar15;
        *puVar8 = uStack_34;
        puStack_48[-8] = uStack_30;
        puStack_48[-7] = (uint)pbStack_2c;
      }
      else {
        uVar7 = puVar21[1];
        uVar15 = puVar21[2];
        *puVar22 = *puVar21;
        puVar19[7] = uVar7;
        puVar19[8] = uVar15;
        *puVar21 = uStack_34;
        puVar21[1] = uStack_30;
        puVar21[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar21 + 1);
        }
        iVar4 = FUN_0c80b670(puVar8,pbVar5,puStack_50);
        if (iVar4 < 0) {
          uStack_34 = *puVar21;
          uStack_30 = puVar21[1];
          pbStack_2c = (byte *)puVar21[2];
          uVar7 = puStack_48[-8];
          uVar15 = puStack_48[-7];
          *puVar21 = *puVar8;
          puVar21[1] = uVar7;
          puVar21[2] = uVar15;
          *puVar8 = uStack_34;
          puStack_48[-8] = uStack_30;
          puStack_48[-7] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
      if ((int)((uint)(byte)puStack_48[-9] << 0x1f) < 0) {
        uVar7 = puStack_48[-8];
        pbVar5 = (byte *)puStack_48[-7];
      }
      else {
        pbVar5 = (byte *)((int)puStack_48 + -0x23);
        uVar7 = (uint)(byte)((byte)puStack_48[-9] >> 1);
      }
      puVar8 = puStack_44;
      if (uVar7 <= puStack_44) {
        puVar8 = (uint *)uVar7;
      }
      iVar4 = FUN_0c130b48(pbVar5,puStack_58,puVar8);
      if (iVar4 == 0) {
        if (uVar7 < puStack_44) {
LAB_0c80eb42:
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
          if ((int)((uint)(byte)puVar19[6] << 0x1f) < 0) {
            uVar7 = puVar19[7];
            pbVar5 = (byte *)puVar19[8];
          }
          else {
            uVar7 = (uint)(byte)((byte)puVar19[6] >> 1);
            pbVar5 = (byte *)((int)puVar19 + 0x19);
          }
          iVar4 = FUN_0c80b670(puVar21,pbVar5,uVar7);
          if (iVar4 < 0) {
            uStack_34 = puVar19[6];
            uStack_30 = puVar19[7];
            pbStack_2c = (byte *)puVar19[8];
            uVar7 = puVar21[1];
            uVar15 = puVar21[2];
            puVar19[6] = *puVar21;
            puVar19[7] = uVar7;
            puVar19[8] = uVar15;
            *puVar21 = uStack_34;
            puVar21[1] = uStack_30;
            puVar21[2] = (uint)pbStack_2c;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80eb42;
    }
    bVar2 = (byte)*puVar17;
    if ((bVar2 & 1) == 0) {
      puStack_44 = (uint *)(uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puVar17 + 1);
    }
    else {
      puStack_44 = (uint *)puVar17[1];
      pbVar5 = (byte *)puVar17[2];
    }
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      uVar7 = puVar11[1];
      pbVar20 = (byte *)puVar11[2];
    }
    else {
      pbVar20 = (byte *)((int)puVar11 + 1);
      uVar7 = (uint)(byte)((byte)*puVar11 >> 1);
    }
    puVar8 = puStack_44;
    if (uVar7 <= puStack_44) {
      puVar8 = (uint *)uVar7;
    }
    iVar4 = FUN_0c130b48(pbVar20,pbVar5,puVar8);
    if (iVar4 == 0) {
      if (puStack_44 <= uVar7) goto LAB_0c80ccde;
LAB_0c80ebe0:
      iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar7);
      uStack_34 = *puVar17;
      uStack_30 = puVar17[1];
      pbStack_2c = (byte *)puVar17[2];
      if (iVar4 < 0) {
        uVar7 = puVar21[1];
        uVar15 = puVar21[2];
        *puVar17 = *puVar21;
        puVar17[1] = uVar7;
        puVar17[2] = uVar15;
        *puVar21 = uStack_34;
        puVar21[1] = uStack_30;
        puVar21[2] = (uint)pbStack_2c;
      }
      else {
        uVar7 = puVar11[1];
        uVar15 = puVar11[2];
        *puVar17 = *puVar11;
        puVar17[1] = uVar7;
        puVar17[2] = uVar15;
        *puVar11 = uStack_34;
        puVar11[1] = uStack_30;
        puVar11[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar11 + 1);
        }
        iVar4 = FUN_0c80b670(puVar21,pbVar5,puStack_44);
        if (iVar4 < 0) {
          uVar7 = *puVar11;
          uVar15 = puVar11[1];
          uVar12 = puVar11[2];
          uVar10 = puVar21[1];
          uVar13 = puVar21[2];
          *puVar11 = *puVar21;
          puVar11[1] = uVar10;
          puVar11[2] = uVar13;
          *puVar21 = uVar7;
          puVar21[1] = uVar15;
          puVar21[2] = uVar12;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
      iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar7);
      if (iVar4 < 0) {
        uStack_34 = *puVar11;
        uStack_30 = puVar11[1];
        pbStack_2c = (byte *)puVar11[2];
        uVar7 = puVar21[1];
        uVar15 = puVar21[2];
        *puVar11 = *puVar21;
        puVar11[1] = uVar7;
        puVar11[2] = uVar15;
        *puVar21 = uStack_34;
        puVar21[1] = uStack_30;
        puVar21[2] = (uint)pbStack_2c;
        if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
          uVar7 = puVar17[1];
          pbVar5 = (byte *)puVar17[2];
        }
        else {
          uVar7 = (uint)(byte)((byte)*puVar17 >> 1);
          pbVar5 = (byte *)((int)puVar17 + 1);
        }
        iVar4 = FUN_0c80b670(puVar11,pbVar5,uVar7);
        if (iVar4 < 0) {
          uVar7 = *puVar17;
          uVar15 = puVar17[1];
          uVar12 = puVar17[2];
          uVar10 = puVar11[1];
          uVar13 = puVar11[2];
          *puVar17 = *puVar11;
          puVar17[1] = uVar10;
          puVar17[2] = uVar13;
          *puVar11 = uVar7;
          puVar11[1] = uVar15;
          puVar11[2] = uVar12;
        }
      }
    }
    uStack_34 = *puVar19;
    uStack_30 = puVar19[1];
    pbStack_2c = (byte *)puVar19[2];
    uVar7 = puVar11[1];
    uVar15 = puVar11[2];
    *puVar19 = *puVar11;
    puVar19[1] = uVar7;
    puVar19[2] = uVar15;
    *puVar11 = uStack_34;
    puVar11[1] = uStack_30;
    puVar11[2] = (uint)pbStack_2c;
  }
  if (iStack_4c != 0) {
LAB_0c80d42a:
    puStack_50 = (uint *)((int)puVar19 + 0xd);
    auStack_40 = (undefined1  [4])*puVar19;
    uStack_3c = puVar19[1];
    puStack_38 = (uint *)puVar19[2];
    bVar23 = ((uint)auStack_40 & 1) == 0;
    *puVar19 = 0;
    puVar19[1] = 0;
    puVar19[2] = 0;
    puVar17 = puStack_38;
    if (bVar23) {
      puVar17 = (uint *)(auStack_40 + 1);
    }
    pbVar5 = (byte *)puStack_50;
    puStack_58 = puVar19;
    uVar7 = uStack_3c;
    if (bVar23) {
      uVar7 = (uint)auStack_40 >> 1 & 0x7f;
    }
    do {
      puVar11 = puStack_58 + 3;
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar5 + 3);
        pbVar20 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar15 = (uint)(byte)((byte)puStack_58[3] >> 1);
        pbVar20 = pbVar5;
      }
      uVar10 = uVar7;
      if (uVar15 <= uVar7) {
        uVar10 = uVar15;
      }
      iVar4 = FUN_0c130b48(pbVar20,puVar17,uVar10);
      if (iVar4 == 0) {
        if (uVar7 <= uVar15) goto LAB_0c80d4a4;
      }
      else if (-1 < iVar4) goto LAB_0c80d4a4;
      pbVar5 = pbVar5 + 0xc;
      puStack_58 = puVar11;
    } while( true );
  }
  if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
    uVar7 = puVar19[1];
    pbVar5 = (byte *)puVar19[2];
  }
  else {
    uVar7 = (uint)(byte)((byte)*puVar19 >> 1);
    pbVar5 = (byte *)((int)puVar19 + 1);
  }
  if ((int)((uint)(byte)puVar19[-3] << 0x1f) < 0) {
    uVar15 = puVar19[-2];
    pbVar20 = (byte *)puVar19[-1];
  }
  else {
    uVar15 = (uint)(byte)((byte)puVar19[-3] >> 1);
    pbVar20 = (byte *)((int)puVar19 + -0xb);
  }
  uVar10 = uVar7;
  if (uVar15 <= uVar7) {
    uVar10 = uVar15;
  }
  iVar4 = FUN_0c130b48(pbVar20,pbVar5,uVar10);
  if (iVar4 == 0) {
    if (uVar15 < uVar7) goto LAB_0c80d42a;
  }
  else if (iVar4 < 0) goto LAB_0c80d42a;
  uVar7 = *puVar19;
  uStack_3c = puVar19[1];
  puStack_38 = (uint *)puVar19[2];
  *puVar19 = 0;
  puVar19[1] = 0;
  puVar19[2] = 0;
  if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
    uVar15 = puStack_48[-2];
    pbVar5 = (byte *)puStack_48[-1];
  }
  else {
    uVar15 = (uint)(byte)((byte)puStack_48[-3] >> 1);
    pbVar5 = (byte *)((int)puStack_48 + -0xb);
  }
  auStack_40[0] = (byte)uVar7;
  bVar23 = (uVar7 & 1) == 0;
  puVar17 = puStack_48;
  if (bVar23) {
    puVar17 = (uint *)(auStack_40 + 1);
    auStack_40[0] = auStack_40[0] >> 1;
  }
  uVar10 = (uint)auStack_40[0];
  if (!bVar23) {
    puVar17 = puStack_38;
    uVar10 = uStack_3c;
  }
  uVar12 = uVar15;
  if (uVar10 <= uVar15) {
    uVar12 = uVar10;
  }
  auStack_40 = (undefined1  [4])uVar7;
  iVar4 = FUN_0c130b48(puVar17,pbVar5,uVar12);
  if (iVar4 == 0) {
    if (uVar10 < uVar15) {
LAB_0c80e94a:
      pbVar5 = (byte *)((int)puVar19 + 0xd);
      do {
        param_1 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar5 + 3);
          pbVar20 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar7 = (uint)(pbVar5[-1] >> 1);
          pbVar20 = pbVar5;
        }
        uVar15 = uVar7;
        if (uVar10 <= uVar7) {
          uVar15 = uVar10;
        }
        iVar4 = FUN_0c130b48(puVar17,pbVar20,uVar15);
        if (iVar4 == 0) {
          if (uVar10 < uVar7) goto LAB_0c80e9aa;
        }
        else if (iVar4 < 0) goto LAB_0c80e9aa;
        pbVar5 = pbVar5 + 0xc;
      } while( true );
    }
  }
  else if (iVar4 < 0) goto LAB_0c80e94a;
  param_1 = puVar19 + 3;
  puStack_50 = puVar19;
  if (param_1 < puStack_48) {
    do {
      pbVar5 = (byte *)((int)param_1 + 1);
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
        uVar7 = param_1[1];
        pbVar5 = (byte *)param_1[2];
      }
      else {
        uVar7 = (uint)(byte)((byte)*param_1 >> 1);
      }
      uVar15 = uVar7;
      if (uVar10 <= uVar7) {
        uVar15 = uVar10;
      }
      iVar4 = FUN_0c130b48(puVar17,pbVar5,uVar15);
      if (iVar4 == 0) {
        if (uVar10 < uVar7) goto LAB_0c80e9aa;
      }
      else if (iVar4 < 0) goto LAB_0c80e9aa;
      param_1 = param_1 + 3;
    } while (param_1 < puStack_48);
    goto LAB_0c80cde2;
  }
  goto LAB_0c80e97c;
LAB_0c80d4a4:
  puStack_44 = puVar11;
  if (puVar19 != puStack_58) {
    pbVar5 = (byte *)((int)puStack_48 + -0xb);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar5 + 3);
        pbVar20 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar15 = (uint)(pbVar5[-1] >> 1);
        pbVar20 = pbVar5;
      }
      uVar10 = uVar7;
      if (uVar15 <= uVar7) {
        uVar10 = uVar15;
      }
      iVar4 = FUN_0c130b48(pbVar20,puVar17,uVar10);
      puVar21 = (uint *)(pbVar5 + -1);
      if (iVar4 == 0) {
        if (uVar15 < uVar7) goto LAB_0c80e358;
      }
      else if (iVar4 < 0) goto LAB_0c80e358;
      pbVar5 = pbVar5 + -0xc;
    } while( true );
  }
  puVar21 = puStack_48;
  puVar8 = puStack_48;
  if (puVar11 < puStack_48) {
    do {
      puVar21 = puVar8 + -3;
      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
        uVar15 = puVar8[-2];
        pbVar5 = (byte *)puVar8[-1];
      }
      else {
        uVar15 = (uint)(byte)((byte)puVar8[-3] >> 1);
        pbVar5 = (byte *)((int)puVar8 + -0xb);
      }
      uVar10 = uVar7;
      if (uVar15 <= uVar7) {
        uVar10 = uVar15;
      }
      iVar4 = FUN_0c130b48(pbVar5,puVar17,uVar10);
      if (iVar4 == 0) {
        if (uVar15 < uVar7) {
LAB_0c80d6d6:
          puVar8 = puVar21;
          if (puVar11 < puVar21) goto LAB_0c80d6f8;
          goto LAB_0c80d556;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80d6d6;
      puVar8 = puVar21;
    } while (puVar11 < puVar21);
LAB_0c80d5ec:
    if (puVar19 != puStack_58) goto LAB_0c80d5f2;
  }
LAB_0c80d556:
  if ((int)((uint)(byte)puStack_44[-3] << 0x1f) < 0) {
    FUN_0c688864(puStack_44[-1],puStack_44[-3] & 0xfffffffe);
  }
  puStack_44[-1] = (uint)puStack_38;
  puStack_44[-2] = uStack_3c;
  puStack_44[-3] = (uint)auStack_40;
  if (puVar21 <= puVar11) {
    bVar23 = true;
LAB_0c80d588:
    iVar4 = (int)puStack_48 - (int)puStack_44 >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar4 * 0x55555556) * 2))();
      return;
    }
LAB_0c80dfa2:
    puVar17 = puStack_44 + 3;
    bVar2 = (byte)*puStack_44;
    puVar11 = puStack_44 + 6;
    if ((bVar2 & 1) == 0) {
      uStack_54 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puStack_44 + 1);
    }
    else {
      uStack_54 = puStack_44[1];
      pbVar5 = (byte *)puStack_44[2];
    }
    iVar4 = FUN_0c80b670(puVar17,pbVar5,uStack_54);
    bVar1 = (byte)puStack_44[3];
    if (iVar4 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puStack_44 + 0xd);
      }
      else {
        uVar7 = puStack_44[4];
        pbVar5 = (byte *)puStack_44[5];
      }
      iVar4 = FUN_0c80b670(puVar11,pbVar5,uVar7);
      uStack_34 = *puStack_44;
      uStack_30 = puStack_44[1];
      pbStack_2c = (byte *)puStack_44[2];
      if (iVar4 < 0) {
        *puStack_44 = *puVar11;
        puStack_44[1] = puStack_44[7];
        puStack_44[2] = puStack_44[8];
        *puVar11 = uStack_34;
        puStack_44[7] = uStack_30;
        puStack_44[8] = (uint)pbStack_2c;
      }
      else {
        *puStack_44 = *puVar17;
        puStack_44[1] = puStack_44[4];
        puStack_44[2] = puStack_44[5];
        *puVar17 = uStack_34;
        puStack_44[4] = uStack_30;
        puStack_44[5] = (uint)pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puStack_44 + 0xd);
        }
        else {
          pbVar5 = (byte *)puStack_44[5];
        }
        iVar4 = FUN_0c80b670(puVar11,pbVar5,uStack_54);
        if (iVar4 < 0) {
          uStack_34 = *puVar17;
          uStack_30 = puStack_44[4];
          pbStack_2c = (byte *)puStack_44[5];
          *puVar17 = *puVar11;
          puStack_44[4] = puStack_44[7];
          puStack_44[5] = puStack_44[8];
          *puVar11 = uStack_34;
          puStack_44[7] = uStack_30;
          puStack_44[8] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
        pbVar20 = (byte *)((int)puStack_44 + 0xd);
      }
      else {
        uVar7 = puStack_44[4];
        pbVar20 = (byte *)puStack_44[5];
      }
      iVar4 = FUN_0c80b670(puVar11,pbVar20,uVar7);
      if (iVar4 < 0) {
        uStack_34 = *puVar17;
        uStack_30 = puStack_44[4];
        pbStack_2c = (byte *)puStack_44[5];
        *puVar17 = *puVar11;
        puStack_44[4] = puStack_44[7];
        puStack_44[5] = puStack_44[8];
        *puVar11 = uStack_34;
        puStack_44[7] = uStack_30;
        puStack_44[8] = (uint)pbStack_2c;
        iVar4 = FUN_0c80b670(puVar17,pbVar5,uStack_54);
        if (iVar4 < 0) {
          uStack_34 = *puStack_44;
          uStack_30 = puStack_44[1];
          pbStack_2c = (byte *)puStack_44[2];
          *puStack_44 = *puVar17;
          puStack_44[1] = puStack_44[4];
          puStack_44[2] = puStack_44[5];
          *puVar17 = uStack_34;
          puStack_44[4] = uStack_30;
          puStack_44[5] = (uint)pbStack_2c;
        }
      }
    }
    if (puStack_48 != puStack_44 + 9) {
      pbVar5 = (byte *)((int)puStack_44 + 0x25);
      uStack_54 = 0;
      do {
        puVar17 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar20 = *(byte **)(pbVar5 + -5);
          uVar7 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar20 = pbVar5 + -0xc;
          uVar7 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar5 + 3);
          pbVar6 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar15 = (uint)(byte)((byte)*puVar17 >> 1);
          pbVar6 = pbVar5;
        }
        uVar10 = uVar7;
        if (uVar15 <= uVar7) {
          uVar10 = uVar15;
        }
        iVar4 = FUN_0c130b48(pbVar6,pbVar20,uVar10);
        if (iVar4 == 0) {
          if (uVar15 < uVar7) {
LAB_0c80e1e0:
            uStack_34 = *puVar17;
            uStack_30 = *(uint *)(pbVar5 + 3);
            pbStack_2c = *(byte **)(pbVar5 + 7);
            *puVar17 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar24 = (uStack_34 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar7 = uStack_30;
            if (bVar24) {
              uVar7 = uStack_34 >> 1 & 0x7f;
            }
            puVar11 = (uint *)(pbVar5 + -0xd);
            pbVar20 = (byte *)((int)&uStack_34 + 1);
            if (!bVar24) {
              pbVar20 = pbStack_2c;
            }
            while( true ) {
              puVar21 = puVar11;
              uVar15 = puVar21[1];
              uVar10 = puVar21[2];
              *puVar17 = *puVar21;
              puVar17[1] = uVar15;
              puVar17[2] = uVar10;
              *(byte *)puVar21 = 0;
              *(byte *)((int)puVar21 + 1) = 0;
              if (puVar21 == puStack_44) break;
              bVar2 = (byte)puVar21[-3];
              pbVar6 = (byte *)((int)puVar21 + -0xb);
              bVar24 = (bVar2 & 1) == 0;
              if (bVar24) {
                bVar2 = bVar2 >> 1;
              }
              uVar15 = (uint)bVar2;
              if (!bVar24) {
                uVar15 = puVar21[-2];
                pbVar6 = (byte *)puVar21[-1];
              }
              uVar10 = uVar15;
              if (uVar7 <= uVar15) {
                uVar10 = uVar7;
              }
              iVar4 = FUN_0c130b48(pbVar20,pbVar6,uVar10);
              if (iVar4 == 0) {
                if (uVar15 <= uVar7) break;
              }
              else if (-1 < iVar4) break;
              puVar11 = puVar21 + -3;
              puVar17 = puVar21;
            }
            uStack_54 = uStack_54 + 1;
            *puVar21 = uStack_34;
            puVar21[1] = uStack_30;
            puVar21[2] = (uint)pbStack_2c;
            if (uStack_54 == 8) {
              if (puStack_48 != (uint *)(pbVar5 + 0xb)) {
                param_1 = puStack_44;
                if (!bVar23) goto LAB_0c80d6bc;
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c80e1e0;
        puVar17 = (uint *)(pbVar5 + 0xb);
        pbVar5 = pbVar5 + 0xc;
      } while (puStack_48 != puVar17);
    }
    puStack_48 = puStack_58;
    param_1 = puVar19;
    if (bVar23) {
      return;
    }
    goto LAB_0c80c274;
  }
  goto LAB_0c80d6bc;
LAB_0c80e358:
  puVar8 = puVar21;
  if (puVar11 < puVar21) {
LAB_0c80d6f8:
    uStack_34 = *puStack_44;
    uStack_30 = puStack_44[1];
    pbStack_2c = (byte *)puStack_44[2];
    uVar15 = puVar8[1];
    uVar10 = puVar8[2];
    *puStack_44 = *puVar8;
    puStack_44[1] = uVar15;
    puStack_44[2] = uVar10;
    *puVar8 = uStack_34;
    puVar8[1] = uStack_30;
    puVar8[2] = (uint)pbStack_2c;
    do {
      while( true ) {
        puStack_58 = puStack_44;
        puStack_44 = puStack_58 + 3;
        bVar2 = (byte)*puStack_44;
        bVar23 = (bVar2 & 1) == 0;
        if (bVar23) {
          bVar2 = bVar2 >> 1;
        }
        uVar15 = (uint)bVar2;
        pbVar5 = (byte *)((int)puStack_58 + 0xd);
        if (!bVar23) {
          uVar15 = puStack_58[4];
          pbVar5 = (byte *)puStack_58[5];
        }
        uVar10 = uVar7;
        if (uVar15 <= uVar7) {
          uVar10 = uVar15;
        }
        iVar4 = FUN_0c130b48(pbVar5,puVar17,uVar10);
        if (iVar4 != 0) break;
        if (uVar7 <= uVar15) goto LAB_0c80d742;
      }
    } while (iVar4 < 0);
LAB_0c80d742:
    pbVar5 = (byte *)((int)puVar8 + -0xb);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar5 + 3);
        pbVar20 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar15 = (uint)(pbVar5[-1] >> 1);
        pbVar20 = pbVar5;
      }
      uVar10 = uVar7;
      if (uVar15 <= uVar7) {
        uVar10 = uVar15;
      }
      iVar4 = FUN_0c130b48(pbVar20,puVar17,uVar10);
      if (iVar4 == 0) {
        if (uVar15 < uVar7) goto LAB_0c80d86e;
      }
      else if (iVar4 < 0) goto LAB_0c80d86e;
      pbVar5 = pbVar5 + -0xc;
    } while( true );
  }
LAB_0c80d5f2:
  if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
    FUN_0c688864(puVar19[2],*puVar19 & 0xfffffffe);
  }
  uVar7 = puStack_44[-2];
  uVar15 = puStack_44[-1];
  *puVar19 = puStack_44[-3];
  puVar19[1] = uVar7;
  puVar19[2] = uVar15;
  puStack_44[-3] = (uint)auStack_40;
  puStack_44[-2] = uStack_3c;
  puStack_44[-1] = (uint)puStack_38;
  if (puVar21 <= puVar11) {
    iVar4 = (int)puStack_58 - (int)puVar19 >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d630 + iVar4 * -0x55555554))();
      return;
    }
    puVar17 = puVar19 + 3;
    bVar2 = (byte)*puVar19;
    puVar11 = puVar19 + 6;
    if ((bVar2 & 1) == 0) {
      uVar7 = (uint)(bVar2 >> 1);
      pbStack_5c = (byte *)((int)puVar19 + 1);
    }
    else {
      pbStack_5c = (byte *)puVar19[2];
      uVar7 = puVar19[1];
    }
    iVar4 = FUN_0c80b670(puVar17,pbStack_5c,uVar7);
    bVar1 = (byte)puVar19[3];
    if (iVar4 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar15 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)puStack_50;
      }
      else {
        uVar15 = puVar19[4];
        pbVar5 = (byte *)puVar19[5];
      }
      iVar4 = FUN_0c80b670(puVar11,pbVar5,uVar15);
      uStack_34 = *puVar19;
      uStack_30 = puVar19[1];
      pbStack_2c = (byte *)puVar19[2];
      if (iVar4 < 0) {
        *puVar19 = *puVar11;
        puVar19[1] = puVar19[7];
        puVar19[2] = puVar19[8];
        *puVar11 = uStack_34;
        puVar19[7] = uStack_30;
        puVar19[8] = (uint)pbStack_2c;
      }
      else {
        *puVar19 = *puVar17;
        puVar19[1] = puVar19[4];
        puVar19[2] = puVar19[5];
        *puVar17 = uStack_34;
        puVar19[4] = uStack_30;
        puVar19[5] = (uint)pbStack_2c;
        if ((bVar2 & 1) != 0) {
          puStack_50 = (uint *)puVar19[5];
        }
        iVar4 = FUN_0c80b670(puVar11,puStack_50,uVar7);
        if (iVar4 < 0) {
          uStack_34 = *puVar17;
          uStack_30 = puVar19[4];
          pbStack_2c = (byte *)puVar19[5];
          *puVar17 = *puVar11;
          puVar19[4] = puVar19[7];
          puVar19[5] = puVar19[8];
          *puVar11 = uStack_34;
          puVar19[7] = uStack_30;
          puVar19[8] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar15 = (uint)(bVar1 >> 1);
      }
      else {
        puStack_50 = (uint *)puVar19[5];
        uVar15 = puVar19[4];
      }
      iVar4 = FUN_0c80b670(puVar11,puStack_50,uVar15);
      if (iVar4 < 0) {
        uStack_34 = *puVar17;
        uStack_30 = puVar19[4];
        pbStack_2c = (byte *)puVar19[5];
        *puVar17 = *puVar11;
        puVar19[4] = puVar19[7];
        puVar19[5] = puVar19[8];
        *puVar11 = uStack_34;
        puVar19[7] = uStack_30;
        puVar19[8] = (uint)pbStack_2c;
        iVar4 = FUN_0c80b670(puVar17,pbStack_5c,uVar7);
        if (iVar4 < 0) {
          uStack_34 = *puVar19;
          uStack_30 = puVar19[1];
          pbStack_2c = (byte *)puVar19[2];
          *puVar19 = *puVar17;
          puVar19[1] = puVar19[4];
          puVar19[2] = puVar19[5];
          *puVar17 = uStack_34;
          puVar19[4] = uStack_30;
          puVar19[5] = (uint)pbStack_2c;
        }
      }
    }
    if (puStack_58 != puVar19 + 9) {
      pbVar5 = (byte *)((int)puVar19 + 0x25);
      puStack_50 = (uint *)0x0;
      do {
        puVar17 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar20 = *(byte **)(pbVar5 + -5);
          uVar7 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar20 = pbVar5 + -0xc;
          uVar7 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar5 + 3);
          pbVar6 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar15 = (uint)(byte)((byte)*puVar17 >> 1);
          pbVar6 = pbVar5;
        }
        uVar10 = uVar7;
        if (uVar15 <= uVar7) {
          uVar10 = uVar15;
        }
        iVar4 = FUN_0c130b48(pbVar6,pbVar20,uVar10);
        if (iVar4 == 0) {
          if (uVar15 < uVar7) {
LAB_0c80e89e:
            uStack_34 = *puVar17;
            uStack_30 = *(uint *)(pbVar5 + 3);
            pbStack_2c = *(byte **)(pbVar5 + 7);
            *puVar17 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar23 = (uStack_34 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar7 = uStack_30;
            if (bVar23) {
              uVar7 = uStack_34 >> 1 & 0x7f;
            }
            puVar11 = (uint *)(pbVar5 + -0xd);
            pbVar20 = (byte *)((int)&uStack_34 + 1);
            if (!bVar23) {
              pbVar20 = pbStack_2c;
            }
            while( true ) {
              puVar21 = puVar11;
              uVar15 = puVar21[1];
              uVar10 = puVar21[2];
              *puVar17 = *puVar21;
              puVar17[1] = uVar15;
              puVar17[2] = uVar10;
              *(byte *)puVar21 = 0;
              *(byte *)((int)puVar21 + 1) = 0;
              if (puVar19 == puVar21) break;
              bVar2 = (byte)puVar21[-3];
              pbVar6 = (byte *)((int)puVar21 + -0xb);
              bVar23 = (bVar2 & 1) == 0;
              if (bVar23) {
                bVar2 = bVar2 >> 1;
              }
              uVar15 = (uint)bVar2;
              if (!bVar23) {
                uVar15 = puVar21[-2];
                pbVar6 = (byte *)puVar21[-1];
              }
              uVar10 = uVar15;
              if (uVar7 <= uVar15) {
                uVar10 = uVar7;
              }
              iVar4 = FUN_0c130b48(pbVar20,pbVar6,uVar10);
              if (iVar4 == 0) {
                if (uVar15 <= uVar7) break;
              }
              else if (-1 < iVar4) break;
              puVar11 = puVar21 + -3;
              puVar17 = puVar21;
            }
            puStack_50 = (uint *)((int)puStack_50 + 1);
            *puVar21 = uStack_34;
            puVar21[1] = uStack_30;
            puVar21[2] = (uint)pbStack_2c;
            if (puStack_50 == (uint *)0x8) {
              bVar23 = puStack_58 == (uint *)(pbVar5 + 0xb);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c80e89e;
        puVar17 = (uint *)(pbVar5 + 0xb);
        pbVar5 = pbVar5 + 0xc;
      } while (puStack_58 != puVar17);
    }
    iVar4 = (int)puStack_48 - (int)puStack_44 >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d848 + iVar4 * -0x55555554))();
      return;
    }
    bVar23 = true;
    goto LAB_0c80dfa2;
  }
LAB_0c80d6bc:
  FUN_0c80c260(puVar19,puStack_58,param_3,iStack_4c);
  iStack_4c = 0;
  param_1 = puStack_44;
  goto LAB_0c80c274;
LAB_0c80d86e:
  puVar8 = (uint *)(pbVar5 + -1);
  if (pbVar5 + -1 <= puStack_44) goto LAB_0c80d5ec;
  goto LAB_0c80d6f8;
LAB_0c80e9aa:
  if (param_1 < puStack_48) {
    pbVar5 = (byte *)((int)puStack_48 + -0xb);
    do {
      while( true ) {
        puVar11 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar5 + 3);
          pbVar20 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar7 = (uint)(pbVar5[-1] >> 1);
          pbVar20 = pbVar5;
        }
        uVar15 = uVar7;
        if (uVar10 <= uVar7) {
          uVar15 = uVar10;
        }
        iVar4 = FUN_0c130b48(puVar17,pbVar20,uVar15);
        if (iVar4 != 0) break;
        if (uVar7 <= uVar10) goto LAB_0c80e9e2;
        pbVar5 = pbVar5 + -0xc;
      }
      pbVar5 = pbVar5 + -0xc;
    } while (iVar4 < 0);
LAB_0c80e9e2:
    if (param_1 < puVar11) {
      do {
        uStack_34 = *param_1;
        uStack_30 = param_1[1];
        pbStack_2c = (byte *)param_1[2];
        uVar7 = puVar11[1];
        uVar15 = puVar11[2];
        *param_1 = *puVar11;
        param_1[1] = uVar7;
        param_1[2] = uVar15;
        *puVar11 = uStack_34;
        puVar11[1] = uStack_30;
        puVar11[2] = (uint)pbStack_2c;
        do {
          while( true ) {
            puStack_50 = param_1;
            param_1 = puStack_50 + 3;
            bVar2 = (byte)*param_1;
            bVar23 = (bVar2 & 1) == 0;
            if (bVar23) {
              bVar2 = bVar2 >> 1;
            }
            uVar7 = (uint)bVar2;
            pbVar5 = (byte *)((int)puStack_50 + 0xd);
            if (!bVar23) {
              uVar7 = puStack_50[4];
              pbVar5 = (byte *)puStack_50[5];
            }
            uVar15 = uVar7;
            if (uVar10 <= uVar7) {
              uVar15 = uVar10;
            }
            iVar4 = FUN_0c130b48(puVar17,pbVar5,uVar15);
            if (iVar4 != 0) break;
            if (uVar10 < uVar7) goto LAB_0c80ea80;
          }
        } while (-1 < iVar4);
LAB_0c80ea80:
        pbVar5 = (byte *)((int)puVar11 + -0xb);
        do {
          while( true ) {
            puVar11 = (uint *)(pbVar5 + -1);
            if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
              uVar7 = *(uint *)(pbVar5 + 3);
              pbVar20 = *(byte **)(pbVar5 + 7);
            }
            else {
              uVar7 = (uint)(pbVar5[-1] >> 1);
              pbVar20 = pbVar5;
            }
            uVar15 = uVar7;
            if (uVar10 <= uVar7) {
              uVar15 = uVar10;
            }
            iVar4 = FUN_0c130b48(puVar17,pbVar20,uVar15);
            if (iVar4 != 0) break;
            if (uVar7 <= uVar10) goto LAB_0c80eaba;
            pbVar5 = pbVar5 + -0xc;
          }
          pbVar5 = pbVar5 + -0xc;
        } while (iVar4 < 0);
LAB_0c80eaba:
      } while (param_1 < puVar11);
      goto LAB_0c80cde8;
    }
  }
LAB_0c80cde2:
  puStack_50 = param_1 + -3;
LAB_0c80cde8:
  if (puVar19 == puStack_50) {
LAB_0c80e97c:
    if ((int)((uint)(byte)param_1[-3] << 0x1f) < 0) {
      FUN_0c688864(param_1[-1],param_1[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
      FUN_0c688864(puVar19[2],*puVar19 & 0xfffffffe);
    }
    uVar7 = puStack_50[1];
    uVar15 = puStack_50[2];
    *puVar19 = *puStack_50;
    puVar19[1] = uVar7;
    puVar19[2] = uVar15;
    *(byte *)((int)param_1 + -0xb) = 0;
    *(byte *)(param_1 + -3) = 0;
  }
  *puStack_50 = (uint)auStack_40;
  puStack_50[1] = uStack_3c;
  puStack_50[2] = (uint)puStack_38;
  goto LAB_0c80c274;
}


