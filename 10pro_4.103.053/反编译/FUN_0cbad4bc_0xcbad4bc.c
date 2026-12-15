// FUN_0cbad4bc @ 0xcbad4bc  (thumb)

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

uint * FUN_0cbad4bc(uint *param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  uint *puVar5;
  undefined2 *puVar6;
  uint *puVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte bVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  uint unaff_r4;
  int iVar20;
  int iVar21;
  uint *unaff_r5;
  undefined4 *puVar22;
  byte bVar23;
  uint uVar24;
  uint *unaff_r6;
  byte *pbVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  uint uVar31;
  bool bVar32;
  char cVar33;
  char cVar34;
  undefined8 uVar35;
  uint *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined *puStack_34;
  uint *puStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  puVar22 = (undefined4 *)param_1[2];
  iVar20 = puVar22[3];
  iVar28 = puVar22[1];
  pbVar25 = *(byte **)(iVar20 + 0x14);
  iVar21 = iVar28;
  if (pbVar25 == (byte *)0x0) {
    pbVar25 = (byte *)FUN_0cbb5f3c(0x3e);
    func_0x0cbbb510(pbVar25,0,0x3e);
    *(byte **)(iVar20 + 0x14) = pbVar25;
    iVar21 = puVar22[1];
  }
  bVar23 = *(byte *)(iVar21 + 0x14);
  if (*(byte *)(iVar21 + 0x1b) <= *(byte *)(iVar21 + 0x14)) {
    bVar23 = *(byte *)(iVar21 + 0x1b);
  }
  *pbVar25 = bVar23;
  bVar23 = pbVar25[1];
  if ((int)(puVar22[8] << 0x1c) < 0) {
    bVar23 = bVar23 | 2;
  }
  pbVar25[1] = bVar23 | 1;
  bVar23 = *(byte *)(iVar28 + 0x16) & *(byte *)(iVar28 + 0x15) & *(byte *)(iVar28 + 0x1d) &
           *(byte *)(iVar28 + 0x1c);
  puStack_20 = unaff_r5;
  if ((int)(puVar22[8] << 0x18) < 0) {
    if ((bVar23 & 1) == 0) {
      *(byte *)((int)puVar22 + 0x26) = bVar23 & 1;
      uVar24 = unaff_r4;
      goto FUN_0cbad078;
    }
    uVar9 = FUN_0cb72b20(*puVar22);
    if ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1a) < 0) {
      puStack_30 = (uint *)0x746d7032;
      puStack_2c = (undefined4 *)0x0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0cb9bbb4(&puStack_40,&puStack_30,uVar9);
    }
    else {
      FUN_0cb9bb24(&puStack_40,uVar9,0x2cd74ce8);
    }
    puVar7 = (uint *)FUN_0cb9bb24(pbVar25 + 4,&puStack_40,0x2cd74cf0);
    pbVar25[1] = pbVar25[1] | 0xc;
    uVar15 = puVar22[8];
  }
  else {
    puVar7 = (uint *)FUN_0cb9b8b8(puVar22,pbVar25 + 4,1);
    pbVar25[1] = pbVar25[1] | 0xc;
    if ((int)((uint)bVar23 << 0x1c) < 0) {
      puVar7 = (uint *)FUN_0cbabbf8(puVar22[3],pbVar25 + 4,*(undefined1 *)((int)param_1 + 0xd));
    }
    uVar15 = puVar22[8];
  }
  *(undefined1 *)((int)puVar22 + 0x26) = 0;
  uVar24 = unaff_r4;
  if ((uVar15 & 0x80) == 0) {
    if (-1 < (int)(uVar15 << 0x19)) {
      *(undefined1 *)((int)puVar22 + 0x26) = 0xee;
      return puVar7;
    }
    bVar23 = *pbVar25;
    puVar10 = (undefined4 *)FUN_0cbb5f3c(0x1c);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    *(undefined2 *)puVar10 = *(undefined2 *)(puVar22 + 9);
    func_0x0cbbb388(puVar10 + 3,pbVar25 + 4,bVar23);
    puVar7 = (uint *)FUN_0cb72528(0,puVar10,0x938d6019,0);
    *(undefined1 *)((int)puVar22 + 0x26) = 0xef;
    return puVar7;
  }
