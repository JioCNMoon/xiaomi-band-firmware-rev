// FUN_0c4ded5c @ 0xc4ded5c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c4ded5c(uint *param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  byte *pbStack_64;
  uint *puStack_60;
  byte *pbStack_5c;
  int iStack_54;
  uint *puStack_50;
  int iStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  iStack_4c = param_4;
  puStack_48 = param_2;
  puStack_44 = param_1;
LAB_0c4ded70:
  iVar11 = (int)puStack_48 - (int)puStack_44;
  uVar21 = (iVar11 >> 2) * -0x55555555;
  if (uVar21 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4ded86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c4ded8a + (uint)*(ushort *)(&UNK_0c4ded8a + (iVar11 >> 2) * 0x55555556) * 2))()
    ;
    return;
  }
  if (iVar11 < 0x115) {
    if (iStack_4c == 0) {
      if (puStack_48 == puStack_44) {
        return;
      }
      puVar18 = puStack_44 + 3;
      if (puStack_48 == puVar18) {
        return;
      }
      pbVar5 = (byte *)((int)puStack_44 + 1);
      do {
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar21 = *(uint *)(pbVar5 + 3);
          pbVar3 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar21 = (uint)(byte)((byte)puVar18[-3] >> 1);
          pbVar3 = pbVar5;
        }
        iVar11 = FUN_0c4de168(puVar18,pbVar3,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *(uint *)(pbVar5 + 0xb);
          uStack_30 = *(uint *)(pbVar5 + 0xf);
          pbStack_2c = *(byte **)(pbVar5 + 0x13);
          *puVar18 = 0;
          puVar18[1] = 0;
          puVar18[2] = 0;
          pbVar3 = (byte *)((int)puVar18 + -0x17);
          puVar12 = puVar18;
          do {
            puVar16 = puVar12;
            puVar12 = puVar16 + -3;
            *(undefined4 *)(pbVar3 + 0x17) = *(undefined4 *)(pbVar3 + 0xb);
            *(undefined4 *)(pbVar3 + 0x1b) = *(undefined4 *)(pbVar3 + 0xf);
            *(undefined4 *)(pbVar3 + 0x1f) = *(undefined4 *)(pbVar3 + 0x13);
            *(byte *)puVar12 = 0;
            pbVar3[0xc] = 0;
            if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
              uVar21 = *(uint *)(pbVar3 + 3);
              pbVar7 = *(byte **)(pbVar3 + 7);
            }
            else {
              uVar21 = (uint)(byte)((byte)puVar16[-6] >> 1);
              pbVar7 = pbVar3;
            }
            iVar11 = FUN_0c4de168(&uStack_34,pbVar7,uVar21);
            pbVar3 = pbVar3 + -0xc;
          } while (iVar11 < 0);
          *puVar12 = uStack_34;
          puVar16[-2] = uStack_30;
          puVar16[-1] = (uint)pbStack_2c;
        }
        puVar18 = puVar18 + 3;
        pbVar5 = pbVar5 + 0xc;
      } while (puStack_48 != puVar18);
      return;
    }
    if (puStack_48 == puStack_44) {
      return;
    }
    puVar18 = puStack_44 + 3;
    if (puStack_48 == puVar18) {
      return;
    }
    pbVar5 = (byte *)((int)puStack_44 + 1);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar21 = *(uint *)(pbVar5 + 3);
        pbVar3 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar21 = (uint)(byte)((byte)puVar18[-3] >> 1);
        pbVar3 = pbVar5;
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar3,uVar21);
      if (iVar11 < 0) {
        uStack_34 = *(uint *)(pbVar5 + 0xb);
        uStack_30 = *(uint *)(pbVar5 + 0xf);
        pbStack_2c = *(byte **)(pbVar5 + 0x13);
        *puVar18 = 0;
        puVar18[1] = 0;
        puVar18[2] = 0;
        pbVar3 = (byte *)((int)puVar18 + -0x17);
        puVar12 = puVar18;
        while( true ) {
          puVar16 = puVar12 + -3;
          *(undefined4 *)(pbVar3 + 0x17) = *(undefined4 *)(pbVar3 + 0xb);
          *(undefined4 *)(pbVar3 + 0x1b) = *(undefined4 *)(pbVar3 + 0xf);
          *(undefined4 *)(pbVar3 + 0x1f) = *(undefined4 *)(pbVar3 + 0x13);
          *(byte *)puVar16 = 0;
          pbVar3[0xc] = 0;
          if (puStack_44 == puVar16) break;
          if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
            iVar11 = FUN_0c4de168(&uStack_34,*(undefined4 *)(pbVar3 + 7),*(undefined4 *)(pbVar3 + 3)
                                 );
          }
          else {
            iVar11 = FUN_0c4de168(&uStack_34,pbVar3,(byte)puVar12[-6] >> 1);
          }
          if (-1 < iVar11) break;
          pbVar3 = pbVar3 + -0xc;
          puVar12 = puVar16;
        }
        *puVar16 = uStack_34;
        puVar12[-2] = uStack_30;
        puVar12[-1] = (uint)pbStack_2c;
      }
      puVar18 = puVar18 + 3;
      pbVar5 = pbVar5 + 0xc;
      if (puStack_48 == puVar18) {
        return;
      }
    } while( true );
  }
  if (param_3 == 0) {
    if (puStack_48 == puStack_44) {
      return;
    }
    uVar8 = uVar21 - 2;
    iVar11 = (int)uVar8 >> 1;
    puVar18 = puStack_44 + (uVar8 & 0xfffffffe) + iVar11;
    do {
      iVar13 = (int)puVar18 - (int)puStack_44 >> 2;
      if (iVar11 + iVar13 * 0x55555555 < 0 == SBORROW4(iVar11,iVar13 * -0x55555555)) {
        iVar15 = iVar13 * 0x55555556 + 1;
        iVar13 = iVar13 * 0x55555556 + 2;
        puVar12 = puStack_44 + iVar15 * 3;
        if (uVar21 - iVar13 != 0 && iVar13 <= (int)uVar21) {
          if ((int)((uint)(byte)puVar12[3] << 0x1f) < 0) {
            uVar14 = puVar12[4];
            pbVar5 = (byte *)puVar12[5];
          }
          else {
            pbVar5 = (byte *)((int)puVar12 + 0xd);
            uVar14 = (uint)(byte)((byte)puVar12[3] >> 1);
          }
          iVar4 = FUN_0c4de168(puVar12,pbVar5,uVar14);
          if (iVar4 < 0) {
            puVar12 = puVar12 + 3;
            iVar15 = iVar13;
          }
        }
        if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
          uVar14 = puVar18[1];
          pbVar5 = (byte *)puVar18[2];
        }
        else {
          uVar14 = (uint)(byte)((byte)*puVar18 >> 1);
          pbVar5 = (byte *)((int)puVar18 + 1);
        }
        iVar13 = FUN_0c4de168(puVar12,pbVar5,uVar14);
        if (-1 < iVar13) {
          uStack_34 = *puVar18;
          uStack_30 = puVar18[1];
          pbStack_2c = (byte *)puVar18[2];
          pbVar5 = pbStack_2c;
          uVar14 = uStack_30;
          if ((uStack_34 & 1) == 0) {
            pbVar5 = (byte *)((int)&uStack_34 + 1);
            uVar14 = uStack_34 >> 1 & 0x7f;
          }
          *puVar18 = 0;
          puVar18[1] = 0;
          puVar18[2] = 0;
          puVar16 = puVar18;
          do {
            puVar17 = puVar12;
            uVar10 = puVar17[1];
            uVar6 = puVar17[2];
            *puVar16 = *puVar17;
            puVar16[1] = uVar10;
            puVar16[2] = uVar6;
            iVar13 = iVar15 * 2 + 2;
            *(undefined2 *)puVar17 = 0;
            iVar4 = iVar15 * 2 + 1;
            if (iVar11 < iVar15) break;
            puVar12 = puStack_44 + iVar4 * 3;
            iVar15 = iVar4;
            if (uVar21 - iVar13 != 0 && iVar13 <= (int)uVar21) {
              if ((int)((uint)(byte)puVar12[3] << 0x1f) < 0) {
                uVar10 = puVar12[4];
                pbVar3 = (byte *)puVar12[5];
              }
              else {
                uVar10 = (uint)(byte)((byte)puVar12[3] >> 1);
                pbVar3 = (byte *)((int)puVar12 + 0xd);
              }
              iVar4 = FUN_0c4de168(puVar12,pbVar3,uVar10);
              if (iVar4 < 0) {
                puVar12 = puVar12 + 3;
                iVar15 = iVar13;
              }
            }
            iVar13 = FUN_0c4de168(puVar12,pbVar5,uVar14);
            puVar16 = puVar17;
          } while (-1 < iVar13);
          *puVar17 = uStack_34;
          puVar17[1] = uStack_30;
          puVar17[2] = (uint)pbStack_2c;
        }
      }
      bVar22 = puVar18 != puStack_44;
      puVar18 = puVar18 + -3;
    } while (bVar22);
    do {
      uStack_40 = *puStack_44;
      uStack_3c = puStack_44[1];
      uStack_38 = puStack_44[2];
      *puStack_44 = 0;
      puStack_44[1] = 0;
      puStack_44[2] = 0;
      iVar11 = 0;
      puVar18 = puStack_44;
      do {
        iVar15 = iVar11 * 2 + 1;
        iVar13 = iVar11 * 2 + 2;
        puVar12 = puVar18 + (iVar11 + 1) * 3;
        iVar11 = iVar15;
        if (iVar13 < (int)uVar21) {
          if ((int)((uint)(byte)puVar12[3] << 0x1f) < 0) {
            uVar14 = puVar12[4];
            pbVar5 = (byte *)puVar12[5];
          }
          else {
            pbVar5 = (byte *)((int)puVar12 + 0xd);
            uVar14 = (uint)(byte)((byte)puVar12[3] >> 1);
          }
          iVar15 = FUN_0c4de168(puVar12,pbVar5,uVar14);
          if (iVar15 < 0) {
            puVar12 = puVar12 + 3;
            iVar11 = iVar13;
          }
        }
        uVar14 = puVar12[1];
        uVar10 = puVar12[2];
        *puVar18 = *puVar12;
        puVar18[1] = uVar14;
        puVar18[2] = uVar10;
        *(undefined2 *)puVar12 = 0;
        puVar18 = puVar12;
      } while (iVar11 <= (int)uVar8 >> 1);
      puVar18 = puStack_48 + -3;
      if (puVar12 == puVar18) {
        *puVar18 = uStack_40;
        puStack_48[-2] = uStack_3c;
        puStack_48[-1] = uStack_38;
      }
      else {
        uVar8 = puStack_48[-2];
        uVar14 = puStack_48[-1];
        pbVar5 = (byte *)((int)puVar12 + (0xc - (int)puStack_44));
        *puVar12 = *puVar18;
        puVar12[1] = uVar8;
        puVar12[2] = uVar14;
        *puVar18 = uStack_40;
        puStack_48[-2] = uStack_3c;
        puStack_48[-1] = uStack_38;
        if (0xc < (int)pbVar5) {
          uVar8 = ((int)pbVar5 >> 2) * -0x55555555 - 2;
          iVar11 = (int)uVar8 >> 1;
          if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
            uVar14 = puVar12[1];
            pbVar5 = (byte *)puVar12[2];
          }
          else {
            uVar14 = (uint)(byte)((byte)*puVar12 >> 1);
            pbVar5 = (byte *)((int)puVar12 + 1);
          }
          iVar13 = FUN_0c4de168(puStack_44 + (uVar8 & 0xfffffffe) + iVar11,pbVar5,uVar14);
          if (iVar13 < 0) {
            uStack_34 = *puVar12;
            uStack_30 = puVar12[1];
            pbStack_2c = (byte *)puVar12[2];
            bVar22 = (uStack_34 & 1) != 0;
            uVar14 = uStack_30;
            if (!bVar22) {
              uVar14 = uStack_34 >> 1 & 0x7f;
            }
            pbVar5 = (byte *)((int)&uStack_34 + 1);
            if (bVar22) {
              pbVar5 = pbStack_2c;
            }
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar16 = puStack_44 + (uVar8 & 0xfffffffe) + iVar11;
            do {
              puVar17 = puVar16;
              iVar13 = iVar11 + -1;
              uVar8 = puVar17[1];
              uVar10 = puVar17[2];
              *puVar12 = *puVar17;
              puVar12[1] = uVar8;
              puVar12[2] = uVar10;
              *(undefined2 *)puVar17 = 0;
              if (iVar11 == 0) break;
              iVar15 = FUN_0c4de168(puStack_44 +
                                    (iVar13 - (iVar13 >> 0x1f) & 0xfffffffeU) + iVar13 / 2,pbVar5,
                                    uVar14);
              iVar11 = iVar13 / 2;
              puVar16 = puStack_44 + (iVar13 - (iVar13 >> 0x1f) & 0xfffffffeU) + iVar13 / 2;
              puVar12 = puVar17;
            } while (iVar15 < 0);
            *puVar17 = uStack_34;
            puVar17[1] = uStack_30;
            puVar17[2] = (uint)pbStack_2c;
          }
        }
      }
      if (uVar21 - 1 == 1) {
        return;
      }
      uVar8 = uVar21 - 3;
      puStack_48 = puVar18;
      uVar21 = uVar21 - 1;
    } while( true );
  }
  iVar13 = (uVar21 & 0xfffffffe) + ((int)uVar21 >> 1);
  bVar1 = (byte)puStack_44[iVar13];
  bVar2 = (byte)*puStack_44;
  puVar18 = puStack_48 + -3;
  param_3 = param_3 + -1;
  puVar12 = puStack_44 + iVar13;
  if (iVar11 < 0x601) {
    if ((bVar1 & 1) == 0) {
      uVar21 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar12 + 1);
    }
    else {
      uVar21 = puVar12[1];
      pbVar5 = (byte *)puVar12[2];
    }
    iVar11 = FUN_0c4de168(puStack_44,pbVar5,uVar21);
    if (iVar11 < 0) {
      if ((bVar2 & 1) == 0) {
        pbVar5 = (byte *)((int)puStack_44 + 1);
        uVar8 = (uint)(byte)((byte)*puStack_44 >> 1);
      }
      else {
        uVar8 = puStack_44[1];
        pbVar5 = (byte *)puStack_44[2];
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar8);
      if (iVar11 < 0) {
        uStack_34 = *puVar12;
        uStack_30 = puVar12[1];
        pbStack_2c = (byte *)puVar12[2];
        uVar21 = puStack_48[-2];
        uVar8 = puStack_48[-1];
        *puVar12 = *puVar18;
        puVar12[1] = uVar21;
        puVar12[2] = uVar8;
        *puVar18 = uStack_34;
        puStack_48[-2] = uStack_30;
        puStack_48[-1] = (uint)pbStack_2c;
      }
      else {
        uStack_34 = *puVar12;
        uStack_30 = puVar12[1];
        pbStack_2c = (byte *)puVar12[2];
        uVar8 = puStack_44[1];
        uVar14 = puStack_44[2];
        *puVar12 = *puStack_44;
        puVar12[1] = uVar8;
        puVar12[2] = uVar14;
        *puStack_44 = uStack_34;
        puStack_44[1] = uStack_30;
        puStack_44[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar1 & 1) == 0) {
          pbVar5 = (byte *)((int)puStack_44 + 1);
        }
        iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puStack_44;
          uStack_30 = puStack_44[1];
          pbStack_2c = (byte *)puStack_44[2];
          uVar21 = puStack_48[-2];
          uVar8 = puStack_48[-1];
          *puStack_44 = *puVar18;
          puStack_44[1] = uVar21;
          puStack_44[2] = uVar8;
          *puVar18 = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        pbVar5 = (byte *)((int)puStack_44 + 1);
        uVar21 = (uint)(byte)((byte)*puStack_44 >> 1);
      }
      else {
        uVar21 = puStack_44[1];
        pbVar5 = (byte *)puStack_44[2];
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
      if (iVar11 < 0) {
        uStack_34 = *puStack_44;
        uStack_30 = puStack_44[1];
        pbStack_2c = (byte *)puStack_44[2];
        uVar21 = puStack_48[-2];
        uVar8 = puStack_48[-1];
        *puStack_44 = *puVar18;
        puStack_44[1] = uVar21;
        puStack_44[2] = uVar8;
        *puVar18 = uStack_34;
        puStack_48[-2] = uStack_30;
        puStack_48[-1] = (uint)pbStack_2c;
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          uVar21 = puVar12[1];
          pbVar5 = (byte *)puVar12[2];
        }
        else {
          uVar21 = (uint)(byte)((byte)*puVar12 >> 1);
          pbVar5 = (byte *)((int)puVar12 + 1);
        }
        iVar11 = FUN_0c4de168(puStack_44,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puVar12;
          uStack_30 = puVar12[1];
          pbStack_2c = (byte *)puVar12[2];
          uVar21 = puStack_44[1];
          uVar8 = puStack_44[2];
          *puVar12 = *puStack_44;
          puVar12[1] = uVar21;
          puVar12[2] = uVar8;
          *puStack_44 = uStack_34;
          puStack_44[1] = uStack_30;
          puStack_44[2] = (uint)pbStack_2c;
        }
      }
    }
  }
  else {
    if ((bVar2 & 1) == 0) {
      uVar21 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puStack_44 + 1);
    }
    else {
      uVar21 = puStack_44[1];
      pbVar5 = (byte *)puStack_44[2];
    }
    iVar11 = FUN_0c4de168(puVar12,pbVar5,uVar21);
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        pbVar5 = (byte *)((int)puVar12 + 1);
        uVar8 = (uint)(byte)((byte)*puVar12 >> 1);
      }
      else {
        uVar8 = puVar12[1];
        pbVar5 = (byte *)puVar12[2];
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar8);
      if (iVar11 < 0) {
        uStack_34 = *puStack_44;
        uStack_30 = puStack_44[1];
        pbStack_2c = (byte *)puStack_44[2];
        uVar21 = puStack_48[-2];
        uVar8 = puStack_48[-1];
        *puStack_44 = *puVar18;
        puStack_44[1] = uVar21;
        puStack_44[2] = uVar8;
        *puVar18 = uStack_34;
        puStack_48[-2] = uStack_30;
        puStack_48[-1] = (uint)pbStack_2c;
      }
      else {
        uStack_34 = *puStack_44;
        uStack_30 = puStack_44[1];
        pbStack_2c = (byte *)puStack_44[2];
        uVar8 = puVar12[1];
        uVar14 = puVar12[2];
        *puStack_44 = *puVar12;
        puStack_44[1] = uVar8;
        puStack_44[2] = uVar14;
        *puVar12 = uStack_34;
        puVar12[1] = uStack_30;
        puVar12[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar12 + 1);
        }
        iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puVar12;
          uStack_30 = puVar12[1];
          pbStack_2c = (byte *)puVar12[2];
          uVar21 = puStack_48[-2];
          uVar8 = puStack_48[-1];
          *puVar12 = *puVar18;
          puVar12[1] = uVar21;
          puVar12[2] = uVar8;
          *puVar18 = uStack_34;
          puStack_48[-2] = uStack_30;
          puStack_48[-1] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        pbVar5 = (byte *)((int)puVar12 + 1);
        uVar21 = (uint)(byte)((byte)*puVar12 >> 1);
      }
      else {
        uVar21 = puVar12[1];
        pbVar5 = (byte *)puVar12[2];
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
      if (iVar11 < 0) {
        uStack_34 = *puVar12;
        uStack_30 = puVar12[1];
        pbStack_2c = (byte *)puVar12[2];
        uVar21 = puStack_48[-2];
        uVar8 = puStack_48[-1];
        *puVar12 = *puVar18;
        puVar12[1] = uVar21;
        puVar12[2] = uVar8;
        *puVar18 = uStack_34;
        puStack_48[-2] = uStack_30;
        puStack_48[-1] = (uint)pbStack_2c;
        if ((int)((uint)(byte)*puStack_44 << 0x1f) < 0) {
          uVar21 = puStack_44[1];
          pbVar5 = (byte *)puStack_44[2];
        }
        else {
          uVar21 = (uint)(byte)((byte)*puStack_44 >> 1);
          pbVar5 = (byte *)((int)puStack_44 + 1);
        }
        iVar11 = FUN_0c4de168(puVar12,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puStack_44;
          uStack_30 = puStack_44[1];
          pbStack_2c = (byte *)puStack_44[2];
          uVar21 = puVar12[1];
          uVar8 = puVar12[2];
          *puStack_44 = *puVar12;
          puStack_44[1] = uVar21;
          puStack_44[2] = uVar8;
          *puVar12 = uStack_34;
          puVar12[1] = uStack_30;
          puVar12[2] = (uint)pbStack_2c;
        }
      }
    }
    bVar2 = (byte)puStack_44[3];
    puVar18 = puStack_44 + iVar13 + -3;
    puVar16 = puStack_48 + -6;
    if ((bVar2 & 1) == 0) {
      uVar21 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puStack_44 + 0xd);
    }
    else {
      uVar21 = puStack_44[4];
      pbVar5 = (byte *)puStack_44[5];
    }
    pbStack_5c = (byte *)((int)puStack_44 + 0xd);
    iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
    bVar1 = (byte)*puVar18;
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puVar18 + 1);
      }
      else {
        uVar8 = puVar18[1];
        pbVar5 = (byte *)puVar18[2];
      }
      iVar11 = FUN_0c4de168(puVar16,pbVar5,uVar8);
      puVar17 = puStack_44 + 3;
      uStack_34 = *puVar17;
      uStack_30 = puStack_44[4];
      pbStack_2c = (byte *)puStack_44[5];
      if (iVar11 < 0) {
        uVar21 = puStack_48[-5];
        uVar8 = puStack_48[-4];
        *puVar17 = *puVar16;
        puStack_44[4] = uVar21;
        puStack_44[5] = uVar8;
        *puVar16 = uStack_34;
        puStack_48[-5] = uStack_30;
        puStack_48[-4] = (uint)pbStack_2c;
      }
      else {
        uVar8 = puVar18[1];
        uVar14 = puVar18[2];
        *puVar17 = *puVar18;
        puStack_44[4] = uVar8;
        puStack_44[5] = uVar14;
        *puVar18 = uStack_34;
        puVar18[1] = uStack_30;
        puVar18[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar18 + 1);
        }
        iVar11 = FUN_0c4de168(puVar16,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puVar18;
          uStack_30 = puVar18[1];
          pbStack_2c = (byte *)puVar18[2];
          uVar21 = puStack_48[-5];
          uVar8 = puStack_48[-4];
          *puVar18 = *puVar16;
          puVar18[1] = uVar21;
          puVar18[2] = uVar8;
          *puVar16 = uStack_34;
          puStack_48[-5] = uStack_30;
          puStack_48[-4] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puVar18 + 1);
      }
      else {
        uVar21 = puVar18[1];
        pbVar5 = (byte *)puVar18[2];
      }
      iVar11 = FUN_0c4de168(puVar16,pbVar5,uVar21);
      if (iVar11 < 0) {
        uStack_34 = *puVar18;
        uStack_30 = puVar18[1];
        pbStack_2c = (byte *)puVar18[2];
        uVar21 = puStack_48[-5];
        uVar8 = puStack_48[-4];
        *puVar18 = *puVar16;
        puVar18[1] = uVar21;
        puVar18[2] = uVar8;
        *puVar16 = uStack_34;
        puStack_48[-5] = uStack_30;
        puStack_48[-4] = (uint)pbStack_2c;
        if ((int)((uint)(byte)puStack_44[3] << 0x1f) < 0) {
          uVar21 = puStack_44[4];
          pbStack_5c = (byte *)puStack_44[5];
        }
        else {
          uVar21 = (uint)(byte)((byte)puStack_44[3] >> 1);
        }
        iVar11 = FUN_0c4de168(puVar18,pbStack_5c,uVar21);
        if (iVar11 < 0) {
          uStack_34 = puStack_44[3];
          uStack_30 = puStack_44[4];
          pbStack_2c = (byte *)puStack_44[5];
          uVar21 = puVar18[1];
          uVar8 = puVar18[2];
          puStack_44[3] = *puVar18;
          puStack_44[4] = uVar21;
          puStack_44[5] = uVar8;
          *puVar18 = uStack_34;
          puVar18[1] = uStack_30;
          puVar18[2] = (uint)pbStack_2c;
        }
      }
    }
    bVar2 = (byte)puStack_44[6];
    puVar17 = puStack_44 + iVar13 + 3;
    puVar16 = puStack_48 + -9;
    if ((bVar2 & 1) == 0) {
      uVar21 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puStack_44 + 0x19);
    }
    else {
      uVar21 = puStack_44[7];
      pbVar5 = (byte *)puStack_44[8];
    }
    iVar11 = FUN_0c4de168(puVar17,pbVar5,uVar21);
    bVar1 = (byte)*puVar17;
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puVar17 + 1);
      }
      else {
        uVar8 = puVar17[1];
        pbVar5 = (byte *)puVar17[2];
      }
      iVar11 = FUN_0c4de168(puVar16,pbVar5,uVar8);
      puVar20 = puStack_44 + 6;
      uStack_34 = *puVar20;
      uStack_30 = puStack_44[7];
      pbStack_2c = (byte *)puStack_44[8];
      if (iVar11 < 0) {
        uVar21 = puStack_48[-8];
        uVar8 = puStack_48[-7];
        *puVar20 = *puVar16;
        puStack_44[7] = uVar21;
        puStack_44[8] = uVar8;
        *puVar16 = uStack_34;
        puStack_48[-8] = uStack_30;
        puStack_48[-7] = (uint)pbStack_2c;
      }
      else {
        uVar8 = puVar17[1];
        uVar14 = puVar17[2];
        *puVar20 = *puVar17;
        puStack_44[7] = uVar8;
        puStack_44[8] = uVar14;
        *puVar17 = uStack_34;
        puVar17[1] = uStack_30;
        puVar17[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar17 + 1);
        }
        iVar11 = FUN_0c4de168(puVar16,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puVar17;
          uStack_30 = puVar17[1];
          pbStack_2c = (byte *)puVar17[2];
          uVar21 = puStack_48[-8];
          uVar8 = puStack_48[-7];
          *puVar17 = *puVar16;
          puVar17[1] = uVar21;
          puVar17[2] = uVar8;
          *puVar16 = uStack_34;
          puStack_48[-8] = uStack_30;
          puStack_48[-7] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puVar17 + 1);
      }
      else {
        uVar21 = puVar17[1];
        pbVar5 = (byte *)puVar17[2];
      }
      iVar11 = FUN_0c4de168(puVar16,pbVar5,uVar21);
      if (iVar11 < 0) {
        uStack_34 = *puVar17;
        uStack_30 = puVar17[1];
        pbStack_2c = (byte *)puVar17[2];
        uVar21 = puStack_48[-8];
        uVar8 = puStack_48[-7];
        *puVar17 = *puVar16;
        puVar17[1] = uVar21;
        puVar17[2] = uVar8;
        *puVar16 = uStack_34;
        puStack_48[-8] = uStack_30;
        puStack_48[-7] = (uint)pbStack_2c;
        if ((int)((uint)(byte)puStack_44[6] << 0x1f) < 0) {
          uVar21 = puStack_44[7];
          pbVar5 = (byte *)puStack_44[8];
        }
        else {
          uVar21 = (uint)(byte)((byte)puStack_44[6] >> 1);
          pbVar5 = (byte *)((int)puStack_44 + 0x19);
        }
        iVar11 = FUN_0c4de168(puVar17,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = puStack_44[6];
          uStack_30 = puStack_44[7];
          pbStack_2c = (byte *)puStack_44[8];
          uVar21 = puVar17[1];
          uVar8 = puVar17[2];
          puStack_44[6] = *puVar17;
          puStack_44[7] = uVar21;
          puStack_44[8] = uVar8;
          *puVar17 = uStack_34;
          puVar17[1] = uStack_30;
          puVar17[2] = (uint)pbStack_2c;
        }
      }
    }
    bVar2 = (byte)*puVar18;
    if ((bVar2 & 1) == 0) {
      uVar21 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puVar18 + 1);
    }
    else {
      uVar21 = puVar18[1];
      pbVar5 = (byte *)puVar18[2];
    }
    iVar11 = FUN_0c4de168(puVar12,pbVar5,uVar21);
    bVar1 = (byte)*puVar12;
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puVar12 + 1);
      }
      else {
        uVar8 = puVar12[1];
        pbVar5 = (byte *)puVar12[2];
      }
      iVar11 = FUN_0c4de168(puVar17,pbVar5,uVar8);
      uStack_34 = *puVar18;
      uStack_30 = puVar18[1];
      pbStack_2c = (byte *)puVar18[2];
      if (iVar11 < 0) {
        uVar21 = puVar17[1];
        uVar8 = puVar17[2];
        *puVar18 = *puVar17;
        puVar18[1] = uVar21;
        puVar18[2] = uVar8;
        *puVar17 = uStack_34;
        puVar17[1] = uStack_30;
        puVar17[2] = (uint)pbStack_2c;
      }
      else {
        uVar8 = puVar12[1];
        uVar14 = puVar12[2];
        *puVar18 = *puVar12;
        puVar18[1] = uVar8;
        puVar18[2] = uVar14;
        *puVar12 = uStack_34;
        puVar12[1] = uStack_30;
        puVar12[2] = (uint)pbStack_2c;
        pbVar5 = pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar12 + 1);
        }
        iVar11 = FUN_0c4de168(puVar17,pbVar5,uVar21);
        if (iVar11 < 0) {
          uVar21 = *puVar12;
          uVar8 = puVar12[1];
          uVar10 = puVar12[2];
          uVar14 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar12 = *puVar17;
          puVar12[1] = uVar14;
          puVar12[2] = uVar6;
          *puVar17 = uVar21;
          puVar17[1] = uVar8;
          puVar17[2] = uVar10;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puVar12 + 1);
      }
      else {
        uVar21 = puVar12[1];
        pbVar5 = (byte *)puVar12[2];
      }
      iVar11 = FUN_0c4de168(puVar17,pbVar5,uVar21);
      if (iVar11 < 0) {
        uStack_34 = *puVar12;
        uStack_30 = puVar12[1];
        pbStack_2c = (byte *)puVar12[2];
        uVar21 = puVar17[1];
        uVar8 = puVar17[2];
        *puVar12 = *puVar17;
        puVar12[1] = uVar21;
        puVar12[2] = uVar8;
        *puVar17 = uStack_34;
        puVar17[1] = uStack_30;
        puVar17[2] = (uint)pbStack_2c;
        if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
          uVar21 = puVar18[1];
          pbVar5 = (byte *)puVar18[2];
        }
        else {
          uVar21 = (uint)(byte)((byte)*puVar18 >> 1);
          pbVar5 = (byte *)((int)puVar18 + 1);
        }
        iVar11 = FUN_0c4de168(puVar12,pbVar5,uVar21);
        if (iVar11 < 0) {
          uVar21 = *puVar18;
          uVar8 = puVar18[1];
          uVar10 = puVar18[2];
          uVar14 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar18 = *puVar12;
          puVar18[1] = uVar14;
          puVar18[2] = uVar6;
          *puVar12 = uVar21;
          puVar12[1] = uVar8;
          puVar12[2] = uVar10;
        }
      }
    }
    uStack_34 = *puStack_44;
    uStack_30 = puStack_44[1];
    pbStack_2c = (byte *)puStack_44[2];
    uVar21 = puVar12[1];
    uVar8 = puVar12[2];
    *puStack_44 = *puVar12;
    puStack_44[1] = uVar21;
    puStack_44[2] = uVar8;
    *puVar12 = uStack_34;
    puVar12[1] = uStack_30;
    puVar12[2] = (uint)pbStack_2c;
  }
  pbStack_5c = (byte *)((int)puStack_44 + 0xd);
  if (iStack_4c == 0) {
    if ((int)((uint)(byte)*puStack_44 << 0x1f) < 0) {
      uVar21 = puStack_44[1];
      pbVar5 = (byte *)puStack_44[2];
    }
    else {
      uVar21 = (uint)(byte)((byte)*puStack_44 >> 1);
      pbVar5 = (byte *)((int)puStack_44 + 1);
    }
    iVar11 = FUN_0c4de168(puStack_44 + -3,pbVar5,uVar21);
    if (iVar11 < 0) goto LAB_0c4df54e;
    uStack_40 = *puStack_44;
    uStack_3c = puStack_44[1];
    uStack_38 = puStack_44[2];
    *puStack_44 = 0;
    puStack_44[1] = 0;
    puStack_44[2] = 0;
    if ((int)((uint)(byte)puStack_48[-3] << 0x1f) < 0) {
      uVar21 = puStack_48[-2];
      pbVar5 = (byte *)puStack_48[-1];
    }
    else {
      uVar21 = (uint)(byte)((byte)puStack_48[-3] >> 1);
      pbVar5 = (byte *)((int)puStack_48 + -0xb);
    }
    iVar11 = FUN_0c4de168(&uStack_40,pbVar5,uVar21);
    uVar14 = uStack_38;
    uVar21 = uStack_3c;
    uVar8 = uStack_40;
    puVar18 = puStack_44;
    if (iVar11 < 0) {
      uVar10 = (int)&uStack_40 + 1;
      uVar6 = uStack_40 >> 1 & 0x7f;
      puVar12 = puStack_44;
      if ((uStack_40 & 1) != 0) {
        uVar10 = uStack_38;
        uVar6 = uStack_3c;
      }
      do {
        puVar18 = puVar12 + 3;
        if ((int)((uint)pbStack_5c[-1] << 0x1f) < 0) {
          uVar19 = *(uint *)(pbStack_5c + 3);
          pbVar5 = *(byte **)(pbStack_5c + 7);
        }
        else {
          uVar19 = (uint)(byte)((byte)puVar12[3] >> 1);
          pbVar5 = pbStack_5c;
        }
        uVar9 = uVar19;
        if (uVar6 <= uVar19) {
          uVar9 = uVar6;
        }
        iVar11 = FUN_0ca4ed90(uVar10,pbVar5,uVar9);
        if (iVar11 == 0) {
          if (uVar6 < uVar19) goto LAB_0c4dffc4;
        }
        else if (iVar11 < 0) goto LAB_0c4dffc4;
        pbStack_5c = pbStack_5c + 0xc;
        puVar12 = puVar18;
      } while( true );
    }
    do {
      puVar12 = puVar18;
      puVar18 = puVar12 + 3;
      if (puStack_48 <= puVar18) goto LAB_0c4dffd6;
      if ((int)((uint)pbStack_5c[-1] << 0x1f) < 0) {
        uVar21 = *(uint *)(pbStack_5c + 3);
        pbVar5 = *(byte **)(pbStack_5c + 7);
      }
      else {
        uVar21 = (uint)(byte)((byte)*puVar18 >> 1);
        pbVar5 = pbStack_5c;
      }
      iVar11 = FUN_0c4de168(&uStack_40,pbVar5,uVar21);
      pbStack_5c = pbStack_5c + 0xc;
      uVar21 = uStack_3c;
      uVar14 = uStack_38;
      uVar8 = uStack_40;
    } while (-1 < iVar11);
    goto LAB_0c4e1172;
  }
