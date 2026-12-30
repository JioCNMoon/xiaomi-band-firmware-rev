// FUN_0c74d810 @ 0xc74d810  (thumb)

/* WARNING: Instruction at (ram,0x0c80d9ec) overlaps instruction at (ram,0x0c80d9ea)
    */

void FUN_0c74d810(uint *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  uint *puVar26;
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
  undefined1 auStack_48 [36];
  
  puVar21 = *(uint **)(*piRam2013c118 + 0x10);
  puVar23 = (uint *)((int)param_1 + 0xe);
  do {
    if (puVar21 == (uint *)0x0) {
      switch(*(undefined1 *)((int)param_1 + 0x17)) {
      case 0:
        puVar23 = (uint *)FUN_0c72ac14(0x14);
        uVar16 = *(uint *)((int)param_1 + 0x12);
        puVar23[1] = *(uint *)((int)param_1 + 0xe);
        uVar9 = uRam2013bd98;
        puVar23[2] = uVar16;
        FUN_0c780c98(uVar9);
        FUN_0c72ac34(*piRam2013c118 + 0x10,puVar23);
        FUN_0c780ca8(uRam2013bd98);
        *(ushort *)((int)puVar23 + 0xe) = *(ushort *)((int)puVar23 + 0xe) | (ushort)(param_2 << 8);
        uVar16 = *param_1;
        *(undefined2 *)(puVar23 + 3) = 0xffff;
        *puVar23 = uVar16;
      }
LAB_0c74d8a2:
      return;
    }
    uVar34 = FUN_0c73f378(puVar23,puVar21 + 1);
    pbVar8 = (byte *)((ulonglong)uVar34 >> 0x20);
    puVar25 = (undefined1 *)uVar34;
    if ((puVar25 != (undefined1 *)0x0) &&
       (((uint)*(ushort *)((int)puVar21 + 0xe) << 0x14) >> 0x1c == param_2)) {
      uVar16 = (uint)*(byte *)((int)param_1 + 0x17);
      bVar33 = (int)(uVar16 - 3) < 0;
      puVar10 = &UNK_0c74d8b8;
      puVar17 = auStack_48;
      switch(uVar16) {
      case 0:
        *(undefined8 *)puVar21 = uVar34;
        puVar21[2] = (uint)&UNK_0c74d8b8;
        if ((int)puVar25 < 0 == SBORROW4(uVar16,3)) {
          uVar16 = param_1[1];
          uVar14 = param_1[2];
          iVar4 = *(int *)(puVar25 + 8);
          *unaff_r11 = *param_1;
          unaff_r11[1] = uVar16;
          unaff_r11[2] = uVar14;
          uVar16 = puVar21[1];
          uVar14 = puVar21[2];
          *param_1 = *puVar21;
          param_1[1] = uVar16;
          param_1[2] = uVar14;
          if (iVar4 == 0) {
            uVar16 = *(uint *)(puVar25 + 0x20);
          }
          else {
            uVar16 = unaff_r11[5];
          }
          iVar4 = FUN_0c80b670(0x2013c118,uVar16,puVar23);
          puVar17 = puVar25;
          if (iVar4 < 0) goto FUN_0c80d8c8;
        }
        else {
          *unaff_r11 = (uint)piRam2013c118;
          unaff_r11[1] = uRam2013c11c;
          unaff_r11[2] = uRam2013c120;
          piRam2013c118 = (int *)*puVar21;
          uRam2013c11c = puVar21[1];
          uRam2013c120 = puVar21[2];
        }
        break;
      case 1:
      case 3:
FUN_0c80d8c8:
        puVar25 = puVar17;
        uVar16 = param_1[1];
        uVar14 = param_1[2];
        *puVar21 = *param_1;
        puVar21[1] = uVar16;
        puVar21[2] = uVar14;
        *param_1 = (uint)piRam2013c118;
        param_1[1] = uRam2013c11c;
        param_1[2] = uRam2013c120;
        piRam2013c118 = (int *)*puVar21;
        uRam2013c11c = puVar21[1];
        uRam2013c120 = puVar21[2];
        break;
      case 2:
        puVar25 = auStack_48;
        if (!bVar33) {
          pbVar8 = (byte *)(uVar16 << 4);
          puVar25 = auStack_48;
        }
        goto code_r0x0c80d9ee;
      default:
        goto LAB_0c74d8a2;
      }
      puVar23 = *(uint **)(puVar25 + 0xc);
      if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
        uVar16 = unaff_r11[7];
        pbVar8 = (byte *)unaff_r11[8];
      }
      else {
        uVar16 = (uint)(byte)((byte)unaff_r11[6] >> 1);
        pbVar8 = (byte *)((int)unaff_r11 + 0x19);
      }
      iVar4 = FUN_0c80b670(puVar23,pbVar8,uVar16);
      if (iVar4 < 0) {
        puVar21 = (uint *)(puVar25 + 0x3c);
        *puVar21 = (uint)piRam2013c118;
        *(uint *)(puVar25 + 0x40) = uRam2013c11c;
        *(uint *)(puVar25 + 0x44) = uRam2013c120;
        piRam2013c118 = (int *)*puVar23;
        uRam2013c11c = puVar23[1];
        uRam2013c120 = puVar23[2];
        uVar16 = *(uint *)(puVar25 + 0x40);
        uVar14 = *(uint *)(puVar25 + 0x44);
        *puVar23 = *puVar21;
        puVar23[1] = uVar16;
        puVar23[2] = uVar14;
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar14 = unaff_r11[4];
          uVar16 = unaff_r11[5];
        }
        else {
          uVar16 = *(uint *)(puVar25 + 0x20);
          uVar14 = (uint)(byte)((byte)unaff_r11[3] >> 1);
        }
        iVar4 = FUN_0c80b670(0x2013c118,uVar16,uVar14);
        if (iVar4 < 0) {
          uVar16 = param_1[1];
          uVar14 = param_1[2];
          *puVar21 = *param_1;
          *(uint *)(puVar25 + 0x40) = uVar16;
          *(uint *)(puVar25 + 0x44) = uVar14;
          *param_1 = (uint)piRam2013c118;
          param_1[1] = uRam2013c11c;
          param_1[2] = uRam2013c120;
          piRam2013c118 = (int *)*puVar21;
          uRam2013c11c = *(uint *)(puVar25 + 0x40);
          uRam2013c120 = *(uint *)(puVar25 + 0x44);
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar16 = unaff_r11[1];
            pbVar8 = (byte *)unaff_r11[2];
          }
          else {
            uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar8 = (byte *)((int)unaff_r11 + 1);
          }
          iVar4 = FUN_0c80b670(param_1,pbVar8,uVar16);
          if (iVar4 < 0) {
            uVar16 = unaff_r11[1];
            uVar14 = unaff_r11[2];
            *puVar21 = *unaff_r11;
            *(uint *)(puVar25 + 0x40) = uVar16;
            *(uint *)(puVar25 + 0x44) = uVar14;
            uVar16 = param_1[1];
            uVar14 = param_1[2];
            *unaff_r11 = *param_1;
            unaff_r11[1] = uVar16;
            unaff_r11[2] = uVar14;
            uVar16 = *(uint *)(puVar25 + 0x40);
            uVar14 = *(uint *)(puVar25 + 0x44);
            *param_1 = *puVar21;
            param_1[1] = uVar16;
            param_1[2] = uVar14;
          }
        }
      }
      puVar23 = *(uint **)(puVar25 + 0x14);
      if ((int)((uint)(byte)unaff_r11[9] << 0x1f) < 0) {
        uVar16 = unaff_r11[10];
        pbVar8 = (byte *)unaff_r11[0xb];
      }
      else {
        uVar16 = (uint)(byte)((byte)unaff_r11[9] >> 1);
        pbVar8 = (byte *)((int)unaff_r11 + 0x25);
      }
      iVar4 = FUN_0c80b670(puVar23,pbVar8,uVar16);
      if (iVar4 < 0) {
        puVar26 = *(uint **)(puVar25 + 0xc);
        puVar21 = (uint *)(puVar25 + 0x3c);
        uVar16 = puVar26[1];
        uVar14 = puVar26[2];
        *puVar21 = *puVar26;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar14;
        uVar16 = puVar23[1];
        uVar14 = puVar23[2];
        *puVar26 = *puVar23;
        puVar26[1] = uVar16;
        puVar26[2] = uVar14;
        pbVar8 = *(byte **)(puVar25 + 0x40);
        uVar16 = *(uint *)(puVar25 + 0x44);
        *puVar23 = *puVar21;
        puVar23[1] = (uint)pbVar8;
        puVar23[2] = uVar16;
        puVar10 = (undefined *)(uint)(byte)unaff_r11[6];
        puVar23 = *(uint **)(puVar25 + 0xc);
        bVar33 = (int)puVar10 << 0x1f < 0;
        if (!bVar33) {
          puVar10 = (undefined *)(uint)(byte)((byte)unaff_r11[6] >> 1);
          pbVar8 = (byte *)((int)unaff_r11 + 0x19);
        }
code_r0x0c80d9ee:
        if (bVar33) {
          puVar10 = (undefined *)unaff_r11[7];
          pbVar8 = (byte *)unaff_r11[8];
        }
        iVar4 = FUN_0c80b670(puVar23,pbVar8,puVar10);
        if (iVar4 < 0) {
          *puVar21 = (uint)piRam2013c118;
          puVar21[1] = uRam2013c11c;
          puVar21[2] = uRam2013c120;
          piRam2013c118 = (int *)*puVar23;
          uRam2013c11c = puVar23[1];
          uRam2013c120 = puVar23[2];
          uVar16 = puVar21[1];
          uVar14 = puVar21[2];
          *puVar23 = *puVar21;
          puVar23[1] = uVar16;
          puVar23[2] = uVar14;
          uVar16 = (uint)(byte)unaff_r11[3];
          bVar33 = (int)(uVar16 << 0x1f) < 0;
          if (bVar33) {
            puVar23 = (uint *)unaff_r11[5];
            uVar16 = unaff_r11[4];
          }
          if (bVar33) {
            *(uint **)(puVar25 + 0x20) = puVar23;
          }
          else {
            uVar16 = uVar16 >> 1;
          }
          iVar4 = FUN_0c80b670(0x2013c118,*(undefined4 *)(puVar25 + 0x20),uVar16);
          if (iVar4 < 0) {
            uVar16 = param_1[1];
            uVar14 = param_1[2];
            *puVar21 = *param_1;
            puVar21[1] = uVar16;
            puVar21[2] = uVar14;
            *param_1 = (uint)piRam2013c118;
            param_1[1] = uRam2013c11c;
            param_1[2] = uRam2013c120;
            piRam2013c118 = (int *)*puVar21;
            uRam2013c11c = puVar21[1];
            uRam2013c120 = puVar21[2];
            if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
              uVar16 = unaff_r11[1];
              pbVar8 = (byte *)unaff_r11[2];
            }
            else {
              uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
              pbVar8 = (byte *)((int)unaff_r11 + 1);
            }
            iVar4 = FUN_0c80b670(param_1,pbVar8,uVar16);
            if (iVar4 < 0) {
              uVar16 = unaff_r11[1];
              uVar14 = unaff_r11[2];
              *puVar21 = *unaff_r11;
              puVar21[1] = uVar16;
              puVar21[2] = uVar14;
              uVar16 = param_1[1];
              uVar14 = param_1[2];
              *unaff_r11 = *param_1;
              unaff_r11[1] = uVar16;
              unaff_r11[2] = uVar14;
              uVar16 = puVar21[1];
              uVar14 = puVar21[2];
              *param_1 = *puVar21;
              param_1[1] = uVar16;
              param_1[2] = uVar14;
            }
          }
        }
      }
code_r0x0c80d82e:
      iVar4 = *(int *)(puVar25 + 0x28) - *(int *)(puVar25 + 0x2c) >> 2;
      if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&UNK_0c80d848 + iVar4 * -0x55555554))();
        return;
      }
      *(undefined4 *)(puVar25 + 0x20) = 1;
