// FUN_0c2c21b2 @ 0xc2c21b2  (thumb)

void FUN_0c2c21b2(uint *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte bVar11;
  uint uVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  uint uStack_2c;
  
  bVar11 = (byte)param_1[2];
  uVar12 = (uint)bVar11;
  uVar7 = uVar12 & 2;
  if ((bVar11 & 2) != 0) {
    return;
  }
  uVar9 = *param_1;
  if (uVar12 == 0) {
    iVar15 = uVar9 * 2;
    if (param_4 == 8) {
      iVar8 = (uVar9 - 1) + param_2;
      if (uVar9 == 0) goto LAB_0c2c21cc;
      puVar5 = (undefined1 *)(param_2 + uVar9);
      iVar15 = iVar15 + -3 + iVar8;
      do {
        puVar5 = puVar5 + -1;
        uVar1 = *puVar5;
        *(undefined1 *)(iVar15 + 3) = uVar1;
        *(undefined1 *)(iVar15 + 2) = uVar1;
        *(undefined1 *)(iVar15 + 1) = *puVar5;
        iVar15 = iVar15 + -3;
      } while (puVar5 != (undefined1 *)(iVar8 + (1 - uVar9)));
    }
    else {
      puVar10 = (undefined1 *)(param_2 + iVar15 + -1);
      puVar5 = puVar10 + uVar9 * 4;
      if (uVar9 == 0) goto LAB_0c2c21cc;
      if ((uVar9 - 1 < 10) || ((iVar8 = uVar9 * 6, 0 < iVar8 && (0 < iVar15)))) {
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          *puVar5 = *puVar10;
          puVar5[-1] = puVar10[-1];
          puVar5[-2] = *puVar10;
          puVar5[-3] = puVar10[-1];
          puVar5[-4] = *puVar10;
          puVar5[-5] = puVar10[-1];
          puVar5 = puVar5 + -6;
          puVar10 = puVar10 + -2;
        } while (uVar7 != uVar9);
      }
      else {
        uStack_2c = 0;
        puVar13 = (undefined2 *)(param_2 + iVar8 + -6);
        puVar14 = (undefined2 *)(param_2 + iVar8 + -4);
        iVar15 = param_2 + iVar15 + -10;
        puVar16 = (undefined2 *)(param_2 + iVar8 + -2);
        do {
          uVar4 = *(undefined2 *)(iVar15 + 4);
          bVar11 = *(byte *)(iVar15 + 7);
          bVar6 = *(byte *)(iVar15 + 2);
          uStack_2c = uStack_2c + 1;
          bVar2 = *(byte *)(iVar15 + 6);
          bVar3 = *(byte *)(iVar15 + 3);
          *puVar16 = *(undefined2 *)(iVar15 + 8);
          puVar16[-3] = (ushort)bVar2 | (ushort)(((uint)bVar11 << 0x18) >> 0x10);
          puVar16[-6] = uVar4;
          puVar16[-9] = (ushort)bVar6 | (ushort)(((uint)bVar3 << 0x18) >> 0x10);
          uVar4 = *(undefined2 *)(iVar15 + 4);
          bVar11 = *(byte *)(iVar15 + 6);
          bVar6 = *(byte *)(iVar15 + 2);
          bVar2 = *(byte *)(iVar15 + 7);
          bVar3 = *(byte *)(iVar15 + 3);
          *puVar14 = *(undefined2 *)(iVar15 + 8);
          puVar14[-6] = uVar4;
          puVar14[-3] = (ushort)bVar11 | (ushort)(((uint)bVar2 << 0x18) >> 0x10);
          puVar14[-9] = (ushort)bVar6 | (ushort)(((uint)bVar3 << 0x18) >> 0x10);
          uVar4 = *(undefined2 *)(iVar15 + 4);
          bVar11 = *(byte *)(iVar15 + 6);
          bVar6 = *(byte *)(iVar15 + 2);
          bVar2 = *(byte *)(iVar15 + 7);
          bVar3 = *(byte *)(iVar15 + 3);
          *puVar13 = *(undefined2 *)(iVar15 + 8);
          puVar13[-3] = (ushort)bVar11 | (ushort)(((uint)bVar2 << 0x18) >> 0x10);
          puVar13[-6] = uVar4;
          puVar13[-9] = (ushort)bVar6 | (ushort)(((uint)bVar3 << 0x18) >> 0x10);
          puVar13 = puVar13 + -0xc;
          puVar14 = puVar14 + -0xc;
          iVar15 = iVar15 + -8;
          puVar16 = puVar16 + -0xc;
        } while (uVar9 >> 2 != uStack_2c);
        if ((uVar9 & 3) != 0) {
          uVar7 = uVar9 & 0xfffffffc;
          puVar5[uVar7 * -6] = puVar10[uVar7 * -2];
          puVar5[uVar7 * -6 + -1] = puVar10[uVar7 * -2 + -1];
          puVar5[uVar7 * -6 + -2] = puVar10[uVar7 * -2];
          puVar5[uVar7 * -6 + -3] = puVar10[uVar7 * -2 + -1];
          puVar5[uVar7 * -6 + -4] = puVar10[uVar7 * -2];
          puVar5[uVar7 * -6 + -5] = puVar10[uVar7 * -2 + -1];
          if (uVar7 + 1 < uVar9) {
            puVar5[uVar7 * -6 + -6] = puVar10[uVar7 * -2 + -2];
            puVar5[uVar7 * -6 + -7] = puVar10[uVar7 * -2 + -3];
            puVar5[uVar7 * -6 + -8] = puVar10[uVar7 * -2 + -2];
            puVar5[uVar7 * -6 + -9] = puVar10[uVar7 * -2 + -3];
            puVar5[uVar7 * -6 + -10] = puVar10[uVar7 * -2 + -2];
            puVar5[uVar7 * -6 + -0xb] = puVar10[uVar7 * -2 + -3];
            if (uVar7 + 2 < uVar9) {
              puVar5[uVar7 * -6 + -0xc] = puVar10[uVar7 * -2 + -4];
              puVar5[uVar7 * -6 + -0xd] = puVar10[uVar7 * -2 + -5];
              puVar5[uVar7 * -6 + -0xe] = puVar10[uVar7 * -2 + -4];
              puVar5[uVar7 * -6 + -0xf] = puVar10[uVar7 * -2 + -5];
              puVar5[uVar7 * -6 + -0x10] = puVar10[uVar7 * -2 + -4];
              puVar5[uVar7 * -6 + -0x11] = puVar10[uVar7 * -2 + -5];
            }
          }
        }
      }
    }
  }
  else {
    if (uVar12 != 4) goto LAB_0c2c21cc;
    if (param_4 == 8) {
      puVar5 = (undefined1 *)(param_2 + uVar9 * 2 + -1);
      if (uVar9 == 0) goto LAB_0c2c21cc;
      puVar10 = puVar5 + uVar9 * 2 + -4;
      do {
        uVar7 = uVar7 + 1;
        puVar10[4] = *puVar5;
        uVar1 = puVar5[-1];
        puVar10[3] = uVar1;
        puVar10[2] = uVar1;
        puVar10[1] = puVar5[-1];
        puVar10 = puVar10 + -4;
        puVar5 = puVar5 + -2;
      } while (uVar9 != uVar7);
    }
    else {
      puVar5 = (undefined1 *)(param_2 + uVar9 * 4 + -1);
      if (uVar9 == 0) goto LAB_0c2c21cc;
      puVar10 = puVar5 + uVar9 * 4 + -8;
      do {
        uVar7 = uVar7 + 1;
        puVar10[8] = *puVar5;
        puVar10[7] = puVar5[-1];
        puVar10[6] = puVar5[-2];
        puVar10[5] = puVar5[-3];
        puVar10[4] = puVar5[-2];
        puVar10[3] = puVar5[-3];
        puVar10[2] = puVar5[-2];
        puVar10[1] = puVar5[-3];
        puVar10 = puVar10 + -8;
        puVar5 = puVar5 + -4;
      } while (uVar9 != uVar7);
    }
  }
  bVar11 = (byte)param_1[2];
  param_4 = (uint)*(byte *)((int)param_1 + 9);
LAB_0c2c21cc:
  bVar6 = *(char *)((int)param_1 + 10) + 2;
  uVar7 = (int)(short)(ushort)bVar6 * (int)(short)param_4;
  uVar12 = uVar7 & 0xff;
  *(byte *)((int)param_1 + 10) = bVar6;
  *(byte *)(param_1 + 2) = bVar11 | 2;
  *(char *)((int)param_1 + 0xb) = (char)uVar7;
  if (uVar12 < 8) {
    uVar9 = uVar9 * uVar12 + 7 >> 3;
  }
  else {
    uVar9 = uVar9 * (uVar12 >> 3);
  }
  param_1[1] = uVar9;
  return;
}


