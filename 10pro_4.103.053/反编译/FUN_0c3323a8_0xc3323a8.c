// FUN_0c3323a8 @ 0xc3323a8  (thumb)

int FUN_0c3323a8(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  ushort uVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  
  uVar5 = *(ushort *)((int)param_1 + 10);
  iVar10 = *(int *)param_1[1];
  if (uVar5 == 0) {
LAB_0c3323e8:
    *(ushort *)(param_1 + 0xf) = uVar5;
    if (*(ushort *)(param_1 + 2) == 0) {
      return 0;
    }
    puVar12 = (uint *)(iVar10 + (uint)*(ushort *)(param_1 + 2));
    iVar10 = *(int *)param_1[1];
    puVar8 = (uint *)(*(int *)(*param_1 + 0x80) + (int)puVar12);
    do {
      uVar5 = (ushort)puVar12[4];
      uVar14 = *puVar12;
      uVar11 = puVar12[1];
      uVar13 = puVar12[2];
      uVar9 = puVar12[3];
      uVar6 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
      uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
      if ((uVar5 != 0) && (puVar8 <= (uint *)(uVar6 + iVar10))) {
        return -0x18;
      }
      iVar2 = *param_1;
      puVar3 = (uint *)FUN_0c32e5d4(iVar2 + 4U,0x58);
      if (puVar3 == (uint *)0x0) {
        return -1;
      }
      *(undefined2 *)puVar3 = 0;
      *(undefined1 *)((int)puVar3 + 2) = 0;
      puVar4 = puVar3;
      do {
        *(undefined1 *)((int)puVar4 + 3) = 0;
        if (puVar3 + 0x15 == puVar4) break;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 5) = 0;
        *(undefined1 *)((int)puVar4 + 6) = 0;
        puVar4 = puVar4 + 1;
      } while (puVar3 + 0x16 != puVar4);
      puVar3[1] = uVar11;
      puVar3[2] = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      *(short *)(puVar3 + 4) = (short)uVar6;
      puVar3[0x10] = 0;
      puVar3[0xd] = iVar2 + 4U;
      puVar3[0x11] = 0;
      puVar3[8] = (uint)param_1;
      puVar3[3] = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18;
      *puVar3 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18;
      uVar9 = *(uint *)((int)puVar12 + 0x12);
      uVar6 = *(uint *)((int)puVar12 + 0x16);
      puVar3[6] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      puVar3[7] = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
      *(short *)(puVar3 + 9) = (short)puVar12 - (short)iVar10;
      iVar10 = FUN_0c3321b0(puVar3,puVar3 + 0xd,0x40000 < uVar11);
      if (iVar10 != 0) {
        if (((puVar3[0x11] & 6) == 0) && (puVar3[0x10] != 0)) {
          FUN_0c32fbc0(puVar3[0xd],puVar3[0xe]);
        }
        puVar3[0xf] = 0;
        puVar3[0x10] = 0;
        puVar3[0xe] = 0;
        puVar3[0x11] = 0;
      }
      iVar10 = FUN_0c32fd80(puVar3);
      if (iVar10 != 0) {
        return iVar10;
      }
      if ((ushort)puVar3[4] == 0) {
        return 0;
      }
      iVar10 = *(int *)param_1[1];
      puVar12 = (uint *)(iVar10 + (uint)(ushort)puVar3[4]);
    } while (puVar12 < puVar8);
  }
  else {
    puVar7 = (ushort *)(iVar10 + (uint)uVar5);
    uVar5 = 0;
    do {
      uVar1 = *puVar7;
      uVar5 = uVar5 + (ushort)*(byte *)((int)puVar7 + 3) + (ushort)(byte)puVar7[1] * 0x100;
      puVar7 = (ushort *)(((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) + iVar10);
      if (uVar1 == 0) goto LAB_0c3323e8;
    } while (puVar7 < (ushort *)(*(int *)(*param_1 + 0x80) + iVar10));
  }
  return -0x18;
}


