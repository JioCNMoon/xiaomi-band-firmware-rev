// FUN_0c74d80c @ 0xc74d80c  (thumb)

/* WARNING: Instruction at (ram,0x0c80d9ec) overlaps instruction at (ram,0x0c80d9ea)
    */

void FUN_0c74d80c(uint param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  uint *puVar21;
  uint *puVar22;
  undefined4 *puVar23;
  uint *puVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  byte *pbVar27;
  byte bVar28;
  uint *puVar29;
  byte *pbVar30;
  int unaff_r10;
  byte bVar31;
  uint *unaff_r11;
  uint *puVar32;
  bool bVar33;
  undefined8 uVar34;
  undefined1 auStack_60 [36];
  
  puVar2 = (uint *)(param_1 >> 0x12);
  puVar22 = *(uint **)(*piRam2013c118 + 0x10);
  puVar24 = (uint *)((int)puVar2 + 0xe);
  do {
    if (puVar22 == (uint *)0x0) {
      switch(*(undefined1 *)((int)puVar2 + 0x17)) {
      case 0:
        puVar24 = (uint *)FUN_0c72ac14(0x14);
        uVar17 = *(uint *)((int)puVar2 + 0x12);
        puVar24[1] = *(uint *)((int)puVar2 + 0xe);
        uVar10 = uRam2013bd98;
        puVar24[2] = uVar17;
        FUN_0c780c98(uVar10);
        FUN_0c72ac34(*piRam2013c118 + 0x10,puVar24);
        FUN_0c780ca8(uRam2013bd98);
        *(ushort *)((int)puVar24 + 0xe) = *(ushort *)((int)puVar24 + 0xe) | (ushort)(param_2 << 8);
        uVar17 = *puVar2;
        *(undefined2 *)(puVar24 + 3) = 0xffff;
        *puVar24 = uVar17;
      }
LAB_0c74d8a2:
      return;
    }
    uVar34 = FUN_0c73f378(puVar24,puVar22 + 1);
    pbVar9 = (byte *)((ulonglong)uVar34 >> 0x20);
    puVar26 = (undefined1 *)uVar34;
    if ((puVar26 != (undefined1 *)0x0) &&
       (((uint)*(ushort *)((int)puVar22 + 0xe) << 0x14) >> 0x1c == param_2)) {
      uVar17 = (uint)*(byte *)((int)puVar2 + 0x17);
      bVar33 = (int)(uVar17 - 3) < 0;
      puVar11 = &UNK_0c74d8b8;
      puVar18 = auStack_60;
      switch(uVar17) {
      case 0:
        *(undefined8 *)puVar22 = uVar34;
        puVar22[2] = (uint)&UNK_0c74d8b8;
        if ((int)puVar26 < 0 == SBORROW4(uVar17,3)) {
          uVar17 = puVar2[1];
          uVar15 = puVar2[2];
          iVar5 = *(int *)(puVar26 + 8);
          *unaff_r11 = *puVar2;
          unaff_r11[1] = uVar17;
          unaff_r11[2] = uVar15;
          uVar17 = puVar22[1];
          uVar15 = puVar22[2];
          *puVar2 = *puVar22;
          puVar2[1] = uVar17;
          puVar2[2] = uVar15;
          if (iVar5 == 0) {
            uVar17 = *(uint *)(puVar26 + 0x20);
          }
          else {
            uVar17 = unaff_r11[5];
          }
          iVar5 = FUN_0c80b670(0x2013c118,uVar17,puVar24);
          puVar18 = puVar26;
          if (iVar5 < 0) goto FUN_0c80d8c8;
        }
        else {
          *unaff_r11 = (uint)piRam2013c118;
          unaff_r11[1] = uRam2013c11c;
          unaff_r11[2] = uRam2013c120;
          piRam2013c118 = (int *)*puVar22;
          uRam2013c11c = puVar22[1];
          uRam2013c120 = puVar22[2];
        }
        break;
      case 1:
      case 3:
FUN_0c80d8c8:
        puVar26 = puVar18;
        uVar17 = puVar2[1];
        uVar15 = puVar2[2];
        *puVar22 = *puVar2;
        puVar22[1] = uVar17;
        puVar22[2] = uVar15;
        *puVar2 = (uint)piRam2013c118;
        puVar2[1] = uRam2013c11c;
        puVar2[2] = uRam2013c120;
        piRam2013c118 = (int *)*puVar22;
        uRam2013c11c = puVar22[1];
        uRam2013c120 = puVar22[2];
        break;
      case 2:
        puVar26 = auStack_60;
        if (!bVar33) {
          pbVar9 = (byte *)(uVar17 << 4);
          puVar26 = auStack_60;
        }
        goto code_r0x0c80d9ee;
      default:
        goto LAB_0c74d8a2;
      }
      puVar24 = *(uint **)(puVar26 + 0xc);
      if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
        uVar17 = unaff_r11[7];
        pbVar9 = (byte *)unaff_r11[8];
      }
      else {
        uVar17 = (uint)(byte)((byte)unaff_r11[6] >> 1);
        pbVar9 = (byte *)((int)unaff_r11 + 0x19);
      }
      iVar5 = FUN_0c80b670(puVar24,pbVar9,uVar17);
      if (iVar5 < 0) {
        puVar22 = (uint *)(puVar26 + 0x3c);
        *puVar22 = (uint)piRam2013c118;
        *(uint *)(puVar26 + 0x40) = uRam2013c11c;
        *(uint *)(puVar26 + 0x44) = uRam2013c120;
        piRam2013c118 = (int *)*puVar24;
        uRam2013c11c = puVar24[1];
        uRam2013c120 = puVar24[2];
        uVar17 = *(uint *)(puVar26 + 0x40);
        uVar15 = *(uint *)(puVar26 + 0x44);
        *puVar24 = *puVar22;
        puVar24[1] = uVar17;
        puVar24[2] = uVar15;
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar15 = unaff_r11[4];
          uVar17 = unaff_r11[5];
        }
        else {
          uVar17 = *(uint *)(puVar26 + 0x20);
          uVar15 = (uint)(byte)((byte)unaff_r11[3] >> 1);
        }
        iVar5 = FUN_0c80b670(0x2013c118,uVar17,uVar15);
        if (iVar5 < 0) {
          uVar17 = puVar2[1];
          uVar15 = puVar2[2];
          *puVar22 = *puVar2;
          *(uint *)(puVar26 + 0x40) = uVar17;
          *(uint *)(puVar26 + 0x44) = uVar15;
          *puVar2 = (uint)piRam2013c118;
          puVar2[1] = uRam2013c11c;
          puVar2[2] = uRam2013c120;
          piRam2013c118 = (int *)*puVar22;
          uRam2013c11c = *(uint *)(puVar26 + 0x40);
          uRam2013c120 = *(uint *)(puVar26 + 0x44);
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar17 = unaff_r11[1];
            pbVar9 = (byte *)unaff_r11[2];
          }
          else {
            uVar17 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar9 = (byte *)((int)unaff_r11 + 1);
          }
          iVar5 = FUN_0c80b670(puVar2,pbVar9,uVar17);
          if (iVar5 < 0) {
            uVar17 = unaff_r11[1];
            uVar15 = unaff_r11[2];
            *puVar22 = *unaff_r11;
            *(uint *)(puVar26 + 0x40) = uVar17;
            *(uint *)(puVar26 + 0x44) = uVar15;
            uVar17 = puVar2[1];
            uVar15 = puVar2[2];
            *unaff_r11 = *puVar2;
            unaff_r11[1] = uVar17;
            unaff_r11[2] = uVar15;
            uVar17 = *(uint *)(puVar26 + 0x40);
            uVar15 = *(uint *)(puVar26 + 0x44);
            *puVar2 = *puVar22;
            puVar2[1] = uVar17;
            puVar2[2] = uVar15;
          }
        }
      }
      puVar24 = *(uint **)(puVar26 + 0x14);
      if ((int)((uint)(byte)unaff_r11[9] << 0x1f) < 0) {
        uVar17 = unaff_r11[10];
        pbVar9 = (byte *)unaff_r11[0xb];
      }
      else {
        uVar17 = (uint)(byte)((byte)unaff_r11[9] >> 1);
        pbVar9 = (byte *)((int)unaff_r11 + 0x25);
      }
      iVar5 = FUN_0c80b670(puVar24,pbVar9,uVar17);
      if (iVar5 < 0) {
        puVar29 = *(uint **)(puVar26 + 0xc);
        puVar22 = (uint *)(puVar26 + 0x3c);
        uVar17 = puVar29[1];
        uVar15 = puVar29[2];
        *puVar22 = *puVar29;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar15;
        uVar17 = puVar24[1];
        uVar15 = puVar24[2];
        *puVar29 = *puVar24;
        puVar29[1] = uVar17;
        puVar29[2] = uVar15;
        pbVar9 = *(byte **)(puVar26 + 0x40);
        uVar17 = *(uint *)(puVar26 + 0x44);
        *puVar24 = *puVar22;
        puVar24[1] = (uint)pbVar9;
        puVar24[2] = uVar17;
        puVar11 = (undefined *)(uint)(byte)unaff_r11[6];
        puVar24 = *(uint **)(puVar26 + 0xc);
        bVar33 = (int)puVar11 << 0x1f < 0;
        if (!bVar33) {
          puVar11 = (undefined *)(uint)(byte)((byte)unaff_r11[6] >> 1);
          pbVar9 = (byte *)((int)unaff_r11 + 0x19);
        }
code_r0x0c80d9ee:
        if (bVar33) {
          puVar11 = (undefined *)unaff_r11[7];
          pbVar9 = (byte *)unaff_r11[8];
        }
        iVar5 = FUN_0c80b670(puVar24,pbVar9,puVar11);
        if (iVar5 < 0) {
          *puVar22 = (uint)piRam2013c118;
          puVar22[1] = uRam2013c11c;
          puVar22[2] = uRam2013c120;
          piRam2013c118 = (int *)*puVar24;
          uRam2013c11c = puVar24[1];
          uRam2013c120 = puVar24[2];
          uVar17 = puVar22[1];
          uVar15 = puVar22[2];
          *puVar24 = *puVar22;
          puVar24[1] = uVar17;
          puVar24[2] = uVar15;
          uVar17 = (uint)(byte)unaff_r11[3];
          bVar33 = (int)(uVar17 << 0x1f) < 0;
          if (bVar33) {
            puVar24 = (uint *)unaff_r11[5];
            uVar17 = unaff_r11[4];
          }
          if (bVar33) {
            *(uint **)(puVar26 + 0x20) = puVar24;
          }
          else {
            uVar17 = uVar17 >> 1;
          }
          iVar5 = FUN_0c80b670(0x2013c118,*(undefined4 *)(puVar26 + 0x20),uVar17);
          if (iVar5 < 0) {
            uVar17 = puVar2[1];
            uVar15 = puVar2[2];
            *puVar22 = *puVar2;
            puVar22[1] = uVar17;
            puVar22[2] = uVar15;
            *puVar2 = (uint)piRam2013c118;
            puVar2[1] = uRam2013c11c;
            puVar2[2] = uRam2013c120;
            piRam2013c118 = (int *)*puVar22;
            uRam2013c11c = puVar22[1];
            uRam2013c120 = puVar22[2];
            if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
              uVar17 = unaff_r11[1];
              pbVar9 = (byte *)unaff_r11[2];
            }
            else {
              uVar17 = (uint)(byte)((byte)*unaff_r11 >> 1);
              pbVar9 = (byte *)((int)unaff_r11 + 1);
            }
            iVar5 = FUN_0c80b670(puVar2,pbVar9,uVar17);
            if (iVar5 < 0) {
              uVar17 = unaff_r11[1];
              uVar15 = unaff_r11[2];
              *puVar22 = *unaff_r11;
              puVar22[1] = uVar17;
              puVar22[2] = uVar15;
              uVar17 = puVar2[1];
              uVar15 = puVar2[2];
              *unaff_r11 = *puVar2;
              unaff_r11[1] = uVar17;
              unaff_r11[2] = uVar15;
              uVar17 = puVar22[1];
              uVar15 = puVar22[2];
              *puVar2 = *puVar22;
              puVar2[1] = uVar17;
              puVar2[2] = uVar15;
            }
          }
        }
      }
code_r0x0c80d82e:
      iVar5 = *(int *)(puVar26 + 0x28) - *(int *)(puVar26 + 0x2c) >> 2;
      if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&UNK_0c80d848 + iVar5 * -0x55555554))();
        return;
      }
      *(undefined4 *)(puVar26 + 0x20) = 1;
