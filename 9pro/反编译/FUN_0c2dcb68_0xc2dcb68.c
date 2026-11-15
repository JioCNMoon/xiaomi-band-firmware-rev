//  @ 0xc2dcb68  (thumb)

void FUN_0c2dcb68(ushort *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  ushort uVar18;
  int iVar19;
  ushort uVar20;
  uint uVar21;
  short sStack_88;
  byte *pbStack_80;
  ushort *puStack_7c;
  byte *pbStack_78;
  uint uStack_74;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined2 uStack_6c;
  undefined1 uStack_6a;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((param_1 != (ushort *)0x0) && (*param_1 != 0)) {
    uVar1 = func_0x0c0e10b8();
    uVar14 = 0;
    for (uVar15 = 0; uVar3 = uVar15 & 0xffff, uVar5 = uVar14, uVar3 < *param_1; uVar15 = uVar15 + 1)
    {
      if (((uint)(byte)param_1[(uVar15 & 0xffff) * 0x1c + 0x1a] << 0x1b) >> 0x1d == 2) {
        if (uVar14 != uVar3) {
          FUN_0c2d7ee8(param_1,uVar3,uVar14);
        }
        uVar14 = uVar14 + 1 & 0xffff;
      }
    }
    for (; uVar5 < *param_1; uVar5 = uVar5 + 1 & 0xffff) {
      if ((int)((uint)(byte)param_1[uVar5 * 0x1c + 0x1a] << 0x1e) < 0) {
        if (uVar5 != uVar14) {
          FUN_0c2d7ee8(param_1,uVar5,uVar14);
        }
        uVar14 = uVar14 + 1 & 0xffff;
      }
    }
    if (uVar14 < 2) {
      uVar14 = uVar14 & 0xff;
    }
    else {
      for (uVar18 = 0; (int)(uint)uVar18 < (int)(uVar14 - 1); uVar18 = uVar18 + 1) {
        for (uVar20 = 0; uVar15 = (uint)uVar20, (int)uVar15 < (int)((uVar14 - 1) - (uint)uVar18);
            uVar20 = uVar20 + 1) {
          iVar17 = uVar15 + 1;
          if (*(byte *)((int)param_1 + uVar15 * 0x38 + 0x3d) <
              *(byte *)((int)param_1 + uVar15 * 0x38 + 5)) {
            uStack_68 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 2);
            uStack_64 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 4);
            uStack_60 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 6);
            uStack_5c = *(undefined4 *)(param_1 + uVar15 * 0x1c + 8);
            uStack_58 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 10);
            uStack_54 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0xc);
            uStack_50 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0xe);
            uStack_4c = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x10);
            uStack_48 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x12);
            uStack_44 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x14);
            uStack_40 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x16);
            uStack_3c = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x18);
            uStack_38 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x1a);
            uStack_34 = *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x1c);
            uVar2 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 4);
            uVar8 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 6);
            uVar12 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 8);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 2) =
                 *(undefined4 *)(param_1 + iVar17 * 0x1c + 2);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 4) = uVar2;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 6) = uVar8;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 8) = uVar12;
            uVar2 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0xc);
            uVar8 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0xe);
            uVar12 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x10);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 10) =
                 *(undefined4 *)(param_1 + iVar17 * 0x1c + 10);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0xc) = uVar2;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0xe) = uVar8;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x10) = uVar12;
            uVar2 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x14);
            uVar8 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x16);
            uVar12 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x18);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x12) =
                 *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x12);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x14) = uVar2;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x16) = uVar8;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x18) = uVar12;
            uVar2 = *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x1c);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x1a) =
                 *(undefined4 *)(param_1 + iVar17 * 0x1c + 0x1a);
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x1c) = uVar2;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x1e) = uStack_68;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x20) = uStack_64;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x22) = uStack_60;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x24) = uStack_5c;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x26) = uStack_58;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x28) = uStack_54;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x2a) = uStack_50;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x2c) = uStack_4c;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x2e) = uStack_48;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x30) = uStack_44;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x32) = uStack_40;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x34) = uStack_3c;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x36) = uStack_38;
            *(undefined4 *)(param_1 + uVar15 * 0x1c + 0x38) = uStack_34;
          }
        }
      }
      uVar15 = 0;
      uVar5 = 0;
      uStack_6e = 0;
      uStack_6a = 0;
      uStack_70 = uRam2c6e49b8;
      uStack_6c = uRam2c6e49b8;
      uStack_74 = 0;