code_r0x0c80dfa2:
      pbVar8 = *(byte **)(puVar25 + 0x2c);
      pbVar27 = pbVar8 + 0xc;
      bVar1 = *pbVar8;
      pbVar30 = pbVar8 + 0x18;
      *(uint *)(puVar25 + 0x14) = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        *(uint *)(puVar25 + 0x1c) = (uint)(bVar1 >> 1);
        iVar4 = *(int *)(puVar25 + 0x2c) + 1;
      }
      else {
        iVar4 = *(int *)(pbVar8 + 8);
        *(undefined4 *)(puVar25 + 0x1c) = *(undefined4 *)(pbVar8 + 4);
      }
      iVar5 = FUN_0c80b670(pbVar27,iVar4,*(undefined4 *)(puVar25 + 0x1c));
      iVar18 = *(int *)(puVar25 + 0x2c);
      bVar1 = *(byte *)(iVar18 + 0xc);
      if (iVar5 < 0) {
        if ((bVar1 & 1) == 0) {
          uVar16 = (uint)(bVar1 >> 1);
          iVar4 = *(int *)(puVar25 + 0x2c) + 0xd;
        }
        else {
          uVar16 = *(uint *)(*(int *)(puVar25 + 0x2c) + 0x10);
          iVar4 = *(int *)(*(int *)(puVar25 + 0x2c) + 0x14);
        }
        iVar4 = FUN_0c80b670(pbVar30,iVar4,uVar16);
        puVar22 = *(undefined4 **)(puVar25 + 0x2c);
        puVar19 = (undefined4 *)(puVar25 + 0x3c);
        uVar9 = puVar22[1];
        uVar15 = puVar22[2];
        *puVar19 = *puVar22;
        *(undefined4 *)(puVar25 + 0x40) = uVar9;
        *(undefined4 *)(puVar25 + 0x44) = uVar15;
        if (iVar4 < 0) {
          uVar9 = *(undefined4 *)(pbVar8 + 0x1c);
          uVar15 = *(undefined4 *)(pbVar8 + 0x20);
          *puVar22 = *(undefined4 *)pbVar30;
          puVar22[1] = uVar9;
          puVar22[2] = uVar15;
          uVar9 = *(undefined4 *)(puVar25 + 0x40);
          uVar15 = *(undefined4 *)(puVar25 + 0x44);
          *(undefined4 *)pbVar30 = *puVar19;
          *(undefined4 *)(pbVar8 + 0x1c) = uVar9;
          *(undefined4 *)(pbVar8 + 0x20) = uVar15;
        }
        else {
          uVar9 = *(undefined4 *)(pbVar8 + 0x10);
          uVar15 = *(undefined4 *)(pbVar8 + 0x14);
          *puVar22 = *(undefined4 *)pbVar27;
          puVar22[1] = uVar9;
          puVar22[2] = uVar15;
          uVar9 = *(undefined4 *)(puVar25 + 0x40);
          uVar15 = *(undefined4 *)(puVar25 + 0x44);
          *(undefined4 *)pbVar27 = *puVar19;
          *(undefined4 *)(pbVar8 + 0x10) = uVar9;
          *(undefined4 *)(pbVar8 + 0x14) = uVar15;
          if (*(int *)(puVar25 + 0x14) == 0) {
            iVar4 = *(int *)(puVar25 + 0x2c) + 0xd;
          }
          else {
            iVar4 = puVar22[5];
          }
          iVar4 = FUN_0c80b670(pbVar30,iVar4,*(undefined4 *)(puVar25 + 0x1c));
          if (iVar4 < 0) {
            uVar9 = *(undefined4 *)(pbVar8 + 0x10);
            uVar15 = *(undefined4 *)(pbVar8 + 0x14);
            *puVar19 = *(undefined4 *)pbVar27;
            *(undefined4 *)(puVar25 + 0x40) = uVar9;
            *(undefined4 *)(puVar25 + 0x44) = uVar15;
            *(undefined4 *)pbVar27 = *(undefined4 *)pbVar30;
            *(undefined4 *)(pbVar8 + 0x10) = *(undefined4 *)(pbVar8 + 0x1c);
            *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(pbVar8 + 0x20);
            uVar9 = *(undefined4 *)(puVar25 + 0x40);
            uVar15 = *(undefined4 *)(puVar25 + 0x44);
            *(undefined4 *)pbVar30 = *puVar19;
            *(undefined4 *)(pbVar8 + 0x1c) = uVar9;
            *(undefined4 *)(pbVar8 + 0x20) = uVar15;
          }
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar16 = (uint)(bVar1 >> 1);
          iVar5 = *(int *)(puVar25 + 0x2c) + 0xd;
        }
        else {
          uVar16 = *(uint *)(iVar18 + 0x10);
          iVar5 = *(int *)(iVar18 + 0x14);
        }
        iVar5 = FUN_0c80b670(pbVar30,iVar5,uVar16);
        if (iVar5 < 0) {
          puVar22 = (undefined4 *)(puVar25 + 0x3c);
          uVar9 = *(undefined4 *)(pbVar8 + 0x10);
          uVar15 = *(undefined4 *)(pbVar8 + 0x14);
          *puVar22 = *(undefined4 *)pbVar27;
          *(undefined4 *)(puVar25 + 0x40) = uVar9;
          *(undefined4 *)(puVar25 + 0x44) = uVar15;
          *(undefined4 *)pbVar27 = *(undefined4 *)pbVar30;
          *(undefined4 *)(pbVar8 + 0x10) = *(undefined4 *)(pbVar8 + 0x1c);
          *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(pbVar8 + 0x20);
          uVar9 = *(undefined4 *)(puVar25 + 0x40);
          uVar15 = *(undefined4 *)(puVar25 + 0x44);
          *(undefined4 *)pbVar30 = *puVar22;
          *(undefined4 *)(pbVar8 + 0x1c) = uVar9;
          *(undefined4 *)(pbVar8 + 0x20) = uVar15;
          iVar4 = FUN_0c80b670(pbVar27,iVar4,*(undefined4 *)(puVar25 + 0x1c));
          if (iVar4 < 0) {
            puVar19 = *(undefined4 **)(puVar25 + 0x2c);
            uVar9 = puVar19[1];
            uVar15 = puVar19[2];
            *puVar22 = *puVar19;
            *(undefined4 *)(puVar25 + 0x40) = uVar9;
            *(undefined4 *)(puVar25 + 0x44) = uVar15;
            uVar9 = *(undefined4 *)(pbVar8 + 0x10);
            uVar15 = *(undefined4 *)(pbVar8 + 0x14);
            *puVar19 = *(undefined4 *)pbVar27;
            puVar19[1] = uVar9;
            puVar19[2] = uVar15;
            uVar9 = *(undefined4 *)(puVar25 + 0x40);
            uVar15 = *(undefined4 *)(puVar25 + 0x44);
            *(undefined4 *)pbVar27 = *puVar22;
            *(undefined4 *)(pbVar8 + 0x10) = uVar9;
            *(undefined4 *)(pbVar8 + 0x14) = uVar15;
          }
        }
      }
      if (*(int *)(puVar25 + 0x28) != *(int *)(puVar25 + 0x2c) + 0x24) {
        iVar4 = *(int *)(puVar25 + 0x2c) + 0x25;
        *(undefined4 *)(puVar25 + 0x1c) = 0;
        do {
          pbVar8 = (byte *)(iVar4 + -1);
          if ((int)((uint)*(byte *)(iVar4 + -0xd) << 0x1f) < 0) {
            iVar5 = *(int *)(iVar4 + -5);
            uVar16 = *(uint *)(iVar4 + -9);
          }
          else {
            iVar5 = iVar4 + -0xc;
            uVar16 = (uint)(*(byte *)(iVar4 + -0xd) >> 1);
          }
          if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
            uVar14 = *(uint *)(iVar4 + 3);
            iVar18 = *(int *)(iVar4 + 7);
          }
          else {
            uVar14 = (uint)(*pbVar8 >> 1);
            iVar18 = iVar4;
          }
          uVar12 = uVar16;
          if (uVar14 <= uVar16) {
            uVar12 = uVar14;
          }
          *(uint *)(puVar25 + 0x14) = uVar16;
          iVar5 = FUN_0c130b48(iVar18,iVar5,uVar12);
          if (iVar5 == 0) {
            if (uVar14 < *(uint *)(puVar25 + 0x14)) {
code_r0x0c80e1e0:
              uVar9 = *(undefined4 *)(iVar4 + 3);
              uVar15 = *(undefined4 *)(iVar4 + 7);
              *(undefined4 *)(puVar25 + 0x3c) = *(undefined4 *)pbVar8;
              *(undefined4 *)(puVar25 + 0x40) = uVar9;
              *(undefined4 *)(puVar25 + 0x44) = uVar15;
              bVar1 = puVar25[0x3c];
              pbVar8[0] = 0;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              *(undefined4 *)(iVar4 + 3) = 0;
              bVar33 = (bVar1 & 1) == 0;
              *(undefined4 *)(iVar4 + 7) = 0;
              uVar16 = *(uint *)(puVar25 + 0x40);
              if (bVar33) {
                uVar16 = (uint)(bVar1 >> 1);
              }
              puVar17 = puVar25 + 0x3d;
              if (!bVar33) {
                puVar17 = *(undefined1 **)(puVar25 + 0x44);
              }
              *(byte **)(puVar25 + 0x10) = pbVar8;
              *(undefined1 **)(puVar25 + 0x14) = puVar17;
              pbVar27 = (byte *)(iVar4 + -0xd);
              while( true ) {
                pbVar30 = pbVar27;
                uVar9 = *(undefined4 *)(pbVar30 + 4);
                uVar15 = *(undefined4 *)(pbVar30 + 8);
                *(undefined4 *)pbVar8 = *(undefined4 *)pbVar30;
                *(undefined4 *)(pbVar8 + 4) = uVar9;
                *(undefined4 *)(pbVar8 + 8) = uVar15;
                *pbVar30 = 0;
                pbVar30[1] = 0;
                if (pbVar30 == *(byte **)(puVar25 + 0x2c)) break;
                bVar1 = pbVar30[-0xc];
                pbVar8 = pbVar30 + -0xb;
                bVar33 = (bVar1 & 1) == 0;
                if (bVar33) {
                  bVar1 = bVar1 >> 1;
                }
                uVar14 = (uint)bVar1;
                if (!bVar33) {
                  uVar14 = *(uint *)(pbVar30 + -8);
                  pbVar8 = *(byte **)(pbVar30 + -4);
                }
                uVar12 = uVar14;
                if (uVar16 <= uVar14) {
                  uVar12 = uVar16;
                }
                iVar5 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x14),pbVar8,uVar12);
                if (iVar5 == 0) {
                  if (uVar14 <= uVar16) break;
                }
                else if (-1 < iVar5) break;
                pbVar27 = pbVar30 + -0xc;
                pbVar8 = pbVar30;
              }
              iVar5 = *(int *)(puVar25 + 0x1c);
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              iVar18 = *(int *)(puVar25 + 0x10);
              *(undefined4 *)pbVar30 = *(undefined4 *)(puVar25 + 0x3c);
              *(undefined4 *)(pbVar30 + 4) = uVar9;
              *(undefined4 *)(pbVar30 + 8) = uVar15;
              *(int *)(puVar25 + 0x1c) = iVar5 + 1;
              if (iVar5 + 1 == 8) {
                if (*(int *)(puVar25 + 0x28) != iVar18 + 0xc) {
                  if (*(int *)(puVar25 + 0x20) == 0) goto code_r0x0c80d6bc;
                  unaff_r11 = *(uint **)(puVar25 + 0x2c);
                  goto code_r0x0c80c274;
                }
                break;
              }
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80e1e0;
          iVar5 = iVar4 + 0xb;
          iVar4 = iVar4 + 0xc;
        } while (*(int *)(puVar25 + 0x28) != iVar5);
      }
      *(undefined4 *)(puVar25 + 0x28) = *(undefined4 *)(puVar25 + 0x18);
      if (*(int *)(puVar25 + 0x20) != 0) {
        return;
      }
code_r0x0c80c274:
      pbVar8 = (byte *)(*(int *)(puVar25 + 0x28) - (int)unaff_r11);
      uVar16 = param_2 * ((int)pbVar8 >> 2);
      switch(uVar16) {
      case 0:
      case 1:
        return;
      case 2:
        uVar16 = (uint)(byte)*unaff_r11;
        *(uint **)(puVar25 + 0x2c) = unaff_r11;
        bVar33 = (int)(uVar16 << 0x1f) < 0;
        if (!bVar33) {
          pbVar8 = (byte *)((int)unaff_r11 + 1);
        }
        iVar4 = *(int *)(puVar25 + 0x28);
        if (bVar33) {
          uVar16 = unaff_r11[1];
          pbVar8 = (byte *)unaff_r11[2];
        }
        if (!bVar33) {
          uVar16 = uVar16 >> 1;
        }
        if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
          uVar14 = *(uint *)(iVar4 + -8);
          iVar4 = *(int *)(iVar4 + -4);
        }
        else {
          uVar14 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
          iVar4 = iVar4 + -0xb;
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar8,uVar12);
        if (iVar4 == 0) {
          if (uVar16 <= uVar14) {
            return;
          }
        }
        else if (-1 < iVar4) {
          return;
        }
        goto code_r0x0c80c3d8;
      case 3:
        bVar1 = (byte)*unaff_r11;
        if ((bVar1 & 1) == 0) {
          uVar16 = (uint)(bVar1 >> 1);
          pbVar8 = (byte *)((int)unaff_r11 + 1);
        }
        else {
          uVar16 = unaff_r11[1];
          pbVar8 = (byte *)unaff_r11[2];
        }
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar14 = unaff_r11[4];
          pbVar27 = (byte *)unaff_r11[5];
        }
        else {
          uVar14 = (uint)(byte)((byte)unaff_r11[3] >> 1);
          pbVar27 = (byte *)((int)unaff_r11 + 0xd);
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        *(uint **)(puVar25 + 0x2c) = unaff_r11;
        iVar4 = FUN_0c130b48(pbVar27,pbVar8,uVar12);
        if (iVar4 == 0) {
          if (uVar14 < uVar16) {
code_r0x0c80c8b8:
            iVar4 = *(int *)(puVar25 + 0x28);
            if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
              uVar12 = *(uint *)(iVar4 + -8);
              iVar4 = *(int *)(iVar4 + -4);
            }
            else {
              uVar12 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
              iVar4 = iVar4 + -0xb;
            }
            uVar11 = uVar12;
            if (uVar14 <= uVar12) {
              uVar11 = uVar14;
            }
            iVar4 = FUN_0c130b48(iVar4,pbVar27,uVar11);
            if (iVar4 == 0) {
              if (uVar14 <= uVar12) {
code_r0x0c80c8e6:
                puVar22 = *(undefined4 **)(puVar25 + 0x2c);
                puVar24 = (undefined4 *)(puVar25 + 0x3c);
                uVar9 = puVar22[1];
                uVar15 = puVar22[2];
                *puVar24 = *puVar22;
                *(undefined4 *)(puVar25 + 0x40) = uVar9;
                *(undefined4 *)(puVar25 + 0x44) = uVar15;
                puVar19 = puVar22 + 3;
                *puVar22 = *puVar19;
                puVar22[1] = puVar22[4];
                puVar22[2] = puVar22[5];
                uVar9 = *(undefined4 *)(puVar25 + 0x40);
                uVar15 = *(undefined4 *)(puVar25 + 0x44);
                *puVar19 = *puVar24;
                puVar22[4] = uVar9;
                puVar22[5] = uVar15;
                if ((bVar1 & 1) == 0) {
                  iVar4 = (int)puVar22 + 0xd;
                }
                else {
                  iVar4 = puVar22[5];
                }
                iVar5 = *(int *)(puVar25 + 0x28);
                if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
                  uVar14 = *(uint *)(iVar5 + -8);
                  iVar5 = *(int *)(iVar5 + -4);
                }
                else {
                  uVar14 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
                  iVar5 = iVar5 + -0xb;
                }
                uVar12 = uVar16;
                if (uVar14 <= uVar16) {
                  uVar12 = uVar14;
                }
                iVar4 = FUN_0c130b48(iVar5,iVar4,uVar12);
                if (iVar4 == 0) {
                  if (uVar16 <= uVar14) {
                    return;
                  }
                }
                else if (-1 < iVar4) {
                  return;
                }
                uVar9 = puVar22[4];
                uVar15 = puVar22[5];
                *puVar24 = *puVar19;
                *(undefined4 *)(puVar25 + 0x40) = uVar9;
                *(undefined4 *)(puVar25 + 0x44) = uVar15;
                iVar4 = *(int *)(puVar25 + 0x28);
                uVar9 = *(undefined4 *)(iVar4 + -8);
                uVar15 = *(undefined4 *)(iVar4 + -4);
                *puVar19 = *(undefined4 *)(iVar4 + -0xc);
                puVar22[4] = uVar9;
                puVar22[5] = uVar15;
                uVar9 = *(undefined4 *)(puVar25 + 0x40);
                uVar15 = *(undefined4 *)(puVar25 + 0x44);
                *(undefined4 *)(iVar4 + -0xc) = *puVar24;
                *(undefined4 *)(iVar4 + -8) = uVar9;
                *(undefined4 *)(iVar4 + -4) = uVar15;
                return;
              }
            }
            else if (-1 < iVar4) goto code_r0x0c80c8e6;
code_r0x0c80c3d8:
            puVar22 = *(undefined4 **)(puVar25 + 0x2c);
            uVar9 = puVar22[1];
            uVar15 = puVar22[2];
            *(undefined4 *)(puVar25 + 0x3c) = *puVar22;
            *(undefined4 *)(puVar25 + 0x40) = uVar9;
            *(undefined4 *)(puVar25 + 0x44) = uVar15;
            iVar4 = *(int *)(puVar25 + 0x28);
            uVar9 = *(undefined4 *)(iVar4 + -8);
            uVar15 = *(undefined4 *)(iVar4 + -4);
            *puVar22 = *(undefined4 *)(iVar4 + -0xc);
            puVar22[1] = uVar9;
            puVar22[2] = uVar15;
            uVar9 = *(undefined4 *)(puVar25 + 0x40);
            uVar15 = *(undefined4 *)(puVar25 + 0x44);
            *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(puVar25 + 0x3c);
            *(undefined4 *)(iVar4 + -8) = uVar9;
            *(undefined4 *)(iVar4 + -4) = uVar15;
            return;
          }
        }
        else if (iVar4 < 0) goto code_r0x0c80c8b8;
        iVar4 = *(int *)(puVar25 + 0x28);
        if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
          uVar16 = *(uint *)(iVar4 + -8);
          iVar4 = *(int *)(iVar4 + -4);
        }
        else {
          uVar16 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
          iVar4 = iVar4 + -0xb;
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar27,uVar12);
        if (iVar4 == 0) {
          if (uVar14 <= uVar16) {
            return;
          }
        }
        else if (-1 < iVar4) {
          return;
        }
        pbVar8 = *(byte **)(puVar25 + 0x2c);
        puVar23 = (uint *)(pbVar8 + 0xc);
        uVar9 = *(undefined4 *)(pbVar8 + 0x10);
        uVar15 = *(undefined4 *)(pbVar8 + 0x14);
        *(uint *)(puVar25 + 0x3c) = *puVar23;
        *(undefined4 *)(puVar25 + 0x40) = uVar9;
        *(undefined4 *)(puVar25 + 0x44) = uVar15;
        iVar4 = *(int *)(puVar25 + 0x28);
        uVar9 = *(undefined4 *)(iVar4 + -8);
        uVar15 = *(undefined4 *)(iVar4 + -4);
        *puVar23 = *(uint *)(iVar4 + -0xc);
        *(undefined4 *)(pbVar8 + 0x10) = uVar9;
        *(undefined4 *)(pbVar8 + 0x14) = uVar15;
        uVar9 = *(undefined4 *)(puVar25 + 0x40);
        uVar15 = *(undefined4 *)(puVar25 + 0x44);
        *(uint *)(iVar4 + -0xc) = *(uint *)(puVar25 + 0x3c);
        *(undefined4 *)(iVar4 + -8) = uVar9;
        *(undefined4 *)(iVar4 + -4) = uVar15;
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar16 = *(uint *)(pbVar8 + 4);
          pbVar27 = *(byte **)(pbVar8 + 8);
        }
        else {
          pbVar27 = pbVar8 + 1;
          uVar16 = (uint)(*pbVar8 >> 1);
        }
        goto code_r0x0c80c6c4;
      case 4:
        puVar23 = unaff_r11 + 3;
        bVar28 = (byte)*unaff_r11;
        bVar1 = (byte)unaff_r11[3];
        if ((bVar28 & 1) == 0) {
          uVar16 = (uint)(bVar28 >> 1);
          pbVar8 = (byte *)((int)unaff_r11 + 1);
        }
        else {
          uVar16 = unaff_r11[1];
          pbVar8 = (byte *)unaff_r11[2];
        }
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
          pbVar27 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          uVar14 = unaff_r11[4];
          pbVar27 = (byte *)unaff_r11[5];
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        *(byte **)(puVar25 + 0x24) = pbVar27;
        *(uint **)(puVar25 + 0x2c) = unaff_r11;
        iVar4 = FUN_0c130b48(pbVar27,pbVar8,uVar12);
        if (iVar4 == 0) {
          if (uVar14 < uVar16) goto code_r0x0c80c81e;
code_r0x0c80c4fa:
          iVar4 = *(int *)(puVar25 + 0x2c);
          bVar28 = *(byte *)(iVar4 + 0x18);
          if ((bVar28 & 1) == 0) {
            uVar12 = (uint)(bVar28 >> 1);
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar12 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar11 = uVar14;
          if (uVar12 <= uVar14) {
            uVar11 = uVar12;
          }
          iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x24),uVar11);
          bVar31 = bVar28 & 1;
          if (iVar4 == 0) {
            if (uVar12 < uVar14) {
code_r0x0c80c9d4:
              uVar14 = unaff_r11[4];
              uVar12 = unaff_r11[5];
              puVar21 = (uint *)(puVar25 + 0x3c);
              *puVar21 = *puVar23;
              *(uint *)(puVar25 + 0x40) = uVar14;
              *(uint *)(puVar25 + 0x44) = uVar12;
              iVar4 = *(int *)(puVar25 + 0x2c);
              uVar14 = *(uint *)(iVar4 + 0x1c);
              uVar12 = *(uint *)(iVar4 + 0x20);
              *puVar23 = *(uint *)(iVar4 + 0x18);
              unaff_r11[4] = uVar14;
              unaff_r11[5] = uVar12;
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              *(uint *)(iVar4 + 0x18) = *puVar21;
              *(undefined4 *)(iVar4 + 0x1c) = uVar9;
              *(undefined4 *)(iVar4 + 0x20) = uVar15;
              iVar4 = FUN_0c80b670(puVar23,pbVar8,uVar16);
              bVar31 = bVar1 & 1;
              if (iVar4 < 0) {
                puVar26 = *(uint **)(puVar25 + 0x2c);
                uVar16 = puVar26[1];
                uVar14 = puVar26[2];
                *puVar21 = *puVar26;
                *(uint *)(puVar25 + 0x40) = uVar16;
                *(uint *)(puVar25 + 0x44) = uVar14;
                uVar16 = unaff_r11[4];
                uVar14 = unaff_r11[5];
                *puVar26 = *puVar23;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar23 = *puVar21;
                unaff_r11[4] = uVar16;
                unaff_r11[5] = uVar14;
              }
            }
          }
          else if (iVar4 < 0) goto code_r0x0c80c9d4;
        }
        else {
          if (-1 < iVar4) goto code_r0x0c80c4fa;
code_r0x0c80c81e:
          iVar4 = *(int *)(puVar25 + 0x2c);
          bVar1 = *(byte *)(iVar4 + 0x18);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar12 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar11 = uVar14;
          if (uVar12 <= uVar14) {
            uVar11 = uVar12;
          }
          iVar5 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x24),uVar11);
          if (iVar5 == 0) {
            if (uVar12 < uVar14) {
code_r0x0c80ca96:
              puVar22 = *(undefined4 **)(puVar25 + 0x2c);
              uVar9 = puVar22[1];
              uVar15 = puVar22[2];
              *(undefined4 *)(puVar25 + 0x3c) = *puVar22;
              *(undefined4 *)(puVar25 + 0x40) = uVar9;
              *(undefined4 *)(puVar25 + 0x44) = uVar15;
              *puVar22 = puVar22[6];
              puVar22[1] = puVar22[7];
              puVar22[2] = puVar22[8];
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              puVar22[6] = *(undefined4 *)(puVar25 + 0x3c);
              puVar22[7] = uVar9;
              puVar22[8] = uVar15;
              bVar31 = bVar28 & 1;
              goto code_r0x0c80c52c;
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80ca96;
          puVar21 = *(uint **)(puVar25 + 0x2c);
          puVar26 = (uint *)(puVar25 + 0x3c);
          uVar14 = puVar21[1];
          uVar11 = puVar21[2];
          *puVar26 = *puVar21;
          *(uint *)(puVar25 + 0x40) = uVar14;
          *(uint *)(puVar25 + 0x44) = uVar11;
          uVar14 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar21 = *puVar23;
          puVar21[1] = uVar14;
          puVar21[2] = uVar11;
          uVar14 = *(uint *)(puVar25 + 0x40);
          uVar11 = *(uint *)(puVar25 + 0x44);
          *puVar23 = *puVar26;
          unaff_r11[4] = uVar14;
          unaff_r11[5] = uVar11;
          if ((bVar28 & 1) == 0) {
            uVar14 = (int)puVar21 + 0xd;
          }
          else {
            uVar14 = puVar21[5];
          }
          uVar11 = uVar16;
          if (uVar12 <= uVar16) {
            uVar11 = uVar12;
          }
          iVar4 = FUN_0c130b48(iVar4,uVar14,uVar11);
          bVar31 = bVar1 & 1;
          if (iVar4 == 0) {
            if (uVar12 < uVar16) {
code_r0x0c80c894:
              uVar16 = unaff_r11[4];
              uVar14 = unaff_r11[5];
              *puVar26 = *puVar23;
              *(uint *)(puVar25 + 0x40) = uVar16;
              *(uint *)(puVar25 + 0x44) = uVar14;
              iVar4 = *(int *)(puVar25 + 0x2c);
              uVar16 = *(uint *)(iVar4 + 0x1c);
              uVar14 = *(uint *)(iVar4 + 0x20);
              *puVar23 = *(uint *)(iVar4 + 0x18);
              unaff_r11[4] = uVar16;
              unaff_r11[5] = uVar14;
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              *(uint *)(iVar4 + 0x18) = *puVar26;
              *(undefined4 *)(iVar4 + 0x1c) = uVar9;
              *(undefined4 *)(iVar4 + 0x20) = uVar15;
              bVar31 = bVar28 & 1;
            }
          }
          else if (iVar4 < 0) goto code_r0x0c80c894;
        }
code_r0x0c80c52c:
        iVar4 = *(int *)(puVar25 + 0x2c);
        if (bVar31 == 0) {
          iVar5 = iVar4 + 0x19;
          uVar16 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
        }
        else {
          uVar16 = *(uint *)(iVar4 + 0x1c);
          iVar5 = *(int *)(iVar4 + 0x20);
        }
        iVar4 = *(int *)(puVar25 + 0x28);
        if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
          uVar14 = *(uint *)(iVar4 + -8);
          iVar4 = *(int *)(iVar4 + -4);
        }
        else {
          uVar14 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
          iVar4 = iVar4 + -0xb;
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar5,uVar12);
        if (iVar4 == 0) {
          if (uVar16 <= uVar14) {
            return;
          }
        }
        else if (-1 < iVar4) {
          return;
        }
        iVar5 = *(int *)(puVar25 + 0x2c);
        puVar21 = (uint *)(puVar25 + 0x3c);
        puVar26 = (uint *)(iVar5 + 0x18);
        uVar9 = *(undefined4 *)(iVar5 + 0x1c);
        uVar15 = *(undefined4 *)(iVar5 + 0x20);
        *puVar21 = *puVar26;
        *(undefined4 *)(puVar25 + 0x40) = uVar9;
        *(undefined4 *)(puVar25 + 0x44) = uVar15;
        iVar4 = *(int *)(puVar25 + 0x28);
        uVar9 = *(undefined4 *)(iVar4 + -8);
        uVar15 = *(undefined4 *)(iVar4 + -4);
        *puVar26 = *(uint *)(iVar4 + -0xc);
        *(undefined4 *)(iVar5 + 0x1c) = uVar9;
        *(undefined4 *)(iVar5 + 0x20) = uVar15;
        uVar9 = *(undefined4 *)(puVar25 + 0x40);
        uVar15 = *(undefined4 *)(puVar25 + 0x44);
        *(uint *)(iVar4 + -0xc) = *puVar21;
        *(undefined4 *)(iVar4 + -8) = uVar9;
        *(undefined4 *)(iVar4 + -4) = uVar15;
        iVar4 = *(int *)(puVar25 + 0x2c);
        bVar1 = *(byte *)(iVar4 + 0x18);
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          uVar16 = *(uint *)(iVar4 + 0x10);
          iVar18 = *(int *)(iVar4 + 0x14);
        }
        else {
          uVar16 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
          iVar18 = iVar4 + 0xd;
        }
        bVar33 = (bVar1 & 1) == 0;
        if (bVar33) {
          bVar1 = bVar1 >> 1;
        }
        uVar14 = (uint)bVar1;
        if (bVar33) {
          iVar4 = iVar4 + 0x19;
        }
        else {
          uVar14 = *(uint *)(iVar4 + 0x1c);
          iVar4 = *(int *)(iVar4 + 0x20);
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar18,uVar12);
        if (iVar4 == 0) {
          if (uVar16 <= uVar14) {
            return;
          }
        }
        else if (-1 < iVar4) {
          return;
        }
        uVar16 = unaff_r11[4];
        uVar14 = unaff_r11[5];
        *puVar21 = *puVar23;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar14;
        uVar16 = *(uint *)(iVar5 + 0x1c);
        uVar14 = *(uint *)(iVar5 + 0x20);
        *puVar23 = *puVar26;
        unaff_r11[4] = uVar16;
        unaff_r11[5] = uVar14;
        uVar9 = *(undefined4 *)(puVar25 + 0x40);
        uVar15 = *(undefined4 *)(puVar25 + 0x44);
        *puVar26 = *puVar21;
        *(undefined4 *)(iVar5 + 0x1c) = uVar9;
        *(undefined4 *)(iVar5 + 0x20) = uVar15;
        pbVar8 = *(byte **)(puVar25 + 0x2c);
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar16 = *(uint *)(pbVar8 + 4);
          pbVar27 = *(byte **)(pbVar8 + 8);
        }
        else {
          pbVar27 = pbVar8 + 1;
          uVar16 = (uint)(*pbVar8 >> 1);
        }