code_r0x0c80dfa2:
      pbVar9 = *(byte **)(puVar26 + 0x2c);
      pbVar27 = pbVar9 + 0xc;
      bVar1 = *pbVar9;
      pbVar30 = pbVar9 + 0x18;
      *(uint *)(puVar26 + 0x14) = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        *(uint *)(puVar26 + 0x1c) = (uint)(bVar1 >> 1);
        iVar5 = *(int *)(puVar26 + 0x2c) + 1;
      }
      else {
        iVar5 = *(int *)(pbVar9 + 8);
        *(undefined4 *)(puVar26 + 0x1c) = *(undefined4 *)(pbVar9 + 4);
      }
      iVar6 = FUN_0c80b670(pbVar27,iVar5,*(undefined4 *)(puVar26 + 0x1c));
      iVar19 = *(int *)(puVar26 + 0x2c);
      bVar1 = *(byte *)(iVar19 + 0xc);
      if (iVar6 < 0) {
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
          iVar5 = *(int *)(puVar26 + 0x2c) + 0xd;
        }
        else {
          uVar17 = *(uint *)(*(int *)(puVar26 + 0x2c) + 0x10);
          iVar5 = *(int *)(*(int *)(puVar26 + 0x2c) + 0x14);
        }
        iVar5 = FUN_0c80b670(pbVar30,iVar5,uVar17);
        puVar23 = *(undefined4 **)(puVar26 + 0x2c);
        puVar20 = (undefined4 *)(puVar26 + 0x3c);
        uVar10 = puVar23[1];
        uVar16 = puVar23[2];
        *puVar20 = *puVar23;
        *(undefined4 *)(puVar26 + 0x40) = uVar10;
        *(undefined4 *)(puVar26 + 0x44) = uVar16;
        if (iVar5 < 0) {
          uVar10 = *(undefined4 *)(pbVar9 + 0x1c);
          uVar16 = *(undefined4 *)(pbVar9 + 0x20);
          *puVar23 = *(undefined4 *)pbVar30;
          puVar23[1] = uVar10;
          puVar23[2] = uVar16;
          uVar10 = *(undefined4 *)(puVar26 + 0x40);
          uVar16 = *(undefined4 *)(puVar26 + 0x44);
          *(undefined4 *)pbVar30 = *puVar20;
          *(undefined4 *)(pbVar9 + 0x1c) = uVar10;
          *(undefined4 *)(pbVar9 + 0x20) = uVar16;
        }
        else {
          uVar10 = *(undefined4 *)(pbVar9 + 0x10);
          uVar16 = *(undefined4 *)(pbVar9 + 0x14);
          *puVar23 = *(undefined4 *)pbVar27;
          puVar23[1] = uVar10;
          puVar23[2] = uVar16;
          uVar10 = *(undefined4 *)(puVar26 + 0x40);
          uVar16 = *(undefined4 *)(puVar26 + 0x44);
          *(undefined4 *)pbVar27 = *puVar20;
          *(undefined4 *)(pbVar9 + 0x10) = uVar10;
          *(undefined4 *)(pbVar9 + 0x14) = uVar16;
          if (*(int *)(puVar26 + 0x14) == 0) {
            iVar5 = *(int *)(puVar26 + 0x2c) + 0xd;
          }
          else {
            iVar5 = puVar23[5];
          }
          iVar5 = FUN_0c80b670(pbVar30,iVar5,*(undefined4 *)(puVar26 + 0x1c));
          if (iVar5 < 0) {
            uVar10 = *(undefined4 *)(pbVar9 + 0x10);
            uVar16 = *(undefined4 *)(pbVar9 + 0x14);
            *puVar20 = *(undefined4 *)pbVar27;
            *(undefined4 *)(puVar26 + 0x40) = uVar10;
            *(undefined4 *)(puVar26 + 0x44) = uVar16;
            *(undefined4 *)pbVar27 = *(undefined4 *)pbVar30;
            *(undefined4 *)(pbVar9 + 0x10) = *(undefined4 *)(pbVar9 + 0x1c);
            *(undefined4 *)(pbVar9 + 0x14) = *(undefined4 *)(pbVar9 + 0x20);
            uVar10 = *(undefined4 *)(puVar26 + 0x40);
            uVar16 = *(undefined4 *)(puVar26 + 0x44);
            *(undefined4 *)pbVar30 = *puVar20;
            *(undefined4 *)(pbVar9 + 0x1c) = uVar10;
            *(undefined4 *)(pbVar9 + 0x20) = uVar16;
          }
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
          iVar6 = *(int *)(puVar26 + 0x2c) + 0xd;
        }
        else {
          uVar17 = *(uint *)(iVar19 + 0x10);
          iVar6 = *(int *)(iVar19 + 0x14);
        }
        iVar6 = FUN_0c80b670(pbVar30,iVar6,uVar17);
        if (iVar6 < 0) {
          puVar23 = (undefined4 *)(puVar26 + 0x3c);
          uVar10 = *(undefined4 *)(pbVar9 + 0x10);
          uVar16 = *(undefined4 *)(pbVar9 + 0x14);
          *puVar23 = *(undefined4 *)pbVar27;
          *(undefined4 *)(puVar26 + 0x40) = uVar10;
          *(undefined4 *)(puVar26 + 0x44) = uVar16;
          *(undefined4 *)pbVar27 = *(undefined4 *)pbVar30;
          *(undefined4 *)(pbVar9 + 0x10) = *(undefined4 *)(pbVar9 + 0x1c);
          *(undefined4 *)(pbVar9 + 0x14) = *(undefined4 *)(pbVar9 + 0x20);
          uVar10 = *(undefined4 *)(puVar26 + 0x40);
          uVar16 = *(undefined4 *)(puVar26 + 0x44);
          *(undefined4 *)pbVar30 = *puVar23;
          *(undefined4 *)(pbVar9 + 0x1c) = uVar10;
          *(undefined4 *)(pbVar9 + 0x20) = uVar16;
          iVar5 = FUN_0c80b670(pbVar27,iVar5,*(undefined4 *)(puVar26 + 0x1c));
          if (iVar5 < 0) {
            puVar20 = *(undefined4 **)(puVar26 + 0x2c);
            uVar10 = puVar20[1];
            uVar16 = puVar20[2];
            *puVar23 = *puVar20;
            *(undefined4 *)(puVar26 + 0x40) = uVar10;
            *(undefined4 *)(puVar26 + 0x44) = uVar16;
            uVar10 = *(undefined4 *)(pbVar9 + 0x10);
            uVar16 = *(undefined4 *)(pbVar9 + 0x14);
            *puVar20 = *(undefined4 *)pbVar27;
            puVar20[1] = uVar10;
            puVar20[2] = uVar16;
            uVar10 = *(undefined4 *)(puVar26 + 0x40);
            uVar16 = *(undefined4 *)(puVar26 + 0x44);
            *(undefined4 *)pbVar27 = *puVar23;
            *(undefined4 *)(pbVar9 + 0x10) = uVar10;
            *(undefined4 *)(pbVar9 + 0x14) = uVar16;
          }
        }
      }
      if (*(int *)(puVar26 + 0x28) != *(int *)(puVar26 + 0x2c) + 0x24) {
        iVar5 = *(int *)(puVar26 + 0x2c) + 0x25;
        *(undefined4 *)(puVar26 + 0x1c) = 0;
        do {
          pbVar9 = (byte *)(iVar5 + -1);
          if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
            iVar6 = *(int *)(iVar5 + -5);
            uVar17 = *(uint *)(iVar5 + -9);
          }
          else {
            iVar6 = iVar5 + -0xc;
            uVar17 = (uint)(*(byte *)(iVar5 + -0xd) >> 1);
          }
          if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
            uVar15 = *(uint *)(iVar5 + 3);
            iVar19 = *(int *)(iVar5 + 7);
          }
          else {
            uVar15 = (uint)(*pbVar9 >> 1);
            iVar19 = iVar5;
          }
          uVar13 = uVar17;
          if (uVar15 <= uVar17) {
            uVar13 = uVar15;
          }
          *(uint *)(puVar26 + 0x14) = uVar17;
          iVar6 = FUN_0c130b48(iVar19,iVar6,uVar13);
          if (iVar6 == 0) {
            if (uVar15 < *(uint *)(puVar26 + 0x14)) {
code_r0x0c80e1e0:
              uVar10 = *(undefined4 *)(iVar5 + 3);
              uVar16 = *(undefined4 *)(iVar5 + 7);
              *(undefined4 *)(puVar26 + 0x3c) = *(undefined4 *)pbVar9;
              *(undefined4 *)(puVar26 + 0x40) = uVar10;
              *(undefined4 *)(puVar26 + 0x44) = uVar16;
              bVar1 = puVar26[0x3c];
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              *(undefined4 *)(iVar5 + 3) = 0;
              bVar33 = (bVar1 & 1) == 0;
              *(undefined4 *)(iVar5 + 7) = 0;
              uVar17 = *(uint *)(puVar26 + 0x40);
              if (bVar33) {
                uVar17 = (uint)(bVar1 >> 1);
              }
              puVar18 = puVar26 + 0x3d;
              if (!bVar33) {
                puVar18 = *(undefined1 **)(puVar26 + 0x44);
              }
              *(byte **)(puVar26 + 0x10) = pbVar9;
              *(undefined1 **)(puVar26 + 0x14) = puVar18;
              pbVar27 = (byte *)(iVar5 + -0xd);
              while( true ) {
                pbVar30 = pbVar27;
                uVar10 = *(undefined4 *)(pbVar30 + 4);
                uVar16 = *(undefined4 *)(pbVar30 + 8);
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar30;
                *(undefined4 *)(pbVar9 + 4) = uVar10;
                *(undefined4 *)(pbVar9 + 8) = uVar16;
                *pbVar30 = 0;
                pbVar30[1] = 0;
                if (pbVar30 == *(byte **)(puVar26 + 0x2c)) break;
                bVar1 = pbVar30[-0xc];
                pbVar9 = pbVar30 + -0xb;
                bVar33 = (bVar1 & 1) == 0;
                if (bVar33) {
                  bVar1 = bVar1 >> 1;
                }
                uVar15 = (uint)bVar1;
                if (!bVar33) {
                  uVar15 = *(uint *)(pbVar30 + -8);
                  pbVar9 = *(byte **)(pbVar30 + -4);
                }
                uVar13 = uVar15;
                if (uVar17 <= uVar15) {
                  uVar13 = uVar17;
                }
                iVar6 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x14),pbVar9,uVar13);
                if (iVar6 == 0) {
                  if (uVar15 <= uVar17) break;
                }
                else if (-1 < iVar6) break;
                pbVar27 = pbVar30 + -0xc;
                pbVar9 = pbVar30;
              }
              iVar6 = *(int *)(puVar26 + 0x1c);
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              iVar19 = *(int *)(puVar26 + 0x10);
              *(undefined4 *)pbVar30 = *(undefined4 *)(puVar26 + 0x3c);
              *(undefined4 *)(pbVar30 + 4) = uVar10;
              *(undefined4 *)(pbVar30 + 8) = uVar16;
              *(int *)(puVar26 + 0x1c) = iVar6 + 1;
              if (iVar6 + 1 == 8) {
                if (*(int *)(puVar26 + 0x28) != iVar19 + 0xc) {
                  if (*(int *)(puVar26 + 0x20) == 0) goto code_r0x0c80d6bc;
                  unaff_r11 = *(uint **)(puVar26 + 0x2c);
                  goto code_r0x0c80c274;
                }
                break;
              }
            }
          }
          else if (iVar6 < 0) goto code_r0x0c80e1e0;
          iVar6 = iVar5 + 0xb;
          iVar5 = iVar5 + 0xc;
        } while (*(int *)(puVar26 + 0x28) != iVar6);
      }
      *(undefined4 *)(puVar26 + 0x28) = *(undefined4 *)(puVar26 + 0x18);
      if (*(int *)(puVar26 + 0x20) != 0) {
        return;
      }
code_r0x0c80c274:
      pbVar9 = (byte *)(*(int *)(puVar26 + 0x28) - (int)unaff_r11);
      uVar17 = param_2 * ((int)pbVar9 >> 2);
      switch(uVar17) {
      case 0:
      case 1:
        return;
      case 2:
        uVar17 = (uint)(byte)*unaff_r11;
        *(uint **)(puVar26 + 0x2c) = unaff_r11;
        bVar33 = (int)(uVar17 << 0x1f) < 0;
        if (!bVar33) {
          pbVar9 = (byte *)((int)unaff_r11 + 1);
        }
        iVar5 = *(int *)(puVar26 + 0x28);
        if (bVar33) {
          uVar17 = unaff_r11[1];
          pbVar9 = (byte *)unaff_r11[2];
        }
        if (!bVar33) {
          uVar17 = uVar17 >> 1;
        }
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar15 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar9,uVar13);
        if (iVar5 == 0) {
          if (uVar17 <= uVar15) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        goto code_r0x0c80c3d8;
      case 3:
        bVar1 = (byte)*unaff_r11;
        if ((bVar1 & 1) == 0) {
          uVar17 = (uint)(bVar1 >> 1);
          pbVar9 = (byte *)((int)unaff_r11 + 1);
        }
        else {
          uVar17 = unaff_r11[1];
          pbVar9 = (byte *)unaff_r11[2];
        }
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar15 = unaff_r11[4];
          pbVar27 = (byte *)unaff_r11[5];
        }
        else {
          uVar15 = (uint)(byte)((byte)unaff_r11[3] >> 1);
          pbVar27 = (byte *)((int)unaff_r11 + 0xd);
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        *(uint **)(puVar26 + 0x2c) = unaff_r11;
        iVar5 = FUN_0c130b48(pbVar27,pbVar9,uVar13);
        if (iVar5 == 0) {
          if (uVar15 < uVar17) {
code_r0x0c80c8b8:
            iVar5 = *(int *)(puVar26 + 0x28);
            if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
              uVar13 = *(uint *)(iVar5 + -8);
              iVar5 = *(int *)(iVar5 + -4);
            }
            else {
              uVar13 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
              iVar5 = iVar5 + -0xb;
            }
            uVar12 = uVar13;
            if (uVar15 <= uVar13) {
              uVar12 = uVar15;
            }
            iVar5 = FUN_0c130b48(iVar5,pbVar27,uVar12);
            if (iVar5 == 0) {
              if (uVar15 <= uVar13) {
code_r0x0c80c8e6:
                puVar23 = *(undefined4 **)(puVar26 + 0x2c);
                puVar25 = (undefined4 *)(puVar26 + 0x3c);
                uVar10 = puVar23[1];
                uVar16 = puVar23[2];
                *puVar25 = *puVar23;
                *(undefined4 *)(puVar26 + 0x40) = uVar10;
                *(undefined4 *)(puVar26 + 0x44) = uVar16;
                puVar20 = puVar23 + 3;
                *puVar23 = *puVar20;
                puVar23[1] = puVar23[4];
                puVar23[2] = puVar23[5];
                uVar10 = *(undefined4 *)(puVar26 + 0x40);
                uVar16 = *(undefined4 *)(puVar26 + 0x44);
                *puVar20 = *puVar25;
                puVar23[4] = uVar10;
                puVar23[5] = uVar16;
                if ((bVar1 & 1) == 0) {
                  iVar5 = (int)puVar23 + 0xd;
                }
                else {
                  iVar5 = puVar23[5];
                }
                iVar6 = *(int *)(puVar26 + 0x28);
                if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
                  uVar15 = *(uint *)(iVar6 + -8);
                  iVar6 = *(int *)(iVar6 + -4);
                }
                else {
                  uVar15 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
                  iVar6 = iVar6 + -0xb;
                }
                uVar13 = uVar17;
                if (uVar15 <= uVar17) {
                  uVar13 = uVar15;
                }
                iVar5 = FUN_0c130b48(iVar6,iVar5,uVar13);
                if (iVar5 == 0) {
                  if (uVar17 <= uVar15) {
                    return;
                  }
                }
                else if (-1 < iVar5) {
                  return;
                }
                uVar10 = puVar23[4];
                uVar16 = puVar23[5];
                *puVar25 = *puVar20;
                *(undefined4 *)(puVar26 + 0x40) = uVar10;
                *(undefined4 *)(puVar26 + 0x44) = uVar16;
                iVar5 = *(int *)(puVar26 + 0x28);
                uVar10 = *(undefined4 *)(iVar5 + -8);
                uVar16 = *(undefined4 *)(iVar5 + -4);
                *puVar20 = *(undefined4 *)(iVar5 + -0xc);
                puVar23[4] = uVar10;
                puVar23[5] = uVar16;
                uVar10 = *(undefined4 *)(puVar26 + 0x40);
                uVar16 = *(undefined4 *)(puVar26 + 0x44);
                *(undefined4 *)(iVar5 + -0xc) = *puVar25;
                *(undefined4 *)(iVar5 + -8) = uVar10;
                *(undefined4 *)(iVar5 + -4) = uVar16;
                return;
              }
            }
            else if (-1 < iVar5) goto code_r0x0c80c8e6;
code_r0x0c80c3d8:
            puVar23 = *(undefined4 **)(puVar26 + 0x2c);
            uVar10 = puVar23[1];
            uVar16 = puVar23[2];
            *(undefined4 *)(puVar26 + 0x3c) = *puVar23;
            *(undefined4 *)(puVar26 + 0x40) = uVar10;
            *(undefined4 *)(puVar26 + 0x44) = uVar16;
            iVar5 = *(int *)(puVar26 + 0x28);
            uVar10 = *(undefined4 *)(iVar5 + -8);
            uVar16 = *(undefined4 *)(iVar5 + -4);
            *puVar23 = *(undefined4 *)(iVar5 + -0xc);
            puVar23[1] = uVar10;
            puVar23[2] = uVar16;
            uVar10 = *(undefined4 *)(puVar26 + 0x40);
            uVar16 = *(undefined4 *)(puVar26 + 0x44);
            *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(puVar26 + 0x3c);
            *(undefined4 *)(iVar5 + -8) = uVar10;
            *(undefined4 *)(iVar5 + -4) = uVar16;
            return;
          }
        }
        else if (iVar5 < 0) goto code_r0x0c80c8b8;
        iVar5 = *(int *)(puVar26 + 0x28);
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar17 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar17 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar27,uVar13);
        if (iVar5 == 0) {
          if (uVar15 <= uVar17) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        pbVar9 = *(byte **)(puVar26 + 0x2c);
        puVar24 = (uint *)(pbVar9 + 0xc);
        uVar10 = *(undefined4 *)(pbVar9 + 0x10);
        uVar16 = *(undefined4 *)(pbVar9 + 0x14);
        *(uint *)(puVar26 + 0x3c) = *puVar24;
        *(undefined4 *)(puVar26 + 0x40) = uVar10;
        *(undefined4 *)(puVar26 + 0x44) = uVar16;
        iVar5 = *(int *)(puVar26 + 0x28);
        uVar10 = *(undefined4 *)(iVar5 + -8);
        uVar16 = *(undefined4 *)(iVar5 + -4);
        *puVar24 = *(uint *)(iVar5 + -0xc);
        *(undefined4 *)(pbVar9 + 0x10) = uVar10;
        *(undefined4 *)(pbVar9 + 0x14) = uVar16;
        uVar10 = *(undefined4 *)(puVar26 + 0x40);
        uVar16 = *(undefined4 *)(puVar26 + 0x44);
        *(uint *)(iVar5 + -0xc) = *(uint *)(puVar26 + 0x3c);
        *(undefined4 *)(iVar5 + -8) = uVar10;
        *(undefined4 *)(iVar5 + -4) = uVar16;
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar9 + 4);
          pbVar27 = *(byte **)(pbVar9 + 8);
        }
        else {
          pbVar27 = pbVar9 + 1;
          uVar17 = (uint)(*pbVar9 >> 1);
        }
        goto code_r0x0c80c6c4;
      case 4:
        puVar24 = unaff_r11 + 3;
        bVar28 = (byte)*unaff_r11;
        bVar1 = (byte)unaff_r11[3];
        if ((bVar28 & 1) == 0) {
          uVar17 = (uint)(bVar28 >> 1);
          pbVar9 = (byte *)((int)unaff_r11 + 1);
        }
        else {
          uVar17 = unaff_r11[1];
          pbVar9 = (byte *)unaff_r11[2];
        }
        if ((bVar1 & 1) == 0) {
          uVar15 = (uint)(bVar1 >> 1);
          pbVar27 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          uVar15 = unaff_r11[4];
          pbVar27 = (byte *)unaff_r11[5];
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        *(byte **)(puVar26 + 0x24) = pbVar27;
        *(uint **)(puVar26 + 0x2c) = unaff_r11;
        iVar5 = FUN_0c130b48(pbVar27,pbVar9,uVar13);
        if (iVar5 == 0) {
          if (uVar15 < uVar17) goto code_r0x0c80c81e;
code_r0x0c80c4fa:
          iVar5 = *(int *)(puVar26 + 0x2c);
          bVar28 = *(byte *)(iVar5 + 0x18);
          if ((bVar28 & 1) == 0) {
            uVar13 = (uint)(bVar28 >> 1);
            iVar5 = iVar5 + 0x19;
          }
          else {
            uVar13 = *(uint *)(iVar5 + 0x1c);
            iVar5 = *(int *)(iVar5 + 0x20);
          }
          uVar12 = uVar15;
          if (uVar13 <= uVar15) {
            uVar12 = uVar13;
          }
          iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x24),uVar12);
          bVar31 = bVar28 & 1;
          if (iVar5 == 0) {
            if (uVar13 < uVar15) {
code_r0x0c80c9d4:
              uVar15 = unaff_r11[4];
              uVar13 = unaff_r11[5];
              puVar22 = (uint *)(puVar26 + 0x3c);
              *puVar22 = *puVar24;
              *(uint *)(puVar26 + 0x40) = uVar15;
              *(uint *)(puVar26 + 0x44) = uVar13;
              iVar5 = *(int *)(puVar26 + 0x2c);
              uVar15 = *(uint *)(iVar5 + 0x1c);
              uVar13 = *(uint *)(iVar5 + 0x20);
              *puVar24 = *(uint *)(iVar5 + 0x18);
              unaff_r11[4] = uVar15;
              unaff_r11[5] = uVar13;
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              *(uint *)(iVar5 + 0x18) = *puVar22;
              *(undefined4 *)(iVar5 + 0x1c) = uVar10;
              *(undefined4 *)(iVar5 + 0x20) = uVar16;
              iVar5 = FUN_0c80b670(puVar24,pbVar9,uVar17);
              bVar31 = bVar1 & 1;
              if (iVar5 < 0) {
                puVar2 = *(uint **)(puVar26 + 0x2c);
                uVar17 = puVar2[1];
                uVar15 = puVar2[2];
                *puVar22 = *puVar2;
                *(uint *)(puVar26 + 0x40) = uVar17;
                *(uint *)(puVar26 + 0x44) = uVar15;
                uVar17 = unaff_r11[4];
                uVar15 = unaff_r11[5];
                *puVar2 = *puVar24;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar24 = *puVar22;
                unaff_r11[4] = uVar17;
                unaff_r11[5] = uVar15;
              }
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80c9d4;
        }
        else {
          if (-1 < iVar5) goto code_r0x0c80c4fa;
code_r0x0c80c81e:
          iVar5 = *(int *)(puVar26 + 0x2c);
          bVar1 = *(byte *)(iVar5 + 0x18);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            iVar5 = iVar5 + 0x19;
          }
          else {
            uVar13 = *(uint *)(iVar5 + 0x1c);
            iVar5 = *(int *)(iVar5 + 0x20);
          }
          uVar12 = uVar15;
          if (uVar13 <= uVar15) {
            uVar12 = uVar13;
          }
          iVar6 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x24),uVar12);
          if (iVar6 == 0) {
            if (uVar13 < uVar15) {
code_r0x0c80ca96:
              puVar23 = *(undefined4 **)(puVar26 + 0x2c);
              uVar10 = puVar23[1];
              uVar16 = puVar23[2];
              *(undefined4 *)(puVar26 + 0x3c) = *puVar23;
              *(undefined4 *)(puVar26 + 0x40) = uVar10;
              *(undefined4 *)(puVar26 + 0x44) = uVar16;
              *puVar23 = puVar23[6];
              puVar23[1] = puVar23[7];
              puVar23[2] = puVar23[8];
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              puVar23[6] = *(undefined4 *)(puVar26 + 0x3c);
              puVar23[7] = uVar10;
              puVar23[8] = uVar16;
              bVar31 = bVar28 & 1;
              goto code_r0x0c80c52c;
            }
          }
          else if (iVar6 < 0) goto code_r0x0c80ca96;
          puVar22 = *(uint **)(puVar26 + 0x2c);
          puVar2 = (uint *)(puVar26 + 0x3c);
          uVar15 = puVar22[1];
          uVar12 = puVar22[2];
          *puVar2 = *puVar22;
          *(uint *)(puVar26 + 0x40) = uVar15;
          *(uint *)(puVar26 + 0x44) = uVar12;
          uVar15 = unaff_r11[4];
          uVar12 = unaff_r11[5];
          *puVar22 = *puVar24;
          puVar22[1] = uVar15;
          puVar22[2] = uVar12;
          uVar15 = *(uint *)(puVar26 + 0x40);
          uVar12 = *(uint *)(puVar26 + 0x44);
          *puVar24 = *puVar2;
          unaff_r11[4] = uVar15;
          unaff_r11[5] = uVar12;
          if ((bVar28 & 1) == 0) {
            uVar15 = (int)puVar22 + 0xd;
          }
          else {
            uVar15 = puVar22[5];
          }
          uVar12 = uVar17;
          if (uVar13 <= uVar17) {
            uVar12 = uVar13;
          }
          iVar5 = FUN_0c130b48(iVar5,uVar15,uVar12);
          bVar31 = bVar1 & 1;
          if (iVar5 == 0) {
            if (uVar13 < uVar17) {
code_r0x0c80c894:
              uVar17 = unaff_r11[4];
              uVar15 = unaff_r11[5];
              *puVar2 = *puVar24;
              *(uint *)(puVar26 + 0x40) = uVar17;
              *(uint *)(puVar26 + 0x44) = uVar15;
              iVar5 = *(int *)(puVar26 + 0x2c);
              uVar17 = *(uint *)(iVar5 + 0x1c);
              uVar15 = *(uint *)(iVar5 + 0x20);
              *puVar24 = *(uint *)(iVar5 + 0x18);
              unaff_r11[4] = uVar17;
              unaff_r11[5] = uVar15;
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              *(uint *)(iVar5 + 0x18) = *puVar2;
              *(undefined4 *)(iVar5 + 0x1c) = uVar10;
              *(undefined4 *)(iVar5 + 0x20) = uVar16;
              bVar31 = bVar28 & 1;
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80c894;
        }
code_r0x0c80c52c:
        iVar5 = *(int *)(puVar26 + 0x2c);
        if (bVar31 == 0) {
          iVar6 = iVar5 + 0x19;
          uVar17 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
        }
        else {
          uVar17 = *(uint *)(iVar5 + 0x1c);
          iVar6 = *(int *)(iVar5 + 0x20);
        }
        iVar5 = *(int *)(puVar26 + 0x28);
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar15 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,iVar6,uVar13);
        if (iVar5 == 0) {
          if (uVar17 <= uVar15) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        iVar6 = *(int *)(puVar26 + 0x2c);
        puVar22 = (uint *)(puVar26 + 0x3c);
        puVar2 = (uint *)(iVar6 + 0x18);
        uVar10 = *(undefined4 *)(iVar6 + 0x1c);
        uVar16 = *(undefined4 *)(iVar6 + 0x20);
        *puVar22 = *puVar2;
        *(undefined4 *)(puVar26 + 0x40) = uVar10;
        *(undefined4 *)(puVar26 + 0x44) = uVar16;
        iVar5 = *(int *)(puVar26 + 0x28);
        uVar10 = *(undefined4 *)(iVar5 + -8);
        uVar16 = *(undefined4 *)(iVar5 + -4);
        *puVar2 = *(uint *)(iVar5 + -0xc);
        *(undefined4 *)(iVar6 + 0x1c) = uVar10;
        *(undefined4 *)(iVar6 + 0x20) = uVar16;
        uVar10 = *(undefined4 *)(puVar26 + 0x40);
        uVar16 = *(undefined4 *)(puVar26 + 0x44);
        *(uint *)(iVar5 + -0xc) = *puVar22;
        *(undefined4 *)(iVar5 + -8) = uVar10;
        *(undefined4 *)(iVar5 + -4) = uVar16;
        iVar5 = *(int *)(puVar26 + 0x2c);
        bVar1 = *(byte *)(iVar5 + 0x18);
        if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
          uVar17 = *(uint *)(iVar5 + 0x10);
          iVar19 = *(int *)(iVar5 + 0x14);
        }
        else {
          uVar17 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
          iVar19 = iVar5 + 0xd;
        }
        bVar33 = (bVar1 & 1) == 0;
        if (bVar33) {
          bVar1 = bVar1 >> 1;
        }
        uVar15 = (uint)bVar1;
        if (bVar33) {
          iVar5 = iVar5 + 0x19;
        }
        else {
          uVar15 = *(uint *)(iVar5 + 0x1c);
          iVar5 = *(int *)(iVar5 + 0x20);
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,iVar19,uVar13);
        if (iVar5 == 0) {
          if (uVar17 <= uVar15) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        uVar17 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *puVar22 = *puVar24;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar15;
        uVar17 = *(uint *)(iVar6 + 0x1c);
        uVar15 = *(uint *)(iVar6 + 0x20);
        *puVar24 = *puVar2;
        unaff_r11[4] = uVar17;
        unaff_r11[5] = uVar15;
        uVar10 = *(undefined4 *)(puVar26 + 0x40);
        uVar16 = *(undefined4 *)(puVar26 + 0x44);
        *puVar2 = *puVar22;
        *(undefined4 *)(iVar6 + 0x1c) = uVar10;
        *(undefined4 *)(iVar6 + 0x20) = uVar16;
        pbVar9 = *(byte **)(puVar26 + 0x2c);
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar9 + 4);
          pbVar27 = *(byte **)(pbVar9 + 8);
        }
        else {
          pbVar27 = pbVar9 + 1;
          uVar17 = (uint)(*pbVar9 >> 1);
        }