LAB_0c4df54e:
  uStack_40 = *puStack_44;
  uStack_3c = puStack_44[1];
  uStack_38 = puStack_44[2];
  uVar21 = (int)&uStack_40 + 1;
  *puStack_44 = 0;
  puStack_44[1] = 0;
  puStack_44[2] = 0;
  uVar8 = uStack_40 >> 1 & 0x7f;
  if ((uStack_40 & 1) != 0) {
    uVar8 = uStack_3c;
    uVar21 = uStack_38;
  }
  pbStack_64 = pbStack_5c;
  pbVar5 = pbStack_5c;
  puVar18 = puStack_44;
  do {
    while( true ) {
      puStack_60 = puVar18;
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar5 + 3);
        pbVar3 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar14 = (uint)(byte)((byte)puStack_60[3] >> 1);
        pbVar3 = pbVar5;
      }
      uVar10 = uVar8;
      if (uVar14 <= uVar8) {
        uVar10 = uVar14;
      }
      iVar11 = FUN_0ca4ed90(pbVar3,uVar21,uVar10);
      puVar18 = puStack_60 + 3;
      if (iVar11 != 0) break;
      if (uVar8 <= uVar14) goto LAB_0c4df5c6;
      pbVar5 = pbVar5 + 0xc;
    }
    pbVar5 = pbVar5 + 0xc;
  } while (iVar11 < 0);
