// FUN_0cbad9b4 @ 0xcbad9b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cbacd08) */
/* WARNING: Removing unreachable block (ram,0x0cbacddc) */
/* WARNING: Removing unreachable block (ram,0x0cbacd1a) */
/* WARNING: Removing unreachable block (ram,0x0cbacd24) */
/* WARNING: Removing unreachable block (ram,0x0cbacd26) */
/* WARNING: Removing unreachable block (ram,0x0cbacd4c) */
/* WARNING: Removing unreachable block (ram,0x0cbace8c) */
/* WARNING: Removing unreachable block (ram,0x0cbacd5e) */
/* WARNING: Removing unreachable block (ram,0x0cbacd62) */
/* WARNING: Removing unreachable block (ram,0x0cbacd6a) */
/* WARNING: Removing unreachable block (ram,0x0cbacd70) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cbad9b4(uint *param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined *puVar5;
  uint *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 uVar18;
  byte bVar19;
  undefined4 *puVar20;
  uint uVar21;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar22;
  int *piVar23;
  int iVar24;
  uint unaff_r4;
  uint *puVar25;
  undefined *puVar26;
  undefined4 uVar27;
  uint *unaff_r5;
  undefined4 *puVar28;
  byte bVar29;
  byte *pbVar30;
  uint *unaff_r6;
  undefined4 *puVar31;
  undefined *puVar32;
  int iVar33;
  undefined **ppuVar34;
  undefined **ppuVar35;
  uint uVar36;
  undefined4 uVar37;
  bool bVar38;
  char cVar39;
  char cVar40;
  undefined8 uVar41;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined2 *puStack_34;
  uint *puStack_30;
  undefined4 *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  puVar25 = (uint *)param_1[2];
  uVar15 = puVar25[8];
  puVar28 = (undefined4 *)puVar25[1];
  if (-1 < (int)(uVar15 << 0x18)) {
    uVar21 = uVar15 | 0x400;
    puVar25[8] = uVar21;
    uVar17 = (uint)(*(byte *)((int)puVar28 + 0x13) & *(byte *)((int)puVar28 + 0x1a));
    if ((int)(uVar17 << 0x1f) < 0) {
      uVar21 = uVar15 | 0x600;
      puVar25[8] = uVar21;
      uVar17 = (uint)(*(byte *)((int)puVar28 + 0x13) & *(byte *)((int)puVar28 + 0x1a));
    }
    if ((int)(uVar17 << 0x1b) < 0) {
      uVar21 = uVar21 | 0x20;
      puVar25[8] = uVar21;
      uVar17 = (uint)(*(byte *)((int)puVar28 + 0x13) & *(byte *)((int)puVar28 + 0x1a));
    }
    if ((int)(uVar17 << 0x1c) < 0) {
      puVar25[8] = uVar21 | 0x10;
      *(undefined1 *)((int)puVar25 + 0x26) = 0xc;
      piVar23 = piRam2014fb2c;
      puVar11 = *(undefined4 **)(puVar25[3] + 0x18);
      if (puVar11 == (undefined4 *)0x0) {
        iVar7 = *piRam2014fb2c;
        uVar16 = *(undefined4 *)(iVar7 + 0x30);
        uVar12 = *(undefined4 *)(iVar7 + 0x2c);
        uVar27 = *(undefined4 *)(iVar7 + 0x34);
        *(undefined4 *)((int)puVar28 + 0x72) = *(undefined4 *)(iVar7 + 0x28);
        *(undefined4 *)((int)puVar28 + 0x7e) = uVar27;
        *(undefined4 *)((int)puVar28 + 0x76) = uVar12;
        *(undefined4 *)((int)puVar28 + 0x7a) = uVar16;
        iVar7 = *piVar23;
        puVar11 = (undefined4 *)((int)puVar28 + 0x82);
        puVar22 = (undefined4 *)(iVar7 + 0x38);
        do {
          uVar37 = *puVar22;
          uVar27 = puVar22[1];
          uVar16 = puVar22[2];
          uVar12 = puVar22[3];
          puVar22 = puVar22 + 4;
          *puVar11 = uVar37;
          puVar11[1] = uVar27;
          puVar11[2] = uVar16;
          puVar11[3] = uVar12;
          puVar11 = puVar11 + 4;
        } while (puVar22 != (undefined4 *)(iVar7 + 0x78));
      }
      else {
        uVar16 = puVar11[1];
        uVar12 = *puVar11;
        uVar27 = puVar11[3];
        *(undefined4 *)((int)puVar28 + 0x7a) = puVar11[2];
        *(undefined4 *)((int)puVar28 + 0x72) = uVar12;
        *(undefined4 *)((int)puVar28 + 0x76) = uVar16;
        *(undefined4 *)((int)puVar28 + 0x7e) = uVar27;
        puVar11 = (undefined4 *)((int)puVar28 + 0x82);
        iVar7 = *(int *)(puVar25[3] + 0x18);
        puVar22 = (undefined4 *)(iVar7 + 0x20);
        do {
          uVar16 = *puVar22;
          uVar37 = puVar22[1];
          uVar27 = puVar22[2];
          uVar12 = puVar22[3];
          puVar22 = puVar22 + 4;
          *puVar11 = uVar16;
          puVar11[1] = uVar37;
          puVar11[2] = uVar27;
          puVar11[3] = uVar12;
          puVar11 = puVar11 + 4;
        } while (puVar22 != (undefined4 *)(iVar7 + 0x60));
        iVar7 = *(int *)(puVar25[3] + 0x18);
        uVar12 = *(undefined4 *)(iVar7 + 0x60);
        uVar16 = *(undefined4 *)(iVar7 + 100);
        uVar27 = *(undefined4 *)(iVar7 + 0x6c);
        puVar28[2] = *(undefined4 *)(iVar7 + 0x68);
        *puVar28 = uVar12;
        puVar28[1] = uVar16;
        puVar28[3] = uVar27;
        FUN_0cbb5f4c(*(undefined4 *)(puVar25[3] + 0x18));
        *(undefined4 *)(puVar25[3] + 0x18) = 0;
      }
      uVar21 = puVar25[8];
      if ((int)(uVar21 << 0x19) < 0) {
        FUN_0cbac730(puVar25,puVar25[1]);
        uVar21 = puVar25[8];
      }
    }
    else if (-1 < (int)(uVar21 << 0x19)) {
      *(undefined1 *)((int)puVar25 + 0x26) = 3;
    }
    puVar25[8] = uVar21 | 8;
    puVar10 = (uint *)FUN_0cbabb48(puVar28 + 4,(int)puVar28 + 0x17);
    *(char *)(puVar28 + 0x18) = (char)puVar10;
    if (puVar10 == (uint *)0x82) {
      puVar11 = (undefined4 *)FUN_0cbb5f3c(0xe);
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *(undefined2 *)(puVar11 + 3) = 0;
      puVar10 = (uint *)FUN_0cb69c84(puVar25[3],puVar11);
      if (*(char *)(puVar28 + 6) == '\x02') {
        bVar29 = 0xff;
        if (*(char *)((int)puVar28 + 0x11) != '\x02') {
          bVar29 = 0;
        }
        uVar15 = (uint)bVar29;
      }
      else if (*(char *)(puVar28 + 6) == '\x04') {
        uVar15 = (uint)(*(char *)((int)puVar28 + 0x11) == '\x02');
      }
      else {
        uVar15 = 1;
      }
      if (((puVar25[8] ^ 0x40) << 0x19) >> 0x1f != uVar15) {
        UNRECOVERED_JUMPTABLE = *(code **)(*piRam2014fb2c + 0x18);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return puVar10;
        }
        uVar12 = 2;
        goto LAB_0cbada62;
      }
      FUN_0cb9abd0(puVar28,0x14);
      FUN_0cbaef28(puVar11 + 2,puVar28);
      if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
        (**(code **)(*piRam2014fb2c + 0x18))(1,puVar11);
      }
    }
    else if (puVar10 < (uint *)0x83) {
      if (puVar10 < (uint *)0x2) {
        uVar17 = puVar25[8];
        uVar15 = uVar17 & 0xfffffff7;
        puVar25[8] = uVar15;
      }
      else {
        if (puVar10 != (uint *)0x81) {
          return puVar10;
        }
        uVar15 = puVar25[8];
        uVar17 = uVar15;
      }
      if ((uVar17 & 0x10) == 0) {
        puVar25[8] = uVar15 | 0x8000;
        puVar11 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        *(undefined2 *)(puVar11 + 3) = 0;
        puVar25 = (uint *)FUN_0cb69c84(puVar25[3],puVar11);
        UNRECOVERED_JUMPTABLE = *(code **)(*piRam2014fb2c + 0x18);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return puVar25;
        }
        uVar12 = 6;
        goto LAB_0cbada62;
      }
    }
    else {
      if (puVar10 != (uint *)0x83) {
        return puVar10;
      }
      if ((puVar25[8] & 0x10) == 0) {
        puVar11 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        *(undefined2 *)(puVar11 + 3) = 0;
        puVar25 = (uint *)FUN_0cb69c84(puVar25[3],puVar11);
        UNRECOVERED_JUMPTABLE = *(code **)(*piRam2014fb2c + 0x18);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return puVar25;
        }
        uVar12 = 0;
LAB_0cbada62:
                    /* WARNING: Could not recover jumptable at 0x0cbada68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar25 = (uint *)(*UNRECOVERED_JUMPTABLE)(uVar12,puVar11);
        return puVar25;
      }
    }
    uVar15 = puVar25[8];
    if (-1 < (int)(uVar15 << 0x15)) {
      return puVar25;
    }
    puVar25[8] = uVar15 & 0xfffffbff | 0x1000;
    if ((uVar15 & 0x10) == 0) {
      puVar10 = (uint *)FUN_0cb9be90();
      if ((puVar25[8] & 0x2040) != 0) {
        iVar7 = FUN_0cb5ffa4(0x11,0xc);
        uVar1 = *(ushort *)(iVar7 + 2);
        *(undefined1 *)(iVar7 + 4 + (uint)uVar1) = 3;
        uVar15 = puVar25[1];
        iVar7 = iVar7 + 4 + (uint)uVar1;
        uVar27 = *(undefined4 *)(uVar15 + 0x42);
        uVar12 = *(undefined4 *)(uVar15 + 0x46);
        uVar16 = *(undefined4 *)(uVar15 + 0x4a);
        *(undefined4 *)(iVar7 + 1) = *(undefined4 *)(uVar15 + 0x3e);
        *(undefined4 *)(iVar7 + 5) = uVar27;
        *(undefined4 *)(iVar7 + 9) = uVar12;
        *(undefined4 *)(iVar7 + 0xd) = uVar16;
        uStack_24 = (undefined2 *)FUN_0cbb5f3c(2);
        *uStack_24 = (short)puVar25[9];
        puStack_20 = (uint *)0x2cd74cd8;
        puStack_1c = (uint *)0x1;
        puStack_28 = &UNK_0cbadcf9;
        uVar15 = FUN_0cb60410(puVar25[2],piRam2014fb2c,30000);
        if ((puVar25[8] & 0x80) == 0) {
          uVar17 = 6;
        }
        else {
          uVar17 = 7;
        }
        puVar25[2] = uVar15;
        puVar10 = (uint *)FUN_0cb79d5c(iVar7 + -0x14,uVar17 | (uint)(ushort)puVar25[9] << 0x10);
        if ((puVar25[8] & 0x40) == 0) {
          uVar18 = 4;
        }
        else {
          uVar18 = 3;
        }
        *(undefined1 *)((int)puVar25 + 0x26) = uVar18;
      }
      return puVar10;
    }
    puVar14 = (undefined *)puVar25[1];
    if ((puVar25[8] & 0x1800) != 0x1800) {
      return puVar25;
    }
    if (puVar14[0x60] == -0x7e) {
      puVar14[0x61] = 1;
      uVar15 = puVar25[8];
      *(undefined1 *)((int)puVar25 + 0x26) = 3;
      if ((int)(uVar15 << 0x19) < 0) {
        iVar7 = FUN_0cb5ffa4(0x11,0xc);
        uVar1 = *(ushort *)(iVar7 + 2);
        puVar32 = puVar14 + 0x1e;
        *(undefined1 *)(iVar7 + 4 + (uint)uVar1) = 3;
        iVar7 = iVar7 + 4 + (uint)uVar1;
        FUN_0cb9abd0(puVar32,0x80);
        if (puVar14[0x60] == -0x7e) {
          uVar15 = ((byte)puVar14[0x61] - 1) * 0x1000000 >> 0x1b;
          uStack_24 = (undefined2 *)
                      CONCAT13(((byte)((int)(uint)(byte)puVar14[uVar15] >>
                                      (((byte)puVar14[0x61] - 1) + uVar15 * -8 & 0xff)) & 1) + 0x80,
                               (undefined3)uStack_24);
          puStack_38 = (undefined *)((int)&uStack_24 + 3);
          FUN_0cb9b6b4(iVar7 + 1,puVar14 + 0x82,puVar14 + 0xc2,puVar32);
        }
        else {
          puStack_38 = puVar14;
          FUN_0cb9b6b4(iVar7 + 1,puVar14 + 0x82,puVar14 + 0xc2,puVar32);
        }
        uVar12 = *(undefined4 *)(iVar7 + 5);
        uVar16 = *(undefined4 *)(iVar7 + 9);
        uVar27 = *(undefined4 *)(iVar7 + 0xd);
        *(undefined4 *)(puVar14 + 0x3e) = *(undefined4 *)(iVar7 + 1);
        *(undefined4 *)(puVar14 + 0x42) = uVar12;
        *(undefined4 *)(puVar14 + 0x46) = uVar16;
        *(undefined4 *)(puVar14 + 0x4a) = uVar27;
        puStack_34 = (undefined2 *)FUN_0cbb5f3c(2);
        *puStack_34 = (short)puVar25[9];
        puStack_30 = (uint *)0x2cd74cd8;
        puStack_2c = (undefined4 *)0x1;
        puStack_38 = &UNK_0cbadcf9;
        uVar15 = FUN_0cb60410(puVar25[2],piRam2014fb2c,30000);
        if ((puVar25[8] & 0x80) == 0) {
          uVar17 = 6;
        }
        else {
          uVar17 = 7;
        }
        puVar25[2] = uVar15;
        uVar12 = uRam2014f524;
        *(uint *)(iVar7 + -0x10) = uVar17 | (uint)(ushort)puVar25[9] << 0x10;
        puVar25 = (uint *)FUN_0cb609a0(uVar12,&UNK_0cb75e01,&UNK_0cb60d7d);
        return puVar25;
      }
      if (-1 < (int)(uVar15 << 0x12)) {
        return puVar25;
      }
      puVar25[8] = uVar15 & 0xffffdfff;
      puVar10 = (uint *)FUN_0cbac478();
      *(undefined1 *)((int)puVar25 + 0x26) = 4;
      return puVar10;
    }
    if (puVar14[0x60] == -0x7d) {
      puVar10 = (uint *)FUN_0cb9abd0(puVar14 + 0x1e,0x80);
      if (puVar14[(uint)((puVar25[8] & 0x40) == 0) * 7 + 0x12] == '\x01') {
        uVar12 = FUN_0cbb5f3c(0x28);
        func_0x0cbbb510(uVar12,0,0x28);
        puVar10 = (uint *)FUN_0cb69c84(puVar25[3],uVar12);
        if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
          puVar10 = (uint *)(**(code **)(*piRam2014fb2c + 0x18))(8,uVar12);
        }
      }
      else {
        if ((puVar25[8] & 0x40) == 0) goto LAB_0cbac5c2;
        puVar10 = (uint *)FUN_0cbabf90(puVar25,4);
      }
      if ((int)(puVar25[8] << 0x19) < 0) {
        return puVar10;
      }
    }
    else {
      if ((int)(puVar25[8] << 0x19) < 0) {
        *(undefined1 *)((int)puVar25 + 0x26) = 3;
        return puVar25;
      }
      puVar10 = (uint *)FUN_0cbac478();
    }
LAB_0cbac5c2:
    *(undefined1 *)((int)puVar25 + 0x26) = 4;
    return puVar10;
  }
  puVar25[8] = uVar15 | 0x210;
  puVar28 = (undefined4 *)param_1[2];
  iVar24 = puVar28[3];
  iVar33 = puVar28[1];
  pbVar30 = *(byte **)(iVar24 + 0x14);
  iVar7 = iVar33;
  puStack_1c = (uint *)unaff_r4;
  if (pbVar30 == (byte *)0x0) {
    pbVar30 = (byte *)FUN_0cbb5f3c(0x3e);
    func_0x0cbbb510(pbVar30,0,0x3e);
    *(byte **)(iVar24 + 0x14) = pbVar30;
    iVar7 = puVar28[1];
  }
  bVar29 = *(byte *)(iVar7 + 0x14);
  if (*(byte *)(iVar7 + 0x1b) <= *(byte *)(iVar7 + 0x14)) {
    bVar29 = *(byte *)(iVar7 + 0x1b);
  }
  *pbVar30 = bVar29;
  bVar29 = pbVar30[1];
  if ((int)(puVar28[8] << 0x1c) < 0) {
    bVar29 = bVar29 | 2;
  }
  pbVar30[1] = bVar29 | 1;
  bVar29 = *(byte *)(iVar33 + 0x16) & *(byte *)(iVar33 + 0x15) & *(byte *)(iVar33 + 0x1d) &
           *(byte *)(iVar33 + 0x1c);
  puStack_20 = unaff_r5;
  if ((int)(puVar28[8] << 0x18) < 0) {
    if ((bVar29 & 1) == 0) {
      *(byte *)((int)puVar28 + 0x26) = bVar29 & 1;
      puVar10 = puStack_1c;
      goto FUN_0cbad078;
    }
    uVar12 = FUN_0cb72b20(*puVar28);
    if ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1a) < 0) {
      puStack_30 = (uint *)0x746d7032;
      puStack_2c = (undefined4 *)0x0;
      puStack_28 = (undefined *)0x0;
      uStack_24 = (undefined2 *)0x0;
      FUN_0cb9bbb4(&puStack_40,&puStack_30,uVar12);
    }
    else {
      FUN_0cb9bb24(&puStack_40,uVar12,0x2cd74ce8);
    }
    puVar25 = (uint *)FUN_0cb9bb24(pbVar30 + 4,&puStack_40,0x2cd74cf0);
    pbVar30[1] = pbVar30[1] | 0xc;
    uVar15 = puVar28[8];
  }
  else {
    puVar25 = (uint *)FUN_0cb9b8b8(puVar28,pbVar30 + 4,1);
    pbVar30[1] = pbVar30[1] | 0xc;
    if ((int)((uint)bVar29 << 0x1c) < 0) {
      puVar25 = (uint *)FUN_0cbabbf8(puVar28[3],pbVar30 + 4,*(undefined1 *)((int)param_1 + 0xd));
    }
    uVar15 = puVar28[8];
  }
  *(undefined1 *)((int)puVar28 + 0x26) = 0;
  puVar10 = puStack_1c;
  if ((uVar15 & 0x80) == 0) {
    if ((int)(uVar15 << 0x19) < 0) {
      bVar29 = *pbVar30;
      puVar11 = (undefined4 *)FUN_0cbb5f3c(0x1c);
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      *(undefined2 *)puVar11 = *(undefined2 *)(puVar28 + 9);
      func_0x0cbbb388(puVar11 + 3,pbVar30 + 4,bVar29);
      puVar25 = (uint *)FUN_0cb72528(0,puVar11,0x938d6019,0);
      *(undefined1 *)((int)puVar28 + 0x26) = 0xef;
      return puVar25;
    }
    *(undefined1 *)((int)puVar28 + 0x26) = 0xee;
    return puVar25;
  }
FUN_0cbad078:
  do {
    uStack_24 = (undefined2 *)puVar10;
    uVar15 = param_1[2];
    uVar17 = *(uint *)(uVar15 + 0x20);
    iVar7 = *(int *)(uVar15 + 4);
    if ((uVar17 & 0x200) == 0) {
      bVar19 = 0;
      bVar29 = 0;
    }
    else {
      bVar29 = *(byte *)(iVar7 + 0x1c);
      bVar19 = *(byte *)(iVar7 + 0x1d);
    }
    uVar21 = uVar17 & 0x40;
    if (*(int *)(*(int *)(uVar15 + 0xc) + 0x14) == 0) {
      if (uVar21 != 0) {
        uVar21 = 1;
      }
      iVar7 = uVar21 << 6;
    }
    else {
      bVar2 = *(byte *)(iVar7 + 0x5e);
      bVar3 = *(byte *)(iVar7 + 0x5f);
      if (uVar21 == 0) {
        if ((bVar2 & 3) == 3) {
          bVar19 = bVar19 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar19 = bVar19 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar19 = bVar19 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar29 = bVar29 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar29 = bVar29 & 0xfd;
        }
        iVar7 = 0;
        if ((bVar3 & 0x10) != 0) {
          bVar29 = bVar29 & 0xfb;
        }
      }
      else {
        if ((bVar2 & 3) == 3) {
          bVar29 = bVar29 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar29 = bVar29 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar29 = bVar29 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar19 = bVar19 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar19 = bVar19 & 0xfd;
        }
        iVar7 = 0x40;
        if ((bVar3 & 0x10) != 0) {
          bVar19 = bVar19 & 0xfb;
        }
      }
    }
    if ((int)(uVar17 << 0x1b) < 0) {
      bVar19 = bVar19 & 6;
      bVar29 = bVar29 & 6;
    }
    if (bVar19 == 0) {
      if (bVar29 == 0) break;
      if (iVar7 == 0) {
        return param_1;
      }
    }
    else if (iVar7 != 0) {
      return param_1;
    }
    uVar15 = param_1[2];
    iVar7 = *(int *)(uVar15 + 4);
    if ((*(uint *)(uVar15 + 0x20) & 0x81) == 0) {
      return param_1;
    }
    iVar33 = *(int *)(uVar15 + 0xc);
    pbVar30 = *(byte **)(iVar33 + 0x14);
    puVar25 = param_1;
    iVar24 = iVar7;
    puStack_1c = unaff_r6;
    if (pbVar30 == (byte *)0x0) {
      pbVar30 = (byte *)FUN_0cbb5f3c(0x3e);
      puVar25 = (uint *)func_0x0cbbb510(pbVar30,0,0x3e);
      *(byte **)(iVar33 + 0x14) = pbVar30;
      iVar24 = *(int *)(uVar15 + 4);
    }
    bVar29 = *(byte *)(iVar24 + 0x14);
    if (*(byte *)(iVar24 + 0x1b) <= *(byte *)(iVar24 + 0x14)) {
      bVar29 = *(byte *)(iVar24 + 0x1b);
    }
    *pbVar30 = bVar29;
    if (*(int *)(uVar15 + 0x20) << 0x1c < 0) {
      pbVar30[1] = pbVar30[1] | 2;
    }
    if (*(char *)(iVar7 + 0x5e) != '\0') {
      return puVar25;
    }
    bVar29 = *(byte *)((iVar7 - ((int)((*(uint *)(uVar15 + 0x20) ^ 0x40) << 0x19) >> 0x1f)) + 0x1c);
    if (bVar29 == 0) {
      return puVar25;
    }
    puVar8 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar8 = 0;
    FUN_0cb9abd0(puVar8,0x10);
    *(undefined2 *)(pbVar30 + 2) = *puVar8;
    if (((bVar29 & 1) != 0) && (-1 < *(int *)(uVar15 + 0x20) << 0x1b)) {
      iVar24 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar24 + 2);
      *(undefined1 *)(iVar24 + 4 + (uint)uVar1) = 6;
      iVar24 = iVar24 + 4 + (uint)uVar1;
      FUN_0cb9be04(iVar24 + 1,puVar8,*pbVar30);
      puVar9 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar9 = *(undefined2 *)(uVar15 + 0x24);
      uStack_3c = 1;
      puStack_40 = (uint *)0x2cd74cd8;
      uVar12 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar9);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar17 = 6;
      }
      else {
        uVar17 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar12;
      FUN_0cb79d5c(iVar24 + -0x14,uVar17 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      iVar24 = FUN_0cb5ffa4(0xb,0xc);
      uVar1 = *(ushort *)(iVar24 + 2);
      *(undefined1 *)(iVar24 + 4 + (uint)uVar1) = 7;
      iVar24 = iVar24 + 4 + (uint)uVar1;
      puStack_2c = (undefined4 *)(iVar24 + 3);
      FUN_0cb9abd0(puStack_2c,0x40);
      FUN_0cb9bce8(puStack_2c,puVar8,iVar24 + 1);
      puVar9 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar9 = *(undefined2 *)(uVar15 + 0x24);
      puStack_40 = (uint *)0x2cd74cd8;
      uStack_3c = 1;
      uVar12 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar9);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar17 = 6;
      }
      else {
        uVar17 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar12;
      FUN_0cb79d5c(iVar24 + -0x14,uVar17 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      *(byte *)(iVar7 + 0x5e) = *(byte *)(iVar7 + 0x5e) | 3;
      pbVar30[1] = pbVar30[1] | 4;
    }
    if ((bVar29 & 2) != 0) {
      iVar24 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar24 + 2);
      *(undefined1 *)(iVar24 + 4 + (uint)uVar1) = 8;
      puStack_2c = (undefined4 *)(iVar24 + 4 + (uint)uVar1);
      FUN_0cb9c190((int)puStack_2c + 1);
      puStack_38 = (undefined *)((int)puStack_2c + -0x14);
      puVar9 = (undefined2 *)FUN_0cbb5f3c(2);
      puStack_30 = (uint *)0x2cd74cd8;
      puStack_2c = (undefined4 *)0x2014fb2c;
      *puVar9 = *(undefined2 *)(uVar15 + 0x24);
      puStack_34 = (undefined2 *)&UNK_0cbadcf9;
      uStack_3c = 1;
      puStack_40 = (uint *)0x2cd74cd8;
      uVar12 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar9);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar17 = 6;
      }
      else {
        uVar17 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar12;
      FUN_0cb79d5c(puStack_38,uVar17 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      iVar24 = FUN_0cb5ffa4(8,0xc);
      uVar1 = *(ushort *)(iVar24 + 2);
      *(undefined1 *)(iVar24 + 4 + (uint)uVar1) = 9;
      iVar33 = iVar24 + 4 + (uint)uVar1;
      *(undefined1 *)(iVar33 + 1) = *(undefined1 *)(*(int *)*puStack_2c + 0x22);
      iVar24 = *(int *)*puStack_2c;
      *(undefined4 *)(iVar33 + 2) = *(undefined4 *)(iVar24 + 0x1c);
      *(undefined2 *)(iVar33 + 6) = *(undefined2 *)(iVar24 + 0x20);
      puVar9 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar9 = *(undefined2 *)(uVar15 + 0x24);
      puStack_40 = puStack_30;
      uStack_3c = 1;
      uVar12 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),*puStack_2c,30000,1,puStack_34,puVar9);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar17 = 6;
      }
      else {
        uVar17 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar12;
      FUN_0cb79d5c(iVar33 + -0x14,uVar17 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      *(byte *)(iVar7 + 0x5e) = *(byte *)(iVar7 + 0x5e) | 0xc;
      pbVar30[1] = pbVar30[1] | 0x40;
    }
    if ((bVar29 & 4) != 0) {
      *(undefined4 *)(uVar15 + 0x1c) = 0;
      iVar24 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar24 + 2);
      *(undefined1 *)(iVar24 + 4 + (uint)uVar1) = 10;
      iVar24 = iVar24 + 4 + (uint)uVar1;
      FUN_0cb9c118(iVar24 + 1,puVar8);
      puVar9 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar9 = *(undefined2 *)(uVar15 + 0x24);
      puStack_40 = (uint *)0x2cd74cd8;
      uStack_3c = 1;
      uVar12 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar9);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar17 = 6;
      }
      else {
        uVar17 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar12;
      FUN_0cb79d5c(iVar24 + -0x14,uVar17 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      *(byte *)(iVar7 + 0x5e) = *(byte *)(iVar7 + 0x5e) | 0x10;
      pbVar30[1] = pbVar30[1] | 0x10;
    }
    FUN_0cbb5f4c(puVar8);
    puVar10 = (uint *)uStack_24;
    unaff_r6 = puStack_1c;
  } while( true );
FUN_0cbacb6c:
  do {
    puStack_1c = unaff_r6;
    FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
    piVar23 = (int *)param_1[2];
    uVar15 = piVar23[8];
    iVar7 = piVar23[3];
    bVar38 = (uVar15 & 0x40) == 0;
    puVar28 = *(undefined4 **)(iVar7 + 0x14);
    if (bVar38) {
      iVar7 = 1;
    }
    uVar18 = (undefined1)iVar7;
    if (!bVar38) {
      uVar18 = 0xb;
    }
    iVar7 = piVar23[1];
    *(undefined1 *)((int)piVar23 + 0x26) = uVar18;
    if (iVar7 == 0) {
      iVar7 = piVar23[2];
      piVar23[8] = uVar15 & 0x800ff;
    }
    else if (puVar28 == (undefined4 *)0x0) {
LAB_0cbacdec:
      piVar23[8] = uVar15 & 0x800ff;
      FUN_0cbb5f4c(iVar7);
      iVar7 = piVar23[2];
      piVar23[1] = 0;
    }
    else {
      bVar29 = *(byte *)((int)puVar28 + 1);
      uVar17 = (uint)bVar29;
      if (uVar17 != 0) {
        if ((int)(uVar15 << 0x1c) < 0) {
          bVar29 = bVar29 | 2;
          *(byte *)((int)puVar28 + 1) = bVar29;
          uVar15 = piVar23[8];
        }
        if ((int)(uVar15 << 0x1b) < 0) {
          *(byte *)((int)puVar28 + 1) = bVar29 | 1;
          uVar15 = piVar23[8];
        }
        if ((int)(uVar15 << 0x18) < 0) {
          puVar28 = (undefined4 *)FUN_0cb69cb4(piVar23[3]);
          uVar15 = piVar23[8];
        }
        uVar17 = uVar15 & 0x200;
        if (uVar17 != 0) {
          *(ushort *)(piVar23[3] + 0x24) = *(ushort *)(piVar23[3] + 0x24) | 0x2000;
          iVar24 = FUN_0cbb5f3c(0x46);
          FUN_0cb69c84(piVar23[3],iVar24);
          puVar11 = (undefined4 *)(iVar24 + 8);
          puVar22 = puVar28;
          do {
            puVar31 = puVar22;
            puVar20 = puVar11;
            uVar12 = puVar31[1];
            uVar16 = puVar31[2];
            uVar27 = puVar31[3];
            puVar22 = puVar31 + 4;
            *puVar20 = *puVar31;
            puVar20[1] = uVar12;
            puVar20[2] = uVar16;
            puVar20[3] = uVar27;
            puVar11 = puVar20 + 4;
          } while (puVar22 != puVar28 + 0xc);
          uVar12 = *puVar22;
          uVar16 = puVar31[6];
          puVar20[5] = puVar31[5];
          puVar20[4] = uVar12;
          puVar20[6] = uVar16;
          *(undefined2 *)(puVar20 + 7) = *(undefined2 *)(puVar31 + 7);
          FUN_0cb6d57c(piVar23[3],0,1);
          if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2014fb2c + 0x18))(4,iVar24);
            piVar23[8] = piVar23[8] & 0x800ff;
            FUN_0cbb5f4c(iVar7);
            iVar7 = piVar23[2];
            piVar23[1] = 0;
            goto joined_r0x0cbacdca;
          }
          uVar15 = piVar23[8];
          goto LAB_0cbacdec;
        }
      }
      piVar23[8] = uVar15 & 0x800ff;
      FUN_0cbb5f4c(iVar7);
      iVar7 = piVar23[2];
      piVar23[1] = uVar17;
    }
joined_r0x0cbacdca:
    if (iVar7 != 0) {
      FUN_0cb60338(piVar23 + 2);
    }
    bVar29 = (byte)param_1[3];
    uVar15 = (uint)bVar29;
    if ((((int)(uVar15 << 0x1a) < 0) && (-1 < piVar23[8] << 0x1c)) ||
       (((int)(uVar15 << 0x1e) < 0 && (-1 < piVar23[8] << 0x1b)))) {
      uVar17 = 3;
    }
    else {
      uVar17 = uVar15 & 0x18;
      if ((bVar29 & 0x18) == 0) {
        if ((piVar23[8] & 1U) == 0) {
          uVar17 = 3;
        }
      }
      else {
        uVar17 = 0;
      }
    }
    uVar21 = param_1[2];
    if ((int)(uVar15 << 0x1d) < 0) {
      FUN_0cbb5f4c(param_1 + -2);
    }
    else {
      *(byte *)(param_1 + 3) = bVar29 | 4;
      if (*(int *)(uVar21 + 0x20) << 0xc < 0) {
        puVar28 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar28 = 0;
        puVar28[1] = 0;
        puVar28[2] = 0;
        *(undefined2 *)(puVar28 + 3) = 0;
        FUN_0cb69c84(*(undefined4 *)(uVar21 + 0xc),puVar28);
        *(uint *)(uVar21 + 0x20) = *(uint *)(uVar21 + 0x20) & 0xfff7ffff;
        piVar4 = piRam2014fb2c;
        *(char *)(puVar28 + 2) = (char)uVar17;
        if (*(code **)(*piVar4 + 0x18) != (code *)0x0) {
          (**(code **)(*piVar4 + 0x18))(3,puVar28);
        }
      }
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(uVar17,param_1[1]);
      }
      puVar25 = (uint *)FUN_0cbb5f4c(param_1 + -2);
      if (uVar17 == 0xf0) {
        return puVar25;
      }
    }
    puVar25 = (uint *)FUN_0cb5fbc8(*piRam2014fb2c,piVar23);
    unaff_r6 = puStack_1c;
    piVar4 = piRam2014fb2c;
    if (puVar25 == (uint *)0x0) {
      return (uint *)0x0;
    }
    uVar15 = piVar23[8];
    piVar23[8] = uVar15 & 0xffffbfff;
    param_1 = *(uint **)(*piVar4 + 8);
    while( true ) {
      if (param_1 == (uint *)0x0) {
        puVar25 = (uint *)*piVar23;
        if ((puVar25 != (uint *)0x0) && ((int)(uVar15 << 0x1e) < 0)) {
          piVar23[8] = uVar15 & 0xffffbffd;
          puVar25 = (uint *)FUN_0cb73314();
        }
        puVar10 = puStack_1c;
        if (piVar23[2] == 0) {
          return puVar25;
        }
        puVar25 = (uint *)(piVar23 + 2);
        cVar40 = SCARRY4((int)&puStack_28,4);
        uVar15 = *puVar25;
        if (uVar15 == 0) {
          return puVar25;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar7 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (piVar23 == (int *)param_1[2]) break;
      param_1 = (uint *)param_1[-2];
    }
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puStack_1c = (uint *)uStack_24;
    puVar25 = (uint *)param_1[2];
    uVar15 = puVar25[8];
    if ((uVar15 & 0x4004) != 4) {
      return puVar25;
    }
    uVar17 = (uint)(byte)param_1[3];
    pbVar30 = *(byte **)(puVar25[3] + 0x14);
  } while ((int)(uVar17 << 0x1c) < 0);
  if (-1 < (int)(uVar15 << 0x1f)) {
    if (((pbVar30 == (byte *)0x0) ||
        ((bVar29 = pbVar30[1], (bVar29 & 2) == 0 &&
         ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
       (((bVar29 & 1) == 0 && ((int)(uVar17 << 0x1e) < 0)))) {
LAB_0cbacb14:
      puVar25[8] = uVar15 | 0x4000;
      if ((int)(uVar15 << 0x19) < 0) {
LAB_0cbacb1e:
        puVar25[8] = uVar15 | 0x84000;
        uVar15 = param_1[2];
        iVar7 = *(int *)(uVar15 + 4);
        if (iVar7 == 0) {
          iVar7 = FUN_0cbb5f3c(0x102);
          *(int *)(uVar15 + 4) = iVar7;
        }
        func_0x0cbbb510(iVar7,0,0x102);
        puVar25 = (uint *)FUN_0cbac038(param_1);
        *(undefined1 *)(param_1[2] + 0x26) = 2;
        return puVar25;
      }
      goto LAB_0cbaca8c;
    }
    if ((-1 < (int)(uVar17 << 0x1b)) || ((bVar29 & 0x30) != 0x30)) {
      if (((bVar29 & 8) == 0) || (*pbVar30 < *(byte *)((int)param_1 + 0xe))) {
        puVar25[8] = uVar15 | 0x4000;
        if ((uVar15 & 0x40) != 0) goto LAB_0cbacb1e;
        goto LAB_0cbaca8c;
      }
      goto LAB_0cbac9fe;
    }
    goto FUN_0cbacb6c;
  }
  if (((-1 < (int)(uVar15 << 0x1c)) && ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)) ||
     ((-1 < (int)(uVar15 << 0x1b) && ((int)(uVar17 << 0x1e) < 0)))) goto LAB_0cbacb14;
  if ((int)(uVar17 << 0x1f) < 0) {
LAB_0cbac9fe:
    uVar17 = uVar15 | 0x4000;
    puVar25[8] = uVar17;
    if ((uVar15 & 0x40) != 0) {
      uVar21 = (uint)pbVar30[1];
      if ((int)(uVar21 << 0x1e) < 0) {
        uVar17 = uVar15 | 0x4008;
        puVar25[8] = uVar17;
        uVar21 = (uint)pbVar30[1];
      }
      puVar25[8] = (int)(uVar21 << 0x1f) >> 0x1f & 0x10U | uVar17 | 0x100;
      puStack_30 = (uint *)(uint)*pbVar30;
      puVar25 = (uint *)FUN_0cbac7d8(puVar25,pbVar30 + 0x14,pbVar30 + 0x16,pbVar30 + 4);
      return puVar25;
    }
LAB_0cbaca8c:
    iVar7 = FUN_0cb5ffa4(2,0xc);
    uVar1 = *(ushort *)(iVar7 + 2);
    *(undefined1 *)(iVar7 + 4 + (uint)uVar1) = 0xb;
    iVar7 = iVar7 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar7 + 1) = *(undefined1 *)((int)param_1 + 0xd);
    uVar15 = param_1[2];
    puStack_2c = (undefined4 *)FUN_0cbb5f3c(2);
    *(undefined2 *)puStack_2c = *(undefined2 *)(uVar15 + 0x24);
    puStack_28 = (undefined *)0x2cd74cd8;
    puStack_30 = (uint *)&UNK_0cbadcf9;
    uStack_24 = (undefined2 *)0x1;
    uVar12 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1);
    *(undefined4 *)(uVar15 + 8) = uVar12;
    if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
      uVar17 = 6;
    }
    else {
      uVar17 = 7;
    }
    puVar25 = (uint *)FUN_0cb79d5c(iVar7 + -0x14,uVar17 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
    *(undefined1 *)(param_1[2] + 0x26) = 1;
    return puVar25;
  }
  goto FUN_0cbacb6c;
joined_r0x0cb60354:
  if (iVar7 == 0) goto LAB_0cb60398;
  cVar40 = SBORROW4(uVar15,*(uint *)(iVar7 + 0x10));
  if (uVar15 == *(uint *)(iVar7 + 0x10)) {
    uVar15 = *(uint *)(iVar7 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar7);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar7 + 0x10));
    FUN_0cbb5f4c(iVar7 + -8);
    goto FUN_0ca56d98;
  }
  iVar7 = *(int *)(iVar7 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  uVar15 = 0;
FUN_0ca56d98:
  cVar39 = '\0';
  *puVar25 = 0;
  puVar25 = puRam20133f48;
  puVar14 = (undefined *)0x20133f48;
  if (uVar15 == 0) {
    return puRam20133f48;
  }
  ppuVar35 = (undefined **)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar12 = 0xca56dc5;
    uVar41 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar41 >> 0x20);
    puVar6 = (uint *)uVar41;
    if (cVar39 != cVar40) goto code_r0x0ca56e66;
    puStack_20 = puVar25;
    ppuVar34 = &puStack_28;
    uVar17 = puVar6[1] & 0xfffffffc;
    puStack_28 = puVar14;
    uStack_24 = (undefined2 *)uVar15;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar17) {
        uVar15 = puVar6[3];
        puVar25 = *(uint **)(uVar15 + 8);
        if (puVar25 != puVar6) goto LAB_0ca56e2e;
        uVar15 = *(uint *)(uVar15 + 4);
        if (uVar17 < (uVar15 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar15 = puVar25[2];
        if (uVar15 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar41 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar17;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar25 = *(uint **)((int)uVar41 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar25) {
          *(uint *)(iVar7 + 0xc) = uVar17;
        }
        return puVar25;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar17) {
      puVar25 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar25;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar17;
      return puVar25;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar41 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar10 = *(uint **)(uVar15 + 0xc);
      cVar40 = SBORROW4((int)puVar10,(int)puVar25);
      if (puVar10 == puVar25) {
        if (*(uint *)(uVar15 + 4) < 4) goto LAB_0ca56e04;
        uVar15 = *(uint *)(uVar15 + 4) & 0xfffffffc;
        cVar40 = SBORROW4(uVar15,uVar17);
        if (uVar17 <= uVar15) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar39 = '\0';
      uVar12 = 0xca56e63;
      uVar41 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar35 = ppuVar34;
      if (cVar39 != cVar40) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar41 >> 0x20);
      puVar6 = (uint *)uVar41;
      *(undefined4 *)((int)ppuVar35 + -4) = uVar12;
      *(undefined ***)((int)ppuVar35 + -8) = ppuVar35;
      *(uint **)((int)ppuVar35 + -0xc) = puVar10;
      *(uint **)((int)ppuVar35 + -0x10) = puVar25;
      *(uint *)((int)ppuVar35 + -0x14) = uVar15;
      ppuVar34 = (undefined **)((int)ppuVar35 + -0x50);
      *(undefined4 *)((int)ppuVar35 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar35 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar35 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar35 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar35 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar35 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar35 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)ppuVar35 + -0x50));
      iVar24 = *(int *)(iVar7 + 0x14);
      *(int *)((int)ppuVar35 + -0x40) = *(int *)((int)ppuVar35 + -0x40) + 0x170;
      iVar33 = *(int *)(iVar7 + 0x18);
      uVar12 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)ppuVar35 + -0x50) = iVar24 + 0x170;
      *(int *)((int)ppuVar35 + -0x38) = iVar33 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar35 + -0x34),uVar12);
      uVar17 = *(int *)((int)ppuVar35 + -0x40) + *(int *)((int)ppuVar35 + -0x3c);
      cVar40 = SBORROW4(uVar17,*(uint *)((int)ppuVar35 + -0x50));
      *(int *)((int)ppuVar35 + -0x40) =
           *(int *)((int)ppuVar35 + -0x40) - *(int *)((int)ppuVar35 + -0x20);
      *(int *)((int)ppuVar35 + -0x3c) =
           *(int *)((int)ppuVar35 + -0x20) + *(int *)((int)ppuVar35 + -0x3c);
      if (uVar17 == *(uint *)((int)ppuVar35 + -0x50)) {
        uVar15 = *(uint *)((int)ppuVar35 + -0x4c);
        uVar17 = *(uint *)((int)ppuVar35 + -0x48);
        uVar21 = *(uint *)((int)ppuVar35 + -0x44);
        *puVar6 = *(uint *)((int)ppuVar35 + -0x50);
        puVar6[1] = uVar15;
        puVar6[2] = uVar17;
        puVar6[3] = uVar21;
        uVar15 = *(uint *)((int)ppuVar35 + -0x3c);
        uVar17 = *(uint *)((int)ppuVar35 + -0x38);
        puVar6[4] = *(uint *)((int)ppuVar35 + -0x40);
        puVar6[5] = uVar15;
        puVar6[6] = uVar17;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar25 = (uint *)0x0;
      uVar15 = 0;
      if (cVar40 == '\0') {
        *(undefined4 *)((int)ppuVar35 + -0x54) = uVar16;
        *(undefined1 **)((int)ppuVar35 + -0x58) = (undefined1 *)((int)ppuVar35 + -0x50);
        *(undefined4 *)((int)ppuVar35 + -0x5c) = 0;
        FUN_0ca5553c(uVar12,(undefined1 *)((int)ppuVar35 + -0x7c));
        *(undefined4 *)((int)ppuVar35 + -0x88) = *(undefined4 *)((int)ppuVar35 + -0x6c);
        *(undefined4 *)((int)ppuVar35 + -0x8c) = *(undefined4 *)((int)ppuVar35 + -0x78);
        *(undefined4 *)((int)ppuVar35 + -0x90) = *(undefined4 *)((int)ppuVar35 + -0x74);
        *(undefined4 *)((int)ppuVar35 + -0x94) = *(undefined4 *)((int)ppuVar35 + -0x7c);
        *(undefined4 *)((int)ppuVar35 + -0x98) = *(undefined4 *)((int)ppuVar35 + -0x70);
        puVar25 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar25;
      }
    } while( true );
  }
  if ((puVar25[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar7 = FUN_0ca42594(puVar25);
    if (iVar7 < 0) {
      puVar32 = (undefined *)0x0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar25,uVar15);
      uVar17 = *(uint *)(uVar15 - 4);
      puVar10 = (uint *)(uVar17 & 1);
      if (puVar10 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        puStack_40 = puStack_1c;
        puVar14 = (undefined *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar15,puStack_38,puStack_34,puStack_30,
                     puStack_2c,puStack_28,uStack_24,puStack_20);
        iVar7 = FUN_0ca42720(puVar25);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar25 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar25;
      }
      *(uint *)(uVar15 - 4) = uVar17 & 0xfffffffe;
      uVar17 = uVar17 & 0xfffffffc;
      iVar7 = uVar15 - 8;
      puVar25[7] = puVar25[7] - uVar17;
      puVar6 = (uint *)(uVar17 + iVar7);
      puVar14 = (undefined *)puVar6[1];
      if ((int)puVar14 << 0x1e < 0) goto LAB_0ca56cce;
      puVar10 = (uint *)((int)puVar14 << 0x1f);
      if ((int)puVar10 < 0) {
        *puVar6 = uVar17;
        puVar6[1] = (uint)puVar14 | 2;
      }
      else {
        puVar14 = (undefined *)((uint)puVar14 & 0xfffffffc);
        puVar10 = (uint *)((int)puVar6 + (int)puVar14);
        if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined **)((int)puVar6 + (int)puVar14) != puVar14) goto LAB_0ca56cd8;
        uVar21 = puVar6[3];
        if (uVar21 == 0) goto LAB_0ca56d04;
        uVar36 = puVar6[2];
        *(uint *)(uVar21 + 8) = uVar36;
        if (uVar36 != 0) {
          *(uint *)(uVar36 + 0xc) = puVar6[3];
        }
        uVar17 = uVar17 + (int)puVar14;
        *(uint *)(uVar15 - 4) = *(uint *)(uVar15 - 4) & 3 | uVar17;
        *puVar10 = uVar17;
        puVar6 = puVar10;
      }
      if (*(int *)(uVar15 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(uVar15 - 8);
        puVar14 = *(undefined **)(iVar7 + 4);
        puVar10 = (uint *)((int)puVar14 << 0x1f);
        if ((int)puVar10 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar15 - 8) != ((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar21 = *(uint *)(iVar7 + 0xc);
        if (uVar21 == 0) goto LAB_0ca56d0c;
        iVar24 = *(int *)(iVar7 + 8);
        *(int *)(uVar21 + 8) = iVar24;
        if (iVar24 != 0) {
          *(undefined4 *)(iVar24 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar17 = uVar17 + ((uint)puVar14 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar17;
        *puVar6 = uVar17;
      }
      puVar32 = *(undefined **)(iVar7 + 4);
      puVar26 = (undefined *)((uint)puVar32 & 0xfffffffc);
      puVar14 = puVar32;
      if (puVar26 < (undefined *)0x10) goto LAB_0ca56cec;
      puVar14 = (undefined *)((int)puVar32 << 0x1f);
      if ((int)puVar14 < 0) goto LAB_0ca56cf8;
      if (puVar26 < (undefined *)0x400000) {
        iVar33 = (0x1f - LZCOUNT((uint)puVar32 >> 4)) * 0x10;
        iVar24 = iVar33 + 0x2c;
      }
      else {
        iVar24 = 0x14c;
        iVar33 = 0x120;
      }
      puVar14 = (undefined *)(iVar33 + (int)puVar25);
      uVar41 = CONCAT44((undefined *)(iVar24 + (int)puVar25),iVar7);
      puVar13 = (undefined *)(iVar24 + (int)puVar25);
      puVar5 = *(undefined **)(puVar14 + 0x34);
      if (*(undefined **)(puVar14 + 0x34) == (undefined *)0x0) {
        uVar21 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar32 = puVar5;
        puVar14 = *(undefined **)(puVar32 + 4);
        if ((puVar14 == (undefined *)0x0) ||
           (puVar14 = (undefined *)((uint)puVar14 & 0xfffffffc), puVar26 <= puVar14)) {
          *(int *)(puVar13 + 8) = iVar7;
          *(undefined **)(iVar7 + 8) = puVar32;
          *(undefined **)(iVar7 + 0xc) = puVar13;
          *(int *)(puVar32 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        puVar14 = *(undefined **)(puVar32 + 8);
        puVar13 = puVar32;
        puVar5 = puVar14;
      } while (puVar14 != (undefined *)0x0);
    }
    *(int *)(puVar32 + 8) = iVar7;
    *(undefined **)(iVar7 + 8) = puVar14;
    *(undefined **)(iVar7 + 0xc) = puVar32;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar25), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar10);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar21 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar41 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar41;
      *(int *)(puVar14 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar21;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar41 >> 0x20);
    }
  }
  return puVar6;
}


