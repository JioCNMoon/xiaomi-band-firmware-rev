// FUN_0c0b6854 @ 0xc0b6854  (thumb)

int FUN_0c0b6854(int param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  ushort *puVar16;
  int iVar17;
  ushort *puVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  int *piVar22;
  bool bVar23;
  uint auStack_2c [2];
  
  sVar2 = *(short *)(param_1 + 0x20);
  iVar17 = (int)sVar2;
  puVar15 = *(ushort **)(param_1 + 0xc4);
  puVar16 = *(ushort **)(param_1 + 200);
  iVar14 = *(int *)(param_1 + 0xc);
  if (((iVar17 != 0) &&
      (*(uint *)(iVar14 + 8) <
       (uint)((int)*(short *)(iVar14 + 0x14) + (int)*(short *)(iVar14 + 0x38) + iVar17))) &&
     (iVar5 = FUN_0c0b672a(iVar14,0,iVar17), iVar5 != 0)) {
    return iVar5;
  }
  puVar8 = *(ushort **)(iVar14 + 0x44);
  if (0xffe < iVar17) {
    return 0x14;
  }
  if (puVar16 < puVar15 + iVar17 + 1) {
    return 0x14;
  }
  uVar4 = (ushort)((*puVar15 & 0xff) << 8) | *puVar15 >> 8;
  if (0 < iVar17) {
    *puVar8 = uVar4;
  }
  if ((short)uVar4 < 0) {
    return 0x14;
  }
  puVar10 = puVar8;
  while( true ) {
    puVar18 = puVar15 + 1;
    puVar9 = puVar10 + 1;
    if (puVar8 + iVar17 <= puVar9) break;
    uVar3 = CONCAT11((char)*puVar18,*(undefined1 *)((int)puVar15 + 3));
    *puVar9 = uVar3;
    bVar23 = (short)uVar3 <= (short)uVar4;
    puVar10 = puVar9;
    puVar15 = puVar18;
    uVar4 = uVar3;
    if (bVar23) {
      return 0x14;
    }
  }
  if (iVar17 < 1) {
    iVar17 = 0;
  }
  else {
    iVar17 = (short)*puVar10 + 1;
    if (iVar17 < 0) {
      return 0x14;
    }
  }
  if ((*(uint *)(iVar14 + 4) <
       (uint)((int)*(short *)(iVar14 + 0x16) + (int)*(short *)(iVar14 + 0x3a) + 4 + iVar17)) &&
     (iVar5 = FUN_0c0b672a(iVar14,iVar17 + 4,0), iVar5 != 0)) {
    return iVar5;
  }
  puVar15 = puVar15 + 2;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) = 0;
  if (puVar16 < puVar15) {
    return 0x14;
  }
  uVar19 = (*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8);
  if (-1 < *(int *)(param_1 + 0x10) << 0x1e) {
    if ((int)puVar16 - (int)puVar15 < (int)uVar19) {
      return 0x16;
    }
    iVar5 = *(int *)(param_1 + 0x9c);
    auStack_2c[0] = *(uint *)(iVar5 + 0x188);
    iVar5 = FUN_0c0bfbf4(*(undefined4 *)(iVar5 + 8),auStack_2c,1,iVar5 + 0x18c,uVar19);
    *(uint *)(*(int *)(param_1 + 0x9c) + 0x188) = auStack_2c[0] & 0xffff;
    if (iVar5 != 0) {
      return iVar5;
    }
    *(uint *)(*(int *)(param_1 + 8) + 0x8c) = uVar19;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) =
         *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18c);
    if (uVar19 != 0) {
      func_0x0c4349f0(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18c),puVar15,uVar19);
    }
  }
  pbVar21 = *(byte **)(iVar14 + 0x40) + iVar17;
  puVar15 = (ushort *)((int)puVar15 + uVar19);
  pbVar6 = *(byte **)(iVar14 + 0x40);
  while( true ) {
    do {
      puVar8 = puVar15;
      if (pbVar21 <= pbVar6) {
        if (iVar17 != 0) {
          uVar19 = (uint)**(byte **)(iVar14 + 0x40);
          bVar23 = (int)(uVar19 << 0x19) < 0;
          if (bVar23) {
            uVar19 = *(uint *)(iVar14 + 0x24) | 0x40;
          }
          if (bVar23) {
            *(uint *)(iVar14 + 0x24) = uVar19;
          }
        }
        piVar22 = *(int **)(iVar14 + 0x3c);
        piVar11 = piVar22 + iVar17 * 2;
        if (puVar16 < puVar8) {
          return 0x14;
        }
        iVar5 = 0;
        pbVar6 = *(byte **)(iVar14 + 0x40) + -1;
        for (; piVar22 < piVar11; piVar22 = piVar22 + 2) {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          uVar19 = bVar1 & 2;
          if ((bVar1 & 2) == 0) {
            if ((bVar1 & 0x10) == 0) {
              if (puVar16 < puVar8 + 1) {
                return 0x14;
              }
              uVar19 = (uint)(short)((ushort)((*puVar8 & 0xff) << 8) | *puVar8 >> 8);
              puVar8 = puVar8 + 1;
            }
          }
          else {
            puVar15 = (ushort *)((int)puVar8 + 1);
            if (puVar16 < puVar15) {
              return 0x14;
            }
            uVar19 = (uint)(byte)*puVar8;
            puVar8 = puVar15;
            if ((bVar1 & 0x10) == 0) {
              uVar19 = -uVar19;
            }
          }
          iVar5 = iVar5 + uVar19;
          *piVar22 = iVar5;
        }
        iVar5 = 0;
        uVar19 = *(uint *)(iVar14 + 0x3c);
        uVar20 = iVar17 * 8 + uVar19;
        pbVar6 = *(byte **)(iVar14 + 0x40);
        do {
          if (uVar20 <= uVar19) {
            *(short *)(iVar14 + 0x3a) = (short)iVar17;
            *(short *)(iVar14 + 0x38) = sVar2;
            *(ushort **)(param_1 + 0xc4) = puVar8;
            return 0;
          }
          bVar1 = *pbVar6;
          uVar13 = bVar1 & 4;
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 0x20) == 0) {
              if (puVar16 < puVar8 + 1) {
                return 0x14;
              }
              uVar13 = (uint)(short)((ushort)((*puVar8 & 0xff) << 8) | *puVar8 >> 8);
              puVar8 = puVar8 + 1;
            }
          }
          else {
            puVar15 = (ushort *)((int)puVar8 + 1);
            if (puVar16 < puVar15) {
              return 0x14;
            }
            uVar13 = (uint)(byte)*puVar8;
            puVar8 = puVar15;
            if (-1 < (int)((uint)bVar1 << 0x1a)) {
              uVar13 = -uVar13;
            }
          }
          iVar5 = iVar5 + uVar13;
          *(int *)(uVar19 + 4) = iVar5;
          *pbVar6 = bVar1 & 1;
          uVar19 = uVar19 + 8;
          pbVar6 = pbVar6 + 1;
        } while( true );
      }
      puVar15 = (ushort *)((int)puVar8 + 1);
      if (puVar16 < puVar15) {
        return 0x14;
      }
      bVar1 = (byte)*puVar8;
      pbVar12 = pbVar6 + 1;
      *pbVar6 = bVar1;
      pbVar6 = pbVar12;
    } while ((bVar1 & 8) == 0);
    if (puVar16 < puVar8 + 1) {
      return 0x14;
    }
    pbVar7 = pbVar12 + *(byte *)puVar15;
    if (pbVar21 < pbVar7) break;
    for (; puVar15 = puVar8 + 1, pbVar6 = pbVar12, pbVar7 != pbVar12; pbVar12 = pbVar12 + 1) {
      *pbVar12 = bVar1;
    }
  }
  return 0x14;
}


