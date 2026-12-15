// FUN_0cbad630 @ 0xcbad630  (thumb)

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

uint * FUN_0cbad630(uint *param_1,undefined *param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined2 *puVar5;
  uint *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  byte bVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint unaff_r4;
  undefined4 *puVar22;
  uint *unaff_r5;
  byte bVar23;
  byte *pbVar24;
  uint *unaff_r6;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  uint *puVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  bool bVar32;
  char cVar33;
  char cVar34;
  undefined8 uVar35;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined2 *puStack_34;
  uint *puStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  uVar16 = param_1[8];
  if ((uVar16 & 0x20000) == 0) {
    if ((uVar16 & 0x10040) == 0) {
      *(undefined1 *)((int)param_1 + 0x26) = 0xd;
    }
    else if (-1 < (int)(uVar16 << 0x10)) {
      if ((int)(uVar16 << 0x19) < 0) {
        *(undefined1 *)((int)param_1 + 0x26) = 0xd;
      }
      else if (-1 < (int)(uVar16 << 0xf)) {
        return param_1;
      }
      iVar10 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar10 + 2);
      *(undefined1 *)(iVar10 + 4 + (uint)uVar1) = 0xd;
      puStack_38 = param_2;
      if (param_2[0x60] == -0x7d) {
        puStack_38 = param_2 + 0x4e;
      }
      iVar10 = iVar10 + 4 + (uint)uVar1;
      FUN_0cb9b8b8(param_1,&uStack_28,0);
      puStack_2c = (undefined4 *)(param_1[3] + 0x40);
      puStack_30 = param_1 + 4;
      if ((param_1[8] & 0x40) == 0) {
        iVar29 = 7;
      }
      else {
        iVar29 = 0;
      }
      puStack_34 = (undefined2 *)(param_2 + iVar29 + 0x11);
      FUN_0cb9b904(iVar10 + 1,&uStack_28,param_2 + 0x1e,param_2 + 0x2e);
      puStack_34 = (undefined2 *)FUN_0cbb5f3c(2);
      *puStack_34 = (short)param_1[9];
      puStack_30 = (uint *)0x2cd74cd8;
      puStack_38 = &UNK_0cbadcf9;
      puStack_2c = (undefined4 *)0x1;
      uVar16 = FUN_0cb60410(param_1[2],piRam2014fb2c,30000);
      if ((param_1[8] & 0x80) == 0) {
        uVar19 = 6;
      }
      else {
        uVar19 = 7;
      }
      param_1[2] = uVar16;
      FUN_0cb79d5c(iVar10 + -0x14,uVar19 | (uint)(ushort)param_1[9] << 0x10);
      param_1[8] = param_1[8] | 0x20000;
      puVar11 = (uint *)FUN_0cbad630(param_1,param_2);
      return puVar11;
    }
    return param_1;
  }
  if (-1 < (int)(uVar16 << 0xf)) {
    return param_1;
  }
  for (puVar11 = *(uint **)(*piRam2014fb2c + 8);
      (puVar11 != (uint *)0x0 && (param_1 != (uint *)puVar11[2])); puVar11 = (uint *)puVar11[-2]) {
  }
  puVar22 = (undefined4 *)puVar11[2];
  iVar29 = puVar22[3];
  iVar27 = puVar22[1];
  pbVar24 = *(byte **)(iVar29 + 0x14);
  iVar10 = iVar27;
  if (pbVar24 == (byte *)0x0) {
    pbVar24 = (byte *)FUN_0cbb5f3c(0x3e);
    func_0x0cbbb510(pbVar24,0,0x3e);
    *(byte **)(iVar29 + 0x14) = pbVar24;
    iVar10 = puVar22[1];
  }
  bVar23 = *(byte *)(iVar10 + 0x14);
  if (*(byte *)(iVar10 + 0x1b) <= *(byte *)(iVar10 + 0x14)) {
    bVar23 = *(byte *)(iVar10 + 0x1b);
  }
  *pbVar24 = bVar23;
  bVar23 = pbVar24[1];
  if ((int)(puVar22[8] << 0x1c) < 0) {
    bVar23 = bVar23 | 2;
  }
  pbVar24[1] = bVar23 | 1;
  bVar23 = *(byte *)(iVar27 + 0x16) & *(byte *)(iVar27 + 0x15) & *(byte *)(iVar27 + 0x1d) &
           *(byte *)(iVar27 + 0x1c);
  puStack_20 = unaff_r5;
  if ((int)(puVar22[8] << 0x18) < 0) {
    if ((bVar23 & 1) == 0) {
      *(byte *)((int)puVar22 + 0x26) = bVar23 & 1;
      uVar19 = unaff_r4;
      goto FUN_0cbad078;
    }
    uVar8 = FUN_0cb72b20(*puVar22);
    if ((int)((uint)*(byte *)((int)puVar11 + 0xd) << 0x1a) < 0) {
      puStack_30 = (uint *)0x746d7032;
      puStack_2c = (undefined4 *)0x0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0cb9bbb4(&puStack_40,&puStack_30,uVar8);
    }
    else {
      FUN_0cb9bb24(&puStack_40,uVar8,0x2cd74ce8);
    }
    puVar6 = (uint *)FUN_0cb9bb24(pbVar24 + 4,&puStack_40,0x2cd74cf0);
    pbVar24[1] = pbVar24[1] | 0xc;
    uVar16 = puVar22[8];
  }
  else {
    puVar6 = (uint *)FUN_0cb9b8b8(puVar22,pbVar24 + 4,1);
    pbVar24[1] = pbVar24[1] | 0xc;
    if ((int)((uint)bVar23 << 0x1c) < 0) {
      puVar6 = (uint *)FUN_0cbabbf8(puVar22[3],pbVar24 + 4,*(undefined1 *)((int)puVar11 + 0xd));
    }
    uVar16 = puVar22[8];
  }
  *(undefined1 *)((int)puVar22 + 0x26) = 0;
  uVar19 = unaff_r4;
  if ((uVar16 & 0x80) == 0) {
    if (-1 < (int)(uVar16 << 0x19)) {
      *(undefined1 *)((int)puVar22 + 0x26) = 0xee;
      return puVar6;
    }
    bVar23 = *pbVar24;
    puVar9 = (undefined4 *)FUN_0cbb5f3c(0x1c);
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[6] = 0;
    *(undefined2 *)puVar9 = *(undefined2 *)(puVar22 + 9);
    func_0x0cbbb388(puVar9 + 3,pbVar24 + 4,bVar23);
    puVar11 = (uint *)FUN_0cb72528(0,puVar9,0x938d6019,0);
    *(undefined1 *)((int)puVar22 + 0x26) = 0xef;
    return puVar11;
  }
