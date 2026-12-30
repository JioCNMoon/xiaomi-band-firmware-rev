// FUN_0c2c21ac @ 0xc2c21ac  (thumb)

void FUN_0c2c21ac(uint *param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte bVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  undefined2 *puVar17;
  uint uStack_2c;
  
  bVar8 = *(byte *)((int)param_1 + 9);
  if (bVar8 < 8) {
    return;
  }
  bVar12 = (byte)param_1[2];
  uVar13 = (uint)bVar12;
  uVar7 = uVar13 & 2;
  if ((bVar12 & 2) != 0) {
    return;
  }
  uVar10 = *param_1;
  if (uVar13 == 0) {
    iVar16 = uVar10 * 2;
    if (bVar8 == 8) {
      iVar9 = (uVar10 - 1) + param_2;
      if (uVar10 == 0) goto LAB_0c2c21cc;
      puVar5 = (undefined1 *)(param_2 + uVar10);
      iVar16 = iVar16 + -3 + iVar9;
      do {
        puVar5 = puVar5 + -1;
        uVar1 = *puVar5;
        *(undefined1 *)(iVar16 + 3) = uVar1;
        *(undefined1 *)(iVar16 + 2) = uVar1;
        *(undefined1 *)(iVar16 + 1) = *puVar5;
        iVar16 = iVar16 + -3;
      } while (puVar5 != (undefined1 *)(iVar9 + (1 - uVar10)));
    }
    else {
      puVar11 = (undefined1 *)(param_2 + iVar16 + -1);
      puVar5 = puVar11 + uVar10 * 4;
      if (uVar10 == 0) goto LAB_0c2c21cc;
      if ((uVar10 - 1 < 10) || ((iVar9 = uVar10 * 6, 0 < iVar9 && (0 < iVar16)))) {
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          *puVar5 = *puVar11;
          puVar5[-1] = puVar11[-1];
          puVar5[-2] = *puVar11;
          puVar5[-3] = puVar11[-1];
          puVar5[-4] = *puVar11;
          puVar5[-5] = puVar11[-1];
          puVar5 = puVar5 + -6;
          puVar11 = puVar11 + -2;
        } while (uVar7 != uVar10);
      }
      else {
        uStack_2c = 0;
        puVar14 = (undefined2 *)(param_2 + iVar9 + -6);
        puVar15 = (undefined2 *)(param_2 + iVar9 + -4);
        iVar16 = param_2 + iVar16 + -10;
        puVar17 = (undefined2 *)(param_2 + iVar9 + -2);
        do {
          uVar4 = *(undefined2 *)(iVar16 + 4);
          bVar8 = *(byte *)(iVar16 + 7);
          bVar12 = *(byte *)(iVar16 + 2);
          uStack_2c = uStack_2c + 1;
          bVar2 = *(byte *)(iVar16 + 6);
          bVar3 = *(byte *)(iVar16 + 3);
          *puVar17 = *(undefined2 *)(iVar16 + 8);
          puVar17[-3] = (ushort)bVar2 | (ushort)(((uint)bVar8 << 0x18) >> 0x10);
          puVar17[-6] = uVar4;
          puVar17[-9] = (ushort)bVar12 | (ushort)(((uint)bVar3 << 0x18) >> 0x10);
          uVar4 = *(undefined2 *)(iVar16 + 4);
          bVar8 = *(byte *)(iVar16 + 6);
          bVar12 = *(byte *)(iVar16 + 2);
          bVar2 = *(byte *)(iVar16 + 7);
          bVar3 = *(byte *)(iVar16 + 3);
          *puVar15 = *(undefined2 *)(iVar16 + 8);
          puVar15[-6] = uVar4;
          puVar15[-3] = (ushort)bVar8 | (ushort)(((uint)bVar2 << 0x18) >> 0x10);
          puVar15[-9] = (ushort)bVar12 | (ushort)(((uint)bVar3 << 0x18) >> 0x10);
          uVar4 = *(undefined2 *)(iVar16 + 4);
          bVar8 = *(byte *)(iVar16 + 6);
          bVar12 = *(byte *)(iVar16 + 2);
          bVar2 = *(byte *)(iVar16 + 7);
          bVar3 = *(byte *)(iVar16 + 3);
          *puVar14 = *(undefined2 *)(iVar16 + 8);
          puVar14[-3] = (ushort)bVar8 | (ushort)(((uint)bVar2 << 0x18) >> 0x10);
          puVar14[-6] = uVar4;
          puVar14[-9] = (ushort)bVar12 | (ushort)(((uint)bVar3 << 0x18) >> 0x10);
          puVar14 = puVar14 + -0xc;
          puVar15 = puVar15 + -0xc;
          iVar16 = iVar16 + -8;
          puVar17 = puVar17 + -0xc;
        } while (uVar10 >> 2 != uStack_2c);
        if ((uVar10 & 3) != 0) {
          uVar7 = uVar10 & 0xfffffffc;
          puVar5[uVar7 * -6] = puVar11[uVar7 * -2];
          puVar5[uVar7 * -6 + -1] = puVar11[uVar7 * -2 + -1];
          puVar5[uVar7 * -6 + -2] = puVar11[uVar7 * -2];
          puVar5[uVar7 * -6 + -3] = puVar11[uVar7 * -2 + -1];
          puVar5[uVar7 * -6 + -4] = puVar11[uVar7 * -2];
          puVar5[uVar7 * -6 + -5] = puVar11[uVar7 * -2 + -1];
          if (uVar7 + 1 < uVar10) {
            puVar5[uVar7 * -6 + -6] = puVar11[uVar7 * -2 + -2];
            puVar5[uVar7 * -6 + -7] = puVar11[uVar7 * -2 + -3];
            puVar5[uVar7 * -6 + -8] = puVar11[uVar7 * -2 + -2];
            puVar5[uVar7 * -6 + -9] = puVar11[uVar7 * -2 + -3];
            puVar5[uVar7 * -6 + -10] = puVar11[uVar7 * -2 + -2];
            puVar5[uVar7 * -6 + -0xb] = puVar11[uVar7 * -2 + -3];
            if (uVar7 + 2 < uVar10) {
              puVar5[uVar7 * -6 + -0xc] = puVar11[uVar7 * -2 + -4];
              puVar5[uVar7 * -6 + -0xd] = puVar11[uVar7 * -2 + -5];
              puVar5[uVar7 * -6 + -0xe] = puVar11[uVar7 * -2 + -4];
              puVar5[uVar7 * -6 + -0xf] = puVar11[uVar7 * -2 + -5];
              puVar5[uVar7 * -6 + -0x10] = puVar11[uVar7 * -2 + -4];
              puVar5[uVar7 * -6 + -0x11] = puVar11[uVar7 * -2 + -5];
            }
          }
        }
      }
    }
  }
  else {
    if (uVar13 != 4) goto LAB_0c2c21cc;
    if (bVar8 == 8) {
      puVar5 = (undefined1 *)(param_2 + uVar10 * 2 + -1);
      if (uVar10 == 0) goto LAB_0c2c21cc;
      puVar11 = puVar5 + uVar10 * 2 + -4;
      do {
        uVar7 = uVar7 + 1;
        puVar11[4] = *puVar5;
        uVar1 = puVar5[-1];
        puVar11[3] = uVar1;
        puVar11[2] = uVar1;
        puVar11[1] = puVar5[-1];
        puVar11 = puVar11 + -4;
        puVar5 = puVar5 + -2;
      } while (uVar10 != uVar7);
    }
    else {
      puVar5 = (undefined1 *)(param_2 + uVar10 * 4 + -1);
      if (uVar10 == 0) goto LAB_0c2c21cc;
      puVar11 = puVar5 + uVar10 * 4 + -8;
      do {
        uVar7 = uVar7 + 1;
        puVar11[8] = *puVar5;
        puVar11[7] = puVar5[-1];
        puVar11[6] = puVar5[-2];
        puVar11[5] = puVar5[-3];
        puVar11[4] = puVar5[-2];
        puVar11[3] = puVar5[-3];
        puVar11[2] = puVar5[-2];
        puVar11[1] = puVar5[-3];
        puVar11 = puVar11 + -8;
        puVar5 = puVar5 + -4;
      } while (uVar10 != uVar7);
    }
  }
  bVar12 = (byte)param_1[2];
  bVar8 = *(byte *)((int)param_1 + 9);
LAB_0c2c21cc:
  cVar6 = *(char *)((int)param_1 + 10) + '\x02';
  bVar8 = cVar6 * bVar8;
  *(char *)((int)param_1 + 10) = cVar6;
  *(byte *)(param_1 + 2) = bVar12 | 2;
  *(byte *)((int)param_1 + 0xb) = bVar8;
  if (bVar8 < 8) {
    uVar10 = uVar10 * bVar8 + 7 >> 3;
  }
  else {
    uVar10 = uVar10 * (bVar8 >> 3);
  }
  param_1[1] = uVar10;
  return;
}


