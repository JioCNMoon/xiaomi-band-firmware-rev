// FUN_0c2a09a0 @ 0xc2a09a0  (thumb)

int FUN_0c2a09a0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  ushort *puVar16;
  int iVar17;
  ushort *puVar18;
  int iVar19;
  byte *pbVar20;
  bool bVar21;
  int iStack_34;
  int aiStack_2c [2];
  
  sVar3 = *(short *)(param_1 + 0x20);
  iVar19 = (int)sVar3;
  puVar16 = *(ushort **)(param_1 + 0xc4);
  puVar18 = *(ushort **)(param_1 + 200);
  iVar17 = *(int *)(param_1 + 0xc);
  if (iVar19 == 0) {
    psVar7 = *(short **)(iVar17 + 0x44);
    if (puVar18 < puVar16 + 1) {
      return 0x14;
    }
    iVar12 = (int)(short)((ushort)((*puVar16 & 0xff) << 8) | *puVar16 >> 8);
    psVar8 = psVar7;
LAB_0c2a09d4:
    puVar16 = puVar16 + 1;
    if (iVar12 < 0) {
      return 0x14;
    }
    psVar9 = psVar8 + 1;
    puVar14 = puVar16;
    if (psVar8 + 1 < psVar7) {
LAB_0c2a0a3a:
      do {
        puVar16 = puVar14 + 1;
        sVar4 = CONCAT11((char)*puVar14,*(undefined1 *)((int)puVar14 + 1));
        iStack_34 = (int)sVar4;
        psVar8 = psVar9 + 1;
        *psVar9 = sVar4;
        if (iStack_34 <= iVar12) {
          return 0x14;
        }
        psVar9 = psVar8;
        iVar12 = iStack_34;
        puVar14 = puVar16;
      } while (psVar8 < psVar7);
      if (0 < iVar19) {
        iStack_34 = iStack_34 + 1;
        if (iStack_34 < 0) {
          return 0x14;
        }
        goto LAB_0c2a0a64;
      }
    }
    iStack_34 = 0;
    puVar14 = puVar16;
  }
  else {
    if ((*(uint *)(iVar17 + 8) <
         (uint)((int)*(short *)(iVar17 + 0x14) + (int)*(short *)(iVar17 + 0x38) + iVar19)) &&
       (iVar12 = FUN_0c280eb0(iVar17,0,iVar19), iVar12 != 0)) {
      return iVar12;
    }
    psVar8 = *(short **)(iVar17 + 0x44);
    if (0xffe < iVar19) {
      return 0x14;
    }
    psVar7 = psVar8 + iVar19;
    if (puVar18 < puVar16 + iVar19 + 1) {
      return 0x14;
    }
    puVar14 = puVar16 + 1;
    uVar13 = (*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8);
    sVar4 = (short)uVar13;
    iVar12 = (int)sVar4;
    if (iVar19 < 1) goto LAB_0c2a09d4;
    *psVar8 = sVar4;
    if (iVar12 < 0) {
      return 0x14;
    }
    psVar9 = psVar8 + 1;
    if (psVar9 < psVar7) goto LAB_0c2a0a3a;
    iStack_34 = uVar13 + 1;
  }
LAB_0c2a0a64:
  if ((*(uint *)(iVar17 + 4) <
       (uint)((int)*(short *)(iVar17 + 0x16) + (int)*(short *)(iVar17 + 0x3a) + 4 + iStack_34)) &&
     (iVar19 = FUN_0c280eb0(iVar17,iStack_34 + 4,0), iVar19 != 0)) {
    return iVar19;
  }
  puVar16 = puVar14 + 1;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) = 0;
  if (puVar18 < puVar16) {
    return 0x14;
  }
  uVar2 = *puVar14;
  uVar13 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
  if (-1 < *(int *)(param_1 + 0x10) << 0x1e) {
    if ((int)puVar18 - (int)puVar16 < (int)uVar13) {
      return 0x16;
    }
    iVar19 = *(int *)(param_1 + 0x9c);
    uVar10 = *(uint *)(iVar19 + 0x188);
    if (uVar10 < uVar13) {
      uVar6 = FUN_0c280dfc(*(undefined4 *)(iVar19 + 8),1,uVar10,uVar13,
                           *(undefined4 *)(iVar19 + 0x18c),aiStack_2c);
      *(undefined4 *)(iVar19 + 0x18c) = uVar6;
      if (aiStack_2c[0] != 0) {
        *(uint *)(*(int *)(param_1 + 0x9c) + 0x188) = uVar10;
        return aiStack_2c[0];
      }
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x188) = uVar13;
      *(uint *)(*(int *)(param_1 + 8) + 0x8c) = uVar13;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) =
           *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18c);
    }
    else {
      *(uint *)(iVar19 + 0x188) = uVar10 & 0xffff;
      *(uint *)(*(int *)(param_1 + 8) + 0x8c) = uVar13;
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) =
           *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18c);
      if (uVar2 == 0) goto LAB_0c2a0aea;
    }
    func_0x0c4c8db0(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18c),puVar16,uVar13);
  }