LAB_0c4df5c6:
  puVar12 = puStack_48;
  puStack_50 = puVar18;
  if (puStack_44 != puStack_60) {
    pbVar5 = (byte *)((int)puStack_48 + -0xb);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar5 + 3);
        pbVar3 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar14 = (uint)(pbVar5[-1] >> 1);
        pbVar3 = pbVar5;
      }
      uVar10 = uVar8;
      if (uVar14 <= uVar8) {
        uVar10 = uVar14;
      }
      iVar11 = FUN_0ca4ed90(pbVar3,uVar21,uVar10);
      puVar16 = (uint *)(pbVar5 + -1);
      if (iVar11 == 0) {
        if (uVar14 < uVar8) goto LAB_0c4e0106;
      }
      else if (iVar11 < 0) goto LAB_0c4e0106;
      pbVar5 = pbVar5 + -0xc;
    } while( true );
  }
  do {
    if (puVar12 <= puVar18) goto LAB_0c4e00ae;
    puVar16 = puVar12 + -3;
    iVar11 = FUN_0c4de168(puVar16,uVar21,uVar8);
    puVar12 = puVar16;
  } while (-1 < iVar11);
  if (puVar18 < puVar16) goto LAB_0c4e0122;
  goto LAB_0c4e01d0;