code_r0x0c80c6c4:
        iVar4 = FUN_0c80b670(puVar23,pbVar27,uVar16);
        if (-1 < iVar4) {
          return;
        }
        puVar21 = *(uint **)(puVar25 + 0x2c);
        uVar16 = puVar21[1];
        uVar14 = puVar21[2];
        *(uint *)(puVar25 + 0x3c) = *puVar21;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar14;
        uVar16 = puVar23[1];
        uVar14 = puVar23[2];
        *puVar21 = *puVar23;
        puVar21[1] = uVar16;
        puVar21[2] = uVar14;
        uVar16 = *(uint *)(puVar25 + 0x40);
        uVar14 = *(uint *)(puVar25 + 0x44);
        *puVar23 = *(uint *)(puVar25 + 0x3c);
        puVar23[1] = uVar16;
        puVar23[2] = uVar14;
        return;
      case 5:
        puVar23 = unaff_r11 + 3;
        bVar28 = (byte)*unaff_r11;
        bVar1 = (byte)unaff_r11[3];
        if ((bVar28 & 1) == 0) {
          uVar16 = (uint)(bVar28 >> 1);
          pbVar8 = (byte *)((int)unaff_r11 + 1);
        }
        else {
          uVar16 = unaff_r11[1];
          pbVar8 = (byte *)unaff_r11[2];
        }
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
          pbVar27 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          uVar14 = unaff_r11[4];
          pbVar27 = (byte *)unaff_r11[5];
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        *(byte **)(puVar25 + 0x24) = pbVar27;
        *(uint **)(puVar25 + 0x2c) = unaff_r11;
        iVar4 = FUN_0c130b48(pbVar27,pbVar8,uVar12);
        if (iVar4 == 0) {
          if (uVar14 < uVar16) goto code_r0x0c80c782;
code_r0x0c80c2e4:
          iVar4 = *(int *)(puVar25 + 0x2c);
          bVar28 = *(byte *)(iVar4 + 0x18);
          if ((bVar28 & 1) == 0) {
            uVar12 = (uint)(bVar28 >> 1);
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar12 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar11 = uVar14;
          if (uVar12 <= uVar14) {
            uVar11 = uVar12;
          }
          iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x24),uVar11);
          bVar31 = bVar28 & 1;
          if (iVar4 == 0) {
            if (uVar12 < uVar14) {
code_r0x0c80c980:
              uVar14 = unaff_r11[4];
              uVar12 = unaff_r11[5];
              puVar21 = (uint *)(puVar25 + 0x3c);
              *puVar21 = *puVar23;
              *(uint *)(puVar25 + 0x40) = uVar14;
              *(uint *)(puVar25 + 0x44) = uVar12;
              iVar4 = *(int *)(puVar25 + 0x2c);
              uVar14 = *(uint *)(iVar4 + 0x1c);
              uVar12 = *(uint *)(iVar4 + 0x20);
              *puVar23 = *(uint *)(iVar4 + 0x18);
              unaff_r11[4] = uVar14;
              unaff_r11[5] = uVar12;
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              *(uint *)(iVar4 + 0x18) = *puVar21;
              *(undefined4 *)(iVar4 + 0x1c) = uVar9;
              *(undefined4 *)(iVar4 + 0x20) = uVar15;
              iVar4 = FUN_0c80b670(puVar23,pbVar8,uVar16);
              bVar31 = bVar1 & 1;
              if (iVar4 < 0) {
                puVar26 = *(uint **)(puVar25 + 0x2c);
                uVar16 = puVar26[1];
                uVar14 = puVar26[2];
                *puVar21 = *puVar26;
                *(uint *)(puVar25 + 0x40) = uVar16;
                *(uint *)(puVar25 + 0x44) = uVar14;
                uVar16 = unaff_r11[4];
                uVar14 = unaff_r11[5];
                *puVar26 = *puVar23;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar23 = *puVar21;
                unaff_r11[4] = uVar16;
                unaff_r11[5] = uVar14;
              }
            }
          }
          else if (iVar4 < 0) goto code_r0x0c80c980;
        }
        else {
          if (-1 < iVar4) goto code_r0x0c80c2e4;
code_r0x0c80c782:
          iVar4 = *(int *)(puVar25 + 0x2c);
          bVar1 = *(byte *)(iVar4 + 0x18);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar12 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar11 = uVar14;
          if (uVar12 <= uVar14) {
            uVar11 = uVar12;
          }
          iVar5 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x24),uVar11);
          if (iVar5 == 0) {
            if (uVar12 < uVar14) {
code_r0x0c80cac0:
              puVar22 = *(undefined4 **)(puVar25 + 0x2c);
              uVar9 = puVar22[1];
              uVar15 = puVar22[2];
              *(undefined4 *)(puVar25 + 0x3c) = *puVar22;
              *(undefined4 *)(puVar25 + 0x40) = uVar9;
              *(undefined4 *)(puVar25 + 0x44) = uVar15;
              *puVar22 = puVar22[6];
              puVar22[1] = puVar22[7];
              puVar22[2] = puVar22[8];
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              puVar22[6] = *(undefined4 *)(puVar25 + 0x3c);
              puVar22[7] = uVar9;
              puVar22[8] = uVar15;
              bVar31 = bVar28 & 1;
              goto code_r0x0c80c316;
            }
          }
          else if (iVar5 < 0) goto code_r0x0c80cac0;
          puVar21 = *(uint **)(puVar25 + 0x2c);
          puVar26 = (uint *)(puVar25 + 0x3c);
          uVar14 = puVar21[1];
          uVar11 = puVar21[2];
          *puVar26 = *puVar21;
          *(uint *)(puVar25 + 0x40) = uVar14;
          *(uint *)(puVar25 + 0x44) = uVar11;
          uVar14 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar21 = *puVar23;
          puVar21[1] = uVar14;
          puVar21[2] = uVar11;
          uVar14 = *(uint *)(puVar25 + 0x40);
          uVar11 = *(uint *)(puVar25 + 0x44);
          *puVar23 = *puVar26;
          unaff_r11[4] = uVar14;
          unaff_r11[5] = uVar11;
          if ((bVar28 & 1) == 0) {
            uVar14 = (int)puVar21 + 0xd;
          }
          else {
            uVar14 = puVar21[5];
          }
          uVar11 = uVar16;
          if (uVar12 <= uVar16) {
            uVar11 = uVar12;
          }
          iVar4 = FUN_0c130b48(iVar4,uVar14,uVar11);
          bVar31 = bVar1 & 1;
          if (iVar4 == 0) {
            if (uVar12 < uVar16) {
code_r0x0c80c7fa:
              uVar16 = unaff_r11[4];
              uVar14 = unaff_r11[5];
              *puVar26 = *puVar23;
              *(uint *)(puVar25 + 0x40) = uVar16;
              *(uint *)(puVar25 + 0x44) = uVar14;
              iVar4 = *(int *)(puVar25 + 0x2c);
              uVar16 = *(uint *)(iVar4 + 0x1c);
              uVar14 = *(uint *)(iVar4 + 0x20);
              *puVar23 = *(uint *)(iVar4 + 0x18);
              unaff_r11[4] = uVar16;
              unaff_r11[5] = uVar14;
              uVar9 = *(undefined4 *)(puVar25 + 0x40);
              uVar15 = *(undefined4 *)(puVar25 + 0x44);
              *(uint *)(iVar4 + 0x18) = *puVar26;
              *(undefined4 *)(iVar4 + 0x1c) = uVar9;
              *(undefined4 *)(iVar4 + 0x20) = uVar15;
              bVar31 = bVar28 & 1;
            }
          }
          else if (iVar4 < 0) goto code_r0x0c80c7fa;
        }