code_r0x0c80c6c4:
        iVar5 = FUN_0c80b670(puVar24,pbVar27,uVar17);
        if (-1 < iVar5) {
          return;
        }
        puVar22 = *(uint **)(puVar26 + 0x2c);
        uVar17 = puVar22[1];
        uVar15 = puVar22[2];
        *(uint *)(puVar26 + 0x3c) = *puVar22;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar15;
        uVar17 = puVar24[1];
        uVar15 = puVar24[2];
        *puVar22 = *puVar24;
        puVar22[1] = uVar17;
        puVar22[2] = uVar15;
        uVar17 = *(uint *)(puVar26 + 0x40);
        uVar15 = *(uint *)(puVar26 + 0x44);
        *puVar24 = *(uint *)(puVar26 + 0x3c);
        puVar24[1] = uVar17;
        puVar24[2] = uVar15;
        return;
      case 5:
        puVar24 = unaff_r11 + 3;
        bVar28 = (byte)*unaff_r11;
        bVar1 = (byte)unaff_r11[3];
        if ((bVar28 & 1) == 0) {
          uVar17 = (uint)(bVar28 >> 1);
          pbVar9 = (byte *)((int)unaff_r11 + 1);
        }
        else {
          uVar17 = unaff_r11[1];
          pbVar9 = (byte *)unaff_r11[2];
        }
        if ((bVar1 & 1) == 0) {
          uVar15 = (uint)(bVar1 >> 1);
          pbVar27 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          uVar15 = unaff_r11[4];
          pbVar27 = (byte *)unaff_r11[5];
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        *(byte **)(puVar26 + 0x24) = pbVar27;
        *(uint **)(puVar26 + 0x2c) = unaff_r11;
        iVar5 = FUN_0c130b48(pbVar27,pbVar9,uVar13);
        if (iVar5 == 0) {
          if (uVar15 < uVar17) goto code_r0x0c80c782;
code_r0x0c80c2e4:
          iVar5 = *(int *)(puVar26 + 0x2c);
          bVar28 = *(byte *)(iVar5 + 0x18);
          if ((bVar28 & 1) == 0) {
            uVar13 = (uint)(bVar28 >> 1);
            iVar5 = iVar5 + 0x19;
          }
          else {
            uVar13 = *(uint *)(iVar5 + 0x1c);
            iVar5 = *(int *)(iVar5 + 0x20);
          }
          uVar12 = uVar15;
          if (uVar13 <= uVar15) {
            uVar12 = uVar13;
          }
          iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x24),uVar12);
          bVar31 = bVar28 & 1;
          if (iVar5 == 0) {
            if (uVar13 < uVar15) {
code_r0x0c80c980:
              uVar15 = unaff_r11[4];
              uVar13 = unaff_r11[5];
              puVar22 = (uint *)(puVar26 + 0x3c);
              *puVar22 = *puVar24;
              *(uint *)(puVar26 + 0x40) = uVar15;
              *(uint *)(puVar26 + 0x44) = uVar13;
              iVar5 = *(int *)(puVar26 + 0x2c);
              uVar15 = *(uint *)(iVar5 + 0x1c);
              uVar13 = *(uint *)(iVar5 + 0x20);
              *puVar24 = *(uint *)(iVar5 + 0x18);
              unaff_r11[4] = uVar15;
              unaff_r11[5] = uVar13;
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              *(uint *)(iVar5 + 0x18) = *puVar22;
              *(undefined4 *)(iVar5 + 0x1c) = uVar10;
              *(undefined4 *)(iVar5 + 0x20) = uVar16;
              iVar5 = FUN_0c80b670(puVar24,pbVar9,uVar17);
              bVar31 = bVar1 & 1;
              if (iVar5 < 0) {
                puVar2 = *(uint **)(puVar26 + 0x2c);
                uVar17 = puVar2[1];
                uVar15 = puVar2[2];
                *puVar22 = *puVar2;
                *(uint *)(puVar26 + 0x40) = uVar17;
                *(uint *)(puVar26 + 0x44) = uVar15;
                uVar17 = unaff_r11[4];
                uVar15 = unaff_r11[5];
                *puVar2 = *puVar24;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar24 = *puVar22;
                unaff_r11[4] = uVar17;
                unaff_r11[5] = uVar15;
              }
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80c980;
        }
        else {
          if (-1 < iVar5) goto code_r0x0c80c2e4;
code_r0x0c80c782:
          iVar5 = *(int *)(puVar26 + 0x2c);
          bVar1 = *(byte *)(iVar5 + 0x18);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            iVar5 = iVar5 + 0x19;
          }
          else {
            uVar13 = *(uint *)(iVar5 + 0x1c);
            iVar5 = *(int *)(iVar5 + 0x20);
          }
          uVar12 = uVar15;
          if (uVar13 <= uVar15) {
            uVar12 = uVar13;
          }
          iVar6 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x24),uVar12);
          if (iVar6 == 0) {
            if (uVar13 < uVar15) {
code_r0x0c80cac0:
              puVar23 = *(undefined4 **)(puVar26 + 0x2c);
              uVar10 = puVar23[1];
              uVar16 = puVar23[2];
              *(undefined4 *)(puVar26 + 0x3c) = *puVar23;
              *(undefined4 *)(puVar26 + 0x40) = uVar10;
              *(undefined4 *)(puVar26 + 0x44) = uVar16;
              *puVar23 = puVar23[6];
              puVar23[1] = puVar23[7];
              puVar23[2] = puVar23[8];
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              puVar23[6] = *(undefined4 *)(puVar26 + 0x3c);
              puVar23[7] = uVar10;
              puVar23[8] = uVar16;
              bVar31 = bVar28 & 1;
              goto code_r0x0c80c316;
            }
          }
          else if (iVar6 < 0) goto code_r0x0c80cac0;
          puVar22 = *(uint **)(puVar26 + 0x2c);
          puVar2 = (uint *)(puVar26 + 0x3c);
          uVar15 = puVar22[1];
          uVar12 = puVar22[2];
          *puVar2 = *puVar22;
          *(uint *)(puVar26 + 0x40) = uVar15;
          *(uint *)(puVar26 + 0x44) = uVar12;
          uVar15 = unaff_r11[4];
          uVar12 = unaff_r11[5];
          *puVar22 = *puVar24;
          puVar22[1] = uVar15;
          puVar22[2] = uVar12;
          uVar15 = *(uint *)(puVar26 + 0x40);
          uVar12 = *(uint *)(puVar26 + 0x44);
          *puVar24 = *puVar2;
          unaff_r11[4] = uVar15;
          unaff_r11[5] = uVar12;
          if ((bVar28 & 1) == 0) {
            uVar15 = (int)puVar22 + 0xd;
          }
          else {
            uVar15 = puVar22[5];
          }
          uVar12 = uVar17;
          if (uVar13 <= uVar17) {
            uVar12 = uVar13;
          }
          iVar5 = FUN_0c130b48(iVar5,uVar15,uVar12);
          bVar31 = bVar1 & 1;
          if (iVar5 == 0) {
            if (uVar13 < uVar17) {
code_r0x0c80c7fa:
              uVar17 = unaff_r11[4];
              uVar15 = unaff_r11[5];
              *puVar2 = *puVar24;
              *(uint *)(puVar26 + 0x40) = uVar17;
              *(uint *)(puVar26 + 0x44) = uVar15;
              iVar5 = *(int *)(puVar26 + 0x2c);
              uVar17 = *(uint *)(iVar5 + 0x1c);
              uVar15 = *(uint *)(iVar5 + 0x20);
              *puVar24 = *(uint *)(iVar5 + 0x18);
              unaff_r11[4] = uVar17;
              unaff_r11[5] = uVar15;
              uVar10 = *(undefined4 *)(puVar26 + 0x40);
              uVar16 = *(undefined4 *)(puVar26 + 0x44);
              *(uint *)(iVar5 + 0x18) = *puVar2;
              *(undefined4 *)(iVar5 + 0x1c) = uVar10;
              *(undefined4 *)(iVar5 + 0x20) = uVar16;
              bVar31 = bVar28 & 1;
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80c7fa;
        }
code_r0x0c80c316:
        iVar5 = *(int *)(puVar26 + 0x2c);
        if (bVar31 == 0) {
          iVar6 = iVar5 + 0x19;
          uVar17 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
        }
        else {
          uVar17 = *(uint *)(iVar5 + 0x1c);
          iVar6 = *(int *)(iVar5 + 0x20);
        }
        bVar1 = *(byte *)(iVar5 + 0x24);
        bVar28 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          uVar15 = (uint)(bVar1 >> 1);
          iVar5 = iVar5 + 0x25;
        }
        else {
          uVar15 = *(uint *)(iVar5 + 0x28);
          iVar5 = *(int *)(iVar5 + 0x2c);
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,iVar6,uVar13);
        if (iVar5 == 0) {
          if (uVar15 < uVar17) {
code_r0x0c80c710:
            iVar5 = *(int *)(puVar26 + 0x2c);
            puVar22 = (uint *)(puVar26 + 0x3c);
            puVar2 = (uint *)(iVar5 + 0x18);
            uVar10 = *(undefined4 *)(iVar5 + 0x1c);
            uVar16 = *(undefined4 *)(iVar5 + 0x20);
            *puVar22 = *puVar2;
            *(undefined4 *)(puVar26 + 0x40) = uVar10;
            *(undefined4 *)(puVar26 + 0x44) = uVar16;
            *puVar2 = *(uint *)(iVar5 + 0x24);
            *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x28);
            *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x2c);
            uVar10 = *(undefined4 *)(puVar26 + 0x40);
            uVar16 = *(undefined4 *)(puVar26 + 0x44);
            *(uint *)(iVar5 + 0x24) = *puVar22;
            *(undefined4 *)(iVar5 + 0x28) = uVar10;
            *(undefined4 *)(iVar5 + 0x2c) = uVar16;
            iVar6 = *(int *)(puVar26 + 0x2c);
            if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
              uVar17 = *(uint *)(iVar6 + 0x10);
              iVar6 = *(int *)(iVar6 + 0x14);
            }
            else {
              uVar17 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
              iVar6 = *(int *)(puVar26 + 0x2c) + 0xd;
            }
            if ((bVar1 & 1) == 0) {
              iVar19 = *(int *)(puVar26 + 0x2c) + 0x19;
            }
            else {
              iVar19 = *(int *)(*(int *)(puVar26 + 0x2c) + 0x20);
            }
            uVar13 = uVar17;
            if (uVar15 <= uVar17) {
              uVar13 = uVar15;
            }
            iVar6 = FUN_0c130b48(iVar19,iVar6,uVar13);
            bVar28 = *(byte *)(*(int *)(puVar26 + 0x2c) + 0x24);
            if (iVar6 == 0) {
              if (uVar15 < uVar17) {
code_r0x0c80ca2e:
                uVar17 = unaff_r11[4];
                uVar15 = unaff_r11[5];
                *puVar22 = *puVar24;
                *(uint *)(puVar26 + 0x40) = uVar17;
                *(uint *)(puVar26 + 0x44) = uVar15;
                uVar17 = *(uint *)(iVar5 + 0x1c);
                uVar15 = *(uint *)(iVar5 + 0x20);
                *puVar24 = *puVar2;
                unaff_r11[4] = uVar17;
                unaff_r11[5] = uVar15;
                uVar10 = *(undefined4 *)(puVar26 + 0x40);
                uVar16 = *(undefined4 *)(puVar26 + 0x44);
                *puVar2 = *puVar22;
                *(undefined4 *)(iVar5 + 0x1c) = uVar10;
                *(undefined4 *)(iVar5 + 0x20) = uVar16;
                pbVar9 = *(byte **)(puVar26 + 0x2c);
                if ((int)((uint)*pbVar9 << 0x1f) < 0) {
                  uVar17 = *(uint *)(pbVar9 + 4);
                  iVar5 = *(int *)(pbVar9 + 8);
                }
                else {
                  uVar17 = (uint)(*pbVar9 >> 1);
                  iVar5 = *(int *)(puVar26 + 0x2c) + 1;
                }
                iVar5 = FUN_0c80b670(puVar24,iVar5,uVar17);
                if (iVar5 < 0) {
                  puVar2 = *(uint **)(puVar26 + 0x2c);
                  uVar17 = puVar2[1];
                  uVar15 = puVar2[2];
                  *puVar22 = *puVar2;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  uVar17 = unaff_r11[4];
                  uVar15 = unaff_r11[5];
                  *puVar2 = *puVar24;
                  puVar2[1] = uVar17;
                  puVar2[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar24 = *puVar22;
                  unaff_r11[4] = uVar17;
                  unaff_r11[5] = uVar15;
                }
              }
            }
            else if (iVar6 < 0) goto code_r0x0c80ca2e;
            bVar28 = bVar28 & 1;
          }
        }
        else if (iVar5 < 0) goto code_r0x0c80c710;
        iVar5 = *(int *)(puVar26 + 0x2c);
        if (bVar28 == 0) {
          iVar6 = iVar5 + 0x25;
          uVar17 = (uint)(*(byte *)(iVar5 + 0x24) >> 1);
        }
        else {
          uVar17 = *(uint *)(iVar5 + 0x28);
          iVar6 = *(int *)(iVar5 + 0x2c);
        }
        iVar5 = *(int *)(puVar26 + 0x28);
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar15 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,iVar6,uVar13);
        if (iVar5 == 0) {
          if (uVar17 <= uVar15) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        iVar6 = *(int *)(puVar26 + 0x2c);
        puVar22 = (uint *)(puVar26 + 0x3c);
        puVar2 = (uint *)(iVar6 + 0x24);
        uVar10 = *(undefined4 *)(iVar6 + 0x28);
        uVar16 = *(undefined4 *)(iVar6 + 0x2c);
        *puVar22 = *puVar2;
        *(undefined4 *)(puVar26 + 0x40) = uVar10;
        *(undefined4 *)(puVar26 + 0x44) = uVar16;
        iVar5 = *(int *)(puVar26 + 0x28);
        uVar10 = *(undefined4 *)(iVar5 + -8);
        uVar16 = *(undefined4 *)(iVar5 + -4);
        *puVar2 = *(uint *)(iVar5 + -0xc);
        *(undefined4 *)(iVar6 + 0x28) = uVar10;
        *(undefined4 *)(iVar6 + 0x2c) = uVar16;
        uVar10 = *(undefined4 *)(puVar26 + 0x40);
        uVar16 = *(undefined4 *)(puVar26 + 0x44);
        *(uint *)(iVar5 + -0xc) = *puVar22;
        *(undefined4 *)(iVar5 + -8) = uVar10;
        *(undefined4 *)(iVar5 + -4) = uVar16;
        if ((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) {
          uVar17 = *(uint *)(iVar6 + 0x1c);
          iVar5 = *(int *)(iVar6 + 0x20);
        }
        else {
          uVar17 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
          iVar5 = iVar6 + 0x19;
        }
        if ((int)((uint)*(byte *)(iVar6 + 0x24) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar6 + 0x28);
          iVar19 = *(int *)(iVar6 + 0x2c);
        }
        else {
          uVar15 = (uint)(*(byte *)(iVar6 + 0x24) >> 1);
          iVar19 = iVar6 + 0x25;
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar19,iVar5,uVar13);
        if (iVar5 == 0) {
          if (uVar17 <= uVar15) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        iVar5 = *(int *)(puVar26 + 0x2c);
        puVar29 = (uint *)(iVar5 + 0x18);
        uVar10 = *(undefined4 *)(iVar5 + 0x1c);
        uVar16 = *(undefined4 *)(iVar5 + 0x20);
        *puVar22 = *puVar29;
        *(undefined4 *)(puVar26 + 0x40) = uVar10;
        *(undefined4 *)(puVar26 + 0x44) = uVar16;
        uVar10 = *(undefined4 *)(iVar6 + 0x28);
        uVar16 = *(undefined4 *)(iVar6 + 0x2c);
        *puVar29 = *puVar2;
        *(undefined4 *)(iVar5 + 0x1c) = uVar10;
        *(undefined4 *)(iVar5 + 0x20) = uVar16;
        uVar10 = *(undefined4 *)(puVar26 + 0x40);
        uVar16 = *(undefined4 *)(puVar26 + 0x44);
        *puVar2 = *puVar22;
        *(undefined4 *)(iVar6 + 0x28) = uVar10;
        *(undefined4 *)(iVar6 + 0x2c) = uVar16;
        if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
          uVar17 = *(uint *)(iVar5 + 0x10);
          iVar6 = *(int *)(iVar5 + 0x14);
        }
        else {
          iVar6 = *(int *)(puVar26 + 0x2c) + 0xd;
          uVar17 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
        }
        iVar6 = FUN_0c80b670(puVar29,iVar6,uVar17);
        if (-1 < iVar6) {
          return;
        }
        uVar17 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *puVar22 = *puVar24;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar15;
        uVar17 = *(uint *)(iVar5 + 0x1c);
        uVar15 = *(uint *)(iVar5 + 0x20);
        *puVar24 = *puVar29;
        unaff_r11[4] = uVar17;
        unaff_r11[5] = uVar15;
        uVar10 = *(undefined4 *)(puVar26 + 0x40);
        uVar16 = *(undefined4 *)(puVar26 + 0x44);
        *puVar29 = *puVar22;
        *(undefined4 *)(iVar5 + 0x1c) = uVar10;
        *(undefined4 *)(iVar5 + 0x20) = uVar16;
        pbVar9 = *(byte **)(puVar26 + 0x2c);
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar9 + 4);
          pbVar27 = *(byte **)(pbVar9 + 8);
        }
        else {
          pbVar27 = pbVar9 + 1;
          uVar17 = (uint)(*pbVar9 >> 1);
        }
        goto code_r0x0c80c6c4;
      }
      if (0x114 < (int)pbVar9) {
        if (unaff_r10 != 0) {
          iVar5 = (uVar17 & 0xfffffffe) + ((int)uVar17 >> 1);
          *(int *)(puVar26 + 0x18) = iVar5 * 4;
          bVar28 = (byte)unaff_r11[iVar5];
          bVar1 = (byte)*unaff_r11;
          *(int *)(puVar26 + 0x1c) = *(int *)(puVar26 + 0x28) + -0xc;
          unaff_r10 = unaff_r10 + -1;
          puVar24 = unaff_r11 + iVar5;
          if ((int)pbVar9 < 0x601) {
            if ((bVar28 & 1) == 0) {
              uVar17 = (uint)(bVar28 >> 1);
              pbVar9 = (byte *)((int)puVar24 + 1);
              if ((bVar1 & 1) != 0) goto code_r0x0c80d050;
code_r0x0c80d3a4:
              pbVar27 = (byte *)((int)unaff_r11 + 1);
              uVar15 = (uint)(byte)((byte)*unaff_r11 >> 1);
            }
            else {
              uVar17 = puVar24[1];
              pbVar9 = (byte *)puVar24[2];
              if ((bVar1 & 1) == 0) goto code_r0x0c80d3a4;
code_r0x0c80d050:
              uVar15 = unaff_r11[1];
              pbVar27 = (byte *)unaff_r11[2];
            }
            uVar13 = uVar17;
            if (uVar15 <= uVar17) {
              uVar13 = uVar15;
            }
            *(byte **)(puVar26 + 0x2c) = pbVar27;
            iVar5 = FUN_0c130b48(pbVar27,pbVar9,uVar13);
            if (iVar5 == 0) {
              if (uVar15 < uVar17) goto code_r0x0c80d3c0;
code_r0x0c80d072:
              iVar5 = *(int *)(puVar26 + 0x28);
              bVar1 = *(byte *)(iVar5 + -0xc);
              bVar33 = (bVar1 & 1) == 0;
              if (bVar33) {
                iVar5 = *(int *)(puVar26 + 0x28);
                bVar1 = bVar1 >> 1;
              }
              uVar17 = (uint)bVar1;
              if (bVar33) {
                iVar5 = iVar5 + -0xb;
              }
              else {
                uVar17 = *(uint *)(iVar5 + -8);
                iVar5 = *(int *)(iVar5 + -4);
              }
              uVar13 = uVar15;
              if (uVar17 <= uVar15) {
                uVar13 = uVar17;
              }
              iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x2c),uVar13);
              if (iVar5 == 0) {
                if (uVar17 < uVar15) {
code_r0x0c80d0a6:
                  puVar2 = (uint *)(puVar26 + 0x3c);
                  uVar17 = unaff_r11[1];
                  uVar15 = unaff_r11[2];
                  *puVar2 = *unaff_r11;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  puVar22 = *(uint **)(puVar26 + 0x1c);
                  uVar17 = puVar22[1];
                  uVar15 = puVar22[2];
                  *unaff_r11 = *puVar22;
                  unaff_r11[1] = uVar17;
                  unaff_r11[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar22 = *puVar2;
                  puVar22[1] = uVar17;
                  puVar22[2] = uVar15;
                  if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
                    uVar17 = puVar24[1];
                    pbVar9 = (byte *)puVar24[2];
                  }
                  else {
                    uVar17 = (uint)(byte)((byte)*puVar24 >> 1);
                    pbVar9 = (byte *)((int)puVar24 + 1);
                  }
                  iVar5 = FUN_0c80b670(unaff_r11,pbVar9,uVar17);
                  if (iVar5 < 0) {
                    uVar17 = puVar24[1];
                    uVar15 = puVar24[2];
                    *puVar2 = *puVar24;
                    *(uint *)(puVar26 + 0x40) = uVar17;
                    *(uint *)(puVar26 + 0x44) = uVar15;
                    uVar17 = unaff_r11[1];
                    uVar15 = unaff_r11[2];
                    *puVar24 = *unaff_r11;
                    puVar24[1] = uVar17;
                    puVar24[2] = uVar15;
                    uVar17 = *(uint *)(puVar26 + 0x40);
                    uVar15 = *(uint *)(puVar26 + 0x44);
                    *unaff_r11 = *puVar2;
                    unaff_r11[1] = uVar17;
                    unaff_r11[2] = uVar15;
                  }
                }
              }
              else if (iVar5 < 0) goto code_r0x0c80d0a6;
            }
            else {
              if (-1 < iVar5) goto code_r0x0c80d072;
code_r0x0c80d3c0:
              iVar5 = FUN_0c80b670(*(undefined4 *)(puVar26 + 0x1c),*(undefined4 *)(puVar26 + 0x2c),
                                   uVar15);
              puVar22 = (uint *)(puVar26 + 0x3c);
              uVar15 = puVar24[1];
              uVar13 = puVar24[2];
              *puVar22 = *puVar24;
              *(uint *)(puVar26 + 0x40) = uVar15;
              *(uint *)(puVar26 + 0x44) = uVar13;
              if (iVar5 < 0) {
                puVar2 = *(uint **)(puVar26 + 0x1c);
                uVar17 = puVar2[1];
                uVar15 = puVar2[2];
                *puVar24 = *puVar2;
                puVar24[1] = uVar17;
                puVar24[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar2 = *puVar22;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
              }
              else {
                uVar15 = unaff_r11[1];
                uVar13 = unaff_r11[2];
                *puVar24 = *unaff_r11;
                puVar24[1] = uVar15;
                puVar24[2] = uVar13;
                uVar15 = *(uint *)(puVar26 + 0x40);
                pbVar9 = *(byte **)(puVar26 + 0x44);
                *unaff_r11 = *puVar22;
                unaff_r11[1] = uVar15;
                unaff_r11[2] = (uint)pbVar9;
                if ((bVar28 & 1) == 0) {
                  pbVar9 = (byte *)((int)unaff_r11 + 1);
                }
                iVar5 = FUN_0c80b670(*(undefined4 *)(puVar26 + 0x1c),pbVar9,uVar17);
                if (iVar5 < 0) {
                  uVar17 = unaff_r11[1];
                  uVar15 = unaff_r11[2];
                  *puVar22 = *unaff_r11;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  puVar24 = *(uint **)(puVar26 + 0x1c);
                  uVar17 = puVar24[1];
                  uVar15 = puVar24[2];
                  *unaff_r11 = *puVar24;
                  unaff_r11[1] = uVar17;
                  unaff_r11[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar24 = *puVar22;
                  puVar24[1] = uVar17;
                  puVar24[2] = uVar15;
                }
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
              pbVar9 = (byte *)((int)unaff_r11 + 1);
              if ((bVar28 & 1) != 0) goto code_r0x0c80cb4c;
code_r0x0c80d514:
              pbVar27 = (byte *)((int)puVar24 + 1);
              uVar15 = (uint)(byte)((byte)*puVar24 >> 1);
            }
            else {
              uVar17 = unaff_r11[1];
              pbVar9 = (byte *)unaff_r11[2];
              if ((bVar28 & 1) == 0) goto code_r0x0c80d514;
code_r0x0c80cb4c:
              uVar15 = puVar24[1];
              pbVar27 = (byte *)puVar24[2];
            }
            uVar13 = uVar17;
            if (uVar15 <= uVar17) {
              uVar13 = uVar15;
            }
            *(uint *)(puVar26 + 0x2c) = bVar1 & 1;
            iVar5 = FUN_0c130b48(pbVar27,pbVar9,uVar13);
            if (iVar5 == 0) {
              if (uVar15 < uVar17) goto code_r0x0c80e5ee;
code_r0x0c80cb6e:
              iVar5 = *(int *)(puVar26 + 0x28);
              bVar1 = *(byte *)(iVar5 + -0xc);
              bVar33 = (bVar1 & 1) == 0;
              if (bVar33) {
                iVar5 = *(int *)(puVar26 + 0x28);
                bVar1 = bVar1 >> 1;
              }
              uVar17 = (uint)bVar1;
              if (bVar33) {
                iVar5 = iVar5 + -0xb;
              }
              else {
                uVar17 = *(uint *)(iVar5 + -8);
                iVar5 = *(int *)(iVar5 + -4);
              }
              uVar13 = uVar15;
              if (uVar17 <= uVar15) {
                uVar13 = uVar17;
              }
              iVar5 = FUN_0c130b48(iVar5,pbVar27,uVar13);
              if (iVar5 == 0) {
                if (uVar17 < uVar15) {
code_r0x0c80e656:
                  uVar17 = puVar24[1];
                  uVar15 = puVar24[2];
                  puVar2 = (uint *)(puVar26 + 0x3c);
                  *puVar2 = *puVar24;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  puVar22 = *(uint **)(puVar26 + 0x1c);
                  uVar17 = puVar22[1];
                  uVar15 = puVar22[2];
                  *puVar24 = *puVar22;
                  puVar24[1] = uVar17;
                  puVar24[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar22 = *puVar2;
                  puVar22[1] = uVar17;
                  puVar22[2] = uVar15;
                  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                    uVar17 = unaff_r11[1];
                    pbVar9 = (byte *)unaff_r11[2];
                  }
                  else {
                    uVar17 = (uint)(byte)((byte)*unaff_r11 >> 1);
                    pbVar9 = (byte *)((int)unaff_r11 + 1);
                  }
                  iVar5 = FUN_0c80b670(puVar24,pbVar9,uVar17);
                  if (iVar5 < 0) {
                    uVar17 = unaff_r11[1];
                    uVar15 = unaff_r11[2];
                    *puVar2 = *unaff_r11;
                    *(uint *)(puVar26 + 0x40) = uVar17;
                    *(uint *)(puVar26 + 0x44) = uVar15;
                    uVar17 = puVar24[1];
                    uVar15 = puVar24[2];
                    *unaff_r11 = *puVar24;
                    unaff_r11[1] = uVar17;
                    unaff_r11[2] = uVar15;
                    uVar17 = *(uint *)(puVar26 + 0x40);
                    uVar15 = *(uint *)(puVar26 + 0x44);
                    *puVar24 = *puVar2;
                    puVar24[1] = uVar17;
                    puVar24[2] = uVar15;
                  }
                }
              }
              else if (iVar5 < 0) goto code_r0x0c80e656;
            }
            else {
              if (-1 < iVar5) goto code_r0x0c80cb6e;
code_r0x0c80e5ee:
              *(undefined4 *)(puVar26 + 0x2c) = *(undefined4 *)(puVar26 + 0x2c);
              iVar5 = FUN_0c80b670(*(undefined4 *)(puVar26 + 0x1c),pbVar27,uVar15);
              puVar22 = (uint *)(puVar26 + 0x3c);
              iVar6 = *(int *)(puVar26 + 0x2c);
              uVar15 = unaff_r11[1];
              uVar13 = unaff_r11[2];
              *puVar22 = *unaff_r11;
              *(uint *)(puVar26 + 0x40) = uVar15;
              *(uint *)(puVar26 + 0x44) = uVar13;
              if (iVar5 < 0) {
                puVar2 = *(uint **)(puVar26 + 0x1c);
                uVar17 = puVar2[1];
                uVar15 = puVar2[2];
                *unaff_r11 = *puVar2;
                unaff_r11[1] = uVar17;
                unaff_r11[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar2 = *puVar22;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
              }
              else {
                uVar15 = puVar24[1];
                uVar13 = puVar24[2];
                *unaff_r11 = *puVar24;
                unaff_r11[1] = uVar15;
                unaff_r11[2] = uVar13;
                uVar15 = *(uint *)(puVar26 + 0x40);
                pbVar9 = *(byte **)(puVar26 + 0x44);
                *puVar24 = *puVar22;
                puVar24[1] = uVar15;
                puVar24[2] = (uint)pbVar9;
                if (iVar6 == 0) {
                  pbVar9 = (byte *)((int)puVar24 + 1);
                }
                iVar5 = FUN_0c80b670(*(undefined4 *)(puVar26 + 0x1c),pbVar9,uVar17);
                if (iVar5 < 0) {
                  uVar17 = puVar24[1];
                  uVar15 = puVar24[2];
                  *puVar22 = *puVar24;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  puVar2 = *(uint **)(puVar26 + 0x1c);
                  uVar17 = puVar2[1];
                  uVar15 = puVar2[2];
                  *puVar24 = *puVar2;
                  puVar24[1] = uVar17;
                  puVar24[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar2 = *puVar22;
                  puVar2[1] = uVar17;
                  puVar2[2] = uVar15;
                }
              }
            }
            puVar22 = (uint *)(puVar26 + 0x3c);
            bVar1 = (byte)unaff_r11[3];
            iVar5 = *(int *)(puVar26 + 0x28);
            puVar2 = (uint *)(*(int *)(puVar26 + 0x18) + -0xc + (int)unaff_r11);
            puVar29 = (uint *)(iVar5 + -0x18);
            *(uint *)(puVar26 + 0x14) = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              *(uint *)(puVar26 + 0x2c) = (uint)(bVar1 >> 1);
              pbVar9 = (byte *)((int)unaff_r11 + 0xd);
            }
            else {
              pbVar9 = (byte *)unaff_r11[5];
              *(uint *)(puVar26 + 0x2c) = unaff_r11[4];
            }
            uVar17 = (uint)(byte)*puVar2;
            bVar33 = -1 < (int)(uVar17 << 0x1f);
            if (bVar33) {
              pbVar27 = (byte *)((int)puVar2 + 1);
            }
            else {
              uVar17 = puVar2[1];
              pbVar27 = (byte *)puVar2[2];
            }
            *(byte **)(puVar26 + 0x20) = pbVar27;
            if (bVar33) {
              uVar17 = uVar17 >> 1;
            }
            uVar15 = *(uint *)(puVar26 + 0x2c);
            if (uVar17 <= *(uint *)(puVar26 + 0x2c)) {
              uVar15 = uVar17;
            }
            *(uint *)(puVar26 + 0x10) = uVar17;
            iVar6 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x20),pbVar9,uVar15);
            uVar17 = *(uint *)(puVar26 + 0x10);
            if (iVar6 == 0) {
              if (uVar17 < *(uint *)(puVar26 + 0x2c)) goto code_r0x0c80e78e;
code_r0x0c80cbfe:
              iVar6 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar26 + 0x20),uVar17);
              if (iVar6 < 0) {
                uVar17 = puVar2[1];
                uVar15 = puVar2[2];
                *puVar22 = *puVar2;
                *(uint *)(puVar26 + 0x40) = uVar17;
                *(uint *)(puVar26 + 0x44) = uVar15;
                uVar17 = *(uint *)(iVar5 + -0x14);
                uVar15 = *(uint *)(iVar5 + -0x10);
                *puVar2 = *puVar29;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
                uVar10 = *(undefined4 *)(puVar26 + 0x40);
                uVar16 = *(undefined4 *)(puVar26 + 0x44);
                *puVar29 = *puVar22;
                *(undefined4 *)(iVar5 + -0x14) = uVar10;
                *(undefined4 *)(iVar5 + -0x10) = uVar16;
                if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
                  uVar17 = unaff_r11[4];
                  pbVar9 = (byte *)unaff_r11[5];
                }
                else {
                  uVar17 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar9 = (byte *)((int)unaff_r11 + 0xd);
                }
                iVar5 = FUN_0c80b670(puVar2,pbVar9,uVar17);
                if (iVar5 < 0) {
                  uVar17 = unaff_r11[4];
                  uVar15 = unaff_r11[5];
                  *puVar22 = unaff_r11[3];
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  uVar17 = puVar2[1];
                  uVar15 = puVar2[2];
                  unaff_r11[3] = *puVar2;
                  unaff_r11[4] = uVar17;
                  unaff_r11[5] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar2 = *puVar22;
                  puVar2[1] = uVar17;
                  puVar2[2] = uVar15;
                }
              }
            }
            else {
              if (-1 < iVar6) goto code_r0x0c80cbfe;
code_r0x0c80e78e:
              iVar6 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar26 + 0x20),uVar17);
              puVar21 = unaff_r11 + 3;
              uVar17 = unaff_r11[4];
              uVar15 = unaff_r11[5];
              *puVar22 = *puVar21;
              *(uint *)(puVar26 + 0x40) = uVar17;
              *(uint *)(puVar26 + 0x44) = uVar15;
              if (iVar6 < 0) {
                uVar17 = *(uint *)(iVar5 + -0x14);
                uVar15 = *(uint *)(iVar5 + -0x10);
                *puVar21 = *puVar29;
                unaff_r11[4] = uVar17;
                unaff_r11[5] = uVar15;
                uVar10 = *(undefined4 *)(puVar26 + 0x40);
                uVar16 = *(undefined4 *)(puVar26 + 0x44);
                *puVar29 = *puVar22;
                *(undefined4 *)(iVar5 + -0x14) = uVar10;
                *(undefined4 *)(iVar5 + -0x10) = uVar16;
              }
              else {
                uVar17 = puVar2[1];
                uVar15 = puVar2[2];
                *puVar21 = *puVar2;
                unaff_r11[4] = uVar17;
                unaff_r11[5] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                pbVar9 = *(byte **)(puVar26 + 0x44);
                iVar6 = *(int *)(puVar26 + 0x14);
                *puVar2 = *puVar22;
                puVar2[1] = uVar17;
                puVar2[2] = (uint)pbVar9;
                if (iVar6 == 0) {
                  pbVar9 = (byte *)((int)puVar2 + 1);
                }
                iVar6 = FUN_0c80b670(puVar29,pbVar9,*(undefined4 *)(puVar26 + 0x2c));
                if (iVar6 < 0) {
                  uVar17 = puVar2[1];
                  uVar15 = puVar2[2];
                  *puVar22 = *puVar2;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  uVar17 = *(uint *)(iVar5 + -0x14);
                  uVar15 = *(uint *)(iVar5 + -0x10);
                  *puVar2 = *puVar29;
                  puVar2[1] = uVar17;
                  puVar2[2] = uVar15;
                  uVar10 = *(undefined4 *)(puVar26 + 0x40);
                  uVar16 = *(undefined4 *)(puVar26 + 0x44);
                  *puVar29 = *puVar22;
                  *(undefined4 *)(iVar5 + -0x14) = uVar10;
                  *(undefined4 *)(iVar5 + -0x10) = uVar16;
                }
              }
            }
            bVar1 = (byte)unaff_r11[6];
            puVar29 = (uint *)(*(int *)(puVar26 + 0x18) + 0xc + (int)unaff_r11);
            *(uint *)(puVar26 + 0x14) = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              *(uint *)(puVar26 + 0x20) = (uint)(bVar1 >> 1);
              pbVar9 = (byte *)((int)unaff_r11 + 0x19);
            }
            else {
              pbVar9 = (byte *)unaff_r11[8];
              *(uint *)(puVar26 + 0x20) = unaff_r11[7];
            }
            if ((int)((uint)(byte)*puVar29 << 0x1f) < 0) {
              *(uint *)(puVar26 + 0x2c) = puVar29[1];
              *(uint *)(puVar26 + 0x18) = puVar29[2];
            }
            else {
              *(uint *)(puVar26 + 0x2c) = (uint)(byte)((byte)*puVar29 >> 1);
              *(byte **)(puVar26 + 0x18) = (byte *)((int)puVar29 + 1);
            }
            uVar17 = *(uint *)(puVar26 + 0x20);
            if (*(uint *)(puVar26 + 0x2c) <= *(uint *)(puVar26 + 0x20)) {
              uVar17 = *(uint *)(puVar26 + 0x2c);
            }
            iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x18),pbVar9,uVar17);
            if (iVar5 == 0) {
              if (*(uint *)(puVar26 + 0x2c) < *(uint *)(puVar26 + 0x20)) goto code_r0x0c80ead6;
code_r0x0c80cc60:
              iVar5 = *(int *)(puVar26 + 0x28);
              uVar17 = (uint)*(byte *)(iVar5 + -0x24);
              bVar33 = -1 < (int)(uVar17 << 0x1f);
              if (bVar33) {
                iVar5 = *(int *)(puVar26 + 0x28) + -0x23;
              }
              else {
                uVar17 = *(uint *)(iVar5 + -0x20);
                iVar5 = *(int *)(iVar5 + -0x1c);
              }
              if (bVar33) {
                uVar17 = uVar17 >> 1;
              }
              uVar15 = *(uint *)(puVar26 + 0x2c);
              if (uVar17 <= *(uint *)(puVar26 + 0x2c)) {
                uVar15 = uVar17;
              }
              *(uint *)(puVar26 + 0x20) = uVar17;
              iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x18),uVar15);
              if (iVar5 == 0) {
                if (*(uint *)(puVar26 + 0x20) < *(uint *)(puVar26 + 0x2c)) {
code_r0x0c80eb42:
                  uVar17 = puVar29[1];
                  uVar15 = puVar29[2];
                  *puVar22 = *puVar29;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  iVar5 = *(int *)(puVar26 + 0x28);
                  uVar17 = *(uint *)(iVar5 + -0x20);
                  uVar15 = *(uint *)(iVar5 + -0x1c);
                  *puVar29 = *(uint *)(iVar5 + -0x24);
                  puVar29[1] = uVar17;
                  puVar29[2] = uVar15;
                  uVar10 = *(undefined4 *)(puVar26 + 0x40);
                  uVar16 = *(undefined4 *)(puVar26 + 0x44);
                  *(uint *)(iVar5 + -0x24) = *puVar22;
                  *(undefined4 *)(iVar5 + -0x20) = uVar10;
                  *(undefined4 *)(iVar5 + -0x1c) = uVar16;
                  if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                    uVar17 = unaff_r11[7];
                    pbVar9 = (byte *)unaff_r11[8];
                  }
                  else {
                    uVar17 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                    pbVar9 = (byte *)((int)unaff_r11 + 0x19);
                  }
                  iVar5 = FUN_0c80b670(puVar29,pbVar9,uVar17);
                  if (iVar5 < 0) {
                    uVar17 = unaff_r11[7];
                    uVar15 = unaff_r11[8];
                    *puVar22 = unaff_r11[6];
                    *(uint *)(puVar26 + 0x40) = uVar17;
                    *(uint *)(puVar26 + 0x44) = uVar15;
                    uVar17 = puVar29[1];
                    uVar15 = puVar29[2];
                    unaff_r11[6] = *puVar29;
                    unaff_r11[7] = uVar17;
                    unaff_r11[8] = uVar15;
                    uVar17 = *(uint *)(puVar26 + 0x40);
                    uVar15 = *(uint *)(puVar26 + 0x44);
                    *puVar29 = *puVar22;
                    puVar29[1] = uVar17;
                    puVar29[2] = uVar15;
                  }
                }
              }
              else if (iVar5 < 0) goto code_r0x0c80eb42;
            }
            else {
              if (-1 < iVar5) goto code_r0x0c80cc60;
code_r0x0c80ead6:
              uVar10 = *(undefined4 *)(puVar26 + 0x2c);
              *(int *)(puVar26 + 0x2c) = *(int *)(puVar26 + 0x28) + -0x24;
              iVar5 = FUN_0c80b670(*(int *)(puVar26 + 0x28) + -0x24,*(undefined4 *)(puVar26 + 0x18),
                                   uVar10);
              puVar32 = unaff_r11 + 6;
              puVar21 = *(uint **)(puVar26 + 0x2c);
              uVar17 = unaff_r11[7];
              uVar15 = unaff_r11[8];
              *puVar22 = *puVar32;
              *(uint *)(puVar26 + 0x40) = uVar17;
              *(uint *)(puVar26 + 0x44) = uVar15;
              if (iVar5 < 0) {
                uVar17 = puVar21[1];
                uVar15 = puVar21[2];
                *puVar32 = *puVar21;
                unaff_r11[7] = uVar17;
                unaff_r11[8] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar21 = *puVar22;
                puVar21[1] = uVar17;
                puVar21[2] = uVar15;
              }
              else {
                uVar17 = puVar29[1];
                uVar15 = puVar29[2];
                *puVar32 = *puVar29;
                unaff_r11[7] = uVar17;
                unaff_r11[8] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                pbVar9 = *(byte **)(puVar26 + 0x44);
                *puVar29 = *puVar22;
                puVar29[1] = uVar17;
                puVar29[2] = (uint)pbVar9;
                if (*(int *)(puVar26 + 0x14) == 0) {
                  pbVar9 = (byte *)((int)puVar29 + 1);
                }
                *(uint **)(puVar26 + 0x2c) = puVar21;
                iVar5 = FUN_0c80b670(puVar21,pbVar9,*(undefined4 *)(puVar26 + 0x20));
                puVar21 = *(uint **)(puVar26 + 0x2c);
                if (iVar5 < 0) {
                  uVar17 = puVar29[1];
                  uVar15 = puVar29[2];
                  *puVar22 = *puVar29;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  uVar17 = puVar21[1];
                  uVar15 = puVar21[2];
                  *puVar29 = *puVar21;
                  puVar29[1] = uVar17;
                  puVar29[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar21 = *puVar22;
                  puVar21[1] = uVar17;
                  puVar21[2] = uVar15;
                }
              }
            }
            bVar1 = (byte)*puVar2;
            *(uint *)(puVar26 + 0x18) = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              *(uint *)(puVar26 + 0x2c) = (uint)(bVar1 >> 1);
              pbVar9 = (byte *)((int)puVar2 + 1);
            }
            else {
              pbVar9 = (byte *)puVar2[2];
              *(uint *)(puVar26 + 0x2c) = puVar2[1];
            }
            uVar17 = (uint)(byte)*puVar24;
            bVar33 = -1 < (int)(uVar17 << 0x1f);
            if (bVar33) {
              pbVar27 = (byte *)((int)puVar24 + 1);
            }
            else {
              uVar17 = puVar24[1];
              pbVar27 = (byte *)puVar24[2];
            }
            *(byte **)(puVar26 + 0x20) = pbVar27;
            if (bVar33) {
              uVar17 = uVar17 >> 1;
            }
            uVar15 = *(uint *)(puVar26 + 0x2c);
            if (uVar17 <= *(uint *)(puVar26 + 0x2c)) {
              uVar15 = uVar17;
            }
            *(uint *)(puVar26 + 0x14) = uVar17;
            iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x20),pbVar9,uVar15);
            uVar17 = *(uint *)(puVar26 + 0x14);
            if (iVar5 == 0) {
              if (uVar17 < *(uint *)(puVar26 + 0x2c)) goto code_r0x0c80ebe0;
code_r0x0c80ccde:
              iVar5 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar26 + 0x20),uVar17);
              if (iVar5 < 0) {
                uVar17 = puVar24[1];
                uVar15 = puVar24[2];
                *puVar22 = *puVar24;
                *(uint *)(puVar26 + 0x40) = uVar17;
                *(uint *)(puVar26 + 0x44) = uVar15;
                uVar17 = puVar29[1];
                uVar15 = puVar29[2];
                *puVar24 = *puVar29;
                puVar24[1] = uVar17;
                puVar24[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar29 = *puVar22;
                puVar29[1] = uVar17;
                puVar29[2] = uVar15;
                if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
                  uVar17 = puVar2[1];
                  pbVar9 = (byte *)puVar2[2];
                }
                else {
                  uVar17 = (uint)(byte)((byte)*puVar2 >> 1);
                  pbVar9 = (byte *)((int)puVar2 + 1);
                }
                iVar5 = FUN_0c80b670(puVar24,pbVar9,uVar17);
                if (iVar5 < 0) {
                  uVar17 = puVar2[1];
                  uVar15 = puVar2[2];
                  *puVar22 = *puVar2;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  uVar17 = puVar24[1];
                  uVar15 = puVar24[2];
                  *puVar2 = *puVar24;
                  puVar2[1] = uVar17;
                  puVar2[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar24 = *puVar22;
                  puVar24[1] = uVar17;
                  puVar24[2] = uVar15;
                }
              }
            }
            else {
              if (-1 < iVar5) goto code_r0x0c80ccde;
code_r0x0c80ebe0:
              iVar5 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar26 + 0x20),uVar17);
              uVar17 = puVar2[1];
              uVar15 = puVar2[2];
              *puVar22 = *puVar2;
              *(uint *)(puVar26 + 0x40) = uVar17;
              *(uint *)(puVar26 + 0x44) = uVar15;
              if (iVar5 < 0) {
                uVar17 = puVar29[1];
                uVar15 = puVar29[2];
                *puVar2 = *puVar29;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                uVar15 = *(uint *)(puVar26 + 0x44);
                *puVar29 = *puVar22;
                puVar29[1] = uVar17;
                puVar29[2] = uVar15;
              }
              else {
                uVar17 = puVar24[1];
                uVar15 = puVar24[2];
                iVar5 = *(int *)(puVar26 + 0x18);
                *puVar2 = *puVar24;
                puVar2[1] = uVar17;
                puVar2[2] = uVar15;
                uVar17 = *(uint *)(puVar26 + 0x40);
                pbVar9 = *(byte **)(puVar26 + 0x44);
                *puVar24 = *puVar22;
                puVar24[1] = uVar17;
                puVar24[2] = (uint)pbVar9;
                if (iVar5 == 0) {
                  pbVar9 = (byte *)((int)puVar24 + 1);
                }
                iVar5 = FUN_0c80b670(puVar29,pbVar9,*(undefined4 *)(puVar26 + 0x2c));
                if (iVar5 < 0) {
                  uVar17 = puVar24[1];
                  uVar15 = puVar24[2];
                  *puVar22 = *puVar24;
                  *(uint *)(puVar26 + 0x40) = uVar17;
                  *(uint *)(puVar26 + 0x44) = uVar15;
                  uVar17 = puVar29[1];
                  uVar15 = puVar29[2];
                  *puVar24 = *puVar29;
                  puVar24[1] = uVar17;
                  puVar24[2] = uVar15;
                  uVar17 = *(uint *)(puVar26 + 0x40);
                  uVar15 = *(uint *)(puVar26 + 0x44);
                  *puVar29 = *puVar22;
                  puVar29[1] = uVar17;
                  puVar29[2] = uVar15;
                }
              }
            }
            uVar17 = unaff_r11[1];
            uVar15 = unaff_r11[2];
            *puVar22 = *unaff_r11;
            *(uint *)(puVar26 + 0x40) = uVar17;
            *(uint *)(puVar26 + 0x44) = uVar15;
            uVar17 = puVar24[1];
            uVar15 = puVar24[2];
            *unaff_r11 = *puVar24;
            unaff_r11[1] = uVar17;
            unaff_r11[2] = uVar15;
            uVar17 = *(uint *)(puVar26 + 0x40);
            uVar15 = *(uint *)(puVar26 + 0x44);
            *puVar24 = *puVar22;
            puVar24[1] = uVar17;
            puVar24[2] = uVar15;
          }
          if (*(int *)(puVar26 + 0x24) != 0) {
code_r0x0c80d42a:
            pbVar9 = (byte *)((int)unaff_r11 + 0xd);
            *(byte **)(puVar26 + 0x20) = pbVar9;
            uVar17 = unaff_r11[1];
            uVar15 = unaff_r11[2];
            *(uint *)(puVar26 + 0x30) = *unaff_r11;
            *(uint *)(puVar26 + 0x34) = uVar17;
            *(uint *)(puVar26 + 0x38) = uVar15;
            bVar1 = puVar26[0x30];
            bVar33 = (bVar1 & 1) == 0;
            *unaff_r11 = 0;
            unaff_r11[1] = 0;
            unaff_r11[2] = 0;
            puVar18 = *(undefined1 **)(puVar26 + 0x38);
            if (bVar33) {
              puVar18 = puVar26 + 0x31;
            }
            uVar17 = *(uint *)(puVar26 + 0x34);
            *(undefined1 **)(puVar26 + 0x2c) = puVar18;
            if (bVar33) {
              uVar17 = (uint)(bVar1 >> 1);
            }
            *(undefined1 **)(puVar26 + 0x14) = puVar26 + 0x30;
            *(uint **)(puVar26 + 0x18) = unaff_r11;
            do {
              pbVar27 = (byte *)(*(int *)(puVar26 + 0x18) + 0xc);
              if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                uVar15 = *(uint *)(pbVar9 + 3);
                pbVar30 = *(byte **)(pbVar9 + 7);
              }
              else {
                uVar15 = (uint)(*(byte *)(*(int *)(puVar26 + 0x18) + 0xc) >> 1);
                pbVar30 = pbVar9;
              }
              uVar13 = uVar17;
              if (uVar15 <= uVar17) {
                uVar13 = uVar15;
              }
              iVar5 = FUN_0c130b48(pbVar30,*(undefined4 *)(puVar26 + 0x2c),uVar13);
              if (iVar5 == 0) {
                if (uVar17 <= uVar15) goto code_r0x0c80d4a4;
              }
              else if (-1 < iVar5) goto code_r0x0c80d4a4;
              pbVar9 = pbVar9 + 0xc;
              *(byte **)(puVar26 + 0x18) = pbVar27;
            } while( true );
          }
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar17 = unaff_r11[1];
            pbVar9 = (byte *)unaff_r11[2];
          }
          else {
            uVar17 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar9 = (byte *)((int)unaff_r11 + 1);
          }
          if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
            uVar15 = unaff_r11[-2];
            pbVar27 = (byte *)unaff_r11[-1];
          }
          else {
            uVar15 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
            pbVar27 = (byte *)((int)unaff_r11 + -0xb);
          }
          uVar13 = uVar17;
          if (uVar15 <= uVar17) {
            uVar13 = uVar15;
          }
          iVar5 = FUN_0c130b48(pbVar27,pbVar9,uVar13);
          if (iVar5 == 0) {
            if (uVar15 < uVar17) goto code_r0x0c80d42a;
          }
          else if (iVar5 < 0) goto code_r0x0c80d42a;
          uVar17 = *unaff_r11;
          uVar15 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r11[2] = 0;
          *(uint *)(puVar26 + 0x30) = uVar17;
          *(uint *)(puVar26 + 0x34) = uVar15;
          *(uint *)(puVar26 + 0x38) = uVar13;
          *(undefined1 **)(puVar26 + 0x14) = puVar26 + 0x30;
          if ((int)((uint)*(byte *)(*(int *)(puVar26 + 0x28) + -0xc) << 0x1f) < 0) {
            puVar18 = *(undefined1 **)(puVar26 + 0x28);
            uVar17 = *(uint *)(puVar18 + -8);
            puVar7 = *(undefined1 **)(puVar18 + -4);
          }
          else {
            puVar18 = *(undefined1 **)(puVar26 + 0x28);
            uVar17 = (uint)(*(byte *)(*(int *)(puVar26 + 0x28) + -0xc) >> 1);
            puVar7 = puVar18 + -0xb;
          }
          bVar1 = puVar26[0x30];
          bVar33 = (bVar1 & 1) == 0;
          if (bVar33) {
            puVar18 = puVar26 + 0x31;
            bVar1 = bVar1 >> 1;
          }
          uVar15 = (uint)bVar1;
          if (!bVar33) {
            uVar15 = *(uint *)(puVar26 + 0x34);
            puVar18 = *(undefined1 **)(puVar26 + 0x38);
          }
          *(undefined1 **)(puVar26 + 0x2c) = puVar18;
          uVar13 = uVar17;
          if (uVar15 <= uVar17) {
            uVar13 = uVar15;
          }
          iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x2c),puVar7,uVar13);
          if (iVar5 == 0) {
            if (uVar15 < uVar17) {
code_r0x0c80e94a:
              pbVar9 = (byte *)((int)unaff_r11 + 0xd);
              do {
                puVar24 = (uint *)(pbVar9 + -1);
                if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
                  uVar17 = *(uint *)(pbVar9 + 3);
                  pbVar27 = *(byte **)(pbVar9 + 7);
                }
                else {
                  uVar17 = (uint)(pbVar9[-1] >> 1);
                  pbVar27 = pbVar9;
                }
                uVar13 = uVar17;
                if (uVar15 <= uVar17) {
                  uVar13 = uVar15;
                }
                iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x2c),pbVar27,uVar13);
                if (iVar5 == 0) {
                  if (uVar15 < uVar17) goto code_r0x0c80e9aa;
                }
                else if (iVar5 < 0) goto code_r0x0c80e9aa;
                pbVar9 = pbVar9 + 0xc;
              } while( true );
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80e94a;
          puVar24 = unaff_r11 + 3;
          puVar22 = unaff_r11;
          if (puVar24 < *(uint **)(puVar26 + 0x28)) {
            do {
              pbVar9 = (byte *)((int)puVar24 + 1);
              if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
                uVar17 = puVar24[1];
                pbVar9 = (byte *)puVar24[2];
              }
              else {
                uVar17 = (uint)(byte)((byte)*puVar24 >> 1);
              }
              uVar13 = uVar17;
              if (uVar15 <= uVar17) {
                uVar13 = uVar15;
              }
              iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x2c),pbVar9,uVar13);
              if (iVar5 == 0) {
                if (uVar15 < uVar17) goto code_r0x0c80e9aa;
              }
              else if (iVar5 < 0) goto code_r0x0c80e9aa;
              puVar24 = puVar24 + 3;
            } while (puVar24 < *(uint **)(puVar26 + 0x28));
            goto code_r0x0c80cde2;
          }
          goto code_r0x0c80e97c;
        }
        *(uint **)(puVar26 + 0x2c) = unaff_r11;
        if (*(uint **)(puVar26 + 0x28) == unaff_r11) {
          return;
        }
        uVar15 = uVar17 - 2;
        *(undefined4 *)(puVar26 + 0x14) = 0;
        *(int *)(puVar26 + 0x1c) = (int)uVar15 >> 1;
        *(uint *)(puVar26 + 0x24) = uVar17;
        puVar24 = unaff_r11 + (uVar15 & 0xfffffffe) + ((int)uVar15 >> 1);
        goto code_r0x0c80cefc;
      }
      *(uint **)(puVar26 + 0x2c) = unaff_r11;
      puVar24 = *(uint **)(puVar26 + 0x28);
      if (*(int *)(puVar26 + 0x24) == 0) {
        puVar22 = *(uint **)(puVar26 + 0x2c);
        if (puVar24 == puVar22) {
          return;
        }
        puVar2 = puVar22 + 3;
        if (puVar24 == puVar2) {
          return;
        }
        pbVar9 = (byte *)((int)puVar22 + 1);
        puVar24 = (uint *)(puVar26 + 0x3c);
        do {
          if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
            uVar17 = *(uint *)(pbVar9 + 3);
            pbVar27 = *(byte **)(pbVar9 + 7);
          }
          else {
            uVar17 = (uint)(byte)((byte)puVar2[-3] >> 1);
            pbVar27 = pbVar9;
          }
          iVar5 = FUN_0c80b670(puVar2,pbVar27,uVar17);
          if (iVar5 < 0) {
            uVar10 = *(undefined4 *)(pbVar9 + 0xf);
            uVar16 = *(undefined4 *)(pbVar9 + 0x13);
            *puVar24 = *(uint *)(pbVar9 + 0xb);
            *(undefined4 *)(puVar26 + 0x40) = uVar10;
            *(undefined4 *)(puVar26 + 0x44) = uVar16;
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            pbVar27 = (byte *)((int)puVar2 + -0x17);
            puVar22 = puVar2;
            do {
              puVar29 = puVar22;
              puVar22 = puVar29 + -3;
              *(undefined4 *)(pbVar27 + 0x17) = *(undefined4 *)(pbVar27 + 0xb);
              *(undefined4 *)(pbVar27 + 0x1b) = *(undefined4 *)(pbVar27 + 0xf);
              *(undefined4 *)(pbVar27 + 0x1f) = *(undefined4 *)(pbVar27 + 0x13);
              *(byte *)puVar22 = 0;
              pbVar27[0xc] = 0;
              if ((int)((uint)pbVar27[-1] << 0x1f) < 0) {
                uVar17 = *(uint *)(pbVar27 + 3);
                pbVar30 = *(byte **)(pbVar27 + 7);
              }
              else {
                uVar17 = (uint)(byte)((byte)puVar29[-6] >> 1);
                pbVar30 = pbVar27;
              }
              iVar5 = FUN_0c80b670(puVar24,pbVar30,uVar17);
              pbVar27 = pbVar27 + -0xc;
            } while (iVar5 < 0);
            uVar17 = *(uint *)(puVar26 + 0x40);
            uVar15 = *(uint *)(puVar26 + 0x44);
            *puVar22 = *puVar24;
            puVar29[-2] = uVar17;
            puVar29[-1] = uVar15;
          }
          puVar2 = puVar2 + 3;
          pbVar9 = pbVar9 + 0xc;
        } while (*(uint **)(puVar26 + 0x28) != puVar2);
        return;
      }
      if (puVar24 == unaff_r11) {
        return;
      }
      puVar22 = unaff_r11 + 3;
      if (puVar24 == puVar22) {
        return;
      }
      pbVar9 = (byte *)((int)unaff_r11 + 1);
      puVar24 = (uint *)(puVar26 + 0x3c);
      goto code_r0x0c80ce52;
    }
    puVar22 = (uint *)puVar22[-2];
  } while( true );