LAB_0c4dffc4:
  if (puVar18 < puStack_48) {
LAB_0c4e1172:
    if ((uVar8 & 1) == 0) {
      uVar14 = (int)&uStack_40 + 1;
      uVar21 = (uVar8 & 0xff) >> 1;
    }
    pbVar5 = (byte *)((int)puStack_48 + -0xb);
    do {
      while( true ) {
        puVar16 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar5 + 3);
          pbVar3 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar8 = (uint)(pbVar5[-1] >> 1);
          pbVar3 = pbVar5;
        }
        uVar10 = uVar8;
        if (uVar21 <= uVar8) {
          uVar10 = uVar21;
        }
        iVar11 = FUN_0ca4ed90(uVar14,pbVar3,uVar10);
        if (iVar11 != 0) break;
        if (uVar8 <= uVar21) goto LAB_0c4e11be;
        pbVar5 = pbVar5 + -0xc;
      }
      pbVar5 = pbVar5 + -0xc;
    } while (iVar11 < 0);
LAB_0c4e11be:
    if (puVar18 < puVar16) {
      do {
        uStack_34 = *puVar18;
        uStack_30 = puVar18[1];
        pbStack_2c = (byte *)puVar18[2];
        uVar8 = puVar16[1];
        uVar10 = puVar16[2];
        *puVar18 = *puVar16;
        puVar18[1] = uVar8;
        puVar18[2] = uVar10;
        *puVar16 = uStack_34;
        puVar16[1] = uStack_30;
        puVar16[2] = (uint)pbStack_2c;
        do {
          while( true ) {
            puVar12 = puVar18;
            puVar18 = puVar12 + 3;
            pbVar5 = (byte *)((int)puVar12 + 0xd);
            if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
              uVar8 = puVar12[4];
              pbVar5 = (byte *)puVar12[5];
            }
            else {
              uVar8 = (uint)(byte)((byte)*puVar18 >> 1);
            }
            uVar10 = uVar8;
            if (uVar21 <= uVar8) {
              uVar10 = uVar21;
            }
            iVar11 = FUN_0ca4ed90(uVar14,pbVar5,uVar10);
            if (iVar11 != 0) break;
            if (uVar21 < uVar8) goto LAB_0c4e1300;
          }
        } while (-1 < iVar11);
LAB_0c4e1300:
        pbVar5 = (byte *)((int)puVar16 + -0xb);
        do {
          while( true ) {
            puVar16 = (uint *)(pbVar5 + -1);
            if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
              uVar8 = *(uint *)(pbVar5 + 3);
              pbVar3 = *(byte **)(pbVar5 + 7);
            }
            else {
              uVar8 = (uint)(pbVar5[-1] >> 1);
              pbVar3 = pbVar5;
            }
            uVar10 = uVar8;
            if (uVar21 <= uVar8) {
              uVar10 = uVar21;
            }
            iVar11 = FUN_0ca4ed90(uVar14,pbVar3,uVar10);
            if (iVar11 != 0) break;
            if (uVar8 <= uVar21) goto LAB_0c4e1332;
            pbVar5 = pbVar5 + -0xc;
          }
          pbVar5 = pbVar5 + -0xc;
        } while (iVar11 < 0);