code_r0x0c80c316:
        iVar4 = *(int *)(puVar25 + 0x2c);
        if (bVar31 == 0) {
          iVar5 = iVar4 + 0x19;
          uVar16 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
        }
        else {
          uVar16 = *(uint *)(iVar4 + 0x1c);
          iVar5 = *(int *)(iVar4 + 0x20);
        }
        bVar1 = *(byte *)(iVar4 + 0x24);
        bVar28 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
          iVar4 = iVar4 + 0x25;
        }
        else {
          uVar14 = *(uint *)(iVar4 + 0x28);
          iVar4 = *(int *)(iVar4 + 0x2c);
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar5,uVar12);
        if (iVar4 == 0) {
          if (uVar14 < uVar16) {
code_r0x0c80c710:
            iVar4 = *(int *)(puVar25 + 0x2c);
            puVar21 = (uint *)(puVar25 + 0x3c);
            puVar26 = (uint *)(iVar4 + 0x18);
            uVar9 = *(undefined4 *)(iVar4 + 0x1c);
            uVar15 = *(undefined4 *)(iVar4 + 0x20);
            *puVar21 = *puVar26;
            *(undefined4 *)(puVar25 + 0x40) = uVar9;
            *(undefined4 *)(puVar25 + 0x44) = uVar15;
            *puVar26 = *(uint *)(iVar4 + 0x24);
            *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x28);
            *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x2c);
            uVar9 = *(undefined4 *)(puVar25 + 0x40);
            uVar15 = *(undefined4 *)(puVar25 + 0x44);
            *(uint *)(iVar4 + 0x24) = *puVar21;
            *(undefined4 *)(iVar4 + 0x28) = uVar9;
            *(undefined4 *)(iVar4 + 0x2c) = uVar15;
            iVar5 = *(int *)(puVar25 + 0x2c);
            if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
              uVar16 = *(uint *)(iVar5 + 0x10);
              iVar5 = *(int *)(iVar5 + 0x14);
            }
            else {
              uVar16 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
              iVar5 = *(int *)(puVar25 + 0x2c) + 0xd;
            }
            if ((bVar1 & 1) == 0) {
              iVar18 = *(int *)(puVar25 + 0x2c) + 0x19;
            }
            else {
              iVar18 = *(int *)(*(int *)(puVar25 + 0x2c) + 0x20);
            }
            uVar12 = uVar16;
            if (uVar14 <= uVar16) {
              uVar12 = uVar14;
            }
            iVar5 = FUN_0c130b48(iVar18,iVar5,uVar12);
            bVar28 = *(byte *)(*(int *)(puVar25 + 0x2c) + 0x24);
            if (iVar5 == 0) {
              if (uVar14 < uVar16) {
code_r0x0c80ca2e:
                uVar16 = unaff_r11[4];
                uVar14 = unaff_r11[5];
                *puVar21 = *puVar23;
                *(uint *)(puVar25 + 0x40) = uVar16;
                *(uint *)(puVar25 + 0x44) = uVar14;
                uVar16 = *(uint *)(iVar4 + 0x1c);
                uVar14 = *(uint *)(iVar4 + 0x20);
                *puVar23 = *puVar26;
                unaff_r11[4] = uVar16;
                unaff_r11[5] = uVar14;
                uVar9 = *(undefined4 *)(puVar25 + 0x40);
                uVar15 = *(undefined4 *)(puVar25 + 0x44);
                *puVar26 = *puVar21;
                *(undefined4 *)(iVar4 + 0x1c) = uVar9;
                *(undefined4 *)(iVar4 + 0x20) = uVar15;
                pbVar8 = *(byte **)(puVar25 + 0x2c);
                if ((int)((uint)*pbVar8 << 0x1f) < 0) {
                  uVar16 = *(uint *)(pbVar8 + 4);
                  iVar4 = *(int *)(pbVar8 + 8);
                }
                else {
                  uVar16 = (uint)(*pbVar8 >> 1);
                  iVar4 = *(int *)(puVar25 + 0x2c) + 1;
                }
                iVar4 = FUN_0c80b670(puVar23,iVar4,uVar16);
                if (iVar4 < 0) {
                  puVar26 = *(uint **)(puVar25 + 0x2c);
                  uVar16 = puVar26[1];
                  uVar14 = puVar26[2];
                  *puVar21 = *puVar26;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  uVar16 = unaff_r11[4];
                  uVar14 = unaff_r11[5];
                  *puVar26 = *puVar23;
                  puVar26[1] = uVar16;
                  puVar26[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar23 = *puVar21;
                  unaff_r11[4] = uVar16;
                  unaff_r11[5] = uVar14;
                }
              }
            }
            else if (iVar5 < 0) goto code_r0x0c80ca2e;
            bVar28 = bVar28 & 1;
          }
        }
        else if (iVar4 < 0) goto code_r0x0c80c710;
        iVar4 = *(int *)(puVar25 + 0x2c);
        if (bVar28 == 0) {
          iVar5 = iVar4 + 0x25;
          uVar16 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
        }
        else {
          uVar16 = *(uint *)(iVar4 + 0x28);
          iVar5 = *(int *)(iVar4 + 0x2c);
        }
        iVar4 = *(int *)(puVar25 + 0x28);
        if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
          uVar14 = *(uint *)(iVar4 + -8);
          iVar4 = *(int *)(iVar4 + -4);
        }
        else {
          uVar14 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
          iVar4 = iVar4 + -0xb;
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar5,uVar12);
        if (iVar4 == 0) {
          if (uVar16 <= uVar14) {
            return;
          }
        }
        else if (-1 < iVar4) {
          return;
        }
        iVar5 = *(int *)(puVar25 + 0x2c);
        puVar21 = (uint *)(puVar25 + 0x3c);
        puVar26 = (uint *)(iVar5 + 0x24);
        uVar9 = *(undefined4 *)(iVar5 + 0x28);
        uVar15 = *(undefined4 *)(iVar5 + 0x2c);
        *puVar21 = *puVar26;
        *(undefined4 *)(puVar25 + 0x40) = uVar9;
        *(undefined4 *)(puVar25 + 0x44) = uVar15;
        iVar4 = *(int *)(puVar25 + 0x28);
        uVar9 = *(undefined4 *)(iVar4 + -8);
        uVar15 = *(undefined4 *)(iVar4 + -4);
        *puVar26 = *(uint *)(iVar4 + -0xc);
        *(undefined4 *)(iVar5 + 0x28) = uVar9;
        *(undefined4 *)(iVar5 + 0x2c) = uVar15;
        uVar9 = *(undefined4 *)(puVar25 + 0x40);
        uVar15 = *(undefined4 *)(puVar25 + 0x44);
        *(uint *)(iVar4 + -0xc) = *puVar21;
        *(undefined4 *)(iVar4 + -8) = uVar9;
        *(undefined4 *)(iVar4 + -4) = uVar15;
        if ((int)((uint)*(byte *)(iVar5 + 0x18) << 0x1f) < 0) {
          uVar16 = *(uint *)(iVar5 + 0x1c);
          iVar4 = *(int *)(iVar5 + 0x20);
        }
        else {
          uVar16 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
          iVar4 = iVar5 + 0x19;
        }
        if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x1f) < 0) {
          uVar14 = *(uint *)(iVar5 + 0x28);
          iVar18 = *(int *)(iVar5 + 0x2c);
        }
        else {
          uVar14 = (uint)(*(byte *)(iVar5 + 0x24) >> 1);
          iVar18 = iVar5 + 0x25;
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar18,iVar4,uVar12);
        if (iVar4 == 0) {
          if (uVar16 <= uVar14) {
            return;
          }
        }
        else if (-1 < iVar4) {
          return;
        }
        iVar4 = *(int *)(puVar25 + 0x2c);
        puVar29 = (uint *)(iVar4 + 0x18);
        uVar9 = *(undefined4 *)(iVar4 + 0x1c);
        uVar15 = *(undefined4 *)(iVar4 + 0x20);
        *puVar21 = *puVar29;
        *(undefined4 *)(puVar25 + 0x40) = uVar9;
        *(undefined4 *)(puVar25 + 0x44) = uVar15;
        uVar9 = *(undefined4 *)(iVar5 + 0x28);
        uVar15 = *(undefined4 *)(iVar5 + 0x2c);
        *puVar29 = *puVar26;
        *(undefined4 *)(iVar4 + 0x1c) = uVar9;
        *(undefined4 *)(iVar4 + 0x20) = uVar15;
        uVar9 = *(undefined4 *)(puVar25 + 0x40);
        uVar15 = *(undefined4 *)(puVar25 + 0x44);
        *puVar26 = *puVar21;
        *(undefined4 *)(iVar5 + 0x28) = uVar9;
        *(undefined4 *)(iVar5 + 0x2c) = uVar15;
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          uVar16 = *(uint *)(iVar4 + 0x10);
          iVar5 = *(int *)(iVar4 + 0x14);
        }
        else {
          iVar5 = *(int *)(puVar25 + 0x2c) + 0xd;
          uVar16 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
        }
        iVar5 = FUN_0c80b670(puVar29,iVar5,uVar16);
        if (-1 < iVar5) {
          return;
        }
        uVar16 = unaff_r11[4];
        uVar14 = unaff_r11[5];
        *puVar21 = *puVar23;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar14;
        uVar16 = *(uint *)(iVar4 + 0x1c);
        uVar14 = *(uint *)(iVar4 + 0x20);
        *puVar23 = *puVar29;
        unaff_r11[4] = uVar16;
        unaff_r11[5] = uVar14;
        uVar9 = *(undefined4 *)(puVar25 + 0x40);
        uVar15 = *(undefined4 *)(puVar25 + 0x44);
        *puVar29 = *puVar21;
        *(undefined4 *)(iVar4 + 0x1c) = uVar9;
        *(undefined4 *)(iVar4 + 0x20) = uVar15;
        pbVar8 = *(byte **)(puVar25 + 0x2c);
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar16 = *(uint *)(pbVar8 + 4);
          pbVar27 = *(byte **)(pbVar8 + 8);
        }
        else {
          pbVar27 = pbVar8 + 1;
          uVar16 = (uint)(*pbVar8 >> 1);
        }
        goto code_r0x0c80c6c4;
      }
      if (0x114 < (int)pbVar8) {
        if (unaff_r10 != 0) {
          iVar4 = (uVar16 & 0xfffffffe) + ((int)uVar16 >> 1);
          *(int *)(puVar25 + 0x18) = iVar4 * 4;
          bVar28 = (byte)unaff_r11[iVar4];
          bVar1 = (byte)*unaff_r11;
          *(int *)(puVar25 + 0x1c) = *(int *)(puVar25 + 0x28) + -0xc;
          unaff_r10 = unaff_r10 + -1;
          puVar23 = unaff_r11 + iVar4;
          if ((int)pbVar8 < 0x601) {
            if ((bVar28 & 1) == 0) {
              uVar16 = (uint)(bVar28 >> 1);
              pbVar8 = (byte *)((int)puVar23 + 1);
              if ((bVar1 & 1) != 0) goto code_r0x0c80d050;
code_r0x0c80d3a4:
              pbVar27 = (byte *)((int)unaff_r11 + 1);
              uVar14 = (uint)(byte)((byte)*unaff_r11 >> 1);
            }
            else {
              uVar16 = puVar23[1];
              pbVar8 = (byte *)puVar23[2];
              if ((bVar1 & 1) == 0) goto code_r0x0c80d3a4;
code_r0x0c80d050:
              uVar14 = unaff_r11[1];
              pbVar27 = (byte *)unaff_r11[2];
            }
            uVar12 = uVar16;
            if (uVar14 <= uVar16) {
              uVar12 = uVar14;
            }
            *(byte **)(puVar25 + 0x2c) = pbVar27;
            iVar4 = FUN_0c130b48(pbVar27,pbVar8,uVar12);
            if (iVar4 == 0) {
              if (uVar14 < uVar16) goto code_r0x0c80d3c0;
code_r0x0c80d072:
              iVar4 = *(int *)(puVar25 + 0x28);
              bVar1 = *(byte *)(iVar4 + -0xc);
              bVar33 = (bVar1 & 1) == 0;
              if (bVar33) {
                iVar4 = *(int *)(puVar25 + 0x28);
                bVar1 = bVar1 >> 1;
              }
              uVar16 = (uint)bVar1;
              if (bVar33) {
                iVar4 = iVar4 + -0xb;
              }
              else {
                uVar16 = *(uint *)(iVar4 + -8);
                iVar4 = *(int *)(iVar4 + -4);
              }
              uVar12 = uVar14;
              if (uVar16 <= uVar14) {
                uVar12 = uVar16;
              }
              iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x2c),uVar12);
              if (iVar4 == 0) {
                if (uVar16 < uVar14) {
code_r0x0c80d0a6:
                  puVar26 = (uint *)(puVar25 + 0x3c);
                  uVar16 = unaff_r11[1];
                  uVar14 = unaff_r11[2];
                  *puVar26 = *unaff_r11;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  puVar21 = *(uint **)(puVar25 + 0x1c);
                  uVar16 = puVar21[1];
                  uVar14 = puVar21[2];
                  *unaff_r11 = *puVar21;
                  unaff_r11[1] = uVar16;
                  unaff_r11[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar21 = *puVar26;
                  puVar21[1] = uVar16;
                  puVar21[2] = uVar14;
                  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                    uVar16 = puVar23[1];
                    pbVar8 = (byte *)puVar23[2];
                  }
                  else {
                    uVar16 = (uint)(byte)((byte)*puVar23 >> 1);
                    pbVar8 = (byte *)((int)puVar23 + 1);
                  }
                  iVar4 = FUN_0c80b670(unaff_r11,pbVar8,uVar16);
                  if (iVar4 < 0) {
                    uVar16 = puVar23[1];
                    uVar14 = puVar23[2];
                    *puVar26 = *puVar23;
                    *(uint *)(puVar25 + 0x40) = uVar16;
                    *(uint *)(puVar25 + 0x44) = uVar14;
                    uVar16 = unaff_r11[1];
                    uVar14 = unaff_r11[2];
                    *puVar23 = *unaff_r11;
                    puVar23[1] = uVar16;
                    puVar23[2] = uVar14;
                    uVar16 = *(uint *)(puVar25 + 0x40);
                    uVar14 = *(uint *)(puVar25 + 0x44);
                    *unaff_r11 = *puVar26;
                    unaff_r11[1] = uVar16;
                    unaff_r11[2] = uVar14;
                  }
                }
              }
              else if (iVar4 < 0) goto code_r0x0c80d0a6;
            }
            else {
              if (-1 < iVar4) goto code_r0x0c80d072;
code_r0x0c80d3c0:
              iVar4 = FUN_0c80b670(*(undefined4 *)(puVar25 + 0x1c),*(undefined4 *)(puVar25 + 0x2c),
                                   uVar14);
              puVar21 = (uint *)(puVar25 + 0x3c);
              uVar14 = puVar23[1];
              uVar12 = puVar23[2];
              *puVar21 = *puVar23;
              *(uint *)(puVar25 + 0x40) = uVar14;
              *(uint *)(puVar25 + 0x44) = uVar12;
              if (iVar4 < 0) {
                puVar26 = *(uint **)(puVar25 + 0x1c);
                uVar16 = puVar26[1];
                uVar14 = puVar26[2];
                *puVar23 = *puVar26;
                puVar23[1] = uVar16;
                puVar23[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar26 = *puVar21;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
              }
              else {
                uVar14 = unaff_r11[1];
                uVar12 = unaff_r11[2];
                *puVar23 = *unaff_r11;
                puVar23[1] = uVar14;
                puVar23[2] = uVar12;
                uVar14 = *(uint *)(puVar25 + 0x40);
                pbVar8 = *(byte **)(puVar25 + 0x44);
                *unaff_r11 = *puVar21;
                unaff_r11[1] = uVar14;
                unaff_r11[2] = (uint)pbVar8;
                if ((bVar28 & 1) == 0) {
                  pbVar8 = (byte *)((int)unaff_r11 + 1);
                }
                iVar4 = FUN_0c80b670(*(undefined4 *)(puVar25 + 0x1c),pbVar8,uVar16);
                if (iVar4 < 0) {
                  uVar16 = unaff_r11[1];
                  uVar14 = unaff_r11[2];
                  *puVar21 = *unaff_r11;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  puVar23 = *(uint **)(puVar25 + 0x1c);
                  uVar16 = puVar23[1];
                  uVar14 = puVar23[2];
                  *unaff_r11 = *puVar23;
                  unaff_r11[1] = uVar16;
                  unaff_r11[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar23 = *puVar21;
                  puVar23[1] = uVar16;
                  puVar23[2] = uVar14;
                }
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar16 = (uint)(bVar1 >> 1);
              pbVar8 = (byte *)((int)unaff_r11 + 1);
              if ((bVar28 & 1) != 0) goto code_r0x0c80cb4c;
code_r0x0c80d514:
              pbVar27 = (byte *)((int)puVar23 + 1);
              uVar14 = (uint)(byte)((byte)*puVar23 >> 1);
            }
            else {
              uVar16 = unaff_r11[1];
              pbVar8 = (byte *)unaff_r11[2];
              if ((bVar28 & 1) == 0) goto code_r0x0c80d514;
code_r0x0c80cb4c:
              uVar14 = puVar23[1];
              pbVar27 = (byte *)puVar23[2];
            }
            uVar12 = uVar16;
            if (uVar14 <= uVar16) {
              uVar12 = uVar14;
            }
            *(uint *)(puVar25 + 0x2c) = bVar1 & 1;
            iVar4 = FUN_0c130b48(pbVar27,pbVar8,uVar12);
            if (iVar4 == 0) {
              if (uVar14 < uVar16) goto code_r0x0c80e5ee;
code_r0x0c80cb6e:
              iVar4 = *(int *)(puVar25 + 0x28);
              bVar1 = *(byte *)(iVar4 + -0xc);
              bVar33 = (bVar1 & 1) == 0;
              if (bVar33) {
                iVar4 = *(int *)(puVar25 + 0x28);
                bVar1 = bVar1 >> 1;
              }
              uVar16 = (uint)bVar1;
              if (bVar33) {
                iVar4 = iVar4 + -0xb;
              }
              else {
                uVar16 = *(uint *)(iVar4 + -8);
                iVar4 = *(int *)(iVar4 + -4);
              }
              uVar12 = uVar14;
              if (uVar16 <= uVar14) {
                uVar12 = uVar16;
              }
              iVar4 = FUN_0c130b48(iVar4,pbVar27,uVar12);
              if (iVar4 == 0) {
                if (uVar16 < uVar14) {
code_r0x0c80e656:
                  uVar16 = puVar23[1];
                  uVar14 = puVar23[2];
                  puVar26 = (uint *)(puVar25 + 0x3c);
                  *puVar26 = *puVar23;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  puVar21 = *(uint **)(puVar25 + 0x1c);
                  uVar16 = puVar21[1];
                  uVar14 = puVar21[2];
                  *puVar23 = *puVar21;
                  puVar23[1] = uVar16;
                  puVar23[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar21 = *puVar26;
                  puVar21[1] = uVar16;
                  puVar21[2] = uVar14;
                  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                    uVar16 = unaff_r11[1];
                    pbVar8 = (byte *)unaff_r11[2];
                  }
                  else {
                    uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
                    pbVar8 = (byte *)((int)unaff_r11 + 1);
                  }
                  iVar4 = FUN_0c80b670(puVar23,pbVar8,uVar16);
                  if (iVar4 < 0) {
                    uVar16 = unaff_r11[1];
                    uVar14 = unaff_r11[2];
                    *puVar26 = *unaff_r11;
                    *(uint *)(puVar25 + 0x40) = uVar16;
                    *(uint *)(puVar25 + 0x44) = uVar14;
                    uVar16 = puVar23[1];
                    uVar14 = puVar23[2];
                    *unaff_r11 = *puVar23;
                    unaff_r11[1] = uVar16;
                    unaff_r11[2] = uVar14;
                    uVar16 = *(uint *)(puVar25 + 0x40);
                    uVar14 = *(uint *)(puVar25 + 0x44);
                    *puVar23 = *puVar26;
                    puVar23[1] = uVar16;
                    puVar23[2] = uVar14;
                  }
                }
              }
              else if (iVar4 < 0) goto code_r0x0c80e656;
            }
            else {
              if (-1 < iVar4) goto code_r0x0c80cb6e;
code_r0x0c80e5ee:
              *(undefined4 *)(puVar25 + 0x2c) = *(undefined4 *)(puVar25 + 0x2c);
              iVar4 = FUN_0c80b670(*(undefined4 *)(puVar25 + 0x1c),pbVar27,uVar14);
              puVar21 = (uint *)(puVar25 + 0x3c);
              iVar5 = *(int *)(puVar25 + 0x2c);
              uVar14 = unaff_r11[1];
              uVar12 = unaff_r11[2];
              *puVar21 = *unaff_r11;
              *(uint *)(puVar25 + 0x40) = uVar14;
              *(uint *)(puVar25 + 0x44) = uVar12;
              if (iVar4 < 0) {
                puVar26 = *(uint **)(puVar25 + 0x1c);
                uVar16 = puVar26[1];
                uVar14 = puVar26[2];
                *unaff_r11 = *puVar26;
                unaff_r11[1] = uVar16;
                unaff_r11[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar26 = *puVar21;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
              }
              else {
                uVar14 = puVar23[1];
                uVar12 = puVar23[2];
                *unaff_r11 = *puVar23;
                unaff_r11[1] = uVar14;
                unaff_r11[2] = uVar12;
                uVar14 = *(uint *)(puVar25 + 0x40);
                pbVar8 = *(byte **)(puVar25 + 0x44);
                *puVar23 = *puVar21;
                puVar23[1] = uVar14;
                puVar23[2] = (uint)pbVar8;
                if (iVar5 == 0) {
                  pbVar8 = (byte *)((int)puVar23 + 1);
                }
                iVar4 = FUN_0c80b670(*(undefined4 *)(puVar25 + 0x1c),pbVar8,uVar16);
                if (iVar4 < 0) {
                  uVar16 = puVar23[1];
                  uVar14 = puVar23[2];
                  *puVar21 = *puVar23;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  puVar26 = *(uint **)(puVar25 + 0x1c);
                  uVar16 = puVar26[1];
                  uVar14 = puVar26[2];
                  *puVar23 = *puVar26;
                  puVar23[1] = uVar16;
                  puVar23[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar26 = *puVar21;
                  puVar26[1] = uVar16;
                  puVar26[2] = uVar14;
                }
              }
            }
            puVar21 = (uint *)(puVar25 + 0x3c);
            bVar1 = (byte)unaff_r11[3];
            iVar4 = *(int *)(puVar25 + 0x28);
            puVar26 = (uint *)(*(int *)(puVar25 + 0x18) + -0xc + (int)unaff_r11);
            puVar29 = (uint *)(iVar4 + -0x18);
            *(uint *)(puVar25 + 0x14) = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              *(uint *)(puVar25 + 0x2c) = (uint)(bVar1 >> 1);
              pbVar8 = (byte *)((int)unaff_r11 + 0xd);
            }
            else {
              pbVar8 = (byte *)unaff_r11[5];
              *(uint *)(puVar25 + 0x2c) = unaff_r11[4];
            }
            uVar16 = (uint)(byte)*puVar26;
            bVar33 = -1 < (int)(uVar16 << 0x1f);
            if (bVar33) {
              pbVar27 = (byte *)((int)puVar26 + 1);
            }
            else {
              uVar16 = puVar26[1];
              pbVar27 = (byte *)puVar26[2];
            }
            *(byte **)(puVar25 + 0x20) = pbVar27;
            if (bVar33) {
              uVar16 = uVar16 >> 1;
            }
            uVar14 = *(uint *)(puVar25 + 0x2c);
            if (uVar16 <= *(uint *)(puVar25 + 0x2c)) {
              uVar14 = uVar16;
            }
            *(uint *)(puVar25 + 0x10) = uVar16;
            iVar5 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x20),pbVar8,uVar14);
            uVar16 = *(uint *)(puVar25 + 0x10);
            if (iVar5 == 0) {
              if (uVar16 < *(uint *)(puVar25 + 0x2c)) goto code_r0x0c80e78e;
code_r0x0c80cbfe:
              iVar5 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar25 + 0x20),uVar16);
              if (iVar5 < 0) {
                uVar16 = puVar26[1];
                uVar14 = puVar26[2];
                *puVar21 = *puVar26;
                *(uint *)(puVar25 + 0x40) = uVar16;
                *(uint *)(puVar25 + 0x44) = uVar14;
                uVar16 = *(uint *)(iVar4 + -0x14);
                uVar14 = *(uint *)(iVar4 + -0x10);
                *puVar26 = *puVar29;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
                uVar9 = *(undefined4 *)(puVar25 + 0x40);
                uVar15 = *(undefined4 *)(puVar25 + 0x44);
                *puVar29 = *puVar21;
                *(undefined4 *)(iVar4 + -0x14) = uVar9;
                *(undefined4 *)(iVar4 + -0x10) = uVar15;
                if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
                  uVar16 = unaff_r11[4];
                  pbVar8 = (byte *)unaff_r11[5];
                }
                else {
                  uVar16 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar8 = (byte *)((int)unaff_r11 + 0xd);
                }
                iVar4 = FUN_0c80b670(puVar26,pbVar8,uVar16);
                if (iVar4 < 0) {
                  uVar16 = unaff_r11[4];
                  uVar14 = unaff_r11[5];
                  *puVar21 = unaff_r11[3];
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  uVar16 = puVar26[1];
                  uVar14 = puVar26[2];
                  unaff_r11[3] = *puVar26;
                  unaff_r11[4] = uVar16;
                  unaff_r11[5] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar26 = *puVar21;
                  puVar26[1] = uVar16;
                  puVar26[2] = uVar14;
                }
              }
            }
            else {
              if (-1 < iVar5) goto code_r0x0c80cbfe;
code_r0x0c80e78e:
              iVar5 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar25 + 0x20),uVar16);
              puVar20 = unaff_r11 + 3;
              uVar16 = unaff_r11[4];
              uVar14 = unaff_r11[5];
              *puVar21 = *puVar20;
              *(uint *)(puVar25 + 0x40) = uVar16;
              *(uint *)(puVar25 + 0x44) = uVar14;
              if (iVar5 < 0) {
                uVar16 = *(uint *)(iVar4 + -0x14);
                uVar14 = *(uint *)(iVar4 + -0x10);
                *puVar20 = *puVar29;
                unaff_r11[4] = uVar16;
                unaff_r11[5] = uVar14;
                uVar9 = *(undefined4 *)(puVar25 + 0x40);
                uVar15 = *(undefined4 *)(puVar25 + 0x44);
                *puVar29 = *puVar21;
                *(undefined4 *)(iVar4 + -0x14) = uVar9;
                *(undefined4 *)(iVar4 + -0x10) = uVar15;
              }
              else {
                uVar16 = puVar26[1];
                uVar14 = puVar26[2];
                *puVar20 = *puVar26;
                unaff_r11[4] = uVar16;
                unaff_r11[5] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                pbVar8 = *(byte **)(puVar25 + 0x44);
                iVar5 = *(int *)(puVar25 + 0x14);
                *puVar26 = *puVar21;
                puVar26[1] = uVar16;
                puVar26[2] = (uint)pbVar8;
                if (iVar5 == 0) {
                  pbVar8 = (byte *)((int)puVar26 + 1);
                }
                iVar5 = FUN_0c80b670(puVar29,pbVar8,*(undefined4 *)(puVar25 + 0x2c));
                if (iVar5 < 0) {
                  uVar16 = puVar26[1];
                  uVar14 = puVar26[2];
                  *puVar21 = *puVar26;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  uVar16 = *(uint *)(iVar4 + -0x14);
                  uVar14 = *(uint *)(iVar4 + -0x10);
                  *puVar26 = *puVar29;
                  puVar26[1] = uVar16;
                  puVar26[2] = uVar14;
                  uVar9 = *(undefined4 *)(puVar25 + 0x40);
                  uVar15 = *(undefined4 *)(puVar25 + 0x44);
                  *puVar29 = *puVar21;
                  *(undefined4 *)(iVar4 + -0x14) = uVar9;
                  *(undefined4 *)(iVar4 + -0x10) = uVar15;
                }
              }
            }
            bVar1 = (byte)unaff_r11[6];
            puVar29 = (uint *)(*(int *)(puVar25 + 0x18) + 0xc + (int)unaff_r11);
            *(uint *)(puVar25 + 0x14) = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              *(uint *)(puVar25 + 0x20) = (uint)(bVar1 >> 1);
              pbVar8 = (byte *)((int)unaff_r11 + 0x19);
            }
            else {
              pbVar8 = (byte *)unaff_r11[8];
              *(uint *)(puVar25 + 0x20) = unaff_r11[7];
            }
            if ((int)((uint)(byte)*puVar29 << 0x1f) < 0) {
              *(uint *)(puVar25 + 0x2c) = puVar29[1];
              *(uint *)(puVar25 + 0x18) = puVar29[2];
            }
            else {
              *(uint *)(puVar25 + 0x2c) = (uint)(byte)((byte)*puVar29 >> 1);
              *(byte **)(puVar25 + 0x18) = (byte *)((int)puVar29 + 1);
            }
            uVar16 = *(uint *)(puVar25 + 0x20);
            if (*(uint *)(puVar25 + 0x2c) <= *(uint *)(puVar25 + 0x20)) {
              uVar16 = *(uint *)(puVar25 + 0x2c);
            }
            iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x18),pbVar8,uVar16);
            if (iVar4 == 0) {
              if (*(uint *)(puVar25 + 0x2c) < *(uint *)(puVar25 + 0x20)) goto code_r0x0c80ead6;
code_r0x0c80cc60:
              iVar4 = *(int *)(puVar25 + 0x28);
              uVar16 = (uint)*(byte *)(iVar4 + -0x24);
              bVar33 = -1 < (int)(uVar16 << 0x1f);
              if (bVar33) {
                iVar4 = *(int *)(puVar25 + 0x28) + -0x23;
              }
              else {
                uVar16 = *(uint *)(iVar4 + -0x20);
                iVar4 = *(int *)(iVar4 + -0x1c);
              }
              if (bVar33) {
                uVar16 = uVar16 >> 1;
              }
              uVar14 = *(uint *)(puVar25 + 0x2c);
              if (uVar16 <= *(uint *)(puVar25 + 0x2c)) {
                uVar14 = uVar16;
              }
              *(uint *)(puVar25 + 0x20) = uVar16;
              iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x18),uVar14);
              if (iVar4 == 0) {
                if (*(uint *)(puVar25 + 0x20) < *(uint *)(puVar25 + 0x2c)) {
code_r0x0c80eb42:
                  uVar16 = puVar29[1];
                  uVar14 = puVar29[2];
                  *puVar21 = *puVar29;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  iVar4 = *(int *)(puVar25 + 0x28);
                  uVar16 = *(uint *)(iVar4 + -0x20);
                  uVar14 = *(uint *)(iVar4 + -0x1c);
                  *puVar29 = *(uint *)(iVar4 + -0x24);
                  puVar29[1] = uVar16;
                  puVar29[2] = uVar14;
                  uVar9 = *(undefined4 *)(puVar25 + 0x40);
                  uVar15 = *(undefined4 *)(puVar25 + 0x44);
                  *(uint *)(iVar4 + -0x24) = *puVar21;
                  *(undefined4 *)(iVar4 + -0x20) = uVar9;
                  *(undefined4 *)(iVar4 + -0x1c) = uVar15;
                  if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                    uVar16 = unaff_r11[7];
                    pbVar8 = (byte *)unaff_r11[8];
                  }
                  else {
                    uVar16 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                    pbVar8 = (byte *)((int)unaff_r11 + 0x19);
                  }
                  iVar4 = FUN_0c80b670(puVar29,pbVar8,uVar16);
                  if (iVar4 < 0) {
                    uVar16 = unaff_r11[7];
                    uVar14 = unaff_r11[8];
                    *puVar21 = unaff_r11[6];
                    *(uint *)(puVar25 + 0x40) = uVar16;
                    *(uint *)(puVar25 + 0x44) = uVar14;
                    uVar16 = puVar29[1];
                    uVar14 = puVar29[2];
                    unaff_r11[6] = *puVar29;
                    unaff_r11[7] = uVar16;
                    unaff_r11[8] = uVar14;
                    uVar16 = *(uint *)(puVar25 + 0x40);
                    uVar14 = *(uint *)(puVar25 + 0x44);
                    *puVar29 = *puVar21;
                    puVar29[1] = uVar16;
                    puVar29[2] = uVar14;
                  }
                }
              }
              else if (iVar4 < 0) goto code_r0x0c80eb42;
            }
            else {
              if (-1 < iVar4) goto code_r0x0c80cc60;
code_r0x0c80ead6:
              uVar9 = *(undefined4 *)(puVar25 + 0x2c);
              *(int *)(puVar25 + 0x2c) = *(int *)(puVar25 + 0x28) + -0x24;
              iVar4 = FUN_0c80b670(*(int *)(puVar25 + 0x28) + -0x24,*(undefined4 *)(puVar25 + 0x18),
                                   uVar9);
              puVar32 = unaff_r11 + 6;
              puVar20 = *(uint **)(puVar25 + 0x2c);
              uVar16 = unaff_r11[7];
              uVar14 = unaff_r11[8];
              *puVar21 = *puVar32;
              *(uint *)(puVar25 + 0x40) = uVar16;
              *(uint *)(puVar25 + 0x44) = uVar14;
              if (iVar4 < 0) {
                uVar16 = puVar20[1];
                uVar14 = puVar20[2];
                *puVar32 = *puVar20;
                unaff_r11[7] = uVar16;
                unaff_r11[8] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar20 = *puVar21;
                puVar20[1] = uVar16;
                puVar20[2] = uVar14;
              }
              else {
                uVar16 = puVar29[1];
                uVar14 = puVar29[2];
                *puVar32 = *puVar29;
                unaff_r11[7] = uVar16;
                unaff_r11[8] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                pbVar8 = *(byte **)(puVar25 + 0x44);
                *puVar29 = *puVar21;
                puVar29[1] = uVar16;
                puVar29[2] = (uint)pbVar8;
                if (*(int *)(puVar25 + 0x14) == 0) {
                  pbVar8 = (byte *)((int)puVar29 + 1);
                }
                *(uint **)(puVar25 + 0x2c) = puVar20;
                iVar4 = FUN_0c80b670(puVar20,pbVar8,*(undefined4 *)(puVar25 + 0x20));
                puVar20 = *(uint **)(puVar25 + 0x2c);
                if (iVar4 < 0) {
                  uVar16 = puVar29[1];
                  uVar14 = puVar29[2];
                  *puVar21 = *puVar29;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  uVar16 = puVar20[1];
                  uVar14 = puVar20[2];
                  *puVar29 = *puVar20;
                  puVar29[1] = uVar16;
                  puVar29[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar20 = *puVar21;
                  puVar20[1] = uVar16;
                  puVar20[2] = uVar14;
                }
              }
            }
            bVar1 = (byte)*puVar26;
            *(uint *)(puVar25 + 0x18) = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              *(uint *)(puVar25 + 0x2c) = (uint)(bVar1 >> 1);
              pbVar8 = (byte *)((int)puVar26 + 1);
            }
            else {
              pbVar8 = (byte *)puVar26[2];
              *(uint *)(puVar25 + 0x2c) = puVar26[1];
            }
            uVar16 = (uint)(byte)*puVar23;
            bVar33 = -1 < (int)(uVar16 << 0x1f);
            if (bVar33) {
              pbVar27 = (byte *)((int)puVar23 + 1);
            }
            else {
              uVar16 = puVar23[1];
              pbVar27 = (byte *)puVar23[2];
            }
            *(byte **)(puVar25 + 0x20) = pbVar27;
            if (bVar33) {
              uVar16 = uVar16 >> 1;
            }
            uVar14 = *(uint *)(puVar25 + 0x2c);
            if (uVar16 <= *(uint *)(puVar25 + 0x2c)) {
              uVar14 = uVar16;
            }
            *(uint *)(puVar25 + 0x14) = uVar16;
            iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x20),pbVar8,uVar14);
            uVar16 = *(uint *)(puVar25 + 0x14);
            if (iVar4 == 0) {
              if (uVar16 < *(uint *)(puVar25 + 0x2c)) goto code_r0x0c80ebe0;
code_r0x0c80ccde:
              iVar4 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar25 + 0x20),uVar16);
              if (iVar4 < 0) {
                uVar16 = puVar23[1];
                uVar14 = puVar23[2];
                *puVar21 = *puVar23;
                *(uint *)(puVar25 + 0x40) = uVar16;
                *(uint *)(puVar25 + 0x44) = uVar14;
                uVar16 = puVar29[1];
                uVar14 = puVar29[2];
                *puVar23 = *puVar29;
                puVar23[1] = uVar16;
                puVar23[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar29 = *puVar21;
                puVar29[1] = uVar16;
                puVar29[2] = uVar14;
                if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
                  uVar16 = puVar26[1];
                  pbVar8 = (byte *)puVar26[2];
                }
                else {
                  uVar16 = (uint)(byte)((byte)*puVar26 >> 1);
                  pbVar8 = (byte *)((int)puVar26 + 1);
                }
                iVar4 = FUN_0c80b670(puVar23,pbVar8,uVar16);
                if (iVar4 < 0) {
                  uVar16 = puVar26[1];
                  uVar14 = puVar26[2];
                  *puVar21 = *puVar26;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  uVar16 = puVar23[1];
                  uVar14 = puVar23[2];
                  *puVar26 = *puVar23;
                  puVar26[1] = uVar16;
                  puVar26[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar23 = *puVar21;
                  puVar23[1] = uVar16;
                  puVar23[2] = uVar14;
                }
              }
            }
            else {
              if (-1 < iVar4) goto code_r0x0c80ccde;
code_r0x0c80ebe0:
              iVar4 = FUN_0c80b670(puVar29,*(undefined4 *)(puVar25 + 0x20),uVar16);
              uVar16 = puVar26[1];
              uVar14 = puVar26[2];
              *puVar21 = *puVar26;
              *(uint *)(puVar25 + 0x40) = uVar16;
              *(uint *)(puVar25 + 0x44) = uVar14;
              if (iVar4 < 0) {
                uVar16 = puVar29[1];
                uVar14 = puVar29[2];
                *puVar26 = *puVar29;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                uVar14 = *(uint *)(puVar25 + 0x44);
                *puVar29 = *puVar21;
                puVar29[1] = uVar16;
                puVar29[2] = uVar14;
              }
              else {
                uVar16 = puVar23[1];
                uVar14 = puVar23[2];
                iVar4 = *(int *)(puVar25 + 0x18);
                *puVar26 = *puVar23;
                puVar26[1] = uVar16;
                puVar26[2] = uVar14;
                uVar16 = *(uint *)(puVar25 + 0x40);
                pbVar8 = *(byte **)(puVar25 + 0x44);
                *puVar23 = *puVar21;
                puVar23[1] = uVar16;
                puVar23[2] = (uint)pbVar8;
                if (iVar4 == 0) {
                  pbVar8 = (byte *)((int)puVar23 + 1);
                }
                iVar4 = FUN_0c80b670(puVar29,pbVar8,*(undefined4 *)(puVar25 + 0x2c));
                if (iVar4 < 0) {
                  uVar16 = puVar23[1];
                  uVar14 = puVar23[2];
                  *puVar21 = *puVar23;
                  *(uint *)(puVar25 + 0x40) = uVar16;
                  *(uint *)(puVar25 + 0x44) = uVar14;
                  uVar16 = puVar29[1];
                  uVar14 = puVar29[2];
                  *puVar23 = *puVar29;
                  puVar23[1] = uVar16;
                  puVar23[2] = uVar14;
                  uVar16 = *(uint *)(puVar25 + 0x40);
                  uVar14 = *(uint *)(puVar25 + 0x44);
                  *puVar29 = *puVar21;
                  puVar29[1] = uVar16;
                  puVar29[2] = uVar14;
                }
              }
            }
            uVar16 = unaff_r11[1];
            uVar14 = unaff_r11[2];
            *puVar21 = *unaff_r11;
            *(uint *)(puVar25 + 0x40) = uVar16;
            *(uint *)(puVar25 + 0x44) = uVar14;
            uVar16 = puVar23[1];
            uVar14 = puVar23[2];
            *unaff_r11 = *puVar23;
            unaff_r11[1] = uVar16;
            unaff_r11[2] = uVar14;
            uVar16 = *(uint *)(puVar25 + 0x40);
            uVar14 = *(uint *)(puVar25 + 0x44);
            *puVar23 = *puVar21;
            puVar23[1] = uVar16;
            puVar23[2] = uVar14;
          }
          if (*(int *)(puVar25 + 0x24) != 0) {
code_r0x0c80d42a:
            pbVar8 = (byte *)((int)unaff_r11 + 0xd);
            *(byte **)(puVar25 + 0x20) = pbVar8;
            uVar16 = unaff_r11[1];
            uVar14 = unaff_r11[2];
            *(uint *)(puVar25 + 0x30) = *unaff_r11;
            *(uint *)(puVar25 + 0x34) = uVar16;
            *(uint *)(puVar25 + 0x38) = uVar14;
            bVar1 = puVar25[0x30];
            bVar33 = (bVar1 & 1) == 0;
            *unaff_r11 = 0;
            unaff_r11[1] = 0;
            unaff_r11[2] = 0;
            puVar17 = *(undefined1 **)(puVar25 + 0x38);
            if (bVar33) {
              puVar17 = puVar25 + 0x31;
            }
            uVar16 = *(uint *)(puVar25 + 0x34);
            *(undefined1 **)(puVar25 + 0x2c) = puVar17;
            if (bVar33) {
              uVar16 = (uint)(bVar1 >> 1);
            }
            *(undefined1 **)(puVar25 + 0x14) = puVar25 + 0x30;
            *(uint **)(puVar25 + 0x18) = unaff_r11;
            do {
              pbVar27 = (byte *)(*(int *)(puVar25 + 0x18) + 0xc);
              if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
                uVar14 = *(uint *)(pbVar8 + 3);
                pbVar30 = *(byte **)(pbVar8 + 7);
              }
              else {
                uVar14 = (uint)(*(byte *)(*(int *)(puVar25 + 0x18) + 0xc) >> 1);
                pbVar30 = pbVar8;
              }
              uVar12 = uVar16;
              if (uVar14 <= uVar16) {
                uVar12 = uVar14;
              }
              iVar4 = FUN_0c130b48(pbVar30,*(undefined4 *)(puVar25 + 0x2c),uVar12);
              if (iVar4 == 0) {
                if (uVar16 <= uVar14) goto code_r0x0c80d4a4;
              }
              else if (-1 < iVar4) goto code_r0x0c80d4a4;
              pbVar8 = pbVar8 + 0xc;
              *(byte **)(puVar25 + 0x18) = pbVar27;
            } while( true );
          }
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar16 = unaff_r11[1];
            pbVar8 = (byte *)unaff_r11[2];
          }
          else {
            uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar8 = (byte *)((int)unaff_r11 + 1);
          }
          if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
            uVar14 = unaff_r11[-2];
            pbVar27 = (byte *)unaff_r11[-1];
          }
          else {
            uVar14 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
            pbVar27 = (byte *)((int)unaff_r11 + -0xb);
          }
          uVar12 = uVar16;
          if (uVar14 <= uVar16) {
            uVar12 = uVar14;
          }
          iVar4 = FUN_0c130b48(pbVar27,pbVar8,uVar12);
          if (iVar4 == 0) {
            if (uVar14 < uVar16) goto code_r0x0c80d42a;
          }
          else if (iVar4 < 0) goto code_r0x0c80d42a;
          uVar16 = *unaff_r11;
          uVar14 = unaff_r11[1];
          uVar12 = unaff_r11[2];
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r11[2] = 0;
          *(uint *)(puVar25 + 0x30) = uVar16;
          *(uint *)(puVar25 + 0x34) = uVar14;
          *(uint *)(puVar25 + 0x38) = uVar12;
          *(undefined1 **)(puVar25 + 0x14) = puVar25 + 0x30;
          if ((int)((uint)*(byte *)(*(int *)(puVar25 + 0x28) + -0xc) << 0x1f) < 0) {
            puVar17 = *(undefined1 **)(puVar25 + 0x28);
            uVar16 = *(uint *)(puVar17 + -8);
            puVar6 = *(undefined1 **)(puVar17 + -4);
          }
          else {
            puVar17 = *(undefined1 **)(puVar25 + 0x28);
            uVar16 = (uint)(*(byte *)(*(int *)(puVar25 + 0x28) + -0xc) >> 1);
            puVar6 = puVar17 + -0xb;
          }
          bVar1 = puVar25[0x30];
          bVar33 = (bVar1 & 1) == 0;
          if (bVar33) {
            puVar17 = puVar25 + 0x31;
            bVar1 = bVar1 >> 1;
          }
          uVar14 = (uint)bVar1;
          if (!bVar33) {
            uVar14 = *(uint *)(puVar25 + 0x34);
            puVar17 = *(undefined1 **)(puVar25 + 0x38);
          }
          *(undefined1 **)(puVar25 + 0x2c) = puVar17;
          uVar12 = uVar16;
          if (uVar14 <= uVar16) {
            uVar12 = uVar14;
          }
          iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x2c),puVar6,uVar12);
          if (iVar4 == 0) {
            if (uVar14 < uVar16) {
code_r0x0c80e94a:
              pbVar8 = (byte *)((int)unaff_r11 + 0xd);
              do {
                puVar23 = (uint *)(pbVar8 + -1);
                if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
                  uVar16 = *(uint *)(pbVar8 + 3);
                  pbVar27 = *(byte **)(pbVar8 + 7);
                }
                else {
                  uVar16 = (uint)(pbVar8[-1] >> 1);
                  pbVar27 = pbVar8;
                }
                uVar12 = uVar16;
                if (uVar14 <= uVar16) {
                  uVar12 = uVar14;
                }
                iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x2c),pbVar27,uVar12);
                if (iVar4 == 0) {
                  if (uVar14 < uVar16) goto code_r0x0c80e9aa;
                }
                else if (iVar4 < 0) goto code_r0x0c80e9aa;
                pbVar8 = pbVar8 + 0xc;
              } while( true );
            }
          }
          else if (iVar4 < 0) goto code_r0x0c80e94a;
          puVar23 = unaff_r11 + 3;
          puVar21 = unaff_r11;
          if (puVar23 < *(uint **)(puVar25 + 0x28)) {
            do {
              pbVar8 = (byte *)((int)puVar23 + 1);
              if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                uVar16 = puVar23[1];
                pbVar8 = (byte *)puVar23[2];
              }
              else {
                uVar16 = (uint)(byte)((byte)*puVar23 >> 1);
              }
              uVar12 = uVar16;
              if (uVar14 <= uVar16) {
                uVar12 = uVar14;
              }
              iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x2c),pbVar8,uVar12);
              if (iVar4 == 0) {
                if (uVar14 < uVar16) goto code_r0x0c80e9aa;
              }
              else if (iVar4 < 0) goto code_r0x0c80e9aa;
              puVar23 = puVar23 + 3;
            } while (puVar23 < *(uint **)(puVar25 + 0x28));
            goto code_r0x0c80cde2;
          }
          goto code_r0x0c80e97c;
        }
        *(uint **)(puVar25 + 0x2c) = unaff_r11;
        if (*(uint **)(puVar25 + 0x28) == unaff_r11) {
          return;
        }
        uVar14 = uVar16 - 2;
        *(undefined4 *)(puVar25 + 0x14) = 0;
        *(int *)(puVar25 + 0x1c) = (int)uVar14 >> 1;
        *(uint *)(puVar25 + 0x24) = uVar16;
        puVar23 = unaff_r11 + (uVar14 & 0xfffffffe) + ((int)uVar14 >> 1);
        goto code_r0x0c80cefc;
      }
      *(uint **)(puVar25 + 0x2c) = unaff_r11;
      puVar23 = *(uint **)(puVar25 + 0x28);
      if (*(int *)(puVar25 + 0x24) == 0) {
        puVar21 = *(uint **)(puVar25 + 0x2c);
        if (puVar23 == puVar21) {
          return;
        }
        puVar26 = puVar21 + 3;
        if (puVar23 == puVar26) {
          return;
        }
        pbVar8 = (byte *)((int)puVar21 + 1);
        puVar23 = (uint *)(puVar25 + 0x3c);
        do {
          if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
            uVar16 = *(uint *)(pbVar8 + 3);
            pbVar27 = *(byte **)(pbVar8 + 7);
          }
          else {
            uVar16 = (uint)(byte)((byte)puVar26[-3] >> 1);
            pbVar27 = pbVar8;
          }
          iVar4 = FUN_0c80b670(puVar26,pbVar27,uVar16);
          if (iVar4 < 0) {
            uVar9 = *(undefined4 *)(pbVar8 + 0xf);
            uVar15 = *(undefined4 *)(pbVar8 + 0x13);
            *puVar23 = *(uint *)(pbVar8 + 0xb);
            *(undefined4 *)(puVar25 + 0x40) = uVar9;
            *(undefined4 *)(puVar25 + 0x44) = uVar15;
            *puVar26 = 0;
            puVar26[1] = 0;
            puVar26[2] = 0;
            pbVar27 = (byte *)((int)puVar26 + -0x17);
            puVar21 = puVar26;
            do {
              puVar29 = puVar21;
              puVar21 = puVar29 + -3;
              *(undefined4 *)(pbVar27 + 0x17) = *(undefined4 *)(pbVar27 + 0xb);
              *(undefined4 *)(pbVar27 + 0x1b) = *(undefined4 *)(pbVar27 + 0xf);
              *(undefined4 *)(pbVar27 + 0x1f) = *(undefined4 *)(pbVar27 + 0x13);
              *(byte *)puVar21 = 0;
              pbVar27[0xc] = 0;
              if ((int)((uint)pbVar27[-1] << 0x1f) < 0) {
                uVar16 = *(uint *)(pbVar27 + 3);
                pbVar30 = *(byte **)(pbVar27 + 7);
              }
              else {
                uVar16 = (uint)(byte)((byte)puVar29[-6] >> 1);
                pbVar30 = pbVar27;
              }
              iVar4 = FUN_0c80b670(puVar23,pbVar30,uVar16);
              pbVar27 = pbVar27 + -0xc;
            } while (iVar4 < 0);
            uVar16 = *(uint *)(puVar25 + 0x40);
            uVar14 = *(uint *)(puVar25 + 0x44);
            *puVar21 = *puVar23;
            puVar29[-2] = uVar16;
            puVar29[-1] = uVar14;
          }
          puVar26 = puVar26 + 3;
          pbVar8 = pbVar8 + 0xc;
        } while (*(uint **)(puVar25 + 0x28) != puVar26);
        return;
      }
      if (puVar23 == unaff_r11) {
        return;
      }
      puVar21 = unaff_r11 + 3;
      if (puVar23 == puVar21) {
        return;
      }
      pbVar8 = (byte *)((int)unaff_r11 + 1);
      puVar23 = (uint *)(puVar25 + 0x3c);
      goto code_r0x0c80ce52;
    }
    puVar21 = (uint *)puVar21[-2];
  } while( true );