code_r0x0c80d4a4:
  pbVar9 = *(byte **)(puVar26 + 0x28);
  if (unaff_r11 != *(uint **)(puVar26 + 0x18)) {
    pbVar30 = pbVar9 + -0xb;
    *(int *)(puVar26 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar30[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar30 + 3);
        pbVar9 = *(byte **)(pbVar30 + 7);
      }
      else {
        uVar15 = (uint)(pbVar30[-1] >> 1);
        pbVar9 = pbVar30;
      }
      uVar13 = uVar17;
      if (uVar15 <= uVar17) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(pbVar9,*(undefined4 *)(puVar26 + 0x2c),uVar13);
      pbVar9 = pbVar30 + -1;
      if (iVar5 == 0) {
        if (uVar15 < uVar17) goto code_r0x0c80e358;
      }
      else if (iVar5 < 0) goto code_r0x0c80e358;
      pbVar30 = pbVar30 + -0xc;
    } while( true );
  }
  if (pbVar27 < pbVar9) {
    pbVar30 = *(byte **)(puVar26 + 0x28);
    do {
      pbVar9 = pbVar30 + -0xc;
      if ((int)((uint)*pbVar9 << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar30 + -8);
        pbVar30 = *(byte **)(pbVar30 + -4);
      }
      else {
        uVar15 = (uint)(pbVar30[-0xc] >> 1);
        pbVar30 = pbVar30 + -0xb;
      }
      uVar13 = uVar17;
      if (uVar15 <= uVar17) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(pbVar30,*(undefined4 *)(puVar26 + 0x2c),uVar13);
      if (iVar5 == 0) {
        if (uVar15 < uVar17) {
code_r0x0c80d6d6:
          if (pbVar27 < pbVar9) goto code_r0x0c80d6e4;
          *(byte **)(puVar26 + 0x2c) = pbVar27;
          goto code_r0x0c80d556;
        }
      }
      else if (iVar5 < 0) goto code_r0x0c80d6d6;
      pbVar30 = pbVar9;
    } while (pbVar27 < pbVar9);
    *(byte **)(puVar26 + 0x2c) = pbVar27;
    goto code_r0x0c80d5ec;
  }
  *(byte **)(puVar26 + 0x2c) = pbVar27;
