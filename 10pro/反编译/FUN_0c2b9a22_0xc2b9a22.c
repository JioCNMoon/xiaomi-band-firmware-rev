// FUN_0c2b9a22 @ 0xc2b9a22  (thumb)

void FUN_0c2b9a22(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int in_r12;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined1 *puStack_5dc;
  byte *pbStack_5ac;
  undefined1 auStack_588 [96];
  byte abStack_528 [32];
  undefined1 auStack_508 [224];
  int aiStack_428 [32];
  undefined1 auStack_3a8 [384];
  int aiStack_228 [32];
  undefined1 auStack_1a8 [388];
  
  iVar6 = ((int)param_2 >> 2) * 0x20;
  iVar16 = iVar6 + 4;
  iVar6 = iVar6 + 0x1c;
  iVar18 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar11 = ((int)param_4 >> 2) * 0x20;
  iVar7 = (in_r12 >> 3) * 0x20;
  iVar19 = iVar11 + 4;
  iVar11 = iVar11 + 0x1c;
  iVar24 = iVar7 + 0x1e;
  iVar7 = iVar7 + 2;
  iVar2 = *(int *)(param_1 + 0x84);
  if (iVar2 < 1) {
    iVar6 = 0;
  }
  else {
    uVar12 = (uint)*(byte *)(param_1 + 0x29);
    iVar17 = 0x7fffffff;
    piVar13 = *(int **)(param_1 + 0x88);
    iVar27 = *(int *)(*(int *)(uVar12 * 4 + 0x2ccfd148) * 4 + 0x2ccfd0f8);
    iVar29 = *(int *)(*(int *)(uVar12 * 4 + 0x2ccfd104) * 4 + 0x2ccfd0f8);
    iVar31 = *(int *)(*(int *)(uVar12 * 4 + 0x2ccfd18c) * 4 + 0x2ccfd0f8);
    iVar3 = *piVar13;
    pbStack_5ac = (byte *)(piVar13[1] + -1);
    pbVar20 = (byte *)(piVar13[2] + -1);
    pbVar4 = (byte *)(iVar3 + -1);
    piVar13 = aiStack_428;
    do {
      pbVar4 = pbVar4 + 1;
      uVar12 = (uint)*pbVar4;
      iVar14 = iVar6;
      iVar5 = iVar16;
      if (((int)uVar12 < iVar16) || (iVar14 = iVar16, iVar5 = iVar6, iVar6 < (int)uVar12)) {
        iVar5 = iVar31 * (uVar12 - iVar5);
        iVar14 = iVar31 * (uVar12 - iVar14);
        iVar5 = iVar5 * iVar5;
        iVar14 = iVar14 * iVar14;
      }
      else {
        iVar5 = 0;
        iVar14 = iVar6;
        if (iVar16 + iVar6 >> 1 < (int)uVar12) {
          iVar14 = iVar16;
        }
        iVar14 = iVar31 * (uVar12 - iVar14);
        iVar14 = iVar14 * iVar14;
      }
      pbStack_5ac = pbStack_5ac + 1;
      uVar12 = (uint)*pbStack_5ac;
      if ((int)uVar12 < iVar7) {
        iVar33 = iVar27 * (uVar12 - iVar7);
        iVar8 = iVar27 * (uVar12 - iVar24);
        iVar5 = iVar33 * iVar33 + iVar5;
        iVar14 = iVar8 * iVar8 + iVar14;
      }
      else if (iVar24 < (int)uVar12) {
        iVar33 = iVar27 * (uVar12 - iVar24);
        iVar8 = iVar27 * (uVar12 - iVar7);
        iVar5 = iVar33 * iVar33 + iVar5;
        iVar14 = iVar8 * iVar8 + iVar14;
      }
      else {
        iVar8 = iVar7;
        if ((int)uVar12 <= iVar7 + iVar24 >> 1) {
          iVar8 = iVar24;
        }
        iVar8 = iVar27 * (uVar12 - iVar8);
        iVar14 = iVar8 * iVar8 + iVar14;
      }
      pbVar20 = pbVar20 + 1;
      uVar12 = (uint)*pbVar20;
      iVar8 = iVar11;
      iVar33 = iVar19;
      if (((int)uVar12 < iVar19) || (iVar8 = iVar19, iVar33 = iVar11, iVar11 < (int)uVar12)) {
        iVar33 = iVar29 * (uVar12 - iVar33);
        iVar8 = iVar29 * (uVar12 - iVar8);
        iVar5 = iVar33 * iVar33 + iVar5;
        iVar8 = iVar8 * iVar8;
      }
      else {
        iVar8 = iVar11;
        if (iVar19 + iVar11 >> 1 < (int)uVar12) {
          iVar8 = iVar19;
        }
        iVar8 = iVar29 * (uVar12 - iVar8);
        iVar8 = iVar8 * iVar8;
      }
      if (iVar8 + iVar14 <= iVar17) {
        iVar17 = iVar8 + iVar14;
      }
      *piVar13 = iVar5;
      piVar13 = piVar13 + 1;
    } while (pbVar4 != (byte *)(iVar3 + iVar2 + -1));
    iVar6 = 0;
    iVar11 = 0;
    piVar13 = aiStack_428;
    do {
      iVar24 = *piVar13;
      if (iVar24 <= iVar17) {
        abStack_528[iVar6] = (byte)iVar11;
      }
      iVar11 = iVar11 + 1;
      if (iVar24 <= iVar17) {
        iVar6 = iVar6 + 1;
      }
      piVar13 = piVar13 + 1;
    } while (iVar2 != iVar11);
  }
  piVar13 = aiStack_428;
  do {
    piVar9 = piVar13 + 2;
    *piVar13 = 0x7fffffff;
    piVar13[1] = 0x7fffffff;
    piVar13 = piVar9;
  } while (piVar9 != aiStack_228);
  if (0 < iVar6) {
    uVar12 = (uint)*(byte *)(param_1 + 0x29);
    piVar13 = *(int **)(param_1 + 0x88);
    iVar31 = *(int *)(*(int *)(uVar12 * 4 + 0x2ccfd148) * 4 + 0x2ccfd0f8);
    iVar29 = *(int *)(*(int *)(uVar12 * 4 + 0x2ccfd18c) * 4 + 0x2ccfd0f8);
    iVar11 = *(int *)(*(int *)(uVar12 * 4 + 0x2ccfd104) * 4 + 0x2ccfd0f8);
    iVar2 = iVar31 * iVar31;
    iVar14 = iVar2 * 0x20;
    iVar17 = *piVar13;
    iVar3 = piVar13[1];
    iVar27 = piVar13[2];
    iVar24 = iVar11 * iVar11;
    pbVar20 = abStack_528;
    do {
      pbVar4 = pbVar20 + 1;
      bVar1 = *pbVar20;
      uVar12 = (uint)bVar1;
      iVar33 = iVar31 * (iVar7 - (uint)*(byte *)(iVar3 + uVar12));
      puVar15 = auStack_3a8;
      iVar5 = iVar11 * (iVar19 - (uint)*(byte *)(iVar27 + uVar12));
      iVar8 = iVar29 * (iVar16 - (uint)*(byte *)(iVar17 + uVar12));
      iVar28 = iVar2 * 0x10 + iVar31 * iVar33 * 8;
      iVar30 = iVar28 + iVar2 * 0x40;
      iVar21 = iVar30 + iVar2 * 0x40;
      iVar34 = iVar5 * iVar5 + iVar8 * iVar8 + iVar33 * iVar33;
      iVar35 = iVar29 * iVar29 * 0x40 + iVar29 * iVar8 * 0x10;
      iVar5 = iVar24 * 0x40 + iVar11 * iVar5 * 0x10;
      iVar33 = iVar5 + iVar24 * 0x80;
      iVar8 = iVar5 + iVar24 * 0x100;
      puVar10 = auStack_588;
      do {
        iVar25 = iVar5 + iVar34;
        iVar22 = *(int *)(puVar15 + -0x7c);
        if (iVar34 < *(int *)(puVar15 + -0x80)) {
          *(int *)(puVar15 + -0x80) = iVar34;
          puVar10[-0x20] = bVar1;
        }
        iVar23 = *(int *)(puVar15 + -0x78);
        if (iVar25 < iVar22) {
          *(int *)(puVar15 + -0x7c) = iVar25;
        }
        iVar26 = iVar25 + iVar33;
        if (iVar25 < iVar22) {
          puVar10[-0x1f] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x74);
        if (iVar26 < iVar23) {
          *(int *)(puVar15 + -0x78) = iVar26;
        }
        iVar25 = iVar26 + iVar8;
        if (iVar26 < iVar23) {
          puVar10[-0x1e] = bVar1;
        }
        if (iVar25 < iVar22) {
          *(int *)(puVar15 + -0x74) = iVar25;
        }
        iVar26 = iVar28 + iVar34;
        iVar23 = *(int *)(puVar15 + -0x70);
        if (iVar25 < iVar22) {
          puVar10[-0x1d] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x6c);
        iVar25 = iVar5 + iVar26;
        if (iVar26 < iVar23) {
          *(int *)(puVar15 + -0x70) = iVar26;
          puVar10[-0x1c] = bVar1;
        }
        iVar23 = *(int *)(puVar15 + -0x68);
        if (iVar25 < iVar22) {
          *(int *)(puVar15 + -0x6c) = iVar25;
        }
        iVar32 = iVar25 + iVar33;
        if (iVar25 < iVar22) {
          puVar10[-0x1b] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -100);
        if (iVar32 < iVar23) {
          *(int *)(puVar15 + -0x68) = iVar32;
        }
        iVar25 = iVar32 + iVar8;
        if (iVar32 < iVar23) {
          puVar10[-0x1a] = bVar1;
        }
        if (iVar25 < iVar22) {
          *(int *)(puVar15 + -100) = iVar25;
        }
        iVar26 = iVar26 + iVar28 + iVar14;
        iVar23 = *(int *)(puVar15 + -0x60);
        if (iVar25 < iVar22) {
          puVar10[-0x19] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x5c);
        iVar25 = iVar5 + iVar26;
        if (iVar26 < iVar23) {
          *(int *)(puVar15 + -0x60) = iVar26;
          puVar10[-0x18] = bVar1;
        }
        if (iVar25 < iVar22) {
          *(int *)(puVar15 + -0x5c) = iVar25;
          puVar10[-0x17] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x58);
        iVar25 = iVar25 + iVar33;
        iVar23 = *(int *)(puVar15 + -0x54);
        if (iVar25 < iVar22) {
          *(int *)(puVar15 + -0x58) = iVar25;
        }
        if (iVar25 < iVar22) {
          puVar10[-0x16] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x50);
        iVar26 = iVar26 + iVar30;
        if (iVar25 + iVar8 < iVar23) {
          *(int *)(puVar15 + -0x54) = iVar25 + iVar8;
          puVar10[-0x15] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x4c);
        iVar23 = iVar5 + iVar26;
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -0x50) = iVar26;
          puVar10[-0x14] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x48);
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x4c) = iVar23;
        }
        iVar32 = iVar23 + iVar33;
        if (iVar23 < iVar25) {
          puVar10[-0x13] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x44);
        if (iVar32 < iVar22) {
          *(int *)(puVar15 + -0x48) = iVar32;
        }
        iVar23 = iVar32 + iVar8;
        if (iVar32 < iVar22) {
          puVar10[-0x12] = bVar1;
        }
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x44) = iVar23;
        }
        iVar26 = iVar26 + iVar14 + iVar30;
        iVar22 = *(int *)(puVar15 + -0x40);
        if (iVar23 < iVar25) {
          puVar10[-0x11] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x3c);
        iVar23 = iVar5 + iVar26;
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -0x40) = iVar26;
          puVar10[-0x10] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x38);
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x3c) = iVar23;
        }
        iVar32 = iVar23 + iVar33;
        if (iVar23 < iVar25) {
          puVar10[-0xf] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x34);
        if (iVar32 < iVar22) {
          *(int *)(puVar15 + -0x38) = iVar32;
        }
        if (iVar32 < iVar22) {
          puVar10[-0xe] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x30);
        iVar26 = iVar26 + iVar21;
        if (iVar32 + iVar8 < iVar25) {
          *(int *)(puVar15 + -0x34) = iVar32 + iVar8;
          puVar10[-0xd] = bVar1;
        }
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -0x30) = iVar26;
        }
        iVar25 = *(int *)(puVar15 + -0x2c);
        iVar23 = iVar5 + iVar26;
        if (iVar26 < iVar22) {
          puVar10[-0xc] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x28);
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x2c) = iVar23;
        }
        iVar32 = iVar23 + iVar33;
        if (iVar23 < iVar25) {
          puVar10[-0xb] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x24);
        if (iVar32 < iVar22) {
          *(int *)(puVar15 + -0x28) = iVar32;
        }
        iVar23 = iVar32 + iVar8;
        if (iVar32 < iVar22) {
          puVar10[-10] = bVar1;
        }
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x24) = iVar23;
        }
        iVar26 = iVar26 + iVar14 + iVar21;
        iVar22 = *(int *)(puVar15 + -0x20);
        if (iVar23 < iVar25) {
          puVar10[-9] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x1c);
        iVar23 = iVar5 + iVar26;
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -0x20) = iVar26;
          puVar10[-8] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0x18);
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x1c) = iVar23;
        }
        iVar32 = iVar23 + iVar33;
        if (iVar23 < iVar25) {
          puVar10[-7] = bVar1;
        }
        iVar25 = *(int *)(puVar15 + -0x14);
        if (iVar32 < iVar22) {
          *(int *)(puVar15 + -0x18) = iVar32;
        }
        iVar23 = iVar32 + iVar8;
        if (iVar32 < iVar22) {
          puVar10[-6] = bVar1;
        }
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -0x14) = iVar23;
        }
        iVar26 = iVar26 + iVar21 + iVar2 * 0x40;
        iVar22 = *(int *)(puVar15 + -0x10);
        if (iVar23 < iVar25) {
          puVar10[-5] = bVar1;
        }
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -0x10) = iVar26;
          puVar10[-4] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -0xc);
        iVar26 = iVar26 + iVar5;
        iVar25 = *(int *)(puVar15 + -8);
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -0xc) = iVar26;
        }
        iVar23 = iVar26 + iVar33;
        if (iVar26 < iVar22) {
          puVar10[-3] = bVar1;
        }
        iVar22 = *(int *)(puVar15 + -4);
        if (iVar23 < iVar25) {
          *(int *)(puVar15 + -8) = iVar23;
        }
        iVar26 = iVar23 + iVar8;
        if (iVar23 < iVar25) {
          puVar10[-2] = bVar1;
        }
        if (iVar26 < iVar22) {
          *(int *)(puVar15 + -4) = iVar26;
        }
        iVar34 = iVar34 + iVar35;
        puVar15 = puVar15 + 0x80;
        iVar35 = iVar35 + iVar29 * iVar29 * 0x80;
        if (iVar26 < iVar22) {
          puVar10[-1] = bVar1;
        }
        puVar10 = puVar10 + 0x20;
      } while (puVar15 != auStack_1a8);
      pbVar20 = pbVar4;
    } while (pbVar4 != abStack_528 + iVar6);
  }
  puStack_5dc = auStack_588;
  iVar6 = (param_3 & 0xfffffff8) * 0x40;
  param_4 = param_4 & 0xfffffffc;
  iVar2 = param_4 * 2;
  piVar13 = (int *)(iVar18 + (param_2 & 0xfffffffc) * 4);
  do {
    iVar7 = *piVar13;
    *(ushort *)(iVar7 + iVar6 + param_4 * 2) = (byte)puStack_5dc[-0x20] + 1;
    iVar7 = iVar7 + iVar6 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-0x1f] + 1;
    puVar10 = puStack_5dc + 0x20;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-0x1e] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-0x1d] + 1;
    iVar7 = *piVar13 + iVar6 + 0x40;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-0x1c] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-0x1b] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-0x1a] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-0x19] + 1;
    iVar7 = *piVar13 + iVar6 + 0x80;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-0x18] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-0x17] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-0x16] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-0x15] + 1;
    iVar7 = *piVar13 + iVar6 + 0xc0;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-0x14] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-0x13] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-0x12] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-0x11] + 1;
    iVar7 = *piVar13 + iVar6 + 0x100;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-0x10] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-0xf] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-0xe] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-0xd] + 1;
    iVar7 = *piVar13 + iVar6 + 0x140;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-0xc] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-0xb] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-10] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-9] + 1;
    iVar7 = *piVar13 + iVar6 + 0x180;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-8] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-7] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-6] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-5] + 1;
    iVar7 = *piVar13 + iVar6 + 0x1c0;
    *(ushort *)(iVar7 + param_4 * 2) = (byte)puStack_5dc[-4] + 1;
    iVar7 = iVar7 + iVar2;
    *(ushort *)(iVar7 + 2) = (byte)puStack_5dc[-3] + 1;
    *(ushort *)(iVar7 + 4) = (byte)puStack_5dc[-2] + 1;
    *(ushort *)(iVar7 + 6) = (byte)puStack_5dc[-1] + 1;
    piVar13 = piVar13 + 1;
    puStack_5dc = puVar10;
  } while (puVar10 != auStack_508);
  return;
}


