// FUN_0c941078 @ 0xc941078  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c941078(byte *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  ushort uVar6;
  short sVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  ushort *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  int iVar34;
  short *psVar35;
  undefined4 *puVar36;
  undefined1 *puVar37;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_2c;
  
  uVar31 = *(uint *)(param_1 + 0x18);
  do {
    uVar13 = *(uint *)(param_1 + 0x2c);
    uStack_34 = *(uint *)(param_1 + 0x28);
    uVar18 = *(uint *)(param_1 + 0x24);
    uStack_40 = param_2;
    if (uVar13 == 0) {
      if (*(int *)(param_1 + 4) - uStack_34 < param_2 - uVar31) {
        uStack_40 = (*(int *)(param_1 + 4) - uStack_34) + uVar31;
      }
      if ((uStack_34 == 0) && (0xbffffbff < uVar18)) {
        return 1;
      }
    }
    uStack_2c = *(uint *)(param_1 + 0x40);
    bVar2 = param_1[2];
    uStack_3c = *(uint *)(param_1 + 0x30);
    bVar3 = *param_1;
    uStack_54 = 0;
    bVar4 = param_1[1];
    uStack_48 = *(uint *)(param_1 + 0x34);
    iVar30 = *(int *)(param_1 + 0xc);
    uStack_50 = *(uint *)(param_1 + 0x38);
    uVar9 = *(uint *)(param_1 + 0x14);
    uStack_5c = *(uint *)(param_1 + 0x3c);
    iVar14 = *(int *)(param_1 + 0x10);
    pbVar15 = *(byte **)(param_1 + 0x1c);
    uVar12 = *(uint *)(param_1 + 0x20);
    do {
      uVar27 = uStack_3c;
      uVar11 = uStack_48;
      uVar19 = ~(-1 << bVar2) & uStack_34;
      iVar25 = uStack_2c + uVar19 * 0x10 + 0x7fffff00;
      uVar6 = *(ushort *)(iVar30 + iVar25 * 2);
      iVar20 = uVar19 * 0x10;
      pbVar16 = pbVar15;
      if (uVar12 < 0x1000000) {
        pbVar16 = pbVar15 + 1;
        uVar12 = uVar12 << 8;
        uVar18 = (uint)*pbVar15 | uVar18 << 8;
      }
      uVar10 = (uint)uVar6 * (uVar12 >> 0xb);
      if (uVar10 < uVar18 || uVar10 - uVar18 == 0) {
        uVar12 = uVar12 - uVar10;
        uVar18 = uVar18 - uVar10;
        *(ushort *)(iVar30 + iVar25 * 2) = uVar6 - (uVar6 >> 5);
        iVar34 = uStack_2c + 0x10;
        uVar6 = *(ushort *)(iVar30 + iVar34 * 2);
        iVar29 = iVar34 * 2;
        pbVar15 = pbVar16;
        if (uVar12 < 0x1000000) {
          pbVar15 = pbVar16 + 1;
          uVar12 = uVar12 * 0x100;
          uVar18 = (uint)*pbVar16 | uVar18 * 0x100;
        }
        uVar10 = (uint)uVar6 * (uVar12 >> 0xb);
        if (uVar10 < uVar18 || uVar10 - uVar18 == 0) {
          uVar12 = uVar12 - uVar10;
          *(ushort *)(iVar30 + iVar34 * 2) = uVar6 - (uVar6 >> 5);
          iVar34 = iVar29 + 0x18;
          uVar6 = *(ushort *)(iVar30 + iVar34);
          uVar18 = uVar18 - uVar10;
          pbVar16 = pbVar15;
          if (uVar12 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar12 = uVar12 * 0x100;
            uVar18 = (uint)*pbVar15 | uVar18 * 0x100;
          }
          uVar10 = (uint)uVar6 * (uVar12 >> 0xb);
          if (uVar10 < uVar18 || uVar10 - uVar18 == 0) {
            uVar12 = uVar12 - uVar10;
            *(ushort *)(iVar30 + iVar34) = uVar6 - (uVar6 >> 5);
            iVar25 = iVar29 + 0x30;
            uVar6 = *(ushort *)(iVar30 + iVar25);
            uVar18 = uVar18 - uVar10;
            pbVar17 = pbVar16;
            if (uVar12 < 0x1000000) {
              pbVar17 = pbVar16 + 1;
              uVar12 = uVar12 * 0x100;
              uVar18 = (uint)*pbVar16 | uVar18 * 0x100;
            }
            uVar10 = (uint)uVar6 * (uVar12 >> 0xb);
            pbVar15 = pbVar17;
            if (uVar10 < uVar18 || uVar10 - uVar18 == 0) {
              uVar12 = uVar12 - uVar10;
              *(ushort *)(iVar30 + iVar25) = uVar6 - (uVar6 >> 5);
              iVar29 = iVar29 + 0x48;
              uVar6 = *(ushort *)(iVar30 + iVar29);
              uVar18 = uVar18 - uVar10;
              if (uVar12 < 0x1000000) {
                pbVar15 = pbVar17 + 1;
                uVar12 = uVar12 * 0x100;
                uVar18 = (uint)*pbVar17 | uVar18 * 0x100;
              }
              uVar10 = (uint)uVar6 * (uVar12 >> 0xb);
              if (uVar10 < uVar18 || uVar10 - uVar18 == 0) {
                uVar18 = uVar18 - uVar10;
                uStack_3c = uStack_5c;
                uStack_5c = uStack_50;
                uVar10 = uVar12 - uVar10;
                uStack_48 = uVar27;
                uStack_50 = uVar11;
                *(ushort *)(iVar30 + iVar29) = uVar6 - (uVar6 >> 5);
              }
              else {
                uStack_3c = uStack_50;
                uStack_50 = uStack_48;
                uStack_48 = uVar27;
                *(ushort *)(iVar30 + iVar29) = uVar6 + (short)(0x800 - uVar6 >> 5);
              }
            }
            else {
              uVar12 = uStack_48;
              uStack_48 = uStack_3c;
              *(ushort *)(iVar30 + iVar25) = uVar6 + (short)(0x800 - uVar6 >> 5);
              uStack_3c = uVar12;
            }
          }
          else {
            iVar25 = iVar25 * 2 + -0xa00;
            *(ushort *)(iVar30 + iVar34) = uVar6 + (short)(0x800 - uVar6 >> 5);
            uVar6 = *(ushort *)(iVar30 + iVar25);
            pbVar15 = pbVar16;
            if (uVar10 < 0x1000000) {
              pbVar15 = pbVar16 + 1;
              uVar10 = uVar10 * 0x100;
              uVar18 = (uint)*pbVar16 | uVar18 << 8;
            }
            uVar12 = (uint)uVar6 * (uVar10 >> 0xb);
            if (uVar18 <= uVar12 && uVar12 - uVar18 != 0) {
              *(ushort *)(iVar30 + iVar25) = uVar6 + (short)(0x800 - uVar6 >> 5);
              iVar20 = uVar31 - uStack_3c;
              if (uVar31 < uStack_3c) {
                iVar20 = iVar20 + uVar9;
              }
              *(undefined1 *)(iVar14 + uVar31) = *(undefined1 *)(iVar14 + iVar20);
              uVar11 = uVar31 + 1;
              uStack_34 = uStack_34 + 1;
              if (uStack_2c < 7) {
                uStack_2c = 9;
              }
              else {
                uStack_2c = 0xb;
              }
              goto LAB_0c94151e;
            }
            *(ushort *)(iVar30 + iVar25) = uVar6 - (uVar6 >> 5);
            uVar10 = uVar10 - uVar12;
            uVar18 = uVar18 - uVar12;
          }
          puVar26 = (ushort *)(iVar30 + -0xa00);
          if (uStack_2c < 7) {
            uStack_2c = 8;
          }
          else {
            uStack_2c = 0xb;
          }
        }
        else {
          uStack_2c = uStack_2c + 0xc;
          *(ushort *)(iVar30 + iVar34 * 2) = uVar6 + (short)(0x800 - uVar6 >> 5);
          puVar26 = (ushort *)(iVar30 + -0x600);
        }
        uVar6 = *puVar26;
        pbVar16 = pbVar15;
        if (uVar10 < 0x1000000) {
          pbVar16 = pbVar15 + 1;
          uVar10 = uVar10 << 8;
          uVar18 = (uint)*pbVar15 | uVar18 << 8;
        }
        uVar12 = (uint)uVar6 * (uVar10 >> 0xb);
        if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
          uVar10 = uVar10 - uVar12;
          uVar18 = uVar18 - uVar12;
          *puVar26 = uVar6 - (uVar6 >> 5);
          uVar6 = puVar26[8];
          pbVar17 = pbVar16;
          if (uVar10 < 0x1000000) {
            pbVar17 = pbVar16 + 1;
            uVar10 = uVar10 * 0x100;
            uVar18 = (uint)*pbVar16 | uVar18 * 0x100;
          }
          uVar12 = (uint)uVar6 * (uVar10 >> 0xb);
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            puVar26[8] = uVar6 - (uVar6 >> 5);
            uVar18 = uVar18 - uVar12;
            uVar12 = uVar10 - uVar12;
            uVar11 = 1;
            do {
              while( true ) {
                uStack_54 = uVar11 * 2;
                uVar6 = puVar26[uVar11 + 0x100];
                iVar20 = uVar11 + 0x100;
                pbVar15 = pbVar17;
                if (uVar12 < 0x1000000) {
                  pbVar15 = pbVar17 + 1;
                  uVar12 = uVar12 << 8;
                  uVar18 = (uint)*pbVar17 | uVar18 << 8;
                }
                uVar27 = (uVar12 >> 0xb) * (uint)uVar6;
                uVar12 = uVar12 - uVar27;
                pbVar17 = pbVar15;
                if (uVar27 < uVar18 || uVar27 - uVar18 == 0) break;
                puVar26[iVar20] = uVar6 + (short)(0x800 - uVar6 >> 5);
                uVar12 = uVar27;
                uVar11 = uStack_54;
                if (0xff < uStack_54) {
                  uStack_54 = uStack_54 - 0xf0;
                  goto joined_r0x0c941e68;
                }
              }
              uVar11 = uStack_54 + 1;
              puVar26[iVar20] = uVar6 - (uVar6 >> 5);
              uVar18 = uVar18 - uVar27;
            } while (uVar11 < 0x100);
            uStack_54 = uStack_54 - 0xef;
          }
          else {
            iVar25 = iVar20 + 8;
            puVar26[8] = uVar6 + (short)(0x800 - uVar6 >> 5);
            uVar6 = puVar26[iVar20 + 9];
            pbVar15 = pbVar17;
            if (uVar12 < 0x1000000) {
              pbVar15 = pbVar17 + 1;
              uVar12 = uVar12 * 0x100;
              uVar18 = (uint)*pbVar17 | uVar18 << 8;
            }
            uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
            if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar11;
              uVar11 = uVar12 - uVar11;
              iVar29 = 6;
            }
            else {
              iVar29 = 4;
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            puVar26[iVar20 + 9] = uVar6 + sVar7;
            uVar6 = *(ushort *)((int)puVar26 + iVar29 + iVar25 * 2);
            iVar20 = iVar29 + iVar25 * 2;
            pbVar16 = pbVar15;
            if (uVar11 < 0x1000000) {
              pbVar16 = pbVar15 + 1;
              uVar11 = uVar11 << 8;
              uVar18 = (uint)*pbVar15 | uVar18 << 8;
            }
            uVar27 = (uint)uVar6 * (uVar11 >> 0xb);
            if (uVar27 < uVar18 || uVar27 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar27;
              uVar27 = uVar11 - uVar27;
              iVar29 = iVar29 + 1;
            }
            else {
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *(ushort *)((int)puVar26 + iVar20) = uVar6 + sVar7;
            uVar6 = puVar26[iVar25 + iVar29];
            uStack_54 = iVar29 * 2;
            pbVar15 = pbVar16;
            if (uVar27 < 0x1000000) {
              pbVar15 = pbVar16 + 1;
              uVar27 = uVar27 << 8;
              uVar18 = (uint)*pbVar16 | uVar18 << 8;
            }
            uVar12 = (uint)uVar6 * (uVar27 >> 0xb);
            if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
              uVar18 = uVar18 - uVar12;
              puVar26[iVar25 + iVar29] = uVar6 - (uVar6 >> 5);
              uStack_54 = uStack_54 + 1;
              uVar12 = uVar27 - uVar12;
            }
            else {
              puVar26[iVar25 + iVar29] = uVar6 + (short)(0x800 - uVar6 >> 5);
            }
          }
joined_r0x0c941e68:
          if (0xb < uStack_2c) {
LAB_0c94198a:
            iVar20 = 0x200;
            goto LAB_0c9412a4;
          }
        }
        else {
          *puVar26 = uVar6 + (short)(0x800 - uVar6 >> 5);
          uVar6 = puVar26[uVar19 * 0x10 + 1];
          pbVar15 = pbVar16;
          if (uVar12 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar12 = uVar12 * 0x100;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar12 - uVar11;
            iVar20 = 6;
          }
          else {
            iVar20 = 4;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          puVar26[uVar19 * 0x10 + 1] = uVar6 + sVar7;
          uVar6 = *(ushort *)((int)puVar26 + iVar20 + uVar19 * 0x20);
          iVar25 = iVar20 + uVar19 * 0x20;
          pbVar16 = pbVar15;
          if (uVar11 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar27 = (uint)uVar6 * (uVar11 >> 0xb);
          if (uVar27 < uVar18 || uVar27 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar27;
            uVar27 = uVar11 - uVar27;
            iVar20 = iVar20 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)((int)puVar26 + iVar25) = uVar6 + sVar7;
          uVar6 = puVar26[uVar19 * 0x10 + iVar20];
          iVar25 = iVar20 * 2;
          pbVar15 = pbVar16;
          if (uVar27 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar27 = uVar27 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar12 = (uint)uVar6 * (uVar27 >> 0xb);
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar12;
            uVar12 = uVar27 - uVar12;
            iVar25 = iVar25 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          puVar26[uVar19 * 0x10 + iVar20] = uVar6 + sVar7;
          uStack_54 = iVar25 - 8;
          if (0xb < uStack_2c) {
            if (3 < uStack_54) goto LAB_0c94198a;
            iVar20 = (iVar25 + -7) * 0x80;
LAB_0c9412a4:
            iVar20 = iVar20 + iVar30;
            uVar6 = *(ushort *)(iVar20 + 2);
            pbVar16 = pbVar15;
            if (uVar12 < 0x1000000) {
              pbVar16 = pbVar15 + 1;
              uVar12 = uVar12 << 8;
              uVar18 = (uint)*pbVar15 | uVar18 << 8;
            }
            uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
            if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar11;
              uVar11 = uVar12 - uVar11;
              iVar25 = 6;
            }
            else {
              iVar25 = 4;
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *(ushort *)(iVar20 + 2) = uVar6 + sVar7;
            uVar6 = *(ushort *)(iVar20 + iVar25);
            psVar35 = (short *)(iVar20 + iVar25);
            pbVar15 = pbVar16;
            if (uVar11 < 0x1000000) {
              pbVar15 = pbVar16 + 1;
              uVar11 = uVar11 << 8;
              uVar18 = (uint)*pbVar16 | uVar18 << 8;
            }
            uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
            if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar12;
              uVar12 = uVar11 - uVar12;
              iVar25 = iVar25 + 1;
            }
            else {
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *psVar35 = uVar6 + sVar7;
            uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
            iVar29 = iVar25 * 2;
            pbVar16 = pbVar15;
            if (uVar12 < 0x1000000) {
              pbVar16 = pbVar15 + 1;
              uVar12 = uVar12 << 8;
              uVar18 = (uint)*pbVar15 | uVar18 << 8;
            }
            uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
            if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar11;
              uVar11 = uVar12 - uVar11;
              iVar29 = iVar29 + 1;
            }
            else {
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *(ushort *)(iVar20 + iVar25 * 2) = uVar6 + sVar7;
            uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
            iVar25 = iVar29 * 2;
            pbVar15 = pbVar16;
            if (uVar11 < 0x1000000) {
              pbVar15 = pbVar16 + 1;
              uVar11 = uVar11 << 8;
              uVar18 = (uint)*pbVar16 | uVar18 << 8;
            }
            uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
            if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar12;
              uVar12 = uVar11 - uVar12;
              iVar25 = iVar25 + 1;
            }
            else {
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
            uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
            iVar29 = iVar25 * 2;
            pbVar16 = pbVar15;
            if (uVar12 < 0x1000000) {
              pbVar16 = pbVar15 + 1;
              uVar12 = uVar12 << 8;
              uVar18 = (uint)*pbVar15 | uVar18 << 8;
            }
            uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
            if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar11;
              uVar11 = uVar12 - uVar11;
              iVar29 = iVar29 + 1;
            }
            else {
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *(ushort *)(iVar20 + iVar25 * 2) = uVar6 + sVar7;
            uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
            iVar25 = iVar29 * 2;
            pbVar15 = pbVar16;
            if (uVar11 < 0x1000000) {
              pbVar15 = pbVar16 + 1;
              uVar11 = uVar11 << 8;
              uVar18 = (uint)*pbVar16 | uVar18 << 8;
            }
            uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
            if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
              sVar7 = -(uVar6 >> 5);
              uVar18 = uVar18 - uVar12;
              uVar12 = uVar11 - uVar12;
              iVar25 = iVar25 + 1;
            }
            else {
              sVar7 = (short)(0x800 - uVar6 >> 5);
            }
            *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
            uVar11 = iVar25 - 0x40;
            if (3 < uVar11) {
              uVar27 = uVar11 & 1 | 2;
              if (uVar11 < 0xe) {
                uVar11 = (uVar11 >> 1) - 1;
                iVar20 = (uVar27 << (uVar11 & 0xff)) + 1;
                pbVar16 = pbVar15;
                iVar25 = 1;
                while( true ) {
                  iVar29 = iVar20 * 2 + -0xd00;
                  uVar6 = *(ushort *)(iVar30 + iVar29);
                  pbVar15 = pbVar16;
                  if (uVar12 < 0x1000000) {
                    pbVar15 = pbVar16 + 1;
                    uVar12 = uVar12 << 8;
                    uVar18 = (uint)*pbVar16 | uVar18 << 8;
                  }
                  uVar27 = (uint)uVar6 * (uVar12 >> 0xb);
                  if (uVar27 < uVar18 || uVar27 - uVar18 == 0) {
                    *(ushort *)(iVar30 + iVar29) = uVar6 - (uVar6 >> 5);
                    uVar18 = uVar18 - uVar27;
                    uVar12 = uVar12 - uVar27;
                    iVar29 = iVar25 * 2;
                  }
                  else {
                    *(ushort *)(iVar30 + iVar29) = uVar6 + (short)(0x800 - uVar6 >> 5);
                    uVar12 = uVar27;
                    iVar29 = iVar25;
                  }
                  iVar20 = iVar20 + iVar29;
                  if (uVar11 == 1) break;
                  uVar11 = uVar11 - 1;
                  pbVar16 = pbVar15;
                  iVar25 = iVar25 * 2;
                }
                uVar11 = iVar20 + iVar25 * -2;
              }
              else {
                iVar20 = (uVar11 >> 1) - 5;
                do {
                  while (uVar11 = uVar12 << 8, uVar12 < 0x1000000) {
                    pbVar16 = pbVar15 + 1;
                    iVar20 = iVar20 + -1;
                    iVar25 = ((uint)*pbVar15 | uVar18 << 8) - (uVar11 >> 1);
                    uVar18 = iVar25 >> 0x1f;
                    uVar12 = uVar11 >> 1;
                    uVar27 = uVar18 + 1 + uVar27 * 2;
                    uVar18 = (uVar18 & uVar11 >> 1) + iVar25;
                    pbVar15 = pbVar16;
                    if (iVar20 == 0) goto LAB_0c941fec;
                  }
                  uVar12 = uVar12 >> 1;
                  uVar11 = (int)(uVar18 - uVar12) >> 0x1f;
                  iVar20 = iVar20 + -1;
                  uVar27 = uVar11 + 1 + uVar27 * 2;
                  uVar18 = (uVar18 - uVar12) + (uVar11 & uVar12);
                } while (iVar20 != 0);
LAB_0c941fec:
                uVar6 = *(ushort *)(iVar30 + 2);
                pbVar16 = pbVar15;
                if (uVar12 < 0x1000000) {
                  pbVar16 = pbVar15 + 1;
                  uVar12 = uVar12 << 8;
                  uVar18 = (uint)*pbVar15 | uVar18 << 8;
                }
                uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
                if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
                  sVar7 = -(uVar6 >> 5);
                  uVar18 = uVar18 - uVar11;
                  iVar25 = 6;
                  uVar11 = uVar12 - uVar11;
                  iVar20 = 3;
                }
                else {
                  sVar7 = (short)(0x800 - uVar6 >> 5);
                  iVar25 = 4;
                  iVar20 = 2;
                }
                *(ushort *)(iVar30 + 2) = uVar6 + sVar7;
                uVar6 = *(ushort *)(iVar30 + iVar25);
                pbVar15 = pbVar16;
                if (uVar11 < 0x1000000) {
                  pbVar15 = pbVar16 + 1;
                  uVar11 = uVar11 << 8;
                  uVar18 = (uint)*pbVar16 | uVar18 << 8;
                }
                uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
                if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
                  sVar7 = -(uVar6 >> 5);
                  uVar18 = uVar18 - uVar12;
                  iVar20 = iVar20 + 4;
                  uVar12 = uVar11 - uVar12;
                }
                else {
                  sVar7 = (short)(0x800 - uVar6 >> 5);
                  iVar20 = iVar20 + 2;
                }
                *(ushort *)(iVar25 + iVar30) = uVar6 + sVar7;
                uVar6 = *(ushort *)(iVar30 + iVar20 * 2);
                pbVar16 = pbVar15;
                if (uVar12 < 0x1000000) {
                  pbVar16 = pbVar15 + 1;
                  uVar12 = uVar12 << 8;
                  uVar18 = (uint)*pbVar15 | uVar18 << 8;
                }
                uVar19 = (uint)uVar6 * (uVar12 >> 0xb);
                if (uVar19 < uVar18 || uVar19 - uVar18 == 0) {
                  sVar7 = -(uVar6 >> 5);
                  uVar18 = uVar18 - uVar19;
                  uVar11 = iVar20 + 8;
                  uVar19 = uVar12 - uVar19;
                }
                else {
                  sVar7 = (short)(0x800 - uVar6 >> 5);
                  uVar11 = iVar20 + 4;
                }
                *(ushort *)(iVar30 + iVar20 * 2) = uVar6 + sVar7;
                uVar6 = *(ushort *)(iVar30 + uVar11 * 2);
                iVar20 = uVar11 * 2;
                pbVar15 = pbVar16;
                if (uVar19 < 0x1000000) {
                  pbVar15 = pbVar16 + 1;
                  uVar19 = uVar19 << 8;
                  uVar18 = (uint)*pbVar16 | uVar18 << 8;
                }
                uVar12 = (uint)uVar6 * (uVar19 >> 0xb);
                if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
                  sVar7 = -(uVar6 >> 5);
                  uVar18 = uVar18 - uVar12;
                  uVar12 = uVar19 - uVar12;
                }
                else {
                  sVar7 = (short)(0x800 - uVar6 >> 5);
                  uVar11 = uVar11 - 8;
                }
                *(ushort *)(iVar30 + iVar20) = uVar6 + sVar7;
                uVar11 = uVar27 << 4 | uVar11;
                if (uVar11 == 0xffffffff) {
                  uStack_2c = uStack_2c - 0xc;
                  uStack_54 = 0x112;
                  uVar13 = 0x111;
                  goto LAB_0c941536;
                }
              }
            }
            if (uStack_2c < 0x13) {
              uStack_2c = 7;
            }
            else {
              uStack_2c = 10;
            }
            uVar27 = uVar13;
            if (uVar13 == 0) {
              uVar27 = uStack_34;
            }
            uStack_5c = uStack_50;
            uStack_50 = uStack_48;
            uStack_48 = uStack_3c;
            uStack_3c = uVar11 + 1;
            if (uVar27 <= uVar11) goto LAB_0c941dae;
          }
        }
        uVar27 = uStack_40 - uVar31;
        if (uVar27 == 0) {
LAB_0c941dae:
          *(uint *)(param_1 + 0x18) = uVar31;
          return 1;
        }
        uStack_54 = uStack_54 + 2;
        if (uStack_54 <= uVar27) {
          uVar27 = uStack_54;
        }
        uVar19 = uVar31 - uStack_3c;
        if (uVar31 < uStack_3c) {
          uVar19 = uVar19 + uVar9;
        }
        uStack_34 = uStack_34 + uVar27;
        uStack_54 = uStack_54 - uVar27;
        if (uVar9 - uVar19 < uVar27) {
          puVar37 = (undefined1 *)(iVar14 + uVar31) + uVar27;
          puVar33 = (undefined1 *)(iVar14 + uVar31);
          do {
            while( true ) {
              puVar5 = (undefined1 *)(iVar14 + uVar19);
              uVar19 = uVar19 + 1;
              puVar22 = puVar33 + 1;
              *puVar33 = *puVar5;
              puVar33 = puVar22;
              if (uVar9 != uVar19) break;
              if (puVar22 == puVar37) goto LAB_0c9419b0;
              uVar19 = 0;
            }
          } while (puVar22 != puVar37);
LAB_0c9419b0:
          uVar11 = uVar31 + uVar27;
        }
        else {
          uVar11 = uVar31 + uVar27;
          puVar32 = (undefined4 *)(iVar14 + uVar31);
          puVar36 = (undefined4 *)(iVar14 + uVar11);
          iVar20 = uVar19 - uVar31;
          if ((uVar27 - 1 < 6) || ((uVar31 - 1) - uVar19 < 3)) {
            puVar33 = (undefined1 *)(iVar20 + -1 + (int)puVar32);
            do {
              puVar33 = puVar33 + 1;
              puVar21 = (undefined4 *)((int)puVar32 + 1);
              *(undefined1 *)puVar32 = *puVar33;
              puVar32 = puVar21;
            } while (puVar36 != puVar21);
          }
          else {
            puVar21 = (undefined4 *)(uVar19 + iVar14);
            puVar24 = puVar32;
            do {
              puVar23 = puVar24;
              puVar24 = puVar23 + 1;
              *puVar23 = *puVar21;
              puVar21 = puVar21 + 1;
            } while (puVar24 != (undefined4 *)((int)puVar32 + (uVar27 & 0xfffffffc)));
            if (uVar27 != (uVar27 & 0xfffffffc)) {
              *(undefined1 *)puVar24 = *(undefined1 *)((int)puVar24 + iVar20);
              if (puVar36 != (undefined4 *)((int)puVar23 + 5)) {
                *(undefined1 *)((int)puVar23 + 5) = *(undefined1 *)((int)puVar23 + 5 + iVar20);
                if (puVar36 != (undefined4 *)((int)puVar23 + 6)) {
                  *(undefined1 *)((int)puVar23 + 6) = *(undefined1 *)((int)puVar23 + 6 + iVar20);
                }
              }
            }
          }
        }
      }
      else {
        *(ushort *)(iVar30 + iVar25 * 2) = uVar6 + (short)(0x800 - uVar6 >> 5);
        iVar20 = iVar30 + 0x280;
        if (uVar13 != 0 || uStack_34 != 0) {
          uVar12 = uVar31;
          if (uVar31 == 0) {
            uVar12 = uVar9;
          }
          iVar20 = iVar20 + (((uint)*(byte *)(iVar14 + (uVar12 - 1)) + uStack_34 * 0x100 &
                             (0x100 << bVar4) - (0x100U >> (uint)bVar3)) << (uint)bVar3) * 6;
        }
        uStack_34 = uStack_34 + 1;
        if (uStack_2c < 7) {
          if (uStack_2c < 4) {
            uStack_2c = 0;
          }
          else {
            uStack_2c = uStack_2c - 3;
          }
          uVar6 = *(ushort *)(iVar20 + 2);
          pbVar15 = pbVar16;
          if (uVar10 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar10 = uVar10 * 0x100;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar12 = (uint)uVar6 * (uVar10 >> 0xb);
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar12;
            uVar12 = uVar10 - uVar12;
            iVar25 = 6;
          }
          else {
            iVar25 = 4;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + 2) = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar25);
          psVar35 = (short *)(iVar20 + iVar25);
          pbVar16 = pbVar15;
          if (uVar12 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar12 = uVar12 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar12 - uVar11;
            iVar25 = iVar25 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *psVar35 = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
          iVar29 = iVar25 * 2;
          pbVar15 = pbVar16;
          if (uVar11 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar12;
            uVar12 = uVar11 - uVar12;
            iVar29 = iVar29 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar25 * 2) = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          iVar25 = iVar29 * 2;
          pbVar16 = pbVar15;
          if (uVar12 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar12 = uVar12 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar12 - uVar11;
            iVar25 = iVar25 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
          iVar29 = iVar25 * 2;
          pbVar15 = pbVar16;
          if (uVar11 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar12;
            uVar12 = uVar11 - uVar12;
            iVar29 = iVar29 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar25 * 2) = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          iVar25 = iVar29 * 2;
          pbVar16 = pbVar15;
          if (uVar12 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar12 = uVar12 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar12 >> 0xb);
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar12 - uVar11;
            iVar25 = iVar25 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
          iVar29 = iVar25 * 2;
          pbVar17 = pbVar16;
          if (uVar11 < 0x1000000) {
            pbVar17 = pbVar16 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar27 = (uint)uVar6 * (uVar11 >> 0xb);
          if (uVar27 < uVar18 || uVar27 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar27;
            uVar27 = uVar11 - uVar27;
            iVar29 = iVar29 + 1;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar25 * 2) = uVar6 + sVar7;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          psVar35 = (short *)(iVar20 + iVar29 * 2);
          cVar8 = (char)iVar29 * '\x02';
          pbVar15 = pbVar17;
          if (uVar27 < 0x1000000) {
            pbVar15 = pbVar17 + 1;
            uVar27 = uVar27 << 8;
            uVar18 = (uint)*pbVar17 | uVar18 << 8;
          }
          uVar12 = (uint)uVar6 * (uVar27 >> 0xb);
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            uVar18 = uVar18 - uVar12;
            *psVar35 = uVar6 - (uVar6 >> 5);
            uVar12 = uVar27 - uVar12;
            cVar8 = cVar8 + '\x01';
          }
          else {
            *psVar35 = uVar6 + (short)(0x800 - uVar6 >> 5);
          }
        }
        else {
          iVar25 = uVar31 - uStack_3c;
          if (uVar31 < uStack_3c) {
            iVar25 = iVar25 + uVar9;
          }
          bVar1 = *(byte *)(iVar14 + iVar25);
          if (uStack_2c < 10) {
            iVar25 = 3;
          }
          else {
            iVar25 = 6;
          }
          uStack_2c = uStack_2c - iVar25;
          uVar12 = (bVar1 & 0x80) * 2;
          iVar29 = uVar12 + 0x101;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          iVar25 = (int)(short)(ushort)bVar1;
          pbVar15 = pbVar16;
          if (uVar10 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar10 = uVar10 * 0x100;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar10 >> 0xb);
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            iVar28 = 3;
            uVar11 = uVar10 - uVar11;
            iVar34 = 6;
          }
          else {
            sVar7 = (short)(0x800 - uVar6 >> 5);
            iVar28 = 2;
            iVar34 = 4;
            uVar12 = uVar12 ^ 0x100;
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar27 = uVar12 & iVar25 << 2;
          iVar29 = iVar28 + uVar12 + uVar27;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          pbVar16 = pbVar15;
          if (uVar11 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar19 = (uint)uVar6 * (uVar11 >> 0xb);
          if (uVar19 < uVar18 || uVar19 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar19;
            uVar19 = uVar11 - uVar19;
            iVar34 = iVar34 + 1;
          }
          else {
            uVar27 = uVar27 ^ uVar12;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar12 = uVar27 & iVar25 << 3;
          iVar29 = uVar27 + iVar34 + uVar12;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          pbVar15 = pbVar16;
          if (uVar19 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar19 = uVar19 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar19 >> 0xb);
          iVar34 = iVar34 * 2;
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar19 - uVar11;
            iVar34 = iVar34 + 1;
          }
          else {
            uVar12 = uVar12 ^ uVar27;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar27 = uVar12 & iVar25 << 4;
          iVar29 = uVar12 + iVar34 + uVar27;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          pbVar16 = pbVar15;
          if (uVar11 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar19 = (uint)uVar6 * (uVar11 >> 0xb);
          iVar34 = iVar34 * 2;
          if (uVar19 < uVar18 || uVar19 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar19;
            uVar19 = uVar11 - uVar19;
            iVar34 = iVar34 + 1;
          }
          else {
            uVar27 = uVar27 ^ uVar12;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar12 = uVar27 & iVar25 << 5;
          iVar29 = uVar27 + iVar34 + uVar12;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          pbVar15 = pbVar16;
          if (uVar19 < 0x1000000) {
            pbVar15 = pbVar16 + 1;
            uVar19 = uVar19 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar19 >> 0xb);
          iVar34 = iVar34 * 2;
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar19 - uVar11;
            iVar34 = iVar34 + 1;
          }
          else {
            uVar12 = uVar12 ^ uVar27;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar27 = uVar12 & iVar25 << 6;
          iVar29 = uVar12 + iVar34 + uVar27;
          uVar6 = *(ushort *)(iVar20 + iVar29 * 2);
          pbVar16 = pbVar15;
          if (uVar11 < 0x1000000) {
            pbVar16 = pbVar15 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar15 | uVar18 << 8;
          }
          uVar19 = (uint)uVar6 * (uVar11 >> 0xb);
          iVar34 = iVar34 * 2;
          if (uVar19 < uVar18 || uVar19 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar19;
            uVar19 = uVar11 - uVar19;
            iVar34 = iVar34 + 1;
          }
          else {
            uVar27 = uVar27 ^ uVar12;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar29 * 2) = uVar6 + sVar7;
          uVar12 = uVar27 & iVar25 << 7;
          iVar25 = uVar27 + iVar34 + uVar12;
          uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
          pbVar17 = pbVar16;
          if (uVar19 < 0x1000000) {
            pbVar17 = pbVar16 + 1;
            uVar19 = uVar19 << 8;
            uVar18 = (uint)*pbVar16 | uVar18 << 8;
          }
          uVar11 = (uint)uVar6 * (uVar19 >> 0xb);
          iVar34 = iVar34 * 2;
          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
            sVar7 = -(uVar6 >> 5);
            uVar18 = uVar18 - uVar11;
            uVar11 = uVar19 - uVar11;
            iVar34 = iVar34 + 1;
          }
          else {
            uVar12 = uVar12 ^ uVar27;
            sVar7 = (short)(0x800 - uVar6 >> 5);
          }
          *(ushort *)(iVar20 + iVar25 * 2) = uVar6 + sVar7;
          iVar25 = uVar12 + iVar34 + (uVar12 & (uint)bVar1 << 8);
          uVar6 = *(ushort *)(iVar20 + iVar25 * 2);
          psVar35 = (short *)(iVar20 + iVar25 * 2);
          pbVar15 = pbVar17;
          if (uVar11 < 0x1000000) {
            pbVar15 = pbVar17 + 1;
            uVar11 = uVar11 << 8;
            uVar18 = (uint)*pbVar17 | uVar18 << 8;
          }
          uVar12 = (uint)uVar6 * (uVar11 >> 0xb);
          cVar8 = (char)iVar34 * '\x02';
          if (uVar12 < uVar18 || uVar12 - uVar18 == 0) {
            uVar18 = uVar18 - uVar12;
            *psVar35 = uVar6 - (uVar6 >> 5);
            uVar12 = uVar11 - uVar12;
            cVar8 = cVar8 + '\x01';
          }
          else {
            *psVar35 = uVar6 + (short)(0x800 - uVar6 >> 5);
          }
        }
        *(char *)(iVar14 + uVar31) = cVar8;
        uVar11 = uVar31 + 1;
      }
LAB_0c94151e:
      uVar31 = uVar11;
    } while ((uVar11 < uStack_40) && (pbVar15 < param_3));
    uVar13 = uStack_54 - 1;
LAB_0c941536:
    pbVar16 = pbVar15;
    if (uVar12 < 0x1000000) {
      pbVar16 = pbVar15 + 1;
      uVar12 = uVar12 << 8;
      uVar18 = (uint)*pbVar15 | uVar18 << 8;
    }
    *(uint *)(param_1 + 0x24) = uVar18;
    *(uint *)(param_1 + 0x34) = uStack_48;
    *(byte **)(param_1 + 0x1c) = pbVar16;
    *(uint *)(param_1 + 0x20) = uVar12;
    *(uint *)(param_1 + 0x30) = uStack_3c;
    *(uint *)(param_1 + 0x38) = uStack_50;
    *(uint *)(param_1 + 0x3c) = uStack_5c;
    *(uint *)(param_1 + 0x44) = uStack_54;
    *(uint *)(param_1 + 0x18) = uVar31;
    *(uint *)(param_1 + 0x28) = uStack_34;
    *(uint *)(param_1 + 0x40) = uStack_2c;
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar12 = *(uint *)(param_1 + 4);
      if (uStack_34 < uVar12) {
        if (uVar13 < 0x111) {
          uVar18 = param_2 - uVar31;
          if (uStack_54 <= param_2 - uVar31) {
            uVar18 = uStack_54;
          }
          iVar30 = *(int *)(param_1 + 0x10);
          iVar14 = *(int *)(param_1 + 0x14);
          goto LAB_0c9415aa;
        }
      }
      else {
        *(uint *)(param_1 + 0x2c) = uVar12;
        if (uVar13 < 0x111) {
          uVar18 = param_2 - uVar31;
          if (uStack_54 <= param_2 - uVar31) {
            uVar18 = uStack_54;
          }
          iVar30 = *(int *)(param_1 + 0x10);
          iVar14 = *(int *)(param_1 + 0x14);
          if (uVar12 != 0) goto LAB_0c9415b6;
LAB_0c9415aa:
          if (uVar12 - uStack_34 <= uVar18) {
            *(uint *)(param_1 + 0x2c) = uVar12;
          }
          goto LAB_0c9415b6;
        }
      }
    }
    else {
      if (0x110 < uVar13) goto LAB_0c9415f6;
      iVar30 = *(int *)(param_1 + 0x10);
      iVar14 = *(int *)(param_1 + 0x14);
      uVar18 = param_2 - uVar31;
      if (uStack_54 <= param_2 - uVar31) {
        uVar18 = uStack_54;
      }
LAB_0c9415b6:
      *(uint *)(param_1 + 0x28) = uStack_34 + uVar18;
      *(uint *)(param_1 + 0x44) = uStack_54 - uVar18;
      if (uVar18 != 0) {
        uVar12 = uVar31 - uStack_3c;
        puVar33 = (undefined1 *)((uVar31 - 1) + iVar30);
        uVar13 = uVar18 + uVar12;
        do {
          while (CARRY4(uStack_3c,uVar12)) {
            puVar37 = (undefined1 *)(iVar30 + iVar14 + uVar12);
            uVar12 = uVar12 + 1;
            puVar33 = puVar33 + 1;
            *puVar33 = *puVar37;
            if (uVar13 == uVar12) goto LAB_0c9415f0;
          }
          puVar37 = (undefined1 *)(iVar30 + uVar12);
          uVar12 = uVar12 + 1;
          puVar33 = puVar33 + 1;
          *puVar33 = *puVar37;
        } while (uVar12 != uVar13);
LAB_0c9415f0:
        uVar31 = uVar31 + uVar18;
      }
      *(uint *)(param_1 + 0x18) = uVar31;
    }
LAB_0c9415f6:
    if (((param_2 <= uVar31) || (param_3 <= *(byte **)(param_1 + 0x1c))) ||
       (0x111 < *(uint *)(param_1 + 0x44))) {
      return 0;
    }
  } while( true );
}