code_r0x0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(puVar26 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(puVar26 + 0x2c) + -4),
                 *(uint *)(*(int *)(puVar26 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar23 = *(undefined4 **)(puVar26 + 0x14);
  uVar10 = *puVar23;
  uVar16 = puVar23[1];
  iVar5 = *(int *)(puVar26 + 0x2c);
  *(undefined4 *)(iVar5 + -4) = puVar23[2];
  *(undefined4 *)(iVar5 + -8) = uVar16;
  *(undefined4 *)(iVar5 + -0xc) = uVar10;
  if (pbVar9 <= pbVar27) {
    *(undefined4 *)(puVar26 + 0x20) = 1;
    goto code_r0x0c80d588;
  }
code_r0x0c80d6bc:
  FUN_0c80c260(unaff_r11,*(undefined4 *)(puVar26 + 0x18),unaff_r10,*(undefined4 *)(puVar26 + 0x24));
  unaff_r11 = *(uint **)(puVar26 + 0x2c);
  *(undefined4 *)(puVar26 + 0x24) = 0;
  goto code_r0x0c80c274;
code_r0x0c80e358:
  unaff_r10 = *(int *)(puVar26 + 0x10);
  if (pbVar27 < pbVar9) {
code_r0x0c80d6e4:
    *(byte **)(puVar26 + 0xc) = pbVar9;
    *(byte **)(puVar26 + 0x10) = pbVar27;
    *(int *)(puVar26 + 8) = unaff_r10;
    puVar23 = (undefined4 *)(puVar26 + 0x3c);
code_r0x0c80d6f8:
    uVar10 = *(undefined4 *)(pbVar27 + 4);
    uVar16 = *(undefined4 *)(pbVar27 + 8);
    *puVar23 = *(undefined4 *)pbVar27;
    puVar23[1] = uVar10;
    puVar23[2] = uVar16;
    uVar10 = *(undefined4 *)(pbVar9 + 4);
    uVar16 = *(undefined4 *)(pbVar9 + 8);
    *(undefined4 *)pbVar27 = *(undefined4 *)pbVar9;
    *(undefined4 *)(pbVar27 + 4) = uVar10;
    *(undefined4 *)(pbVar27 + 8) = uVar16;
    uVar10 = puVar23[1];
    uVar16 = puVar23[2];
    *(undefined4 *)pbVar9 = *puVar23;
    *(undefined4 *)(pbVar9 + 4) = uVar10;
    *(undefined4 *)(pbVar9 + 8) = uVar16;
    *(byte **)(puVar26 + 0x18) = pbVar27;
    pbVar30 = pbVar27;
    do {
      pbVar27 = pbVar30 + 0xc;
      bVar1 = *pbVar27;
      bVar33 = (bVar1 & 1) == 0;
      if (bVar33) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      iVar5 = *(int *)(puVar26 + 0x18) + 0xd;
      if (!bVar33) {
        uVar15 = *(uint *)(pbVar30 + 0x10);
        iVar5 = *(int *)(pbVar30 + 0x14);
      }
      uVar13 = uVar17;
      if (uVar15 <= uVar17) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(puVar26 + 0x2c),uVar13);
      if (iVar5 == 0) {
        if (uVar17 <= uVar15) goto code_r0x0c80d742;
      }
      else if (-1 < iVar5) goto code_r0x0c80d742;
      *(byte **)(puVar26 + 0x18) = pbVar27;
      pbVar30 = pbVar27;
    } while( true );
  }
  *(byte **)(puVar26 + 0x2c) = pbVar27;
code_r0x0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar5 = *(int *)(puVar26 + 0x2c);
  uVar17 = *(uint *)(iVar5 + -8);
  uVar15 = *(uint *)(iVar5 + -4);
  *unaff_r11 = *(uint *)(iVar5 + -0xc);
  unaff_r11[1] = uVar17;
  unaff_r11[2] = uVar15;
  puVar24 = *(uint **)(puVar26 + 0x14);
  uVar17 = puVar24[1];
  uVar15 = puVar24[2];
  *(uint *)(iVar5 + -0xc) = *puVar24;
  *(uint *)(iVar5 + -8) = uVar17;
  *(uint *)(iVar5 + -4) = uVar15;
  if (pbVar9 <= pbVar27) goto code_r0x0c80d616;
  goto code_r0x0c80d6bc;
code_r0x0c80d742:
  pbVar30 = pbVar9 + -0xb;
  *(undefined4 **)(puVar26 + 4) = puVar23;
  do {
    if ((int)((uint)pbVar30[-1] << 0x1f) < 0) {
      uVar15 = *(uint *)(pbVar30 + 3);
      pbVar9 = *(byte **)(pbVar30 + 7);
    }
    else {
      uVar15 = (uint)(pbVar30[-1] >> 1);
      pbVar9 = pbVar30;
    }
    uVar13 = uVar17;
    if (uVar15 <= uVar17) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(pbVar9,*(undefined4 *)(puVar26 + 0x2c),uVar13);
    pbVar9 = pbVar30 + -1;
    if (iVar5 == 0) {
      if (uVar15 < uVar17) break;
    }
    else if (iVar5 < 0) break;
    pbVar30 = pbVar30 + -0xc;
  } while( true );
  puVar23 = *(undefined4 **)(puVar26 + 4);
  if (pbVar9 <= pbVar27) goto code_r0x0c80d876;
  goto code_r0x0c80d6f8;
code_r0x0c80d876:
  pbVar9 = *(byte **)(puVar26 + 0xc);
  unaff_r10 = *(int *)(puVar26 + 8);
  *(byte **)(puVar26 + 0x2c) = pbVar27;
  pbVar27 = *(byte **)(puVar26 + 0x10);
code_r0x0c80d5ec:
  if (unaff_r11 != *(uint **)(puVar26 + 0x18)) goto code_r0x0c80d5f2;
  goto code_r0x0c80d556;
code_r0x0c80d616:
  iVar5 = *(int *)(puVar26 + 0x18) - (int)unaff_r11 >> 2;
  if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&UNK_0c80d630 + iVar5 * -0x55555554))();
    return;
  }
  puVar24 = unaff_r11 + 3;
  bVar1 = (byte)*unaff_r11;
  puVar22 = unaff_r11 + 6;
  *(uint *)(puVar26 + 0x10) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar17 = (uint)(bVar1 >> 1);
    *(byte **)(puVar26 + 0x14) = (byte *)((int)unaff_r11 + 1);
  }
  else {
    *(uint *)(puVar26 + 0x14) = unaff_r11[2];
    uVar17 = unaff_r11[1];
  }
  iVar5 = FUN_0c80b670(puVar24,*(undefined4 *)(puVar26 + 0x14),uVar17);
  bVar1 = (byte)unaff_r11[3];
  if (iVar5 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar15 = *(uint *)(puVar26 + 0x20);
      uVar13 = (uint)(bVar1 >> 1);
    }
    else {
      uVar13 = unaff_r11[4];
      uVar15 = unaff_r11[5];
    }
    iVar5 = FUN_0c80b670(puVar22,uVar15,uVar13);
    puVar2 = (uint *)(puVar26 + 0x3c);
    uVar15 = unaff_r11[1];
    uVar13 = unaff_r11[2];
    *puVar2 = *unaff_r11;
    *(uint *)(puVar26 + 0x40) = uVar15;
    *(uint *)(puVar26 + 0x44) = uVar13;
    if (iVar5 < 0) {
      *unaff_r11 = *puVar22;
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar17 = *(uint *)(puVar26 + 0x40);
      uVar15 = *(uint *)(puVar26 + 0x44);
      *puVar22 = *puVar2;
      unaff_r11[7] = uVar17;
      unaff_r11[8] = uVar15;
    }
    else {
      iVar5 = *(int *)(puVar26 + 0x10);
      *unaff_r11 = *puVar24;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar15 = *(uint *)(puVar26 + 0x40);
      uVar13 = *(uint *)(puVar26 + 0x44);
      *puVar24 = *puVar2;
      unaff_r11[4] = uVar15;
      unaff_r11[5] = uVar13;
      if (iVar5 != 0) {
        *(uint *)(puVar26 + 0x20) = unaff_r11[5];
      }
      iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(puVar26 + 0x20),uVar17);
      if (iVar5 < 0) {
        uVar17 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *puVar2 = *puVar24;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar15;
        *puVar24 = *puVar22;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar17 = *(uint *)(puVar26 + 0x40);
        uVar15 = *(uint *)(puVar26 + 0x44);
        *puVar22 = *puVar2;
        unaff_r11[7] = uVar17;
        unaff_r11[8] = uVar15;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
    }
    else {
      uVar15 = unaff_r11[4];
      *(uint *)(puVar26 + 0x20) = unaff_r11[5];
    }
    iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(puVar26 + 0x20),uVar15);
    if (iVar5 < 0) {
      puVar2 = (uint *)(puVar26 + 0x3c);
      uVar15 = unaff_r11[4];
      uVar13 = unaff_r11[5];
      *puVar2 = *puVar24;
      *(uint *)(puVar26 + 0x40) = uVar15;
      *(uint *)(puVar26 + 0x44) = uVar13;
      *puVar24 = *puVar22;
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar15 = *(uint *)(puVar26 + 0x40);
      uVar13 = *(uint *)(puVar26 + 0x44);
      *puVar22 = *puVar2;
      unaff_r11[7] = uVar15;
      unaff_r11[8] = uVar13;
      iVar5 = FUN_0c80b670(puVar24,*(undefined4 *)(puVar26 + 0x14),uVar17);
      if (iVar5 < 0) {
        uVar17 = unaff_r11[1];
        uVar15 = unaff_r11[2];
        *puVar2 = *unaff_r11;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar15;
        *unaff_r11 = *puVar24;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar17 = *(uint *)(puVar26 + 0x40);
        uVar15 = *(uint *)(puVar26 + 0x44);
        *puVar24 = *puVar2;
        unaff_r11[4] = uVar17;
        unaff_r11[5] = uVar15;
      }
    }
  }
  if (*(uint **)(puVar26 + 0x18) != unaff_r11 + 9) {
    pbVar9 = (byte *)((int)unaff_r11 + 0x25);
    *(undefined4 *)(puVar26 + 0x20) = 0;
    do {
      puVar24 = (uint *)(pbVar9 + -1);
      if ((int)((uint)pbVar9[-0xd] << 0x1f) < 0) {
        pbVar27 = *(byte **)(pbVar9 + -5);
        uVar17 = *(uint *)(pbVar9 + -9);
      }
      else {
        pbVar27 = pbVar9 + -0xc;
        uVar17 = (uint)(pbVar9[-0xd] >> 1);
      }
      if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar9 + 3);
        pbVar30 = *(byte **)(pbVar9 + 7);
      }
      else {
        uVar15 = (uint)(byte)((byte)*puVar24 >> 1);
        pbVar30 = pbVar9;
      }
      uVar13 = uVar17;
      if (uVar15 <= uVar17) {
        uVar13 = uVar15;
      }
      *(uint *)(puVar26 + 0x14) = uVar17;
      iVar5 = FUN_0c130b48(pbVar30,pbVar27,uVar13);
      if (iVar5 == 0) {
        if (uVar15 < *(uint *)(puVar26 + 0x14)) {
code_r0x0c80e89e:
          uVar10 = *(undefined4 *)(pbVar9 + 3);
          uVar16 = *(undefined4 *)(pbVar9 + 7);
          *(uint *)(puVar26 + 0x3c) = *puVar24;
          *(undefined4 *)(puVar26 + 0x40) = uVar10;
          *(undefined4 *)(puVar26 + 0x44) = uVar16;
          bVar1 = puVar26[0x3c];
          *puVar24 = 0;
          pbVar9[3] = 0;
          pbVar9[4] = 0;
          pbVar9[5] = 0;
          pbVar9[6] = 0;
          bVar33 = (bVar1 & 1) == 0;
          pbVar9[7] = 0;
          pbVar9[8] = 0;
          pbVar9[9] = 0;
          pbVar9[10] = 0;
          uVar17 = *(uint *)(puVar26 + 0x40);
          if (bVar33) {
            uVar17 = (uint)(bVar1 >> 1);
          }
          puVar18 = puVar26 + 0x3d;
          if (!bVar33) {
            puVar18 = *(undefined1 **)(puVar26 + 0x44);
          }
          *(uint **)(puVar26 + 0x10) = puVar24;
          *(undefined1 **)(puVar26 + 0x14) = puVar18;
          puVar22 = (uint *)(pbVar9 + -0xd);
          while( true ) {
            puVar2 = puVar22;
            uVar15 = puVar2[1];
            uVar13 = puVar2[2];
            *puVar24 = *puVar2;
            puVar24[1] = uVar15;
            puVar24[2] = uVar13;
            *(byte *)puVar2 = 0;
            *(byte *)((int)puVar2 + 1) = 0;
            if (unaff_r11 == puVar2) break;
            bVar1 = (byte)puVar2[-3];
            pbVar27 = (byte *)((int)puVar2 + -0xb);
            bVar33 = (bVar1 & 1) == 0;
            if (bVar33) {
              bVar1 = bVar1 >> 1;
            }
            uVar15 = (uint)bVar1;
            if (!bVar33) {
              uVar15 = puVar2[-2];
              pbVar27 = (byte *)puVar2[-1];
            }
            uVar13 = uVar15;
            if (uVar17 <= uVar15) {
              uVar13 = uVar17;
            }
            iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x14),pbVar27,uVar13);
            if (iVar5 == 0) {
              if (uVar15 <= uVar17) break;
            }
            else if (-1 < iVar5) break;
            puVar22 = puVar2 + -3;
            puVar24 = puVar2;
          }
          iVar5 = *(int *)(puVar26 + 0x20);
          uVar17 = *(uint *)(puVar26 + 0x40);
          uVar15 = *(uint *)(puVar26 + 0x44);
          iVar6 = *(int *)(puVar26 + 0x10);
          *puVar2 = *(uint *)(puVar26 + 0x3c);
          puVar2[1] = uVar17;
          puVar2[2] = uVar15;
          *(int *)(puVar26 + 0x20) = iVar5 + 1;
          if (iVar5 + 1 == 8) goto code_r0x0c80e934;
        }
      }
      else if (iVar5 < 0) goto code_r0x0c80e89e;
      pbVar27 = pbVar9 + 0xb;
      pbVar9 = pbVar9 + 0xc;
      if (*(byte **)(puVar26 + 0x18) == pbVar27) break;
    } while( true );
  }
  goto code_r0x0c80d82e;