LAB_0c2dcce4:
      puVar10 = param_1 + uVar5 * 0x1c;
      for (; uVar5 < uVar14; uVar5 = uVar5 + 1 & 0xffff) {
        if (*(char *)((int)puVar10 + 0x3d) != *(char *)((int)puVar10 + 5)) goto LAB_0c2dccf2;
        puVar10 = puVar10 + 0x1c;
      }
      if (uVar14 < uVar5) {
LAB_0c2dceec:
        for (uVar18 = 0; uVar18 < *param_1; uVar18 = uVar18 + 1) {
          uVar14 = (uint)uVar18;
          uVar2 = FUN_0c2d81d0(param_1 + uVar14 * 0x1c + 3);
          func_0x0c06b0e8(6,0x2c6e3eaa,0x2c68b4ac,0x2c6e4d00,uVar2,param_1 + uVar14 * 0x1c + 6,
                          *(undefined1 *)((int)param_1 + uVar14 * 0x38 + 5),
                          ((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1e) >> 0x1f,
                          ((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1a) >> 0x1f,
                          ((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1b) >> 0x1d,
                          *(undefined4 *)(param_1 + uVar14 * 0x1c + 0x1c));
        }
      }
      else {
LAB_0c2dccf2:
        uVar3 = uVar5 & 0xff;
        if (uVar14 == uVar5) {
          uVar3 = uVar3 - 1 & 0xff;
        }
        func_0x0c06b0e8(6,0x2c6e3e90,0x2c68b4ac,0x2c6e4d00,uVar15,uVar3);
        *(char *)((int)&uStack_6c + uStack_74) = (char)uVar3;
        *(char *)((int)&uStack_70 + uStack_74) = (char)uVar15;
        uStack_74 = uStack_74 + 1 & 0xff;
        uVar3 = uVar3 + (1 - uVar15) & 0xff;
        if (1 < uVar3) {
          for (pbStack_78 = (byte *)uVar15; (int)pbStack_78 < (int)(uVar3 + uVar15 + -1);
              pbStack_78 = (byte *)((int)pbStack_78 + 1U & 0xffff)) {
            for (uVar21 = uVar15; (int)uVar21 < (int)((uVar3 + uVar15 * 2 + -1) - (int)pbStack_78);
                uVar21 = uVar21 + 1 & 0xffff) {
              if (*(uint *)(param_1 + uVar21 * 0x1c + 0x1c) <
                  *(uint *)(param_1 + uVar21 * 0x1c + 0x38)) {
                uStack_68 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 2);
                uStack_64 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 4);
                uStack_60 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 6);
                uStack_5c = *(undefined4 *)(param_1 + uVar21 * 0x1c + 8);
                uStack_58 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 10);
                uStack_54 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0xc);
                uStack_50 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0xe);
                uStack_4c = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x10);
                uStack_48 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x12);
                uStack_44 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x14);
                uStack_40 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x16);
                uStack_3c = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x18);
                uStack_38 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x1a);
                uStack_34 = *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x1c);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 2) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x1e);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 4) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x20);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 6) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x22);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 8) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x24);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 10) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x26);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0xc) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x28);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0xe) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x2a);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x10) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x2c);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x12) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x2e);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x14) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x30);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x16) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x32);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x18) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x34);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x1a) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x36);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x1c) =
                     *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x38);
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x1e) = uStack_68;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x20) = uStack_64;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x22) = uStack_60;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x24) = uStack_5c;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x26) = uStack_58;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x28) = uStack_54;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x2a) = uStack_50;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x2c) = uStack_4c;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x2e) = uStack_48;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x30) = uStack_44;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x32) = uStack_40;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x34) = uStack_3c;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x36) = uStack_38;
                *(undefined4 *)(param_1 + uVar21 * 0x1c + 0x38) = uStack_34;
              }
            }
          }
        }
        if (uVar14 <= uVar5) goto LAB_0c2dceec;
        uVar15 = uVar5 + 1;
        uVar5 = uVar15 & 0xffff;
        if (uVar5 < uVar14) goto code_r0x0c2dce42;
      }
      pbVar4 = (byte *)&uStack_6c;
      pbVar7 = (byte *)&uStack_70;
      for (uVar14 = 0; (uVar14 & 0xffff) < uStack_74; uVar14 = uVar14 + 1) {
        func_0x0c06b0e8(6,0x2c6e3f15,0x2c68b4ac,0x2c6e4d00,uVar14,*pbVar7,*pbVar4);
        pbVar4 = pbVar4 + 1;
        pbVar7 = pbVar7 + 1;
      }
      iVar17 = 0;
      uVar14 = 0;
      pbStack_80 = (byte *)&uStack_70;
      pbStack_78 = (byte *)&uStack_6c;
      while( true ) {
        if ((int)uStack_74 <= iVar17) break;
        pbVar7 = pbStack_78 + 1;
        iVar17 = iVar17 + 1;
        pbVar4 = pbStack_80 + 1;
        bVar6 = *pbStack_80;
        bVar9 = (*pbStack_78 + 1) - bVar6;
        if (bVar9 < 2) {
          bVar13 = (char)uVar14 + bVar9;
        }
        else {
          bVar13 = (char)uVar14 + 2;
        }
        uVar14 = (uint)bVar13;
        if ((int)uStack_74 <= iVar17) break;
        if (bVar9 < 3) {
          bVar6 = bVar6 + bVar9;
        }
        else {
          bVar6 = bVar6 + 2;
        }
        uVar15 = (uint)bVar6;
        if (uVar14 <= bVar6) {
          uVar15 = uVar14;
        }
        uVar5 = (uint)*pbVar4;
        uVar3 = (*pbVar7 + 1) - uVar5 & 0xff;
        if (1 < uVar3) {
          uVar3 = 2;
        }
        iVar19 = 0;
        sStack_88 = (short)uVar15;
        puVar10 = param_1 + sStack_88 * 0x1c;
        puStack_7c = param_1 + uVar5 * 0x1c;
        while( true ) {
          puVar16 = puVar10 + 0x1c;
          puVar11 = puStack_7c + 0x1c;
          pbStack_80 = pbVar4;
          pbStack_78 = pbVar7;
          if ((int)uVar3 <= iVar19) break;
          func_0x0c06b0e8(6,0x2c6e3f2a,0x2c68b4ac,0x2c6e4d00,uVar5 + iVar19,uVar15 + iVar19);
          uStack_68 = *(undefined4 *)(puStack_7c + 2);
          uStack_64 = *(undefined4 *)(puStack_7c + 4);
          uStack_60 = *(undefined4 *)(puStack_7c + 6);
          uStack_5c = *(undefined4 *)(puStack_7c + 8);
          uStack_58 = *(undefined4 *)(puStack_7c + 10);
          uStack_54 = *(undefined4 *)(puStack_7c + 0xc);
          uStack_50 = *(undefined4 *)(puStack_7c + 0xe);
          uStack_4c = *(undefined4 *)(puStack_7c + 0x10);
          uStack_48 = *(undefined4 *)(puStack_7c + 0x12);
          uStack_44 = *(undefined4 *)(puStack_7c + 0x14);
          uStack_40 = *(undefined4 *)(puStack_7c + 0x16);
          uStack_3c = *(undefined4 *)(puStack_7c + 0x18);
          uStack_38 = *(undefined4 *)(puStack_7c + 0x1a);
          uStack_34 = *(undefined4 *)puVar11;
          uVar2 = *(undefined4 *)(puVar10 + 4);
          uVar8 = *(undefined4 *)(puVar10 + 6);
          uVar12 = *(undefined4 *)(puVar10 + 8);
          *(undefined4 *)(puStack_7c + 2) = *(undefined4 *)(puVar10 + 2);
          *(undefined4 *)(puStack_7c + 4) = uVar2;
          *(undefined4 *)(puStack_7c + 6) = uVar8;
          *(undefined4 *)(puStack_7c + 8) = uVar12;
          uVar2 = *(undefined4 *)(puVar10 + 0xc);
          uVar8 = *(undefined4 *)(puVar10 + 0xe);
          uVar12 = *(undefined4 *)(puVar10 + 0x10);
          *(undefined4 *)(puStack_7c + 10) = *(undefined4 *)(puVar10 + 10);
          *(undefined4 *)(puStack_7c + 0xc) = uVar2;
          *(undefined4 *)(puStack_7c + 0xe) = uVar8;
          *(undefined4 *)(puStack_7c + 0x10) = uVar12;
          uVar2 = *(undefined4 *)(puVar10 + 0x14);
          uVar8 = *(undefined4 *)(puVar10 + 0x16);
          uVar12 = *(undefined4 *)(puVar10 + 0x18);
          *(undefined4 *)(puStack_7c + 0x12) = *(undefined4 *)(puVar10 + 0x12);
          *(undefined4 *)(puStack_7c + 0x14) = uVar2;
          *(undefined4 *)(puStack_7c + 0x16) = uVar8;
          *(undefined4 *)(puStack_7c + 0x18) = uVar12;
          uVar2 = *(undefined4 *)puVar16;
          *(undefined4 *)(puStack_7c + 0x1a) = *(undefined4 *)(puVar10 + 0x1a);
          *(undefined4 *)puVar11 = uVar2;
          *(undefined4 *)(puVar10 + 2) = uStack_68;
          *(undefined4 *)(puVar10 + 4) = uStack_64;
          *(undefined4 *)(puVar10 + 6) = uStack_60;
          *(undefined4 *)(puVar10 + 8) = uStack_5c;
          *(undefined4 *)(puVar10 + 10) = uStack_58;
          *(undefined4 *)(puVar10 + 0xc) = uStack_54;
          *(undefined4 *)(puVar10 + 0xe) = uStack_50;
          *(undefined4 *)(puVar10 + 0x10) = uStack_4c;
          iVar19 = iVar19 + 1;
          *(undefined4 *)(puVar10 + 0x12) = uStack_48;
          *(undefined4 *)(puVar10 + 0x14) = uStack_44;
          *(undefined4 *)(puVar10 + 0x16) = uStack_40;
          *(undefined4 *)(puVar10 + 0x18) = uStack_3c;
          *(undefined4 *)(puVar10 + 0x1a) = uStack_38;
          *(undefined4 *)puVar16 = uStack_34;
          puVar10 = puVar16;
          puStack_7c = puVar11;
        }
      }
    }
    bRam200d05c8 = (byte)uVar14;
    func_0x0c06b0e8(6,0x2c6e3f3f,0x2c68b4ac,0x2c6e4d00,uVar14);
    if (1 < bRam200d05c8) {
      uVar15 = 0;
      for (uVar14 = uVar15; uVar5 = uVar14 & 0xffff, uVar5 < bRam200d05c8; uVar14 = uVar14 + 1) {
        if (((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1b) >> 0x1d == 2) {
          if (uVar15 != uVar5) {
            FUN_0c2d7ee8(param_1,uVar5,uVar15);
          }
          uVar15 = uVar15 + 1 & 0xffff;
        }
      }
    }
    for (uVar18 = 0; uVar18 < *param_1; uVar18 = uVar18 + 1) {
      uVar14 = (uint)uVar18;
      uVar2 = FUN_0c2d81d0(param_1 + uVar14 * 0x1c + 3);
      func_0x0c06b0e8(6,0x2c6e3eaa,0x2c68b4ac,0x2c6e4d00,uVar2,param_1 + uVar14 * 0x1c + 6,
                      *(undefined1 *)((int)param_1 + uVar14 * 0x38 + 5),
                      ((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1e) >> 0x1f,
                      ((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1a) >> 0x1f,
                      ((uint)(byte)param_1[uVar14 * 0x1c + 0x1a] << 0x1b) >> 0x1d,
                      *(undefined4 *)(param_1 + uVar14 * 0x1c + 0x1c));
    }
    uVar1 = func_0x0c1d967e(uVar1);
    func_0x0c06b0e8(6,0x2c6e3f5d,0x2c68b4ac,0x2c6e4d00,uVar1);
  }
  return;
code_r0x0c2dce42:
  uVar15 = uVar15 & 0xff;
  goto LAB_0c2dcce4;
}