LAB_0c4e1332:
      } while (puVar18 < puVar16);
    }
  }
LAB_0c4dffd6:
  if (puStack_44 == puVar12) {
    if ((int)((uint)(byte)puVar18[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar18[-1],puVar18[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_44[2],*puStack_44 & 0xfffffffe);
    }
    uVar21 = puVar18[-2];
    uVar8 = puVar18[-1];
    *puStack_44 = puVar18[-3];
    puStack_44[1] = uVar21;
    puStack_44[2] = uVar8;
  }
  puVar18[-3] = uStack_40;
  puVar18[-2] = uStack_3c;
  puVar18[-1] = uStack_38;
  puStack_44 = puVar18;
  goto LAB_0c4ded70;
LAB_0c4e0106:
  puVar12 = puVar16;
  if (puVar18 < puVar16) {
LAB_0c4e0122:
    uStack_34 = *puStack_50;
    uStack_30 = puStack_50[1];
    pbStack_2c = (byte *)puStack_50[2];
    uVar14 = puVar16[1];
    uVar10 = puVar16[2];
    *puStack_50 = *puVar16;
    puStack_50[1] = uVar14;
    puStack_50[2] = uVar10;
    *puVar16 = uStack_34;
    puVar16[1] = uStack_30;
    puVar16[2] = (uint)pbStack_2c;
    do {
      while( true ) {
        puStack_60 = puStack_50;
        puStack_50 = puStack_60 + 3;
        uVar14 = (uint)(byte)*puStack_50;
        bVar22 = -1 < (int)(uVar14 << 0x1f);
        if (bVar22) {
          uVar14 = (uint)(byte)((byte)*puStack_50 >> 1);
        }
        pbVar5 = (byte *)((int)puStack_60 + 0xd);
        if (!bVar22) {
          uVar14 = puStack_60[4];
          pbVar5 = (byte *)puStack_60[5];
        }
        uVar10 = uVar8;
        if (uVar14 <= uVar8) {
          uVar10 = uVar14;
        }
        iVar11 = FUN_0ca4ed90(pbVar5,uVar21,uVar10);
        if (iVar11 != 0) break;
        if (uVar8 <= uVar14) goto LAB_0c4e016e;
      }
    } while (iVar11 < 0);
LAB_0c4e016e:
    pbVar5 = (byte *)((int)puVar16 + -0xb);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar5 + 3);
        pbVar3 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar14 = (uint)(pbVar5[-1] >> 1);
        pbVar3 = pbVar5;
      }
      uVar10 = uVar8;
      if (uVar14 <= uVar8) {
        uVar10 = uVar14;
      }
      iVar11 = FUN_0ca4ed90(pbVar3,uVar21,uVar10);
      puVar16 = (uint *)(pbVar5 + -1);
      if (iVar11 == 0) {
        if (uVar14 < uVar8) goto LAB_0c4e0cc0;
      }
      else if (iVar11 < 0) goto LAB_0c4e0cc0;
      pbVar5 = pbVar5 + -0xc;
    } while( true );
  }