code_r0x0c80e934:
  *(uint *)(puVar26 + 0x20) = (uint)(*(int *)(puVar26 + 0x18) == iVar6 + 0xc);
code_r0x0c80d588:
  iVar5 = *(int *)(puVar26 + 0x28) - *(int *)(puVar26 + 0x2c) >> 2;
  if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar5 * 0x55555556) * 2))();
    return;
  }
  goto code_r0x0c80dfa2;
code_r0x0c80e9aa:
  if (puVar24 < *(uint **)(puVar26 + 0x28)) {
    iVar5 = *(int *)(puVar26 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar5 + -1);
        *(int *)(puVar26 + 0x20) = iVar5 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar17 = *(uint *)(iVar5 + 3);
          iVar6 = *(int *)(iVar5 + 7);
        }
        else {
          uVar17 = (uint)(*(byte *)(iVar5 + -1) >> 1);
          iVar6 = iVar5;
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        iVar6 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x2c),iVar6,uVar13);
        if (iVar6 != 0) break;
        if (uVar17 <= uVar15) goto code_r0x0c80e9e2;
        iVar5 = iVar5 + -0xc;
      }
      iVar5 = iVar5 + -0xc;
    } while (iVar6 < 0);
code_r0x0c80e9e2:
    puVar2 = *(uint **)(puVar26 + 0x20);
    if (puVar24 < puVar2) {
      puVar29 = (uint *)(puVar26 + 0x3c);
      *(int *)(puVar26 + 0x18) = unaff_r10;
code_r0x0c80e9f6:
      uVar17 = puVar24[1];
      uVar13 = puVar24[2];
      *puVar29 = *puVar24;
      puVar29[1] = uVar17;
      puVar29[2] = uVar13;
      uVar17 = puVar2[1];
      uVar13 = puVar2[2];
      *puVar24 = *puVar2;
      puVar24[1] = uVar17;
      puVar24[2] = uVar13;
      uVar17 = puVar29[1];
      uVar13 = puVar29[2];
      *puVar2 = *puVar29;
      puVar2[1] = uVar17;
      puVar2[2] = uVar13;
      *(uint **)(puVar26 + 0x20) = puVar24;
      puVar22 = puVar24;
      do {
        puVar24 = puVar22 + 3;
        bVar1 = (byte)*puVar24;
        bVar33 = (bVar1 & 1) == 0;
        if (bVar33) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        uVar17 = *(int *)(puVar26 + 0x20) + 0xd;
        if (!bVar33) {
          uVar13 = puVar22[4];
          uVar17 = puVar22[5];
        }
        uVar12 = uVar13;
        if (uVar15 <= uVar13) {
          uVar12 = uVar15;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x2c),uVar17,uVar12);
        if (iVar5 == 0) {
          if (uVar15 < uVar13) goto code_r0x0c80ea80;
        }
        else if (iVar5 < 0) goto code_r0x0c80ea80;
        *(uint **)(puVar26 + 0x20) = puVar24;
        puVar22 = puVar24;
      } while( true );
    }
  }