FUN_0cbad078:
  do {
    uStack_24 = uVar24;
    uVar15 = param_1[2];
    uVar24 = *(uint *)(uVar15 + 0x20);
    iVar21 = *(int *)(uVar15 + 4);
    if ((uVar24 & 0x200) == 0) {
      bVar16 = 0;
      bVar23 = 0;
    }
    else {
      bVar23 = *(byte *)(iVar21 + 0x1c);
      bVar16 = *(byte *)(iVar21 + 0x1d);
    }
    uVar19 = uVar24 & 0x40;
    if (*(int *)(*(int *)(uVar15 + 0xc) + 0x14) == 0) {
      if (uVar19 != 0) {
        uVar19 = 1;
      }
      iVar21 = uVar19 << 6;
    }
    else {
      bVar2 = *(byte *)(iVar21 + 0x5e);
      bVar3 = *(byte *)(iVar21 + 0x5f);
      if (uVar19 == 0) {
        if ((bVar2 & 3) == 3) {
          bVar16 = bVar16 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar16 = bVar16 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar16 = bVar16 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar23 = bVar23 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar23 = bVar23 & 0xfd;
        }
        iVar21 = 0;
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
          bVar16 = bVar16 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar16 = bVar16 & 0xfd;
        }
        iVar21 = 0x40;
        if ((bVar3 & 0x10) != 0) {
          bVar16 = bVar16 & 0xfb;
        }
      }
    }
    if ((int)(uVar24 << 0x1b) < 0) {
      bVar16 = bVar16 & 6;
      bVar23 = bVar23 & 6;
    }
    if (bVar16 == 0) {
      if (bVar23 == 0) break;
      if (iVar21 == 0) {
        return param_1;
      }
    }
    else if (iVar21 != 0) {
      return param_1;
    }
    uVar15 = param_1[2];
    iVar21 = *(int *)(uVar15 + 4);
    if ((*(uint *)(uVar15 + 0x20) & 0x81) == 0) {
      return param_1;
    }
    iVar28 = *(int *)(uVar15 + 0xc);
    pbVar25 = *(byte **)(iVar28 + 0x14);
    puVar7 = param_1;
    iVar20 = iVar21;
    if (pbVar25 == (byte *)0x0) {
      pbVar25 = (byte *)FUN_0cbb5f3c(0x3e);
      puVar7 = (uint *)func_0x0cbbb510(pbVar25,0,0x3e);
      *(byte **)(iVar28 + 0x14) = pbVar25;
      iVar20 = *(int *)(uVar15 + 4);
    }
    bVar23 = *(byte *)(iVar20 + 0x14);
    if (*(byte *)(iVar20 + 0x1b) <= *(byte *)(iVar20 + 0x14)) {
      bVar23 = *(byte *)(iVar20 + 0x1b);
    }
    *pbVar25 = bVar23;
    if (*(int *)(uVar15 + 0x20) << 0x1c < 0) {
      pbVar25[1] = pbVar25[1] | 2;
    }
    if (*(char *)(iVar21 + 0x5e) != '\0') {
      return puVar7;
    }
    bVar23 = *(byte *)((iVar21 - ((int)((*(uint *)(uVar15 + 0x20) ^ 0x40) << 0x19) >> 0x1f)) + 0x1c)
    ;
    if (bVar23 == 0) {
      return puVar7;
    }
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar6 = 0;
    FUN_0cb9abd0(puVar6,0x10);
    *(undefined2 *)(pbVar25 + 2) = *puVar6;
    if (((bVar23 & 1) != 0) && (-1 < *(int *)(uVar15 + 0x20) << 0x1b)) {
      iVar20 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar20 + 2);
      *(undefined1 *)(iVar20 + 4 + (uint)uVar1) = 6;
      iVar20 = iVar20 + 4 + (uint)uVar1;
      FUN_0cb9be04(iVar20 + 1,puVar6,*pbVar25);
      puVar8 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar8 = *(undefined2 *)(uVar15 + 0x24);
      uStack_3c = 1;
      puStack_40 = (uint *)0x2cd74cd8;
      uVar9 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar8);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar24 = 6;
      }
      else {
        uVar24 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar9;
      FUN_0cb79d5c(iVar20 + -0x14,uVar24 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      iVar20 = FUN_0cb5ffa4(0xb,0xc);
      uVar1 = *(ushort *)(iVar20 + 2);
      *(undefined1 *)(iVar20 + 4 + (uint)uVar1) = 7;
      iVar20 = iVar20 + 4 + (uint)uVar1;
      puStack_2c = (undefined4 *)(iVar20 + 3);
      FUN_0cb9abd0(puStack_2c,0x40);
      FUN_0cb9bce8(puStack_2c,puVar6,iVar20 + 1);
      puVar8 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar8 = *(undefined2 *)(uVar15 + 0x24);
      puStack_40 = (uint *)0x2cd74cd8;
      uStack_3c = 1;
      uVar9 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar8);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar24 = 6;
      }
      else {
        uVar24 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar9;
      FUN_0cb79d5c(iVar20 + -0x14,uVar24 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      *(byte *)(iVar21 + 0x5e) = *(byte *)(iVar21 + 0x5e) | 3;
      pbVar25[1] = pbVar25[1] | 4;
    }
    if ((bVar23 & 2) != 0) {
      iVar20 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar20 + 2);
      *(undefined1 *)(iVar20 + 4 + (uint)uVar1) = 8;
      puStack_2c = (undefined4 *)(iVar20 + 4 + (uint)uVar1);
      FUN_0cb9c190((int)puStack_2c + 1);
      iStack_38 = (int)puStack_2c + -0x14;
      puVar8 = (undefined2 *)FUN_0cbb5f3c(2);
      puStack_30 = (uint *)0x2cd74cd8;
      puStack_2c = (undefined4 *)0x2014fb2c;
      *puVar8 = *(undefined2 *)(uVar15 + 0x24);
      puStack_34 = &UNK_0cbadcf9;
      uStack_3c = 1;
      puStack_40 = (uint *)0x2cd74cd8;
      uVar9 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar8);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar24 = 6;
      }
      else {
        uVar24 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar9;
      FUN_0cb79d5c(iStack_38,uVar24 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      iVar20 = FUN_0cb5ffa4(8,0xc);
      uVar1 = *(ushort *)(iVar20 + 2);
      *(undefined1 *)(iVar20 + 4 + (uint)uVar1) = 9;
      iVar28 = iVar20 + 4 + (uint)uVar1;
      *(undefined1 *)(iVar28 + 1) = *(undefined1 *)(*(int *)*puStack_2c + 0x22);
      iVar20 = *(int *)*puStack_2c;
      *(undefined4 *)(iVar28 + 2) = *(undefined4 *)(iVar20 + 0x1c);
      *(undefined2 *)(iVar28 + 6) = *(undefined2 *)(iVar20 + 0x20);
      puVar8 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar8 = *(undefined2 *)(uVar15 + 0x24);
      puStack_40 = puStack_30;
      uStack_3c = 1;
      uVar9 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),*puStack_2c,30000,1,puStack_34,puVar8);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar24 = 6;
      }
      else {
        uVar24 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar9;
      FUN_0cb79d5c(iVar28 + -0x14,uVar24 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      *(byte *)(iVar21 + 0x5e) = *(byte *)(iVar21 + 0x5e) | 0xc;
      pbVar25[1] = pbVar25[1] | 0x40;
    }
    if ((bVar23 & 4) != 0) {
      *(undefined4 *)(uVar15 + 0x1c) = 0;
      iVar20 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar20 + 2);
      *(undefined1 *)(iVar20 + 4 + (uint)uVar1) = 10;
      iVar20 = iVar20 + 4 + (uint)uVar1;
      FUN_0cb9c118(iVar20 + 1,puVar6);
      puVar8 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar8 = *(undefined2 *)(uVar15 + 0x24);
      puStack_40 = (uint *)0x2cd74cd8;
      uStack_3c = 1;
      uVar9 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar8);
      if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
        uVar24 = 6;
      }
      else {
        uVar24 = 7;
      }
      *(undefined4 *)(uVar15 + 8) = uVar9;
      FUN_0cb79d5c(iVar20 + -0x14,uVar24 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
      *(byte *)(iVar21 + 0x5e) = *(byte *)(iVar21 + 0x5e) | 0x10;
      pbVar25[1] = pbVar25[1] | 0x10;
    }
    FUN_0cbb5f4c(puVar6);
    uVar24 = uStack_24;
  } while( true );