code_r0x0c80d4a4:
  pbVar8 = *(byte **)(puVar25 + 0x28);
  if (unaff_r11 != *(uint **)(puVar25 + 0x18)) {
    pbVar30 = pbVar8 + -0xb;
    *(int *)(puVar25 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar30[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar30 + 3);
        pbVar8 = *(byte **)(pbVar30 + 7);
      }
      else {
        uVar14 = (uint)(pbVar30[-1] >> 1);
        pbVar8 = pbVar30;
      }
      uVar12 = uVar16;
      if (uVar14 <= uVar16) {
        uVar12 = uVar14;
      }
      iVar4 = FUN_0c130b48(pbVar8,*(undefined4 *)(puVar25 + 0x2c),uVar12);
      pbVar8 = pbVar30 + -1;
      if (iVar4 == 0) {
        if (uVar14 < uVar16) goto code_r0x0c80e358;
      }
      else if (iVar4 < 0) goto code_r0x0c80e358;
      pbVar30 = pbVar30 + -0xc;
    } while( true );
  }
  if (pbVar27 < pbVar8) {
    pbVar30 = *(byte **)(puVar25 + 0x28);
    do {
      pbVar8 = pbVar30 + -0xc;
      if ((int)((uint)*pbVar8 << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar30 + -8);
        pbVar30 = *(byte **)(pbVar30 + -4);
      }
      else {
        uVar14 = (uint)(pbVar30[-0xc] >> 1);
        pbVar30 = pbVar30 + -0xb;
      }
      uVar12 = uVar16;
      if (uVar14 <= uVar16) {
        uVar12 = uVar14;
      }
      iVar4 = FUN_0c130b48(pbVar30,*(undefined4 *)(puVar25 + 0x2c),uVar12);
      if (iVar4 == 0) {
        if (uVar14 < uVar16) {
code_r0x0c80d6d6:
          if (pbVar27 < pbVar8) goto code_r0x0c80d6e4;
          *(byte **)(puVar25 + 0x2c) = pbVar27;
          goto code_r0x0c80d556;
        }
      }
      else if (iVar4 < 0) goto code_r0x0c80d6d6;
      pbVar30 = pbVar8;
    } while (pbVar27 < pbVar8);
    *(byte **)(puVar25 + 0x2c) = pbVar27;
    goto code_r0x0c80d5ec;
  }
  *(byte **)(puVar25 + 0x2c) = pbVar27;