FUN_0cbad078:
  do {
    uStack_24 = uVar19;
    uVar16 = puVar11[2];
    uVar19 = *(uint *)(uVar16 + 0x20);
    iVar10 = *(int *)(uVar16 + 4);
    if ((uVar19 & 0x200) == 0) {
      bVar17 = 0;
      bVar23 = 0;
    }
    else {
      bVar23 = *(byte *)(iVar10 + 0x1c);
      bVar17 = *(byte *)(iVar10 + 0x1d);
    }
    uVar21 = uVar19 & 0x40;
    if (*(int *)(*(int *)(uVar16 + 0xc) + 0x14) == 0) {
      if (uVar21 != 0) {
        uVar21 = 1;
      }
      iVar10 = uVar21 << 6;
    }
    else {
      bVar2 = *(byte *)(iVar10 + 0x5e);
      bVar3 = *(byte *)(iVar10 + 0x5f);
      if (uVar21 == 0) {
        if ((bVar2 & 3) == 3) {
          bVar17 = bVar17 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar17 = bVar17 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar17 = bVar17 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar23 = bVar23 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar23 = bVar23 & 0xfd;
        }
        iVar10 = 0;
        if ((bVar3 & 0x10) != 0) {
          bVar23 = bVar23 & 0xfb;
        }
      }
      else {
        if ((bVar2 & 3) == 3) {
          bVar23 = bVar23 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar23 = bVar23 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar23 = bVar23 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar17 = bVar17 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar17 = bVar17 & 0xfd;
        }
        iVar10 = 0x40;
        if ((bVar3 & 0x10) != 0) {
          bVar17 = bVar17 & 0xfb;
        }
      }
    }
    if ((int)(uVar19 << 0x1b) < 0) {
      bVar17 = bVar17 & 6;
      bVar23 = bVar23 & 6;
    }
    if (bVar17 == 0) {
      if (bVar23 == 0) break;
      if (iVar10 == 0) {
        return puVar11;
      }
    }
    else if (iVar10 != 0) {
      return puVar11;
    }
    uVar16 = puVar11[2];
    iVar10 = *(int *)(uVar16 + 4);
    if ((*(uint *)(uVar16 + 0x20) & 0x81) == 0) {
      return puVar11;
    }
    iVar27 = *(int *)(uVar16 + 0xc);
    pbVar24 = *(byte **)(iVar27 + 0x14);
    puVar6 = puVar11;
    iVar29 = iVar10;
    if (pbVar24 == (byte *)0x0) {
      pbVar24 = (byte *)FUN_0cbb5f3c(0x3e);
      puVar6 = (uint *)func_0x0cbbb510(pbVar24,0,0x3e);
      *(byte **)(iVar27 + 0x14) = pbVar24;
      iVar29 = *(int *)(uVar16 + 4);
    }
    bVar23 = *(byte *)(iVar29 + 0x14);
    if (*(byte *)(iVar29 + 0x1b) <= *(byte *)(iVar29 + 0x14)) {
      bVar23 = *(byte *)(iVar29 + 0x1b);
    }
    *pbVar24 = bVar23;
    if (*(int *)(uVar16 + 0x20) << 0x1c < 0) {
      pbVar24[1] = pbVar24[1] | 2;
    }
    if (*(char *)(iVar10 + 0x5e) != '\0') {
      return puVar6;
    }
    bVar23 = *(byte *)((iVar10 - ((int)((*(uint *)(uVar16 + 0x20) ^ 0x40) << 0x19) >> 0x1f)) + 0x1c)
    ;
    if (bVar23 == 0) {
      return puVar6;
    }
    puVar5 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar5 = 0;
    FUN_0cb9abd0(puVar5,0x10);
    *(undefined2 *)(pbVar24 + 2) = *puVar5;
    if (((bVar23 & 1) != 0) && (-1 < *(int *)(uVar16 + 0x20) << 0x1b)) {
      iVar29 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar29 + 2);
      *(undefined1 *)(iVar29 + 4 + (uint)uVar1) = 6;
      iVar29 = iVar29 + 4 + (uint)uVar1;
      FUN_0cb9be04(iVar29 + 1,puVar5,*pbVar24);
      puVar7 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar7 = *(undefined2 *)(uVar16 + 0x24);
      uStack_3c = 1;
      puStack_40 = (uint *)0x2cd74cd8;
      uVar8 = FUN_0cb60410(*(undefined4 *)(uVar16 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar7);
      if ((*(uint *)(uVar16 + 0x20) & 0x80) == 0) {
        uVar19 = 6;
      }
      else {
        uVar19 = 7;
      }
      *(undefined4 *)(uVar16 + 8) = uVar8;
      FUN_0cb79d5c(iVar29 + -0x14,uVar19 | (uint)*(ushort *)(uVar16 + 0x24) << 0x10);
      iVar29 = FUN_0cb5ffa4(0xb,0xc);
      uVar1 = *(ushort *)(iVar29 + 2);
      *(undefined1 *)(iVar29 + 4 + (uint)uVar1) = 7;
      iVar29 = iVar29 + 4 + (uint)uVar1;
      puStack_2c = (undefined4 *)(iVar29 + 3);
      FUN_0cb9abd0(puStack_2c,0x40);
      FUN_0cb9bce8(puStack_2c,puVar5,iVar29 + 1);
      puVar7 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar7 = *(undefined2 *)(uVar16 + 0x24);
      puStack_40 = (uint *)0x2cd74cd8;
      uStack_3c = 1;
      uVar8 = FUN_0cb60410(*(undefined4 *)(uVar16 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar7);
      if ((*(uint *)(uVar16 + 0x20) & 0x80) == 0) {
        uVar19 = 6;
      }
      else {
        uVar19 = 7;
      }
      *(undefined4 *)(uVar16 + 8) = uVar8;
      FUN_0cb79d5c(iVar29 + -0x14,uVar19 | (uint)*(ushort *)(uVar16 + 0x24) << 0x10);
      *(byte *)(iVar10 + 0x5e) = *(byte *)(iVar10 + 0x5e) | 3;
      pbVar24[1] = pbVar24[1] | 4;
    }
    if ((bVar23 & 2) != 0) {
      iVar29 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar29 + 2);
      *(undefined1 *)(iVar29 + 4 + (uint)uVar1) = 8;
      puStack_2c = (undefined4 *)(iVar29 + 4 + (uint)uVar1);
      FUN_0cb9c190((int)puStack_2c + 1);
      puStack_38 = (undefined *)((int)puStack_2c + -0x14);
      puVar7 = (undefined2 *)FUN_0cbb5f3c(2);
      puStack_30 = (uint *)0x2cd74cd8;
      puStack_2c = (undefined4 *)0x2014fb2c;
      *puVar7 = *(undefined2 *)(uVar16 + 0x24);
      puStack_34 = (undefined2 *)&UNK_0cbadcf9;
      uStack_3c = 1;
      puStack_40 = (uint *)0x2cd74cd8;
      uVar8 = FUN_0cb60410(*(undefined4 *)(uVar16 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar7);
      if ((*(uint *)(uVar16 + 0x20) & 0x80) == 0) {
        uVar19 = 6;
      }
      else {
        uVar19 = 7;
      }
      *(undefined4 *)(uVar16 + 8) = uVar8;
      FUN_0cb79d5c(puStack_38,uVar19 | (uint)*(ushort *)(uVar16 + 0x24) << 0x10);
      iVar29 = FUN_0cb5ffa4(8,0xc);
      uVar1 = *(ushort *)(iVar29 + 2);
      *(undefined1 *)(iVar29 + 4 + (uint)uVar1) = 9;
      iVar27 = iVar29 + 4 + (uint)uVar1;
      *(undefined1 *)(iVar27 + 1) = *(undefined1 *)(*(int *)*puStack_2c + 0x22);
      iVar29 = *(int *)*puStack_2c;
      *(undefined4 *)(iVar27 + 2) = *(undefined4 *)(iVar29 + 0x1c);
      *(undefined2 *)(iVar27 + 6) = *(undefined2 *)(iVar29 + 0x20);
      puVar7 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar7 = *(undefined2 *)(uVar16 + 0x24);
      puStack_40 = puStack_30;
      uStack_3c = 1;
      uVar8 = FUN_0cb60410(*(undefined4 *)(uVar16 + 8),*puStack_2c,30000,1,puStack_34,puVar7);
      if ((*(uint *)(uVar16 + 0x20) & 0x80) == 0) {
        uVar19 = 6;
      }
      else {
        uVar19 = 7;
      }
      *(undefined4 *)(uVar16 + 8) = uVar8;
      FUN_0cb79d5c(iVar27 + -0x14,uVar19 | (uint)*(ushort *)(uVar16 + 0x24) << 0x10);
      *(byte *)(iVar10 + 0x5e) = *(byte *)(iVar10 + 0x5e) | 0xc;
      pbVar24[1] = pbVar24[1] | 0x40;
    }
    if ((bVar23 & 4) != 0) {
      *(undefined4 *)(uVar16 + 0x1c) = 0;
      iVar29 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar29 + 2);
      *(undefined1 *)(iVar29 + 4 + (uint)uVar1) = 10;
      iVar29 = iVar29 + 4 + (uint)uVar1;
      FUN_0cb9c118(iVar29 + 1,puVar5);
      puVar7 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar7 = *(undefined2 *)(uVar16 + 0x24);
      puStack_40 = (uint *)0x2cd74cd8;
      uStack_3c = 1;
      uVar8 = FUN_0cb60410(*(undefined4 *)(uVar16 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar7);
      if ((*(uint *)(uVar16 + 0x20) & 0x80) == 0) {
        uVar19 = 6;
      }
      else {
        uVar19 = 7;
      }
      *(undefined4 *)(uVar16 + 8) = uVar8;
      FUN_0cb79d5c(iVar29 + -0x14,uVar19 | (uint)*(ushort *)(uVar16 + 0x24) << 0x10);
      *(byte *)(iVar10 + 0x5e) = *(byte *)(iVar10 + 0x5e) | 0x10;
      pbVar24[1] = pbVar24[1] | 0x10;
    }
    FUN_0cbb5f4c(puVar5);
    uVar19 = uStack_24;
  } while( true );
FUN_0cbacb6c:
  do {
    FUN_0cb5fd00(*piRam2014fb2c + 8,puVar11);
    piVar20 = (int *)puVar11[2];
    uVar16 = piVar20[8];
    iVar10 = piVar20[3];
    bVar32 = (uVar16 & 0x40) == 0;
    puVar22 = *(undefined4 **)(iVar10 + 0x14);
    if (bVar32) {
      iVar10 = 1;
    }
    uVar13 = (undefined1)iVar10;
    if (!bVar32) {
      uVar13 = 0xb;
    }
    iVar10 = piVar20[1];
    *(undefined1 *)((int)piVar20 + 0x26) = uVar13;
    if (iVar10 == 0) {
      iVar10 = piVar20[2];
      piVar20[8] = uVar16 & 0x800ff;
    }
    else if (puVar22 == (undefined4 *)0x0) {
LAB_0cbacdec:
      piVar20[8] = uVar16 & 0x800ff;
      FUN_0cbb5f4c(iVar10);
      iVar10 = piVar20[2];
      piVar20[1] = 0;
    }
    else {
      bVar23 = *(byte *)((int)puVar22 + 1);
      uVar19 = (uint)bVar23;
      if (uVar19 != 0) {
        if ((int)(uVar16 << 0x1c) < 0) {
          bVar23 = bVar23 | 2;
          *(byte *)((int)puVar22 + 1) = bVar23;
          uVar16 = piVar20[8];
        }
        if ((int)(uVar16 << 0x1b) < 0) {
          *(byte *)((int)puVar22 + 1) = bVar23 | 1;
          uVar16 = piVar20[8];
        }
        if ((int)(uVar16 << 0x18) < 0) {
          puVar22 = (undefined4 *)FUN_0cb69cb4(piVar20[3]);
          uVar16 = piVar20[8];
        }
        uVar19 = uVar16 & 0x200;
        if (uVar19 != 0) {
          *(ushort *)(piVar20[3] + 0x24) = *(ushort *)(piVar20[3] + 0x24) | 0x2000;
          iVar29 = FUN_0cbb5f3c(0x46);
          FUN_0cb69c84(piVar20[3],iVar29);
          puVar9 = (undefined4 *)(iVar29 + 8);
          puVar26 = puVar22;
          do {
            puVar25 = puVar26;
            puVar18 = puVar9;
            uVar8 = puVar25[1];
            uVar12 = puVar25[2];
            uVar15 = puVar25[3];
            puVar26 = puVar25 + 4;
            *puVar18 = *puVar25;
            puVar18[1] = uVar8;
            puVar18[2] = uVar12;
            puVar18[3] = uVar15;
            puVar9 = puVar18 + 4;
          } while (puVar26 != puVar22 + 0xc);
          uVar8 = *puVar26;
          uVar12 = puVar25[6];
          puVar18[5] = puVar25[5];
          puVar18[4] = uVar8;
          puVar18[6] = uVar12;
          *(undefined2 *)(puVar18 + 7) = *(undefined2 *)(puVar25 + 7);
          FUN_0cb6d57c(piVar20[3],0,1);
          if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2014fb2c + 0x18))(4,iVar29);
            piVar20[8] = piVar20[8] & 0x800ff;
            FUN_0cbb5f4c(iVar10);
            iVar10 = piVar20[2];
            piVar20[1] = 0;
            goto joined_r0x0cbacdca;
          }
          uVar16 = piVar20[8];
          goto LAB_0cbacdec;
        }
      }
      piVar20[8] = uVar16 & 0x800ff;
      FUN_0cbb5f4c(iVar10);
      iVar10 = piVar20[2];
      piVar20[1] = uVar19;
    }
