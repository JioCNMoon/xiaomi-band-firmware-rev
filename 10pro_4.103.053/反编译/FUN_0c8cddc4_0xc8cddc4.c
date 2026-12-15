// FUN_0c8cddc4 @ 0xc8cddc4  (thumb)

undefined4 * FUN_0c8cddc4(undefined4 param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  
  iVar9 = FUN_0c8ccddc();
  if (iVar9 < 0) {
    return (undefined4 *)0x0;
  }
  iVar9 = FUN_0c8cccdc(param_1,0);
  if (iVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2cccb2d8,0x2cc66bd0,0x2cdff58c);
    return (undefined4 *)0x0;
  }
  uVar20 = (uint)*(byte *)(iVar9 + 0x1d);
  if ((uVar20 == 0) && (uVar20 = (uint)*(byte *)(iVar9 + 0x18), uVar20 == 0)) {
    puVar11 = (undefined4 *)FUN_0c8fd198(0xac);
    if (puVar11 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccb308,0x2cc66bd0,0x2cdff58c);
      FUN_0ca57f88(iVar9);
      return (undefined4 *)0x0;
    }
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_0c8fd198(uVar20 << 2);
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cccb1d8,0x2cc66bd0,0x2cdff58c);
      FUN_0ca57f88(iVar9);
      return (undefined4 *)0x0;
    }
    func_0x0c595e30(iVar10,iVar9 + 0xa8,uVar20 << 2);
    puVar11 = (undefined4 *)FUN_0c8fd198(0xac);
    if (puVar11 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccb308,0x2cc66bd0,0x2cdff58c);
      FUN_0ca57f88(iVar9);
      FUN_0ca57f88(iVar10);
      return (undefined4 *)0x0;
    }
  }
  func_0x0c596e18(puVar11,0,0xac);
  uVar8 = uRam2cccb304;
  uVar15 = uRam2cccb300;
  if (*(int *)(iVar9 + 0x68) == -1) {
    if ((*(uint *)(iVar9 + 0x6c) & 0xf000000) == 0x6000000) {
      iVar14 = FUN_0c8cccdc(param_1,*(undefined4 *)(iVar9 + 0x74),*(undefined4 *)(iVar9 + 0x78));
      if (iVar14 != 0) {
        uVar15 = FUN_0c8ccef8();
        puVar11[0x2a] = uVar15;
        FUN_0ca57f88(iVar14);
      }
    }
    else {
      *puVar11 = uRam2cccb2fc;
      puVar11[1] = uVar15;
      puVar11[2] = uVar8;
    }
  }
  else {
    FUN_0ca46938(puVar11,0x40,0x2cbe8de4,iVar9 + 0x68);
  }
  FUN_0ca46938(puVar11 + 0x10,0x40,0x2cbe8de4,iVar9 + 0x28);
  bVar18 = *(byte *)(puVar11 + 0x25);
  puVar11[0x20] = *(undefined4 *)(iVar9 + 4);
  puVar11[0x21] = *(undefined4 *)(iVar9 + 8);
  puVar11[0x22] = *(undefined4 *)(iVar9 + 0xc);
  puVar11[0x23] = *(undefined4 *)(iVar9 + 0x10);
  puVar11[0x24] = *(undefined4 *)(iVar9 + 0x14);
  uVar2 = *(ushort *)(iVar9 + 0x1e);
  bVar3 = (byte)(uVar2 >> 1) & 1;
  *(byte *)(puVar11 + 0x25) = bVar18 & 0xfe | bVar3;
  bVar4 = (byte)((*(ushort *)(iVar9 + 0x1e) >> 2 & 1) << 2);
  *(byte *)(puVar11 + 0x25) = bVar18 & 0xfa | bVar3 | bVar4;
  bVar5 = (byte)((*(ushort *)(iVar9 + 0x1e) >> 3 & 1) << 3);
  *(byte *)(puVar11 + 0x25) = bVar18 & 0xf2 | bVar3 | bVar4 | bVar5;
  bVar6 = (byte)((*(ushort *)(iVar9 + 0x1e) >> 4 & 1) << 4);
  *(byte *)(puVar11 + 0x25) = bVar18 & 0xe2 | bVar3 | bVar4 | bVar5 | bVar6;
  *(byte *)(puVar11 + 0x25) =
       bVar18 & 2 | bVar3 | bVar4 | bVar5 | bVar6 |
       (byte)((((uint)*(ushort *)(iVar9 + 0x1e) << 0x19) >> 0x1e) << 5);
  bVar18 = *(byte *)((int)puVar11 + 0x95);
  bVar3 = (byte)((*(ushort *)(iVar9 + 0x1e) >> 8 & 1) << 2);
  *(byte *)((int)puVar11 + 0x95) = bVar18 & 0xfb | bVar3;
  bVar4 = (byte)((*(ushort *)(iVar9 + 0x1e) >> 9 & 1) << 3);
  *(byte *)((int)puVar11 + 0x95) = bVar18 & 0xf3 | bVar3 | bVar4;
  *(byte *)((int)puVar11 + 0x95) =
       bVar18 & 0xf1 | bVar3 | bVar4 | (byte)((*(ushort *)(iVar9 + 0x1e) >> 10 & 1) << 1);
  bVar18 = *(byte *)(iVar9 + 0x1c);
  *(byte *)((int)puVar11 + 0x96) = bVar18;
  *(undefined1 *)(puVar11 + 0x27) = *(undefined1 *)(iVar9 + 0x1d);
  cVar1 = *(char *)(iVar9 + 0x18);
  *(char *)((int)puVar11 + 0x9d) = cVar1;
  if (cVar1 == '\0') {
    puVar11[0x28] = iVar10;
  }
  else {
    puVar11[0x29] = iVar10;
  }
  puVar12 = (uint *)FUN_0c8fd198((uint)bVar18 * 0x41);
  if (*(char *)((int)puVar11 + 0x96) == '\0') {
    puVar11[0x26] = puVar12;
    *(byte *)(puVar11 + 0x25) = *(byte *)(puVar11 + 0x25) & 0xf7;
    if ((uVar2 & 1) == 0) goto LAB_0c8ce028;
  }
  else {
    iVar10 = 0;
    bVar7 = false;
    puVar21 = puVar12;
    do {
      while( true ) {
        puVar13 = (uint *)FUN_0c8cda1c(param_1,iVar10);
        if (*puVar13 >> 0x1c == 8) {
          puVar19 = puVar13 + 0x1c;
          puVar17 = puVar21;
          do {
            uVar23 = *puVar19;
            uVar22 = puVar19[1];
            uVar20 = puVar19[2];
            uVar16 = puVar19[3];
            puVar19 = puVar19 + 4;
            *puVar17 = uVar23;
            puVar17[1] = uVar22;
            puVar17[2] = uVar20;
            puVar17[3] = uVar16;
            puVar17 = puVar17 + 4;
          } while (puVar19 != puVar13 + 0x2c);
          bVar18 = (byte)puVar13[0x2d];
        }
        else if (iVar10 == 1) {
          bVar18 = (byte)(((uint)*(byte *)(puVar11 + 0x25) << 0x1d) >> 0x1f);
        }
        else {
          bVar18 = 0;
        }
        *(byte *)(puVar21 + 0x10) = bVar18;
        if (puVar13[0x2d] == 0) {
          *(byte *)((int)puVar11 + 0x95) = *(byte *)((int)puVar11 + 0x95) | 1;
        }
        if ((*puVar13 & 0x7f000000) == 0x4000000) {
          bVar7 = true;
        }
        puVar17 = puVar13;
        do {
          if (puVar17[4] != 0) {
            FUN_0ca57f88();
            puVar17[4] = 0;
          }
          puVar17 = puVar17 + 2;
        } while (puVar13 + 0x18 != puVar17);
        if (puVar13[0x2f] == 0) break;
        FUN_0ca57f88();
        FUN_0ca57f88(puVar13);
        uVar20 = (uint)*(byte *)((int)puVar11 + 0x96);
        iVar10 = iVar10 + 1;
        puVar21 = (uint *)((int)puVar21 + 0x41);
        if ((int)uVar20 <= iVar10) goto LAB_0c8cdfda;
      }
      FUN_0ca57f88(puVar13);
      uVar20 = (uint)*(byte *)((int)puVar11 + 0x96);
      iVar10 = iVar10 + 1;
      puVar21 = (uint *)((int)puVar21 + 0x41);
    } while (iVar10 < (int)uVar20);
LAB_0c8cdfda:
    puVar11[0x26] = puVar12;
    if (puVar12 == (uint *)0x0) {
LAB_0c8ce0ac:
      uVar20 = 0;
    }
    else if (uVar20 != 0) {
      puVar21 = (uint *)((short)uVar20 * 0x41 + (int)puVar12);
      do {
        puVar13 = puVar12 + 0x10;
        puVar12 = (uint *)((int)puVar12 + 0x41);
        if ((char)*puVar13 == '\x02') {
          uVar20 = 1;
          goto LAB_0c8ce008;
        }
      } while (puVar21 != puVar12);
      goto LAB_0c8ce0ac;
    }
LAB_0c8ce008:
    *(byte *)(puVar11 + 0x25) = *(byte *)(puVar11 + 0x25) & 0xf7 | (byte)((uVar20 & 1) << 3);
    if ((uVar2 & 1) == 0) goto LAB_0c8ce028;
    if (bVar7) {
      *(byte *)((int)puVar11 + 0x95) = *(byte *)((int)puVar11 + 0x95) | 0x10;
      goto LAB_0c8ce028;
    }
  }
  *(byte *)(puVar11 + 0x25) = *(byte *)(puVar11 + 0x25) | 2;
LAB_0c8ce028:
  FUN_0ca57f88(iVar9);
  return puVar11;
}