FUN_0cbacb6c:
  do {
    FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
    piVar18 = (int *)param_1[2];
    uVar15 = piVar18[8];
    iVar21 = piVar18[3];
    bVar32 = (uVar15 & 0x40) == 0;
    puVar22 = *(undefined4 **)(iVar21 + 0x14);
    if (bVar32) {
      iVar21 = 1;
    }
    uVar12 = (undefined1)iVar21;
    if (!bVar32) {
      uVar12 = 0xb;
    }
    iVar21 = piVar18[1];
    *(undefined1 *)((int)piVar18 + 0x26) = uVar12;
    if (iVar21 == 0) {
      iVar21 = piVar18[2];
      piVar18[8] = uVar15 & 0x800ff;
    }
    else if (puVar22 == (undefined4 *)0x0) {
LAB_0cbacdec:
      piVar18[8] = uVar15 & 0x800ff;
      FUN_0cbb5f4c(iVar21);
      iVar21 = piVar18[2];
      piVar18[1] = 0;
    }
    else {
      bVar23 = *(byte *)((int)puVar22 + 1);
      uVar24 = (uint)bVar23;
      if (uVar24 != 0) {
        if ((int)(uVar15 << 0x1c) < 0) {
          bVar23 = bVar23 | 2;
          *(byte *)((int)puVar22 + 1) = bVar23;
          uVar15 = piVar18[8];
        }
        if ((int)(uVar15 << 0x1b) < 0) {
          *(byte *)((int)puVar22 + 1) = bVar23 | 1;
          uVar15 = piVar18[8];
        }
        if ((int)(uVar15 << 0x18) < 0) {
          puVar22 = (undefined4 *)FUN_0cb69cb4(piVar18[3]);
          uVar15 = piVar18[8];
        }
        uVar24 = uVar15 & 0x200;
        if (uVar24 != 0) {
          *(ushort *)(piVar18[3] + 0x24) = *(ushort *)(piVar18[3] + 0x24) | 0x2000;
          iVar20 = FUN_0cbb5f3c(0x46);
          FUN_0cb69c84(piVar18[3],iVar20);
          puVar10 = (undefined4 *)(iVar20 + 8);
          puVar27 = puVar22;
          do {
            puVar26 = puVar27;
            puVar17 = puVar10;
            uVar9 = puVar26[1];
            uVar11 = puVar26[2];
            uVar14 = puVar26[3];
            puVar27 = puVar26 + 4;
            *puVar17 = *puVar26;
            puVar17[1] = uVar9;
            puVar17[2] = uVar11;
            puVar17[3] = uVar14;
            puVar10 = puVar17 + 4;
          } while (puVar27 != puVar22 + 0xc);
          uVar9 = *puVar27;
          uVar11 = puVar26[6];
          puVar17[5] = puVar26[5];
          puVar17[4] = uVar9;
          puVar17[6] = uVar11;
          *(undefined2 *)(puVar17 + 7) = *(undefined2 *)(puVar26 + 7);
          FUN_0cb6d57c(piVar18[3],0,1);
          if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2014fb2c + 0x18))(4,iVar20);
            piVar18[8] = piVar18[8] & 0x800ff;
            FUN_0cbb5f4c(iVar21);
            iVar21 = piVar18[2];
            piVar18[1] = 0;
            goto joined_r0x0cbacdca;
          }
          uVar15 = piVar18[8];
          goto LAB_0cbacdec;
        }
      }
      piVar18[8] = uVar15 & 0x800ff;
      FUN_0cbb5f4c(iVar21);
      iVar21 = piVar18[2];
      piVar18[1] = uVar24;
    }