joined_r0x0cbacdca:
    if (iVar10 != 0) {
      FUN_0cb60338(piVar20 + 2);
    }
    bVar23 = (byte)puVar11[3];
    uVar16 = (uint)bVar23;
    if ((((int)(uVar16 << 0x1a) < 0) && (-1 < piVar20[8] << 0x1c)) ||
       (((int)(uVar16 << 0x1e) < 0 && (-1 < piVar20[8] << 0x1b)))) {
      uVar19 = 3;
    }
    else {
      uVar19 = uVar16 & 0x18;
      if ((bVar23 & 0x18) == 0) {
        if ((piVar20[8] & 1U) == 0) {
          uVar19 = 3;
        }
      }
      else {
        uVar19 = 0;
      }
    }
    uVar21 = puVar11[2];
    if ((int)(uVar16 << 0x1d) < 0) {
      FUN_0cbb5f4c(puVar11 + -2);
    }
    else {
      *(byte *)(puVar11 + 3) = bVar23 | 4;
      if (*(int *)(uVar21 + 0x20) << 0xc < 0) {
        puVar22 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *(undefined2 *)(puVar22 + 3) = 0;
        FUN_0cb69c84(*(undefined4 *)(uVar21 + 0xc),puVar22);
        *(uint *)(uVar21 + 0x20) = *(uint *)(uVar21 + 0x20) & 0xfff7ffff;
        piVar4 = piRam2014fb2c;
        *(char *)(puVar22 + 2) = (char)uVar19;
        if (*(code **)(*piVar4 + 0x18) != (code *)0x0) {
          (**(code **)(*piVar4 + 0x18))(3,puVar22);
        }
      }
      if ((code *)*puVar11 != (code *)0x0) {
        (*(code *)*puVar11)(uVar19,puVar11[1]);
      }
      puVar11 = (uint *)FUN_0cbb5f4c(puVar11 + -2);
      if (uVar19 == 0xf0) {
        return puVar11;
      }
    }
    iVar10 = FUN_0cb5fbc8(*piRam2014fb2c,piVar20);
    piVar4 = piRam2014fb2c;
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    uVar16 = piVar20[8];
    piVar20[8] = uVar16 & 0xffffbfff;
    puVar11 = *(uint **)(*piVar4 + 8);
    while( true ) {
      if (puVar11 == (uint *)0x0) {
        puVar11 = (uint *)*piVar20;
        if ((puVar11 != (uint *)0x0) && ((int)(uVar16 << 0x1e) < 0)) {
          piVar20[8] = uVar16 & 0xffffbffd;
          puVar11 = (uint *)FUN_0cb73314();
        }
        if (piVar20[2] == 0) {
          return puVar11;
        }
        puVar11 = (uint *)(piVar20 + 2);
        cVar34 = SCARRY4((int)&uStack_28,4);
        uVar16 = *puVar11;
        if (uVar16 == 0) {
          return puVar11;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar10 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (piVar20 == (int *)puVar11[2]) break;
      puVar11 = (uint *)puVar11[-2];
    }
    if (puVar11 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar6 = (uint *)puVar11[2];
    uVar16 = puVar6[8];
    if ((uVar16 & 0x4004) != 4) {
      return puVar6;
    }
    uVar19 = (uint)(byte)puVar11[3];
    pbVar24 = *(byte **)(puVar6[3] + 0x14);
  } while ((int)(uVar19 << 0x1c) < 0);
  if (-1 < (int)(uVar16 << 0x1f)) {
    if (((pbVar24 == (byte *)0x0) ||
        ((bVar23 = pbVar24[1], (bVar23 & 2) == 0 &&
         ((int)((uint)*(byte *)((int)puVar11 + 0xd) << 0x1d) < 0)))) ||
       (((bVar23 & 1) == 0 && ((int)(uVar19 << 0x1e) < 0)))) {
LAB_0cbacb14:
      puVar6[8] = uVar16 | 0x4000;
      if ((int)(uVar16 << 0x19) < 0) {
LAB_0cbacb1e:
        puVar6[8] = uVar16 | 0x84000;
        uVar16 = puVar11[2];
        iVar10 = *(int *)(uVar16 + 4);
        if (iVar10 == 0) {
          iVar10 = FUN_0cbb5f3c(0x102);
          *(int *)(uVar16 + 4) = iVar10;
        }
        func_0x0cbbb510(iVar10,0,0x102);
        puVar6 = (uint *)FUN_0cbac038(puVar11);
        *(undefined1 *)(puVar11[2] + 0x26) = 2;
        return puVar6;
      }
      goto LAB_0cbaca8c;
    }
    if ((-1 < (int)(uVar19 << 0x1b)) || ((bVar23 & 0x30) != 0x30)) {
      if (((bVar23 & 8) == 0) || (*pbVar24 < *(byte *)((int)puVar11 + 0xe))) {
        puVar6[8] = uVar16 | 0x4000;
        if ((uVar16 & 0x40) != 0) goto LAB_0cbacb1e;
        goto LAB_0cbaca8c;
      }
      goto LAB_0cbac9fe;
    }
    goto FUN_0cbacb6c;
  }
  if (((-1 < (int)(uVar16 << 0x1c)) && ((int)((uint)*(byte *)((int)puVar11 + 0xd) << 0x1d) < 0)) ||
     ((-1 < (int)(uVar16 << 0x1b) && ((int)(uVar19 << 0x1e) < 0)))) goto LAB_0cbacb14;
  if ((int)(uVar19 << 0x1f) < 0) {
LAB_0cbac9fe:
    uVar19 = uVar16 | 0x4000;
    puVar6[8] = uVar19;
    if ((uVar16 & 0x40) != 0) {
      uVar21 = (uint)pbVar24[1];
      if ((int)(uVar21 << 0x1e) < 0) {
        uVar19 = uVar16 | 0x4008;
        puVar6[8] = uVar19;
        uVar21 = (uint)pbVar24[1];
      }
      puVar6[8] = (int)(uVar21 << 0x1f) >> 0x1f & 0x10U | uVar19 | 0x100;
      puStack_30 = (uint *)(uint)*pbVar24;
      puVar11 = (uint *)FUN_0cbac7d8(puVar6,pbVar24 + 0x14,pbVar24 + 0x16,pbVar24 + 4);
      return puVar11;
    }
LAB_0cbaca8c:
    iVar10 = FUN_0cb5ffa4(2,0xc);
    uVar1 = *(ushort *)(iVar10 + 2);
    *(undefined1 *)(iVar10 + 4 + (uint)uVar1) = 0xb;
    iVar10 = iVar10 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar10 + 1) = *(undefined1 *)((int)puVar11 + 0xd);
    uVar16 = puVar11[2];
    puStack_2c = (undefined4 *)FUN_0cbb5f3c(2);
    *(undefined2 *)puStack_2c = *(undefined2 *)(uVar16 + 0x24);
    uStack_28 = 0x2cd74cd8;
    puStack_30 = (uint *)&UNK_0cbadcf9;
    uStack_24 = 1;
    uVar8 = FUN_0cb60410(*(undefined4 *)(uVar16 + 8),piRam2014fb2c,30000,1);
    *(undefined4 *)(uVar16 + 8) = uVar8;
    if ((*(uint *)(uVar16 + 0x20) & 0x80) == 0) {
      uVar19 = 6;
    }
    else {
      uVar19 = 7;
    }
    puVar6 = (uint *)FUN_0cb79d5c(iVar10 + -0x14,uVar19 | (uint)*(ushort *)(uVar16 + 0x24) << 0x10);
    *(undefined1 *)(puVar11[2] + 0x26) = 1;
    return puVar6;
  }
  goto FUN_0cbacb6c;
joined_r0x0cb60354:
  if (iVar10 == 0) goto LAB_0cb60398;
  cVar34 = SBORROW4(uVar16,*(uint *)(iVar10 + 0x10));
  if (uVar16 == *(uint *)(iVar10 + 0x10)) {
    uVar16 = *(uint *)(iVar10 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar10);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar10 + 0x10));
    FUN_0cbb5f4c(iVar10 + -8);
    goto FUN_0ca56d98;
  }
  iVar10 = *(int *)(iVar10 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  uVar16 = 0;
FUN_0ca56d98:
  cVar33 = '\0';
  *puVar11 = 0;
  puVar11 = puRam20133f48;
  uVar19 = 0x20133f48;
  if (uVar16 == 0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar8 = 0xca56dc5;
    uVar35 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar35 >> 0x20);
    puVar28 = (uint *)uVar35;
    if (cVar33 != cVar34) goto code_r0x0ca56e66;
    puStack_20 = puVar11;
    puVar30 = &uStack_28;
    uVar21 = puVar28[1] & 0xfffffffc;
    uStack_28 = uVar19;
    uStack_24 = uVar16;
    if ((puVar28[1] & 1) == 0) {
      if (0xf < uVar21) {
        uVar16 = puVar28[3];
        puVar11 = *(uint **)(uVar16 + 8);
        if (puVar11 != puVar28) goto LAB_0ca56e2e;
        uVar16 = *(uint *)(uVar16 + 4);
        if (uVar21 < (uVar16 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar16 = puVar11[2];
        if (uVar16 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar35 >> 0x20);
        *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar21;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar11 = *(uint **)((int)uVar35 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar11) {
          *(uint *)(iVar10 + 0xc) = uVar21;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar21) {
      puVar11 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar11;
      *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar21;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar35 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar16 + 0xc);
      cVar34 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if (*(uint *)(uVar16 + 4) < 4) goto LAB_0ca56e04;
        uVar16 = *(uint *)(uVar16 + 4) & 0xfffffffc;
        cVar34 = SBORROW4(uVar16,uVar21);
        if (uVar21 <= uVar16) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar33 = '\0';
      uVar8 = 0xca56e63;
      uVar35 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar30;
      if (cVar33 != cVar34) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar35 >> 0x20);
      puVar28 = (uint *)uVar35;
      *(undefined4 *)((int)puVar6 + -4) = uVar8;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar11;
      *(uint *)((int)puVar6 + -0x14) = uVar16;
      puVar30 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar29 = *(int *)(iVar10 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar27 = *(int *)(iVar10 + 0x18);
      uVar8 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar29 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar27 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar8);
      uVar21 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
      cVar34 = SBORROW4(uVar21,*(uint *)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (uVar21 == *(uint *)((int)puVar6 + -0x50)) {
        uVar16 = *(uint *)((int)puVar6 + -0x4c);
        uVar19 = *(uint *)((int)puVar6 + -0x48);
        uVar21 = *(uint *)((int)puVar6 + -0x44);
        *puVar28 = *(uint *)((int)puVar6 + -0x50);
        puVar28[1] = uVar16;
        puVar28[2] = uVar19;
        puVar28[3] = uVar21;
        uVar16 = *(uint *)((int)puVar6 + -0x3c);
        uVar19 = *(uint *)((int)puVar6 + -0x38);
        puVar28[4] = *(uint *)((int)puVar6 + -0x40);
        puVar28[5] = uVar16;
        puVar28[6] = uVar19;
        return puVar28;
      }
      uVar12 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      uVar16 = 0;
      if (cVar34 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar12;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar11[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar10 = FUN_0ca42594(puVar11);
    if (iVar10 < 0) {
      uVar16 = 0;
      iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,uVar16);
      uVar21 = *(uint *)(uVar16 - 4);
      puVar6 = (uint *)(uVar21 & 1);
      if (puVar6 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        uVar19 = 0x2ce28000;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar16,puStack_38,puStack_34,puStack_30,
                     puStack_2c,uStack_28,uStack_24,puStack_20);
        iVar10 = FUN_0ca42720(puVar11);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      *(uint *)(uVar16 - 4) = uVar21 & 0xfffffffe;
      uVar21 = uVar21 & 0xfffffffc;
      iVar10 = uVar16 - 8;
      puVar11[7] = puVar11[7] - uVar21;
      puVar28 = (uint *)(iVar10 + uVar21);
      uVar19 = puVar28[1];
      unaff_r6 = puVar6;
      if ((int)(uVar19 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar19 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar28 = uVar21;
        puVar28[1] = uVar19 | 2;
      }
      else {
        uVar19 = uVar19 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar28 + uVar19);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar28 + uVar19) != uVar19) goto LAB_0ca56cd8;
        uVar14 = puVar28[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar31 = puVar28[2];
        *(uint *)(uVar14 + 8) = uVar31;
        if (uVar31 != 0) {
          *(uint *)(uVar31 + 0xc) = puVar28[3];
        }
        uVar21 = uVar21 + uVar19;
        *(uint *)(uVar16 - 4) = *(uint *)(uVar16 - 4) & 3 | uVar21;
        *unaff_r6 = uVar21;
        puVar28 = unaff_r6;
      }
      if (*(int *)(uVar16 - 4) << 0x1e < 0) {
        iVar10 = iVar10 - *(uint *)(uVar16 - 8);
        uVar19 = *(uint *)(iVar10 + 4);
        unaff_r6 = (uint *)(uVar19 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar16 - 8) != (uVar19 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = *(uint *)(iVar10 + 0xc);
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar29 = *(int *)(iVar10 + 8);
        *(int *)(uVar14 + 8) = iVar29;
        if (iVar29 != 0) {
          *(undefined4 *)(iVar29 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
        }
        uVar21 = uVar21 + (uVar19 & 0xfffffffc);
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar21;
        *puVar28 = uVar21;
      }
      uVar16 = *(uint *)(iVar10 + 4);
      uVar21 = uVar16 & 0xfffffffc;
      uVar19 = uVar16;
      if (uVar21 < 0x10) goto LAB_0ca56cec;
      uVar19 = uVar16 << 0x1f;
      if ((int)uVar19 < 0) goto LAB_0ca56cf8;
      if (uVar21 < 0x400000) {
        iVar27 = (0x1f - LZCOUNT(uVar16 >> 4)) * 0x10;
        iVar29 = iVar27 + 0x2c;
      }
      else {
        iVar29 = 0x14c;
        iVar27 = 0x120;
      }
      uVar19 = iVar27 + (int)puVar11;
      uVar35 = CONCAT44(iVar29 + (int)puVar11,iVar10);
      uVar14 = iVar29 + (int)puVar11;
      uVar31 = *(uint *)(uVar19 + 0x34);
      if (*(uint *)(uVar19 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar16 = uVar31;
        uVar19 = *(uint *)(uVar16 + 4);
        if ((uVar19 == 0) || (uVar19 = uVar19 & 0xfffffffc, uVar21 <= uVar19)) {
          *(int *)(uVar14 + 8) = iVar10;
          *(uint *)(iVar10 + 8) = uVar16;
          *(uint *)(iVar10 + 0xc) = uVar14;
          *(int *)(uVar16 + 0xc) = iVar10;
          goto LAB_0ca56be2;
        }
        uVar19 = *(uint *)(uVar16 + 8);
        uVar14 = uVar16;
        uVar31 = uVar19;
      } while (uVar19 != 0);
    }
    *(int *)(uVar16 + 8) = iVar10;
    *(uint *)(iVar10 + 8) = uVar19;
    *(uint *)(iVar10 + 0xc) = uVar16;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar11), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar6 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar6);
      unaff_r6 = puVar6;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar35 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar35;
      *(int *)(uVar19 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar14;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar35 >> 0x20);
    }
  }
  return puVar6;
}