code_r0x0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(puVar25 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(puVar25 + 0x2c) + -4),
                 *(uint *)(*(int *)(puVar25 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar22 = *(undefined4 **)(puVar25 + 0x14);
  uVar9 = *puVar22;
  uVar15 = puVar22[1];
  iVar4 = *(int *)(puVar25 + 0x2c);
  *(undefined4 *)(iVar4 + -4) = puVar22[2];
  *(undefined4 *)(iVar4 + -8) = uVar15;
  *(undefined4 *)(iVar4 + -0xc) = uVar9;
  if (pbVar8 <= pbVar27) {
    *(undefined4 *)(puVar25 + 0x20) = 1;
    goto code_r0x0c80d588;
  }
code_r0x0c80d6bc:
  FUN_0c80c260(unaff_r11,*(undefined4 *)(puVar25 + 0x18),unaff_r10,*(undefined4 *)(puVar25 + 0x24));
  unaff_r11 = *(uint **)(puVar25 + 0x2c);
  *(undefined4 *)(puVar25 + 0x24) = 0;
  goto code_r0x0c80c274;
code_r0x0c80e358:
  unaff_r10 = *(int *)(puVar25 + 0x10);
  if (pbVar27 < pbVar8) {
code_r0x0c80d6e4:
    *(byte **)(puVar25 + 0xc) = pbVar8;
    *(byte **)(puVar25 + 0x10) = pbVar27;
    *(int *)(puVar25 + 8) = unaff_r10;
    puVar22 = (undefined4 *)(puVar25 + 0x3c);
code_r0x0c80d6f8:
    uVar9 = *(undefined4 *)(pbVar27 + 4);
    uVar15 = *(undefined4 *)(pbVar27 + 8);
    *puVar22 = *(undefined4 *)pbVar27;
    puVar22[1] = uVar9;
    puVar22[2] = uVar15;
    uVar9 = *(undefined4 *)(pbVar8 + 4);
    uVar15 = *(undefined4 *)(pbVar8 + 8);
    *(undefined4 *)pbVar27 = *(undefined4 *)pbVar8;
    *(undefined4 *)(pbVar27 + 4) = uVar9;
    *(undefined4 *)(pbVar27 + 8) = uVar15;
    uVar9 = puVar22[1];
    uVar15 = puVar22[2];
    *(undefined4 *)pbVar8 = *puVar22;
    *(undefined4 *)(pbVar8 + 4) = uVar9;
    *(undefined4 *)(pbVar8 + 8) = uVar15;
    *(byte **)(puVar25 + 0x18) = pbVar27;
    pbVar30 = pbVar27;
    do {
      pbVar27 = pbVar30 + 0xc;
      bVar1 = *pbVar27;
      bVar33 = (bVar1 & 1) == 0;
      if (bVar33) {
        bVar1 = bVar1 >> 1;
      }
      uVar14 = (uint)bVar1;
      iVar4 = *(int *)(puVar25 + 0x18) + 0xd;
      if (!bVar33) {
        uVar14 = *(uint *)(pbVar30 + 0x10);
        iVar4 = *(int *)(pbVar30 + 0x14);
      }
      uVar12 = uVar16;
      if (uVar14 <= uVar16) {
        uVar12 = uVar14;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(puVar25 + 0x2c),uVar12);
      if (iVar4 == 0) {
        if (uVar16 <= uVar14) goto code_r0x0c80d742;
      }
      else if (-1 < iVar4) goto code_r0x0c80d742;
      *(byte **)(puVar25 + 0x18) = pbVar27;
      pbVar30 = pbVar27;
    } while( true );
  }
  *(byte **)(puVar25 + 0x2c) = pbVar27;
code_r0x0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar4 = *(int *)(puVar25 + 0x2c);
  uVar16 = *(uint *)(iVar4 + -8);
  uVar14 = *(uint *)(iVar4 + -4);
  *unaff_r11 = *(uint *)(iVar4 + -0xc);
  unaff_r11[1] = uVar16;
  unaff_r11[2] = uVar14;
  puVar23 = *(uint **)(puVar25 + 0x14);
  uVar16 = puVar23[1];
  uVar14 = puVar23[2];
  *(uint *)(iVar4 + -0xc) = *puVar23;
  *(uint *)(iVar4 + -8) = uVar16;
  *(uint *)(iVar4 + -4) = uVar14;
  if (pbVar8 <= pbVar27) goto code_r0x0c80d616;
  goto code_r0x0c80d6bc;
code_r0x0c80d742:
  pbVar30 = pbVar8 + -0xb;
  *(undefined4 **)(puVar25 + 4) = puVar22;
  do {
    if ((int)((uint)pbVar30[-1] << 0x1f) < 0) {
      uVar14 = *(uint *)(pbVar30 + 3);
      pbVar8 = *(byte **)(pbVar30 + 7);
    }
    else {
      uVar14 = (uint)(pbVar30[-1] >> 1);
      pbVar8 = pbVar30;
    }
    uVar12 = uVar16;
    if (uVar14 <= uVar16) {
      uVar12 = uVar14;
    }
    iVar4 = FUN_0c130b48(pbVar8,*(undefined4 *)(puVar25 + 0x2c),uVar12);
    pbVar8 = pbVar30 + -1;
    if (iVar4 == 0) {
      if (uVar14 < uVar16) break;
    }
    else if (iVar4 < 0) break;
    pbVar30 = pbVar30 + -0xc;
  } while( true );
  puVar22 = *(undefined4 **)(puVar25 + 4);
  if (pbVar8 <= pbVar27) goto code_r0x0c80d876;
  goto code_r0x0c80d6f8;
code_r0x0c80d876:
  pbVar8 = *(byte **)(puVar25 + 0xc);
  unaff_r10 = *(int *)(puVar25 + 8);
  *(byte **)(puVar25 + 0x2c) = pbVar27;
  pbVar27 = *(byte **)(puVar25 + 0x10);
code_r0x0c80d5ec:
  if (unaff_r11 != *(uint **)(puVar25 + 0x18)) goto code_r0x0c80d5f2;
  goto code_r0x0c80d556;
code_r0x0c80d616:
  iVar4 = *(int *)(puVar25 + 0x18) - (int)unaff_r11 >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&UNK_0c80d630 + iVar4 * -0x55555554))();
    return;
  }
  puVar23 = unaff_r11 + 3;
  bVar1 = (byte)*unaff_r11;
  puVar21 = unaff_r11 + 6;
  *(uint *)(puVar25 + 0x10) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar16 = (uint)(bVar1 >> 1);
    *(byte **)(puVar25 + 0x14) = (byte *)((int)unaff_r11 + 1);
  }
  else {
    *(uint *)(puVar25 + 0x14) = unaff_r11[2];
    uVar16 = unaff_r11[1];
  }
  iVar4 = FUN_0c80b670(puVar23,*(undefined4 *)(puVar25 + 0x14),uVar16);
  bVar1 = (byte)unaff_r11[3];
  if (iVar4 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar14 = *(uint *)(puVar25 + 0x20);
      uVar12 = (uint)(bVar1 >> 1);
    }
    else {
      uVar12 = unaff_r11[4];
      uVar14 = unaff_r11[5];
    }
    iVar4 = FUN_0c80b670(puVar21,uVar14,uVar12);
    puVar26 = (uint *)(puVar25 + 0x3c);
    uVar14 = unaff_r11[1];
    uVar12 = unaff_r11[2];
    *puVar26 = *unaff_r11;
    *(uint *)(puVar25 + 0x40) = uVar14;
    *(uint *)(puVar25 + 0x44) = uVar12;
    if (iVar4 < 0) {
      *unaff_r11 = *puVar21;
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar16 = *(uint *)(puVar25 + 0x40);
      uVar14 = *(uint *)(puVar25 + 0x44);
      *puVar21 = *puVar26;
      unaff_r11[7] = uVar16;
      unaff_r11[8] = uVar14;
    }
    else {
      iVar4 = *(int *)(puVar25 + 0x10);
      *unaff_r11 = *puVar23;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar14 = *(uint *)(puVar25 + 0x40);
      uVar12 = *(uint *)(puVar25 + 0x44);
      *puVar23 = *puVar26;
      unaff_r11[4] = uVar14;
      unaff_r11[5] = uVar12;
      if (iVar4 != 0) {
        *(uint *)(puVar25 + 0x20) = unaff_r11[5];
      }
      iVar4 = FUN_0c80b670(puVar21,*(undefined4 *)(puVar25 + 0x20),uVar16);
      if (iVar4 < 0) {
        uVar16 = unaff_r11[4];
        uVar14 = unaff_r11[5];
        *puVar26 = *puVar23;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar14;
        *puVar23 = *puVar21;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar16 = *(uint *)(puVar25 + 0x40);
        uVar14 = *(uint *)(puVar25 + 0x44);
        *puVar21 = *puVar26;
        unaff_r11[7] = uVar16;
        unaff_r11[8] = uVar14;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar14 = (uint)(bVar1 >> 1);
    }
    else {
      uVar14 = unaff_r11[4];
      *(uint *)(puVar25 + 0x20) = unaff_r11[5];
    }
    iVar4 = FUN_0c80b670(puVar21,*(undefined4 *)(puVar25 + 0x20),uVar14);
    if (iVar4 < 0) {
      puVar26 = (uint *)(puVar25 + 0x3c);
      uVar14 = unaff_r11[4];
      uVar12 = unaff_r11[5];
      *puVar26 = *puVar23;
      *(uint *)(puVar25 + 0x40) = uVar14;
      *(uint *)(puVar25 + 0x44) = uVar12;
      *puVar23 = *puVar21;
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar14 = *(uint *)(puVar25 + 0x40);
      uVar12 = *(uint *)(puVar25 + 0x44);
      *puVar21 = *puVar26;
      unaff_r11[7] = uVar14;
      unaff_r11[8] = uVar12;
      iVar4 = FUN_0c80b670(puVar23,*(undefined4 *)(puVar25 + 0x14),uVar16);
      if (iVar4 < 0) {
        uVar16 = unaff_r11[1];
        uVar14 = unaff_r11[2];
        *puVar26 = *unaff_r11;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar14;
        *unaff_r11 = *puVar23;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar16 = *(uint *)(puVar25 + 0x40);
        uVar14 = *(uint *)(puVar25 + 0x44);
        *puVar23 = *puVar26;
        unaff_r11[4] = uVar16;
        unaff_r11[5] = uVar14;
      }
    }
  }
  if (*(uint **)(puVar25 + 0x18) != unaff_r11 + 9) {
    pbVar8 = (byte *)((int)unaff_r11 + 0x25);
    *(undefined4 *)(puVar25 + 0x20) = 0;
    do {
      puVar23 = (uint *)(pbVar8 + -1);
      if ((int)((uint)pbVar8[-0xd] << 0x1f) < 0) {
        pbVar27 = *(byte **)(pbVar8 + -5);
        uVar16 = *(uint *)(pbVar8 + -9);
      }
      else {
        pbVar27 = pbVar8 + -0xc;
        uVar16 = (uint)(pbVar8[-0xd] >> 1);
      }
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar8 + 3);
        pbVar30 = *(byte **)(pbVar8 + 7);
      }
      else {
        uVar14 = (uint)(byte)((byte)*puVar23 >> 1);
        pbVar30 = pbVar8;
      }
      uVar12 = uVar16;
      if (uVar14 <= uVar16) {
        uVar12 = uVar14;
      }
      *(uint *)(puVar25 + 0x14) = uVar16;
      iVar4 = FUN_0c130b48(pbVar30,pbVar27,uVar12);
      if (iVar4 == 0) {
        if (uVar14 < *(uint *)(puVar25 + 0x14)) {
code_r0x0c80e89e:
          uVar9 = *(undefined4 *)(pbVar8 + 3);
          uVar15 = *(undefined4 *)(pbVar8 + 7);
          *(uint *)(puVar25 + 0x3c) = *puVar23;
          *(undefined4 *)(puVar25 + 0x40) = uVar9;
          *(undefined4 *)(puVar25 + 0x44) = uVar15;
          bVar1 = puVar25[0x3c];
          *puVar23 = 0;
          pbVar8[3] = 0;
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          bVar33 = (bVar1 & 1) == 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          uVar16 = *(uint *)(puVar25 + 0x40);
          if (bVar33) {
            uVar16 = (uint)(bVar1 >> 1);
          }
          puVar17 = puVar25 + 0x3d;
          if (!bVar33) {
            puVar17 = *(undefined1 **)(puVar25 + 0x44);
          }
          *(uint **)(puVar25 + 0x10) = puVar23;
          *(undefined1 **)(puVar25 + 0x14) = puVar17;
          puVar21 = (uint *)(pbVar8 + -0xd);
          while( true ) {
            puVar26 = puVar21;
            uVar14 = puVar26[1];
            uVar12 = puVar26[2];
            *puVar23 = *puVar26;
            puVar23[1] = uVar14;
            puVar23[2] = uVar12;
            *(byte *)puVar26 = 0;
            *(byte *)((int)puVar26 + 1) = 0;
            if (unaff_r11 == puVar26) break;
            bVar1 = (byte)puVar26[-3];
            pbVar27 = (byte *)((int)puVar26 + -0xb);
            bVar33 = (bVar1 & 1) == 0;
            if (bVar33) {
              bVar1 = bVar1 >> 1;
            }
            uVar14 = (uint)bVar1;
            if (!bVar33) {
              uVar14 = puVar26[-2];
              pbVar27 = (byte *)puVar26[-1];
            }
            uVar12 = uVar14;
            if (uVar16 <= uVar14) {
              uVar12 = uVar16;
            }
            iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x14),pbVar27,uVar12);
            if (iVar4 == 0) {
              if (uVar14 <= uVar16) break;
            }
            else if (-1 < iVar4) break;
            puVar21 = puVar26 + -3;
            puVar23 = puVar26;
          }
          iVar4 = *(int *)(puVar25 + 0x20);
          uVar16 = *(uint *)(puVar25 + 0x40);
          uVar14 = *(uint *)(puVar25 + 0x44);
          iVar5 = *(int *)(puVar25 + 0x10);
          *puVar26 = *(uint *)(puVar25 + 0x3c);
          puVar26[1] = uVar16;
          puVar26[2] = uVar14;
          *(int *)(puVar25 + 0x20) = iVar4 + 1;
          if (iVar4 + 1 == 8) goto code_r0x0c80e934;
        }
      }
      else if (iVar4 < 0) goto code_r0x0c80e89e;
      pbVar27 = pbVar8 + 0xb;
      pbVar8 = pbVar8 + 0xc;
      if (*(byte **)(puVar25 + 0x18) == pbVar27) break;
    } while( true );
  }
  goto code_r0x0c80d82e;