code_r0x0c80cde2:
  puVar22 = puVar24 + -3;
  *(uint **)(puVar26 + 0x20) = puVar22;
code_r0x0c80cde8:
  if (unaff_r11 == *(uint **)(puVar26 + 0x20)) {
code_r0x0c80e97c:
    if ((int)((uint)(byte)puVar24[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar24[-1],puVar24[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar17 = puVar22[1];
    uVar15 = puVar22[2];
    *unaff_r11 = *puVar22;
    unaff_r11[1] = uVar17;
    unaff_r11[2] = uVar15;
    *(byte *)((int)puVar24 + -0xb) = 0;
    *(byte *)(puVar24 + -3) = 0;
  }
  puVar2 = *(uint **)(puVar26 + 0x14);
  uVar17 = puVar2[1];
  uVar15 = puVar2[2];
  *puVar22 = *puVar2;
  puVar22[1] = uVar17;
  puVar22[2] = uVar15;
  unaff_r11 = puVar24;
  goto code_r0x0c80c274;
code_r0x0c80ea80:
  *(uint **)(puVar26 + 0x1c) = puVar29;
  pbVar9 = (byte *)((int)puVar2 + -0xb);
  do {
    while( true ) {
      puVar2 = (uint *)(pbVar9 + -1);
      if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar9 + 3);
        pbVar27 = *(byte **)(pbVar9 + 7);
      }
      else {
        uVar17 = (uint)(pbVar9[-1] >> 1);
        pbVar27 = pbVar9;
      }
      uVar13 = uVar17;
      if (uVar15 <= uVar17) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(puVar26 + 0x2c),pbVar27,uVar13);
      if (iVar5 != 0) break;
      if (uVar17 <= uVar15) goto code_r0x0c80eaba;
      pbVar9 = pbVar9 + -0xc;
    }
    pbVar9 = pbVar9 + -0xc;
  } while (iVar5 < 0);
code_r0x0c80eaba:
  puVar29 = *(uint **)(puVar26 + 0x1c);
  if (puVar2 <= puVar24) goto code_r0x0c80eac6;
  goto code_r0x0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(puVar26 + 0x18);
  goto code_r0x0c80cde8;
code_r0x0c80cefc:
  do {
    iVar5 = (int)puVar24 - *(int *)(puVar26 + 0x2c) >> 2;
    if (*(int *)(puVar26 + 0x1c) + iVar5 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(puVar26 + 0x1c),iVar5 * -0x55555555)) {
      iVar6 = iVar5 * 0x55555556 + 1;
      puVar22 = (uint *)(*(int *)(puVar26 + 0x2c) + iVar6 * 0xc);
      iVar5 = iVar5 * 0x55555556 + 2;
      if (iVar5 < *(int *)(puVar26 + 0x24)) {
        if ((int)((uint)(byte)puVar22[3] << 0x1f) < 0) {
          uVar17 = puVar22[4];
          pbVar9 = (byte *)puVar22[5];
        }
        else {
          pbVar9 = (byte *)((int)puVar22 + 0xd);
          uVar17 = (uint)(byte)((byte)puVar22[3] >> 1);
        }
        iVar19 = FUN_0c80b670(puVar22,pbVar9,uVar17);
        if (iVar19 < 0) {
          puVar22 = puVar22 + 3;
          iVar6 = iVar5;
        }
      }
      if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
        uVar17 = puVar24[1];
        pbVar9 = (byte *)puVar24[2];
      }
      else {
        uVar17 = (uint)(byte)((byte)*puVar24 >> 1);
        pbVar9 = (byte *)((int)puVar24 + 1);
      }
      iVar5 = FUN_0c80b670(puVar22,pbVar9,uVar17);
      if (-1 < iVar5) {
        uVar17 = puVar24[1];
        uVar13 = puVar24[2];
        *(uint *)(puVar26 + 0x3c) = *puVar24;
        *(uint *)(puVar26 + 0x40) = uVar17;
        *(uint *)(puVar26 + 0x44) = uVar13;
        uVar17 = *(uint *)(puVar26 + 0x14);
        uVar13 = *(uint *)(puVar26 + 0x40);
        puVar18 = *(undefined1 **)(puVar26 + 0x44);
        *puVar24 = uVar17;
        puVar24[1] = uVar17;
        puVar24[2] = uVar17;
        *(uint **)(puVar26 + 0x20) = puVar24;
        bVar33 = (puVar26[0x3c] & 1) != 0;
        uVar17 = (uint)((byte)puVar26[0x3c] >> 1);
        if (bVar33) {
          uVar17 = uVar13;
        }
        *(uint *)(puVar26 + 0x18) = uVar17;
        puVar7 = puVar26 + 0x3d;
        if (bVar33) {
          puVar7 = puVar18;
        }
        *(undefined1 **)(puVar26 + 0xc) = puVar7;
code_r0x0c80cfa2:
        do {
          puVar2 = puVar22;
          uVar10 = *(undefined4 *)(puVar26 + 0x14);
          uVar17 = puVar2[1];
          uVar13 = puVar2[2];
          *puVar24 = *puVar2;
          puVar24[1] = uVar17;
          puVar24[2] = uVar13;
          *(short *)puVar2 = (short)uVar10;
          if (*(int *)(puVar26 + 0x1c) < iVar6) break;
          iVar5 = iVar6 * 2 + 1;
          iVar6 = iVar6 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(puVar26 + 0x2c) + iVar5 * 0xc);
          puVar22 = (uint *)(*(int *)(puVar26 + 0x2c) + iVar5 * 0xc);
          if (iVar6 < *(int *)(puVar26 + 0x24)) {
            bVar28 = (byte)puVar22[3];
            *(uint *)(puVar26 + 0x10) = bVar28 & 1;
            if ((bVar28 & 1) == 0) {
              uVar17 = (uint)(bVar28 >> 1);
              pbVar9 = (byte *)((int)puVar22 + 0xd);
            }
            else {
              uVar17 = puVar22[4];
              pbVar9 = (byte *)puVar22[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar27 = (byte *)((int)puVar22 + 1);
              uVar13 = (uint)(byte)((byte)*puVar22 >> 1);
            }
            else {
              uVar13 = puVar22[1];
              pbVar27 = (byte *)puVar22[2];
            }
            uVar12 = uVar17;
            if (uVar13 <= uVar17) {
              uVar12 = uVar13;
            }
            *(uint *)(puVar26 + 8) = uVar13;
            iVar19 = FUN_0c130b48(pbVar27,pbVar9,uVar12);
            if (iVar19 == 0) {
              if (uVar17 <= *(uint *)(puVar26 + 8)) goto code_r0x0c80d016;
            }
            else if (-1 < iVar19) goto code_r0x0c80d016;
            puVar22 = puVar22 + 3;
            if (*(int *)(puVar26 + 0x10) != 0) goto code_r0x0c80d01e;
code_r0x0c80e324:
            pbVar9 = (byte *)((int)puVar22 + 1);
            uVar17 = (uint)(byte)((byte)*puVar22 >> 1);
          }
          else {
code_r0x0c80d016:
            iVar6 = iVar5;
            if ((bVar1 & 1) == 0) goto code_r0x0c80e324;
code_r0x0c80d01e:
            uVar17 = puVar22[1];
            pbVar9 = (byte *)puVar22[2];
          }
          uVar13 = *(uint *)(puVar26 + 0x18);
          if (uVar17 <= *(uint *)(puVar26 + 0x18)) {
            uVar13 = uVar17;
          }
          iVar5 = FUN_0c130b48(pbVar9,*(undefined4 *)(puVar26 + 0xc),uVar13);
          puVar24 = puVar2;
          if (iVar5 == 0) {
            if (uVar17 < *(uint *)(puVar26 + 0x18)) break;
            goto code_r0x0c80cfa2;
          }
        } while (-1 < iVar5);
        uVar17 = *(uint *)(puVar26 + 0x40);
        uVar13 = *(uint *)(puVar26 + 0x44);
        *puVar2 = *(uint *)(puVar26 + 0x3c);
        puVar2[1] = uVar17;
        puVar2[2] = uVar13;
        puVar24 = *(uint **)(puVar26 + 0x20);
      }
    }
    bVar33 = puVar24 != *(uint **)(puVar26 + 0x2c);
    puVar24 = puVar24 + -3;
  } while (bVar33);
  pbVar27 = *(byte **)(puVar26 + 0x28);
  pbVar9 = *(byte **)(puVar26 + 0x2c);
  puVar23 = (undefined4 *)(puVar26 + 0x30);
  iVar5 = *(int *)(puVar26 + 0x24);
  do {
    iVar6 = 0;
    uVar10 = *(undefined4 *)pbVar9;
    uVar16 = *(undefined4 *)(pbVar9 + 4);
    uVar14 = *(undefined4 *)(pbVar9 + 8);
    *(undefined4 **)(puVar26 + 0x24) = puVar23;
    *(byte **)(puVar26 + 0x28) = pbVar27;
    *puVar23 = uVar10;
    puVar23[1] = uVar16;
    puVar23[2] = uVar14;
    pbVar9[0] = 0;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    pbVar9[4] = 0;
    pbVar9[5] = 0;
    pbVar9[6] = 0;
    pbVar9[7] = 0;
    *(int *)(puVar26 + 0x2c) = (int)uVar15 >> 1;
    pbVar9[8] = 0;
    pbVar9[9] = 0;
    pbVar9[10] = 0;
    pbVar9[0xb] = 0;
    pbVar27 = pbVar9;
    do {
      iVar19 = iVar6 * 2 + 2;
      pbVar30 = pbVar27 + (iVar6 + 1) * 0xc;
      iVar6 = iVar6 * 2 + 1;
      if (iVar19 < iVar5) {
        bVar1 = *pbVar30;
        if ((int)((uint)pbVar30[0xc] << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar30 + 0x10);
          pbVar8 = *(byte **)(pbVar30 + 0x14);
        }
        else {
          uVar17 = (uint)(pbVar30[0xc] >> 1);
          pbVar8 = pbVar30 + 0xd;
        }
        bVar33 = (bVar1 & 1) == 0;
        if (bVar33) {
          bVar1 = bVar1 >> 1;
        }
        uVar15 = (uint)bVar1;
        if (bVar33) {
          pbVar3 = pbVar30 + 1;
        }
        else {
          uVar15 = *(uint *)(pbVar30 + 4);
          pbVar3 = *(byte **)(pbVar30 + 8);
        }
        uVar13 = uVar17;
        if (uVar15 <= uVar17) {
          uVar13 = uVar15;
        }
        *(int *)(puVar26 + 0x20) = iVar19;
        iVar19 = FUN_0c130b48(pbVar3,pbVar8,uVar13);
        if (iVar19 == 0) {
          if (uVar15 < uVar17) {
code_r0x0c80d2ca:
            pbVar30 = pbVar30 + 0xc;
            iVar6 = *(int *)(puVar26 + 0x20);
          }
        }
        else if (iVar19 < 0) goto code_r0x0c80d2ca;
      }
      uVar10 = *(undefined4 *)(pbVar30 + 4);
      uVar16 = *(undefined4 *)(pbVar30 + 8);
      *(undefined4 *)pbVar27 = *(undefined4 *)pbVar30;
      *(undefined4 *)(pbVar27 + 4) = uVar10;
      *(undefined4 *)(pbVar27 + 8) = uVar16;
      pbVar30[0] = 0;
      pbVar30[1] = 0;
      pbVar27 = pbVar30;
    } while (iVar6 <= *(int *)(puVar26 + 0x2c));
    iVar6 = *(int *)(puVar26 + 0x28);
    pbVar27 = (byte *)(iVar6 + -0xc);
    puVar23 = *(undefined4 **)(puVar26 + 0x24);
    if (pbVar30 == pbVar27) {
      uVar10 = puVar23[1];
      uVar16 = puVar23[2];
      *(undefined4 *)pbVar27 = *puVar23;
      *(undefined4 *)(iVar6 + -8) = uVar10;
      *(undefined4 *)(iVar6 + -4) = uVar16;
    }
    else {
      uVar10 = *(undefined4 *)(iVar6 + -8);
      uVar16 = *(undefined4 *)(iVar6 + -4);
      *(undefined4 *)pbVar30 = *(undefined4 *)pbVar27;
      *(undefined4 *)(pbVar30 + 4) = uVar10;
      *(undefined4 *)(pbVar30 + 8) = uVar16;
      uVar10 = puVar23[1];
      uVar16 = puVar23[2];
      *(undefined4 *)pbVar27 = *puVar23;
      *(undefined4 *)(iVar6 + -8) = uVar10;
      *(undefined4 *)(iVar6 + -4) = uVar16;
      if (0xc < (int)(pbVar30 + (0xc - (int)pbVar9))) {
        uVar17 = ((int)(pbVar30 + (0xc - (int)pbVar9)) >> 2) * -0x55555555 - 2;
        iVar6 = (int)uVar17 >> 1;
        if ((int)((uint)*pbVar30 << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar30 + 4);
          pbVar8 = *(byte **)(pbVar30 + 8);
        }
        else {
          uVar15 = (uint)(*pbVar30 >> 1);
          pbVar8 = pbVar30 + 1;
        }
        iVar19 = FUN_0c80b670(pbVar9 + ((uVar17 & 0xfffffffe) + iVar6) * 4,pbVar8,uVar15);
        if (iVar19 < 0) {
          uVar10 = *(undefined4 *)(pbVar30 + 4);
          uVar16 = *(undefined4 *)(pbVar30 + 8);
          *(undefined4 *)(puVar26 + 0x3c) = *(undefined4 *)pbVar30;
          *(undefined4 *)(puVar26 + 0x40) = uVar10;
          *(undefined4 *)(puVar26 + 0x44) = uVar16;
          uVar13 = *(uint *)(puVar26 + 0x40);
          puVar18 = *(undefined1 **)(puVar26 + 0x44);
          pbVar30[0] = 0;
          pbVar30[1] = 0;
          pbVar30[2] = 0;
          pbVar30[3] = 0;
          pbVar30[4] = 0;
          pbVar30[5] = 0;
          pbVar30[6] = 0;
          pbVar30[7] = 0;
          pbVar30[8] = 0;
          pbVar30[9] = 0;
          pbVar30[10] = 0;
          pbVar30[0xb] = 0;
          bVar33 = (puVar26[0x3c] & 1) != 0;
          uVar15 = (uint)((byte)puVar26[0x3c] >> 1);
          if (bVar33) {
            uVar15 = uVar13;
          }
          *(uint *)(puVar26 + 0x28) = uVar15;
          puVar7 = puVar26 + 0x3d;
          if (bVar33) {
            puVar7 = puVar18;
          }
          *(undefined1 **)(puVar26 + 0x2c) = puVar7;
          pbVar8 = pbVar9 + ((uVar17 & 0xfffffffe) + iVar6) * 4;
          do {
            pbVar3 = pbVar8;
            uVar10 = *(undefined4 *)(pbVar3 + 4);
            uVar16 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar30 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar30 + 4) = uVar10;
            *(undefined4 *)(pbVar30 + 8) = uVar16;
            iVar19 = iVar6 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar6 == 0) break;
            iVar4 = FUN_0c80b670(pbVar9 + ((iVar19 - (iVar19 >> 0x1f) & 0xfffffffeU) + iVar19 / 2) *
                                          4,*(undefined4 *)(puVar26 + 0x2c),
                                 *(undefined4 *)(puVar26 + 0x28));
            iVar6 = iVar19 / 2;
            pbVar8 = pbVar9 + ((iVar19 - (iVar19 >> 0x1f) & 0xfffffffeU) + iVar19 / 2) * 4;
            pbVar30 = pbVar3;
          } while (iVar4 < 0);
          uVar10 = *(undefined4 *)(puVar26 + 0x40);
          uVar16 = *(undefined4 *)(puVar26 + 0x44);
          *(undefined4 *)pbVar3 = *(undefined4 *)(puVar26 + 0x3c);
          *(undefined4 *)(pbVar3 + 4) = uVar10;
          *(undefined4 *)(pbVar3 + 8) = uVar16;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    uVar15 = iVar5 - 3;
    iVar5 = iVar5 + -1;
  } while( true );
code_r0x0c80ce52:
  if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
    uVar17 = *(uint *)(pbVar9 + 3);
    pbVar27 = *(byte **)(pbVar9 + 7);
  }
  else {
    uVar17 = (uint)(byte)((byte)puVar22[-3] >> 1);
    pbVar27 = pbVar9;
  }
  iVar5 = FUN_0c80b670(puVar22,pbVar27,uVar17);
  if (iVar5 < 0) {
    uVar10 = *(undefined4 *)(pbVar9 + 0xf);
    uVar16 = *(undefined4 *)(pbVar9 + 0x13);
    *puVar24 = *(uint *)(pbVar9 + 0xb);
    *(undefined4 *)(puVar26 + 0x40) = uVar10;
    *(undefined4 *)(puVar26 + 0x44) = uVar16;
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22[2] = 0;
    pbVar27 = (byte *)((int)puVar22 + -0x17);
    puVar2 = puVar22;
    while( true ) {
      puVar21 = puVar2 + -3;
      *(undefined4 *)(pbVar27 + 0x17) = *(undefined4 *)(pbVar27 + 0xb);
      *(undefined4 *)(pbVar27 + 0x1b) = *(undefined4 *)(pbVar27 + 0xf);
      *(undefined4 *)(pbVar27 + 0x1f) = *(undefined4 *)(pbVar27 + 0x13);
      puVar29 = *(uint **)(puVar26 + 0x2c);
      *(byte *)puVar21 = 0;
      pbVar27[0xc] = 0;
      if (puVar29 == puVar21) break;
      if ((int)((uint)pbVar27[-1] << 0x1f) < 0) {
        iVar5 = FUN_0c80b670(puVar24,*(undefined4 *)(pbVar27 + 7),*(undefined4 *)(pbVar27 + 3));
      }
      else {
        iVar5 = FUN_0c80b670(puVar24,pbVar27,(byte)puVar2[-6] >> 1);
      }
      if (-1 < iVar5) break;
      pbVar27 = pbVar27 + -0xc;
      puVar2 = puVar21;
    }
    uVar17 = *(uint *)(puVar26 + 0x40);
    uVar15 = *(uint *)(puVar26 + 0x44);
    *puVar21 = *puVar24;
    puVar2[-2] = uVar17;
    puVar2[-1] = uVar15;
  }
  puVar22 = puVar22 + 3;
  pbVar9 = pbVar9 + 0xc;
  if (*(uint **)(puVar26 + 0x28) == puVar22) {
    return;
  }
  goto code_r0x0c80ce52;
}