joined_r0x0cbacdca:
    if (iVar21 != 0) {
      FUN_0cb60338(piVar18 + 2);
    }
    bVar23 = (byte)param_1[3];
    uVar15 = (uint)bVar23;
    if ((((int)(uVar15 << 0x1a) < 0) && (-1 < piVar18[8] << 0x1c)) ||
       (((int)(uVar15 << 0x1e) < 0 && (-1 < piVar18[8] << 0x1b)))) {
      uVar24 = 3;
    }
    else {
      uVar24 = uVar15 & 0x18;
      if ((bVar23 & 0x18) == 0) {
        if ((piVar18[8] & 1U) == 0) {
          uVar24 = 3;
        }
      }
      else {
        uVar24 = 0;
      }
    }
    uVar19 = param_1[2];
    if ((int)(uVar15 << 0x1d) < 0) {
      FUN_0cbb5f4c(param_1 + -2);
    }
    else {
      *(byte *)(param_1 + 3) = bVar23 | 4;
      if (*(int *)(uVar19 + 0x20) << 0xc < 0) {
        puVar22 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *(undefined2 *)(puVar22 + 3) = 0;
        FUN_0cb69c84(*(undefined4 *)(uVar19 + 0xc),puVar22);
        *(uint *)(uVar19 + 0x20) = *(uint *)(uVar19 + 0x20) & 0xfff7ffff;
        piVar4 = piRam2014fb2c;
        *(char *)(puVar22 + 2) = (char)uVar24;
        if (*(code **)(*piVar4 + 0x18) != (code *)0x0) {
          (**(code **)(*piVar4 + 0x18))(3,puVar22);
        }
      }
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(uVar24,param_1[1]);
      }
      puVar7 = (uint *)FUN_0cbb5f4c(param_1 + -2);
      if (uVar24 == 0xf0) {
        return puVar7;
      }
    }
    iVar21 = FUN_0cb5fbc8(*piRam2014fb2c,piVar18);
    piVar4 = piRam2014fb2c;
    if (iVar21 == 0) {
      return (uint *)0x0;
    }
    uVar15 = piVar18[8];
    piVar18[8] = uVar15 & 0xffffbfff;
    param_1 = *(uint **)(*piVar4 + 8);
    while( true ) {
      if (param_1 == (uint *)0x0) {
        puVar7 = (uint *)*piVar18;
        if ((puVar7 != (uint *)0x0) && ((int)(uVar15 << 0x1e) < 0)) {
          piVar18[8] = uVar15 & 0xffffbffd;
          puVar7 = (uint *)FUN_0cb73314();
        }
        if (piVar18[2] == 0) {
          return puVar7;
        }
        puVar7 = (uint *)(piVar18 + 2);
        cVar34 = SCARRY4((int)&uStack_28,4);
        uVar15 = *puVar7;
        if (uVar15 == 0) {
          return puVar7;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar21 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (piVar18 == (int *)param_1[2]) break;
      param_1 = (uint *)param_1[-2];
    }
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar7 = (uint *)param_1[2];
    uVar15 = puVar7[8];
    if ((uVar15 & 0x4004) != 4) {
      return puVar7;
    }
    uVar24 = (uint)(byte)param_1[3];
    pbVar25 = *(byte **)(puVar7[3] + 0x14);
  } while ((int)(uVar24 << 0x1c) < 0);
  if (-1 < (int)(uVar15 << 0x1f)) {
    if (((pbVar25 == (byte *)0x0) ||
        ((bVar23 = pbVar25[1], (bVar23 & 2) == 0 &&
         ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
       (((bVar23 & 1) == 0 && ((int)(uVar24 << 0x1e) < 0)))) {
LAB_0cbacb14:
      puVar7[8] = uVar15 | 0x4000;
      if ((int)(uVar15 << 0x19) < 0) {
LAB_0cbacb1e:
        puVar7[8] = uVar15 | 0x84000;
        uVar15 = param_1[2];
        iVar21 = *(int *)(uVar15 + 4);
        if (iVar21 == 0) {
          iVar21 = FUN_0cbb5f3c(0x102);
          *(int *)(uVar15 + 4) = iVar21;
        }
        func_0x0cbbb510(iVar21,0,0x102);
        puVar7 = (uint *)FUN_0cbac038(param_1);
        *(undefined1 *)(param_1[2] + 0x26) = 2;
        return puVar7;
      }
      goto LAB_0cbaca8c;
    }
    if ((-1 < (int)(uVar24 << 0x1b)) || ((bVar23 & 0x30) != 0x30)) {
      if (((bVar23 & 8) == 0) || (*pbVar25 < *(byte *)((int)param_1 + 0xe))) {
        puVar7[8] = uVar15 | 0x4000;
        if ((uVar15 & 0x40) != 0) goto LAB_0cbacb1e;
        goto LAB_0cbaca8c;
      }
      goto LAB_0cbac9fe;
    }
    goto FUN_0cbacb6c;
  }
  if (((-1 < (int)(uVar15 << 0x1c)) && ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)) ||
     ((-1 < (int)(uVar15 << 0x1b) && ((int)(uVar24 << 0x1e) < 0)))) goto LAB_0cbacb14;
  if ((int)(uVar24 << 0x1f) < 0) {
LAB_0cbac9fe:
    uVar24 = uVar15 | 0x4000;
    puVar7[8] = uVar24;
    if ((uVar15 & 0x40) != 0) {
      uVar19 = (uint)pbVar25[1];
      if ((int)(uVar19 << 0x1e) < 0) {
        uVar24 = uVar15 | 0x4008;
        puVar7[8] = uVar24;
        uVar19 = (uint)pbVar25[1];
      }
      puVar7[8] = (int)(uVar19 << 0x1f) >> 0x1f & 0x10U | uVar24 | 0x100;
      puStack_30 = (uint *)(uint)*pbVar25;
      puVar7 = (uint *)FUN_0cbac7d8(puVar7,pbVar25 + 0x14,pbVar25 + 0x16,pbVar25 + 4);
      return puVar7;
    }
LAB_0cbaca8c:
    iVar21 = FUN_0cb5ffa4(2,0xc);
    uVar1 = *(ushort *)(iVar21 + 2);
    *(undefined1 *)(iVar21 + 4 + (uint)uVar1) = 0xb;
    iVar21 = iVar21 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar21 + 1) = *(undefined1 *)((int)param_1 + 0xd);
    uVar15 = param_1[2];
    puStack_2c = (undefined4 *)FUN_0cbb5f3c(2);
    *(undefined2 *)puStack_2c = *(undefined2 *)(uVar15 + 0x24);
    uStack_28 = 0x2cd74cd8;
    puStack_30 = (uint *)&UNK_0cbadcf9;
    uStack_24 = 1;
    uVar9 = FUN_0cb60410(*(undefined4 *)(uVar15 + 8),piRam2014fb2c,30000,1);
    *(undefined4 *)(uVar15 + 8) = uVar9;
    if ((*(uint *)(uVar15 + 0x20) & 0x80) == 0) {
      uVar24 = 6;
    }
    else {
      uVar24 = 7;
    }
    puVar7 = (uint *)FUN_0cb79d5c(iVar21 + -0x14,uVar24 | (uint)*(ushort *)(uVar15 + 0x24) << 0x10);
    *(undefined1 *)(param_1[2] + 0x26) = 1;
    return puVar7;
  }
  goto FUN_0cbacb6c;
joined_r0x0cb60354:
  if (iVar21 == 0) goto LAB_0cb60398;
  cVar34 = SBORROW4(uVar15,*(uint *)(iVar21 + 0x10));
  if (uVar15 == *(uint *)(iVar21 + 0x10)) {
    uVar15 = *(uint *)(iVar21 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar21);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar21 + 0x10));
    FUN_0cbb5f4c(iVar21 + -8);
    goto FUN_0ca56d98;
  }
  iVar21 = *(int *)(iVar21 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  uVar15 = 0;
FUN_0ca56d98:
  cVar33 = '\0';
  *puVar7 = 0;
  puVar7 = puRam20133f48;
  uVar24 = 0x20133f48;
  if (uVar15 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar21 = FUN_0ca57a5c();
  if (iVar21 == 0) {
    uVar9 = 0xca56dc5;
    uVar35 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar21 = (int)((ulonglong)uVar35 >> 0x20);
    puVar29 = (uint *)uVar35;
    if (cVar33 != cVar34) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar30 = &uStack_28;
    uVar19 = puVar29[1] & 0xfffffffc;
    uStack_28 = uVar24;
    uStack_24 = uVar15;
    if ((puVar29[1] & 1) == 0) {
      if (0xf < uVar19) {
        uVar15 = puVar29[3];
        puVar7 = *(uint **)(uVar15 + 8);
        if (puVar7 != puVar29) goto LAB_0ca56e2e;
        uVar15 = *(uint *)(uVar15 + 4);
        if (uVar19 < (uVar15 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar15 = puVar7[2];
        if (uVar15 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar21 = (int)((ulonglong)uVar35 >> 0x20);
        *(uint *)(iVar21 + 0x14) = *(int *)(iVar21 + 0x14) + uVar19;
        *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        puVar7 = *(uint **)((int)uVar35 + 4);
        if (*(uint **)(iVar21 + 0xc) < puVar7) {
          *(uint *)(iVar21 + 0xc) = uVar19;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar19) {
      puVar7 = (uint *)(*(int *)(iVar21 + 8) + 1);
      *(uint **)(iVar21 + 8) = puVar7;
      *(uint *)(iVar21 + 0x10) = *(int *)(iVar21 + 0x10) + uVar19;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar35 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar15 + 0xc);
      cVar34 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(uVar15 + 4) < 4) goto LAB_0ca56e04;
        uVar15 = *(uint *)(uVar15 + 4) & 0xfffffffc;
        cVar34 = SBORROW4(uVar15,uVar19);
        if (uVar19 <= uVar15) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar33 = '\0';
      uVar9 = 0xca56e63;
      uVar35 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar30;
      if (cVar33 != cVar34) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar21 = (int)((ulonglong)uVar35 >> 0x20);
      puVar29 = (uint *)uVar35;
      *(undefined4 *)((int)puVar5 + -4) = uVar9;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar7;
      *(uint *)((int)puVar5 + -0x14) = uVar15;
      puVar30 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar21);
      FUN_0ca572b0(iVar21,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar20 = *(int *)(iVar21 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar28 = *(int *)(iVar21 + 0x18);
      uVar9 = *(undefined4 *)(iVar21 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar20 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar28 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar9);
      uVar19 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar34 = SBORROW4(uVar19,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar19 == *(uint *)((int)puVar5 + -0x50)) {
        uVar15 = *(uint *)((int)puVar5 + -0x4c);
        uVar24 = *(uint *)((int)puVar5 + -0x48);
        uVar19 = *(uint *)((int)puVar5 + -0x44);
        *puVar29 = *(uint *)((int)puVar5 + -0x50);
        puVar29[1] = uVar15;
        puVar29[2] = uVar24;
        puVar29[3] = uVar19;
        uVar15 = *(uint *)((int)puVar5 + -0x3c);
        uVar24 = *(uint *)((int)puVar5 + -0x38);
        puVar29[4] = *(uint *)((int)puVar5 + -0x40);
        puVar29[5] = uVar15;
        puVar29[6] = uVar24;
        return puVar29;
      }
      uVar11 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      uVar15 = 0;
      if (cVar34 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar11;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar21 = FUN_0ca42594(puVar7);
    if (iVar21 < 0) {
      uVar15 = 0;
      iVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,uVar15);
      uVar19 = *(uint *)(uVar15 - 4);
      puVar5 = (uint *)(uVar19 & 1);
      if (puVar5 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar24 = 0x2ce28000;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar15,iStack_38,puStack_34,puStack_30,
                     puStack_2c,uStack_28,uStack_24,puStack_20);
        iVar21 = FUN_0ca42720(puVar7);
        if (iVar21 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(uVar15 - 4) = uVar19 & 0xfffffffe;
      uVar19 = uVar19 & 0xfffffffc;
      iVar21 = uVar15 - 8;
      puVar7[7] = puVar7[7] - uVar19;
      puVar29 = (uint *)(iVar21 + uVar19);
      uVar24 = puVar29[1];
      unaff_r6 = puVar5;
      if ((int)(uVar24 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar24 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar29 = uVar19;
        puVar29[1] = uVar24 | 2;
      }
      else {
        uVar24 = uVar24 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar29 + uVar24);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar29 + uVar24) != uVar24) goto LAB_0ca56cd8;
        uVar13 = puVar29[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar31 = puVar29[2];
        *(uint *)(uVar13 + 8) = uVar31;
        if (uVar31 != 0) {
          *(uint *)(uVar31 + 0xc) = puVar29[3];
        }
        uVar19 = uVar19 + uVar24;
        *(uint *)(uVar15 - 4) = *(uint *)(uVar15 - 4) & 3 | uVar19;
        *unaff_r6 = uVar19;
        puVar29 = unaff_r6;
      }
      if (*(int *)(uVar15 - 4) << 0x1e < 0) {
        iVar21 = iVar21 - *(uint *)(uVar15 - 8);
        uVar24 = *(uint *)(iVar21 + 4);
        unaff_r6 = (uint *)(uVar24 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar15 - 8) != (uVar24 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = *(uint *)(iVar21 + 0xc);
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar20 = *(int *)(iVar21 + 8);
        *(int *)(uVar13 + 8) = iVar20;
        if (iVar20 != 0) {
          *(undefined4 *)(iVar20 + 0xc) = *(undefined4 *)(iVar21 + 0xc);
        }
        uVar19 = uVar19 + (uVar24 & 0xfffffffc);
        *(uint *)(iVar21 + 4) = *(uint *)(iVar21 + 4) & 3 | uVar19;
        *puVar29 = uVar19;
      }
      uVar15 = *(uint *)(iVar21 + 4);
      uVar19 = uVar15 & 0xfffffffc;
      uVar24 = uVar15;
      if (uVar19 < 0x10) goto LAB_0ca56cec;
      uVar24 = uVar15 << 0x1f;
      if ((int)uVar24 < 0) goto LAB_0ca56cf8;
      if (uVar19 < 0x400000) {
        iVar28 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
        iVar20 = iVar28 + 0x2c;
      }
      else {
        iVar20 = 0x14c;
        iVar28 = 0x120;
      }
      uVar24 = iVar28 + (int)puVar7;
      uVar35 = CONCAT44(iVar20 + (int)puVar7,iVar21);
      uVar13 = iVar20 + (int)puVar7;
      uVar31 = *(uint *)(uVar24 + 0x34);
      if (*(uint *)(uVar24 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar15 = uVar31;
        uVar24 = *(uint *)(uVar15 + 4);
        if ((uVar24 == 0) || (uVar24 = uVar24 & 0xfffffffc, uVar19 <= uVar24)) {
          *(int *)(uVar13 + 8) = iVar21;
          *(uint *)(iVar21 + 8) = uVar15;
          *(uint *)(iVar21 + 0xc) = uVar13;
          *(int *)(uVar15 + 0xc) = iVar21;
          goto LAB_0ca56be2;
        }
        uVar24 = *(uint *)(uVar15 + 8);
        uVar13 = uVar15;
        uVar31 = uVar24;
      } while (uVar24 != 0);
    }
    *(int *)(uVar15 + 8) = iVar21;
    *(uint *)(iVar21 + 8) = uVar24;
    *(uint *)(iVar21 + 0xc) = uVar15;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar7), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar5 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
      unaff_r6 = puVar5;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar35 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar21 = (int)uVar35;
      *(int *)(uVar24 + 0x34) = iVar21;
      *(uint *)(iVar21 + 8) = uVar13;
      *(int *)(iVar21 + 0xc) = (int)((ulonglong)uVar35 >> 0x20);
    }
  }
  return puVar5;
}