code_r0x0c80e934:
  *(uint *)(puVar25 + 0x20) = (uint)(*(int *)(puVar25 + 0x18) == iVar5 + 0xc);
code_r0x0c80d588:
  iVar4 = *(int *)(puVar25 + 0x28) - *(int *)(puVar25 + 0x2c) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar4 * 0x55555556) * 2))();
    return;
  }
  goto code_r0x0c80dfa2;
code_r0x0c80e9aa:
  if (puVar23 < *(uint **)(puVar25 + 0x28)) {
    iVar4 = *(int *)(puVar25 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar4 + -1);
        *(int *)(puVar25 + 0x20) = iVar4 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar16 = *(uint *)(iVar4 + 3);
          iVar5 = *(int *)(iVar4 + 7);
        }
        else {
          uVar16 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar5 = iVar4;
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x2c),iVar5,uVar12);
        if (iVar5 != 0) break;
        if (uVar16 <= uVar14) goto code_r0x0c80e9e2;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar5 < 0);
code_r0x0c80e9e2:
    puVar26 = *(uint **)(puVar25 + 0x20);
    if (puVar23 < puVar26) {
      puVar29 = (uint *)(puVar25 + 0x3c);
      *(int *)(puVar25 + 0x18) = unaff_r10;
code_r0x0c80e9f6:
      uVar16 = puVar23[1];
      uVar12 = puVar23[2];
      *puVar29 = *puVar23;
      puVar29[1] = uVar16;
      puVar29[2] = uVar12;
      uVar16 = puVar26[1];
      uVar12 = puVar26[2];
      *puVar23 = *puVar26;
      puVar23[1] = uVar16;
      puVar23[2] = uVar12;
      uVar16 = puVar29[1];
      uVar12 = puVar29[2];
      *puVar26 = *puVar29;
      puVar26[1] = uVar16;
      puVar26[2] = uVar12;
      *(uint **)(puVar25 + 0x20) = puVar23;
      puVar21 = puVar23;
      do {
        puVar23 = puVar21 + 3;
        bVar1 = (byte)*puVar23;
        bVar33 = (bVar1 & 1) == 0;
        if (bVar33) {
          bVar1 = bVar1 >> 1;
        }
        uVar12 = (uint)bVar1;
        uVar16 = *(int *)(puVar25 + 0x20) + 0xd;
        if (!bVar33) {
          uVar12 = puVar21[4];
          uVar16 = puVar21[5];
        }
        uVar11 = uVar12;
        if (uVar14 <= uVar12) {
          uVar11 = uVar14;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x2c),uVar16,uVar11);
        if (iVar4 == 0) {
          if (uVar14 < uVar12) goto code_r0x0c80ea80;
        }
        else if (iVar4 < 0) goto code_r0x0c80ea80;
        *(uint **)(puVar25 + 0x20) = puVar23;
        puVar21 = puVar23;
      } while( true );
    }
  }
code_r0x0c80cde2:
  puVar21 = puVar23 + -3;
  *(uint **)(puVar25 + 0x20) = puVar21;