LAB_0c2a0aea:
  puVar16 = (ushort *)((int)puVar16 + uVar13);
  pbVar20 = *(byte **)(iVar17 + 0x40) + iStack_34;
  pbVar15 = *(byte **)(iVar17 + 0x40);
  while (puVar14 = (ushort *)((int)puVar16 + 1), pbVar15 < pbVar20) {
    if (puVar18 < puVar14) {
      return 0x14;
    }
    uVar2 = *puVar16;
    bVar21 = (int)((uint)(byte)uVar2 << 0x1c) < 0;
    if (!bVar21) {
      puVar16 = puVar14;
    }
    pbVar5 = pbVar15 + 1;
    *pbVar15 = (byte)uVar2;
    pbVar15 = pbVar5;
    if (bVar21) {
      puVar16 = puVar16 + 1;
      if (puVar18 < puVar16) {
        return 0x14;
      }
      bVar1 = *(byte *)puVar14;
      if (pbVar20 < pbVar5 + bVar1) {
        return 0x14;
      }
      if (bVar1 != 0) {
        func_0x0c4c8980();
        pbVar15 = pbVar5 + bVar1;
      }
    }
  }
  if (iStack_34 == 0) {
    if (puVar18 < puVar16) {
      return 0x14;
    }
  }
  else {
    pbVar15 = *(byte **)(iVar17 + 0x40);
    if ((int)((uint)*pbVar15 << 0x19) < 0) {
      *(uint *)(iVar17 + 0x24) = *(uint *)(iVar17 + 0x24) | 0x40;
    }
    piVar11 = *(int **)(iVar17 + 0x3c);
    if (puVar18 < puVar16) {
      return 0x14;
    }
    if (piVar11 + iStack_34 * 2 <= piVar11) goto LAB_0c2a0be4;
    iVar19 = 0;
    pbVar20 = pbVar15 + -1;
    puVar14 = puVar16;
    do {
      pbVar20 = pbVar20 + 1;
      bVar1 = *pbVar20;
      puVar16 = (ushort *)((int)puVar14 + 1);
      if ((bVar1 & 2) == 0) {
        puVar16 = puVar14;
        if (-1 < (int)((uint)bVar1 << 0x1b)) {
          if (puVar18 < puVar14 + 1) {
            return 0x14;
          }
          iVar19 = iVar19 + (short)((ushort)((*puVar14 & 0xff) << 8) | *puVar14 >> 8);
          puVar16 = puVar14 + 1;
        }
      }
      else {
        if (puVar18 < puVar16) {
          return 0x14;
        }
        if ((int)((uint)bVar1 << 0x1b) < 0) {
          iVar19 = iVar19 + (uint)(byte)*puVar14;
        }
        else {
          iVar19 = iVar19 - (uint)(byte)*puVar14;
        }
      }
      *piVar11 = iVar19;
      puVar14 = puVar16;
      piVar11 = piVar11 + 2;
    } while (pbVar20 != pbVar15 + (iStack_34 * 8 - 1U >> 3));
  }
  pbVar15 = *(byte **)(iVar17 + 0x40);
LAB_0c2a0be4:
  uVar13 = *(uint *)(iVar17 + 0x3c);
  uVar10 = iStack_34 * 8 + uVar13;
  if (uVar13 < uVar10) {
    iVar19 = 0;
    pbVar15 = pbVar15 + -1;
    puVar14 = puVar16;
    do {
      pbVar15 = pbVar15 + 1;
      bVar1 = *pbVar15;
      puVar16 = (ushort *)((int)puVar14 + 1);
      if ((bVar1 & 4) == 0) {
        puVar16 = puVar14;
        if ((bVar1 & 0x20) == 0) {
          if (puVar18 < puVar14 + 1) {
            return 0x14;
          }
          iVar19 = iVar19 + (short)((ushort)((*puVar14 & 0xff) << 8) | *puVar14 >> 8);
          puVar16 = puVar14 + 1;
        }
      }
      else {
        if (puVar18 < puVar16) {
          return 0x14;
        }
        if ((bVar1 & 0x20) == 0) {
          iVar19 = iVar19 - (uint)(byte)*puVar14;
        }
        else {
          iVar19 = iVar19 + (uint)(byte)*puVar14;
        }
      }
      *(int *)(uVar13 + 4) = iVar19;
      uVar13 = uVar13 + 8;
      *pbVar15 = bVar1 & 1;
      puVar14 = puVar16;
    } while (uVar13 < uVar10);
  }
  *(short *)(iVar17 + 0x38) = sVar3;
  *(short *)(iVar17 + 0x3a) = (short)iStack_34;
  *(ushort **)(param_1 + 0xc4) = puVar16;
  return 0;
}