LAB_0c4e00b8:
  if ((int)((uint)(byte)*puStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_44[2],*puStack_44 & 0xfffffffe);
  }
  uVar21 = puStack_50[-2];
  uVar8 = puStack_50[-1];
  *puStack_44 = puStack_50[-3];
  puStack_44[1] = uVar21;
  puStack_44[2] = uVar8;
  puStack_50[-3] = uStack_40;
  puStack_50[-2] = uStack_3c;
  puStack_50[-1] = uStack_38;
  if (puVar16 <= puVar18) {
    iVar11 = (int)puStack_60 - (int)puStack_44 >> 2;
    if ((uint)(iVar11 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e00f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0c4e00f6 + (uint)*(ushort *)(&UNK_0c4e00f6 + iVar11 * 0x55555556) * 2))();
      return;
    }
    puVar18 = puStack_44 + 3;
    bVar2 = (byte)*puStack_44;
    puVar12 = puStack_44 + 6;
    if ((bVar2 & 1) == 0) {
      uVar21 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puStack_44 + 1);
    }
    else {
      pbVar5 = (byte *)puStack_44[2];
      uVar21 = puStack_44[1];
    }
    iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
    bVar1 = (byte)puStack_44[3];
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
      }
      else {
        uVar8 = puStack_44[4];
        pbStack_5c = (byte *)puStack_44[5];
      }
      iVar11 = FUN_0c4de168(puVar12,pbStack_5c,uVar8);
      if (iVar11 < 0) {
        uStack_34 = *puStack_44;
        uStack_30 = puStack_44[1];
        pbStack_2c = (byte *)puStack_44[2];
        *puStack_44 = *puVar12;
        puStack_44[1] = puStack_44[7];
        puStack_44[2] = puStack_44[8];
        *puVar12 = uStack_34;
        puStack_44[7] = uStack_30;
        puStack_44[8] = (uint)pbStack_2c;
      }
      else {
        uStack_34 = *puStack_44;
        uStack_30 = puStack_44[1];
        pbStack_2c = (byte *)puStack_44[2];
        *puStack_44 = *puVar18;
        puStack_44[1] = puStack_44[4];
        puStack_44[2] = puStack_44[5];
        *puVar18 = uStack_34;
        puStack_44[4] = uStack_30;
        puStack_44[5] = (uint)pbStack_2c;
        if ((bVar2 & 1) != 0) {
          pbStack_64 = (byte *)puStack_44[5];
        }
        iVar11 = FUN_0c4de168(puVar12,pbStack_64,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puVar18;
          uStack_30 = puStack_44[4];
          pbStack_2c = (byte *)puStack_44[5];
          *puVar18 = *puVar12;
          puStack_44[4] = puStack_44[7];
          puStack_44[5] = puStack_44[8];
          *puVar12 = uStack_34;
          puStack_44[7] = uStack_30;
          puStack_44[8] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
      }
      else {
        pbStack_64 = (byte *)puStack_44[5];
        uVar8 = puStack_44[4];
      }
      iVar11 = FUN_0c4de168(puVar12,pbStack_64,uVar8);
      if (iVar11 < 0) {
        uStack_34 = *puVar18;
        uStack_30 = puStack_44[4];
        pbStack_2c = (byte *)puStack_44[5];
        *puVar18 = *puVar12;
        puStack_44[4] = puStack_44[7];
        puStack_44[5] = puStack_44[8];
        *puVar12 = uStack_34;
        puStack_44[7] = uStack_30;
        puStack_44[8] = (uint)pbStack_2c;
        iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puStack_44;
          uStack_30 = puStack_44[1];
          pbStack_2c = (byte *)puStack_44[2];
          *puStack_44 = *puVar18;
          puStack_44[1] = puStack_44[4];
          puStack_44[2] = puStack_44[5];
          *puVar18 = uStack_34;
          puStack_44[4] = uStack_30;
          puStack_44[5] = (uint)pbStack_2c;
        }
      }
    }
    if (puStack_60 != puStack_44 + 9) {
      iStack_54 = 0;
      pbVar5 = (byte *)((int)puStack_44 + 0x25);
      do {
        puVar18 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbVar5 + -5);
          uVar21 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar3 = pbVar5 + -0xc;
          uVar21 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar5 + 3);
          pbVar7 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar8 = (uint)(byte)((byte)*puVar18 >> 1);
          pbVar7 = pbVar5;
        }
        uVar14 = uVar21;
        if (uVar8 <= uVar21) {
          uVar14 = uVar8;
        }
        iVar11 = FUN_0ca4ed90(pbVar7,pbVar3,uVar14);
        if (iVar11 == 0) {
          if (uVar8 < uVar21) {
LAB_0c4e1250:
            uStack_34 = *puVar18;
            uStack_30 = *(uint *)(pbVar5 + 3);
            pbStack_2c = *(byte **)(pbVar5 + 7);
            *puVar18 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar22 = (uStack_34 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar21 = uStack_30;
            if (bVar22) {
              uVar21 = uStack_34 >> 1 & 0x7f;
            }
            puVar12 = (uint *)(pbVar5 + -0xd);
            pbVar3 = pbStack_2c;
            if (bVar22) {
              pbVar3 = (byte *)((int)&uStack_34 + 1);
            }
            while( true ) {
              puVar16 = puVar12;
              uVar8 = puVar16[1];
              uVar14 = puVar16[2];
              *puVar18 = *puVar16;
              puVar18[1] = uVar8;
              puVar18[2] = uVar14;
              *(byte *)puVar16 = 0;
              *(byte *)((int)puVar16 + 1) = 0;
              if (puStack_44 == puVar16) break;
              pbVar7 = (byte *)((int)puVar16 + -0xb);
              if ((int)((uint)(byte)puVar16[-3] << 0x1f) < 0) {
                uVar8 = puVar16[-2];
                pbVar7 = (byte *)puVar16[-1];
              }
              else {
                uVar8 = (uint)(byte)((byte)puVar16[-3] >> 1);
              }
              uVar14 = uVar8;
              if (uVar21 <= uVar8) {
                uVar14 = uVar21;
              }
              iVar11 = FUN_0ca4ed90(pbVar3,pbVar7,uVar14);
              if (iVar11 == 0) {
                if (uVar8 <= uVar21) break;
              }
              else if (-1 < iVar11) break;
              puVar12 = puVar16 + -3;
              puVar18 = puVar16;
            }
            iStack_54 = iStack_54 + 1;
            *puVar16 = uStack_34;
            puVar16[1] = uStack_30;
            puVar16[2] = (uint)pbStack_2c;
            if (iStack_54 == 8) {
              bVar22 = puStack_60 == (uint *)(pbVar5 + 0xb);
              goto LAB_0c4e0200;
            }
          }
        }
        else if (iVar11 < 0) goto LAB_0c4e1250;
        puVar18 = (uint *)(pbVar5 + 0xb);
        pbVar5 = pbVar5 + 0xc;
      } while (puStack_60 != puVar18);
    }
    iVar11 = (int)puStack_48 - (int)puStack_50 >> 2;
    if ((uint)(iVar11 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c4e0378 + iVar11 * -0x55555554))();
      return;
    }
    bVar22 = true;