code_r0x0c80cde8:
  if (unaff_r11 == *(uint **)(puVar25 + 0x20)) {
code_r0x0c80e97c:
    if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar23[-1],puVar23[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar16 = puVar21[1];
    uVar14 = puVar21[2];
    *unaff_r11 = *puVar21;
    unaff_r11[1] = uVar16;
    unaff_r11[2] = uVar14;
    *(byte *)((int)puVar23 + -0xb) = 0;
    *(byte *)(puVar23 + -3) = 0;
  }
  puVar26 = *(uint **)(puVar25 + 0x14);
  uVar16 = puVar26[1];
  uVar14 = puVar26[2];
  *puVar21 = *puVar26;
  puVar21[1] = uVar16;
  puVar21[2] = uVar14;
  unaff_r11 = puVar23;
  goto code_r0x0c80c274;
code_r0x0c80ea80:
  *(uint **)(puVar25 + 0x1c) = puVar29;
  pbVar8 = (byte *)((int)puVar26 + -0xb);
  do {
    while( true ) {
      puVar26 = (uint *)(pbVar8 + -1);
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        uVar16 = *(uint *)(pbVar8 + 3);
        pbVar27 = *(byte **)(pbVar8 + 7);
      }
      else {
        uVar16 = (uint)(pbVar8[-1] >> 1);
        pbVar27 = pbVar8;
      }
      uVar12 = uVar16;
      if (uVar14 <= uVar16) {
        uVar12 = uVar14;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(puVar25 + 0x2c),pbVar27,uVar12);
      if (iVar4 != 0) break;
      if (uVar16 <= uVar14) goto code_r0x0c80eaba;
      pbVar8 = pbVar8 + -0xc;
    }
    pbVar8 = pbVar8 + -0xc;
  } while (iVar4 < 0);
code_r0x0c80eaba:
  puVar29 = *(uint **)(puVar25 + 0x1c);
  if (puVar26 <= puVar23) goto code_r0x0c80eac6;
  goto code_r0x0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(puVar25 + 0x18);
  goto code_r0x0c80cde8;
code_r0x0c80cefc:
  do {
    iVar4 = (int)puVar23 - *(int *)(puVar25 + 0x2c) >> 2;
    if (*(int *)(puVar25 + 0x1c) + iVar4 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(puVar25 + 0x1c),iVar4 * -0x55555555)) {
      iVar5 = iVar4 * 0x55555556 + 1;
      puVar21 = (uint *)(*(int *)(puVar25 + 0x2c) + iVar5 * 0xc);
      iVar4 = iVar4 * 0x55555556 + 2;
      if (iVar4 < *(int *)(puVar25 + 0x24)) {
        if ((int)((uint)(byte)puVar21[3] << 0x1f) < 0) {
          uVar16 = puVar21[4];
          pbVar8 = (byte *)puVar21[5];
        }
        else {
          pbVar8 = (byte *)((int)puVar21 + 0xd);
          uVar16 = (uint)(byte)((byte)puVar21[3] >> 1);
        }
        iVar18 = FUN_0c80b670(puVar21,pbVar8,uVar16);
        if (iVar18 < 0) {
          puVar21 = puVar21 + 3;
          iVar5 = iVar4;
        }
      }
      if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
        uVar16 = puVar23[1];
        pbVar8 = (byte *)puVar23[2];
      }
      else {
        uVar16 = (uint)(byte)((byte)*puVar23 >> 1);
        pbVar8 = (byte *)((int)puVar23 + 1);
      }
      iVar4 = FUN_0c80b670(puVar21,pbVar8,uVar16);
      if (-1 < iVar4) {
        uVar16 = puVar23[1];
        uVar12 = puVar23[2];
        *(uint *)(puVar25 + 0x3c) = *puVar23;
        *(uint *)(puVar25 + 0x40) = uVar16;
        *(uint *)(puVar25 + 0x44) = uVar12;
        uVar16 = *(uint *)(puVar25 + 0x14);
        uVar12 = *(uint *)(puVar25 + 0x40);
        puVar17 = *(undefined1 **)(puVar25 + 0x44);
        *puVar23 = uVar16;
        puVar23[1] = uVar16;
        puVar23[2] = uVar16;
        *(uint **)(puVar25 + 0x20) = puVar23;
        bVar33 = (puVar25[0x3c] & 1) != 0;
        uVar16 = (uint)((byte)puVar25[0x3c] >> 1);
        if (bVar33) {
          uVar16 = uVar12;
        }
        *(uint *)(puVar25 + 0x18) = uVar16;
        puVar6 = puVar25 + 0x3d;
        if (bVar33) {
          puVar6 = puVar17;
        }
        *(undefined1 **)(puVar25 + 0xc) = puVar6;
code_r0x0c80cfa2:
        do {
          puVar26 = puVar21;
          uVar9 = *(undefined4 *)(puVar25 + 0x14);
          uVar16 = puVar26[1];
          uVar12 = puVar26[2];
          *puVar23 = *puVar26;
          puVar23[1] = uVar16;
          puVar23[2] = uVar12;
          *(short *)puVar26 = (short)uVar9;
          if (*(int *)(puVar25 + 0x1c) < iVar5) break;
          iVar4 = iVar5 * 2 + 1;
          iVar5 = iVar5 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(puVar25 + 0x2c) + iVar4 * 0xc);
          puVar21 = (uint *)(*(int *)(puVar25 + 0x2c) + iVar4 * 0xc);
          if (iVar5 < *(int *)(puVar25 + 0x24)) {
            bVar28 = (byte)puVar21[3];
            *(uint *)(puVar25 + 0x10) = bVar28 & 1;
            if ((bVar28 & 1) == 0) {
              uVar16 = (uint)(bVar28 >> 1);
              pbVar8 = (byte *)((int)puVar21 + 0xd);
            }
            else {
              uVar16 = puVar21[4];
              pbVar8 = (byte *)puVar21[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar27 = (byte *)((int)puVar21 + 1);
              uVar12 = (uint)(byte)((byte)*puVar21 >> 1);
            }
            else {
              uVar12 = puVar21[1];
              pbVar27 = (byte *)puVar21[2];
            }
            uVar11 = uVar16;
            if (uVar12 <= uVar16) {
              uVar11 = uVar12;
            }
            *(uint *)(puVar25 + 8) = uVar12;
            iVar18 = FUN_0c130b48(pbVar27,pbVar8,uVar11);
            if (iVar18 == 0) {
              if (uVar16 <= *(uint *)(puVar25 + 8)) goto code_r0x0c80d016;
            }
            else if (-1 < iVar18) goto code_r0x0c80d016;
            puVar21 = puVar21 + 3;
            if (*(int *)(puVar25 + 0x10) != 0) goto code_r0x0c80d01e;
code_r0x0c80e324:
            pbVar8 = (byte *)((int)puVar21 + 1);
            uVar16 = (uint)(byte)((byte)*puVar21 >> 1);
          }
          else {
code_r0x0c80d016:
            iVar5 = iVar4;
            if ((bVar1 & 1) == 0) goto code_r0x0c80e324;
code_r0x0c80d01e:
            uVar16 = puVar21[1];
            pbVar8 = (byte *)puVar21[2];
          }
          uVar12 = *(uint *)(puVar25 + 0x18);
          if (uVar16 <= *(uint *)(puVar25 + 0x18)) {
            uVar12 = uVar16;
          }
          iVar4 = FUN_0c130b48(pbVar8,*(undefined4 *)(puVar25 + 0xc),uVar12);
          puVar23 = puVar26;
          if (iVar4 == 0) {
            if (uVar16 < *(uint *)(puVar25 + 0x18)) break;
            goto code_r0x0c80cfa2;
          }
        } while (-1 < iVar4);
        uVar16 = *(uint *)(puVar25 + 0x40);
        uVar12 = *(uint *)(puVar25 + 0x44);
        *puVar26 = *(uint *)(puVar25 + 0x3c);
        puVar26[1] = uVar16;
        puVar26[2] = uVar12;
        puVar23 = *(uint **)(puVar25 + 0x20);
      }
    }
    bVar33 = puVar23 != *(uint **)(puVar25 + 0x2c);
    puVar23 = puVar23 + -3;
  } while (bVar33);
  pbVar27 = *(byte **)(puVar25 + 0x28);
  pbVar8 = *(byte **)(puVar25 + 0x2c);
  puVar22 = (undefined4 *)(puVar25 + 0x30);
  iVar4 = *(int *)(puVar25 + 0x24);
  do {
    iVar5 = 0;
    uVar9 = *(undefined4 *)pbVar8;
    uVar15 = *(undefined4 *)(pbVar8 + 4);
    uVar13 = *(undefined4 *)(pbVar8 + 8);
    *(undefined4 **)(puVar25 + 0x24) = puVar22;
    *(byte **)(puVar25 + 0x28) = pbVar27;
    *puVar22 = uVar9;
    puVar22[1] = uVar15;
    puVar22[2] = uVar13;
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar8[4] = 0;
    pbVar8[5] = 0;
    pbVar8[6] = 0;
    pbVar8[7] = 0;
    *(int *)(puVar25 + 0x2c) = (int)uVar14 >> 1;
    pbVar8[8] = 0;
    pbVar8[9] = 0;
    pbVar8[10] = 0;
    pbVar8[0xb] = 0;
    pbVar27 = pbVar8;
    do {
      iVar18 = iVar5 * 2 + 2;
      pbVar30 = pbVar27 + (iVar5 + 1) * 0xc;
      iVar5 = iVar5 * 2 + 1;
      if (iVar18 < iVar4) {
        bVar1 = *pbVar30;
        if ((int)((uint)pbVar30[0xc] << 0x1f) < 0) {
          uVar16 = *(uint *)(pbVar30 + 0x10);
          pbVar7 = *(byte **)(pbVar30 + 0x14);
        }
        else {
          uVar16 = (uint)(pbVar30[0xc] >> 1);
          pbVar7 = pbVar30 + 0xd;
        }
        bVar33 = (bVar1 & 1) == 0;
        if (bVar33) {
          bVar1 = bVar1 >> 1;
        }
        uVar14 = (uint)bVar1;
        if (bVar33) {
          pbVar2 = pbVar30 + 1;
        }
        else {
          uVar14 = *(uint *)(pbVar30 + 4);
          pbVar2 = *(byte **)(pbVar30 + 8);
        }
        uVar12 = uVar16;
        if (uVar14 <= uVar16) {
          uVar12 = uVar14;
        }
        *(int *)(puVar25 + 0x20) = iVar18;
        iVar18 = FUN_0c130b48(pbVar2,pbVar7,uVar12);
        if (iVar18 == 0) {
          if (uVar14 < uVar16) {
code_r0x0c80d2ca:
            pbVar30 = pbVar30 + 0xc;
            iVar5 = *(int *)(puVar25 + 0x20);
          }
        }
        else if (iVar18 < 0) goto code_r0x0c80d2ca;
      }
      uVar9 = *(undefined4 *)(pbVar30 + 4);
      uVar15 = *(undefined4 *)(pbVar30 + 8);
      *(undefined4 *)pbVar27 = *(undefined4 *)pbVar30;
      *(undefined4 *)(pbVar27 + 4) = uVar9;
      *(undefined4 *)(pbVar27 + 8) = uVar15;
      pbVar30[0] = 0;
      pbVar30[1] = 0;
      pbVar27 = pbVar30;
    } while (iVar5 <= *(int *)(puVar25 + 0x2c));
    iVar5 = *(int *)(puVar25 + 0x28);
    pbVar27 = (byte *)(iVar5 + -0xc);
    puVar22 = *(undefined4 **)(puVar25 + 0x24);
    if (pbVar30 == pbVar27) {
      uVar9 = puVar22[1];
      uVar15 = puVar22[2];
      *(undefined4 *)pbVar27 = *puVar22;
      *(undefined4 *)(iVar5 + -8) = uVar9;
      *(undefined4 *)(iVar5 + -4) = uVar15;
    }
    else {
      uVar9 = *(undefined4 *)(iVar5 + -8);
      uVar15 = *(undefined4 *)(iVar5 + -4);
      *(undefined4 *)pbVar30 = *(undefined4 *)pbVar27;
      *(undefined4 *)(pbVar30 + 4) = uVar9;
      *(undefined4 *)(pbVar30 + 8) = uVar15;
      uVar9 = puVar22[1];
      uVar15 = puVar22[2];
      *(undefined4 *)pbVar27 = *puVar22;
      *(undefined4 *)(iVar5 + -8) = uVar9;
      *(undefined4 *)(iVar5 + -4) = uVar15;
      if (0xc < (int)(pbVar30 + (0xc - (int)pbVar8))) {
        uVar16 = ((int)(pbVar30 + (0xc - (int)pbVar8)) >> 2) * -0x55555555 - 2;
        iVar5 = (int)uVar16 >> 1;
        if ((int)((uint)*pbVar30 << 0x1f) < 0) {
          uVar14 = *(uint *)(pbVar30 + 4);
          pbVar7 = *(byte **)(pbVar30 + 8);
        }
        else {
          uVar14 = (uint)(*pbVar30 >> 1);
          pbVar7 = pbVar30 + 1;
        }
        iVar18 = FUN_0c80b670(pbVar8 + ((uVar16 & 0xfffffffe) + iVar5) * 4,pbVar7,uVar14);
        if (iVar18 < 0) {
          uVar9 = *(undefined4 *)(pbVar30 + 4);
          uVar15 = *(undefined4 *)(pbVar30 + 8);
          *(undefined4 *)(puVar25 + 0x3c) = *(undefined4 *)pbVar30;
          *(undefined4 *)(puVar25 + 0x40) = uVar9;
          *(undefined4 *)(puVar25 + 0x44) = uVar15;
          uVar12 = *(uint *)(puVar25 + 0x40);
          puVar17 = *(undefined1 **)(puVar25 + 0x44);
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
          bVar33 = (puVar25[0x3c] & 1) != 0;
          uVar14 = (uint)((byte)puVar25[0x3c] >> 1);
          if (bVar33) {
            uVar14 = uVar12;
          }
          *(uint *)(puVar25 + 0x28) = uVar14;
          puVar6 = puVar25 + 0x3d;
          if (bVar33) {
            puVar6 = puVar17;
          }
          *(undefined1 **)(puVar25 + 0x2c) = puVar6;
          pbVar7 = pbVar8 + ((uVar16 & 0xfffffffe) + iVar5) * 4;
          do {
            pbVar2 = pbVar7;
            uVar9 = *(undefined4 *)(pbVar2 + 4);
            uVar15 = *(undefined4 *)(pbVar2 + 8);
            *(undefined4 *)pbVar30 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar30 + 4) = uVar9;
            *(undefined4 *)(pbVar30 + 8) = uVar15;
            iVar18 = iVar5 + -1;
            pbVar2[0] = 0;
            pbVar2[1] = 0;
            if (iVar5 == 0) break;
            iVar3 = FUN_0c80b670(pbVar8 + ((iVar18 - (iVar18 >> 0x1f) & 0xfffffffeU) + iVar18 / 2) *
                                          4,*(undefined4 *)(puVar25 + 0x2c),
                                 *(undefined4 *)(puVar25 + 0x28));
            iVar5 = iVar18 / 2;
            pbVar7 = pbVar8 + ((iVar18 - (iVar18 >> 0x1f) & 0xfffffffeU) + iVar18 / 2) * 4;
            pbVar30 = pbVar2;
          } while (iVar3 < 0);
          uVar9 = *(undefined4 *)(puVar25 + 0x40);
          uVar15 = *(undefined4 *)(puVar25 + 0x44);
          *(undefined4 *)pbVar2 = *(undefined4 *)(puVar25 + 0x3c);
          *(undefined4 *)(pbVar2 + 4) = uVar9;
          *(undefined4 *)(pbVar2 + 8) = uVar15;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    uVar14 = iVar4 - 3;
    iVar4 = iVar4 + -1;
  } while( true );
code_r0x0c80ce52:
  if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
    uVar16 = *(uint *)(pbVar8 + 3);
    pbVar27 = *(byte **)(pbVar8 + 7);
  }
  else {
    uVar16 = (uint)(byte)((byte)puVar21[-3] >> 1);
    pbVar27 = pbVar8;
  }
  iVar4 = FUN_0c80b670(puVar21,pbVar27,uVar16);
  if (iVar4 < 0) {
    uVar9 = *(undefined4 *)(pbVar8 + 0xf);
    uVar15 = *(undefined4 *)(pbVar8 + 0x13);
    *puVar23 = *(uint *)(pbVar8 + 0xb);
    *(undefined4 *)(puVar25 + 0x40) = uVar9;
    *(undefined4 *)(puVar25 + 0x44) = uVar15;
    *puVar21 = 0;
    puVar21[1] = 0;
    puVar21[2] = 0;
    pbVar27 = (byte *)((int)puVar21 + -0x17);
    puVar26 = puVar21;
    while( true ) {
      puVar20 = puVar26 + -3;
      *(undefined4 *)(pbVar27 + 0x17) = *(undefined4 *)(pbVar27 + 0xb);
      *(undefined4 *)(pbVar27 + 0x1b) = *(undefined4 *)(pbVar27 + 0xf);
      *(undefined4 *)(pbVar27 + 0x1f) = *(undefined4 *)(pbVar27 + 0x13);
      puVar29 = *(uint **)(puVar25 + 0x2c);
      *(byte *)puVar20 = 0;
      pbVar27[0xc] = 0;
      if (puVar29 == puVar20) break;
      if ((int)((uint)pbVar27[-1] << 0x1f) < 0) {
        iVar4 = FUN_0c80b670(puVar23,*(undefined4 *)(pbVar27 + 7),*(undefined4 *)(pbVar27 + 3));
      }
      else {
        iVar4 = FUN_0c80b670(puVar23,pbVar27,(byte)puVar26[-6] >> 1);
      }
      if (-1 < iVar4) break;
      pbVar27 = pbVar27 + -0xc;
      puVar26 = puVar20;
    }
    uVar16 = *(uint *)(puVar25 + 0x40);
    uVar14 = *(uint *)(puVar25 + 0x44);
    *puVar20 = *puVar23;
    puVar26[-2] = uVar16;
    puVar26[-1] = uVar14;
  }
  puVar21 = puVar21 + 3;
  pbVar8 = pbVar8 + 0xc;
  if (*(uint **)(puVar25 + 0x28) == puVar21) {
    return;
  }
  goto code_r0x0c80ce52;
}