LAB_0c4e09d8:
    puVar12 = puStack_50 + 3;
    bVar2 = (byte)*puStack_50;
    puVar18 = puStack_50 + 6;
    if ((bVar2 & 1) == 0) {
      uVar21 = (uint)(bVar2 >> 1);
      pbVar5 = (byte *)((int)puStack_50 + 1);
    }
    else {
      uVar21 = puStack_50[1];
      pbVar5 = (byte *)puStack_50[2];
    }
    iVar11 = FUN_0c4de168(puVar12,pbVar5,uVar21);
    bVar1 = (byte)puStack_50[3];
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        pbVar5 = (byte *)((int)puStack_50 + 0xd);
      }
      else {
        uVar8 = puStack_50[4];
        pbVar5 = (byte *)puStack_50[5];
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar8);
      if (iVar11 < 0) {
        uStack_34 = *puStack_50;
        uStack_30 = puStack_50[1];
        pbStack_2c = (byte *)puStack_50[2];
        *puStack_50 = *puVar18;
        puStack_50[1] = puStack_50[7];
        puStack_50[2] = puStack_50[8];
        *puVar18 = uStack_34;
        puStack_50[7] = uStack_30;
        puStack_50[8] = (uint)pbStack_2c;
      }
      else {
        uStack_34 = *puStack_50;
        uStack_30 = puStack_50[1];
        pbStack_2c = (byte *)puStack_50[2];
        *puStack_50 = *puVar12;
        puStack_50[1] = puStack_50[4];
        puStack_50[2] = puStack_50[5];
        *puVar12 = uStack_34;
        puStack_50[4] = uStack_30;
        puStack_50[5] = (uint)pbStack_2c;
        if ((bVar2 & 1) == 0) {
          pbVar5 = (byte *)((int)puStack_50 + 0xd);
        }
        else {
          pbVar5 = (byte *)puStack_50[5];
        }
        iVar11 = FUN_0c4de168(puVar18,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puVar12;
          uStack_30 = puStack_50[4];
          pbStack_2c = (byte *)puStack_50[5];
          *puVar12 = *puVar18;
          puStack_50[4] = puStack_50[7];
          puStack_50[5] = puStack_50[8];
          *puVar18 = uStack_34;
          puStack_50[7] = uStack_30;
          puStack_50[8] = (uint)pbStack_2c;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        pbVar3 = (byte *)((int)puStack_50 + 0xd);
      }
      else {
        uVar8 = puStack_50[4];
        pbVar3 = (byte *)puStack_50[5];
      }
      iVar11 = FUN_0c4de168(puVar18,pbVar3,uVar8);
      if (iVar11 < 0) {
        uStack_34 = *puVar12;
        uStack_30 = puStack_50[4];
        pbStack_2c = (byte *)puStack_50[5];
        *puVar12 = *puVar18;
        puStack_50[4] = puStack_50[7];
        puStack_50[5] = puStack_50[8];
        *puVar18 = uStack_34;
        puStack_50[7] = uStack_30;
        puStack_50[8] = (uint)pbStack_2c;
        iVar11 = FUN_0c4de168(puVar12,pbVar5,uVar21);
        if (iVar11 < 0) {
          uStack_34 = *puStack_50;
          uStack_30 = puStack_50[1];
          pbStack_2c = (byte *)puStack_50[2];
          *puStack_50 = *puVar12;
          puStack_50[1] = puStack_50[4];
          puStack_50[2] = puStack_50[5];
          *puVar12 = uStack_34;
          puStack_50[4] = uStack_30;
          puStack_50[5] = (uint)pbStack_2c;
        }
      }
    }
    if (puStack_48 != puStack_50 + 9) {
      pbVar5 = (byte *)((int)puStack_50 + 0x25);
      iStack_54 = 0;
      do {
        puVar18 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbVar5 + -5);
          uVar21 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar3 = pbVar5 + -0xc;
          uVar21 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar5 + 3);
          pbVar7 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar8 = (uint)(byte)((byte)*puVar18 >> 1);
          pbVar7 = pbVar5;
        }
        uVar14 = uVar21;
        if (uVar8 <= uVar21) {
          uVar14 = uVar8;
        }
        iVar11 = FUN_0ca4ed90(pbVar7,pbVar3,uVar14);
        if (iVar11 == 0) {
          if (uVar8 < uVar21) {
LAB_0c4e1372:
            uStack_34 = *puVar18;
            uStack_30 = *(uint *)(pbVar5 + 3);
            pbStack_2c = *(byte **)(pbVar5 + 7);
            *puVar18 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar23 = (uStack_34 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar21 = uStack_30;
            if (bVar23) {
              uVar21 = uStack_34 >> 1 & 0x7f;
            }
            puVar12 = (uint *)(pbVar5 + -0xd);
            pbVar3 = pbStack_2c;
            if (bVar23) {
              pbVar3 = (byte *)((int)&uStack_34 + 1);
            }
            while( true ) {
              puVar16 = puVar12;
              uVar8 = puVar16[1];
              uVar14 = puVar16[2];
              *puVar18 = *puVar16;
              puVar18[1] = uVar8;
              puVar18[2] = uVar14;
              *(byte *)puVar16 = 0;
              *(byte *)((int)puVar16 + 1) = 0;
              if (puVar16 == puStack_50) break;
              bVar2 = (byte)puVar16[-3];
              pbVar7 = (byte *)((int)puVar16 + -0xb);
              bVar23 = (bVar2 & 1) == 0;
              if (bVar23) {
                bVar2 = bVar2 >> 1;
              }
              uVar8 = (uint)bVar2;
              if (!bVar23) {
                uVar8 = puVar16[-2];
                pbVar7 = (byte *)puVar16[-1];
              }
              uVar14 = uVar8;
              if (uVar21 <= uVar8) {
                uVar14 = uVar21;
              }
              iVar11 = FUN_0ca4ed90(pbVar3,pbVar7,uVar14);
              if (iVar11 == 0) {
                if (uVar8 <= uVar21) break;
              }
              else if (-1 < iVar11) break;
              puVar12 = puVar16 + -3;
              puVar18 = puVar16;
            }
            iStack_54 = iStack_54 + 1;
            *puVar16 = uStack_34;
            puVar16[1] = uStack_30;
            puVar16[2] = (uint)pbStack_2c;
            if (iStack_54 == 8) {
              if (puStack_48 != (uint *)(pbVar5 + 0xb)) {
                if (!bVar22) goto LAB_0c4e02a8;
                puStack_44 = puStack_50;
                goto LAB_0c4ded70;
              }
              break;
            }
          }
        }
        else if (iVar11 < 0) goto LAB_0c4e1372;
        puVar18 = (uint *)(pbVar5 + 0xb);
        pbVar5 = pbVar5 + 0xc;
      } while (puStack_48 != puVar18);
    }
    puStack_48 = puStack_60;
    if (bVar22) {
      return;
    }
    goto LAB_0c4ded70;
  }
LAB_0c4e02a8:
  FUN_0c4ded5c(puStack_44,puStack_60,param_3,iStack_4c);
  iStack_4c = 0;
  puStack_44 = puStack_50;
  goto LAB_0c4ded70;
LAB_0c4e0cc0:
  if (puVar16 <= puStack_50) goto LAB_0c4e00ae;
  goto LAB_0c4e0122;
LAB_0c4e00ae:
  puVar16 = puVar12;
  if (puStack_44 == puStack_60) {
LAB_0c4e01d0:
    if ((int)((uint)(byte)puStack_50[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_50[-1],puStack_50[-3] & 0xfffffffe);
    }
    puStack_50[-1] = uStack_38;
    puStack_50[-2] = uStack_3c;
    puStack_50[-3] = uStack_40;
    if (puVar16 <= puVar18) {
      bVar22 = true;
LAB_0c4e0200:
      iVar11 = (int)puStack_48 - (int)puStack_50 >> 2;
      if ((uint)(iVar11 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_0c4e0218 + (uint)*(ushort *)(&UNK_0c4e0218 + iVar11 * 0x55555556) * 2))();
        return;
      }
      goto LAB_0c4e09d8;
    }
    goto LAB_0c4e02a8;
  }
  goto LAB_0c4e00b8;
}


