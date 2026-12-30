// FUN_0c29cee8 @ 0xc29cee8  (thumb)

int FUN_0c29cee8(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  
  iVar5 = *(int *)(*param_1 + 0x10);
  iVar13 = 0;
  puVar7 = (ushort *)param_1[0x31];
  puVar12 = (ushort *)param_1[0x32];
  iVar11 = param_1[3];
  do {
    iVar13 = iVar13 + 1;
    iVar3 = FUN_0c27df3c(iVar11,iVar13);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (puVar12 < puVar7 + 2) {
      return 0x15;
    }
    iVar15 = *(int *)(iVar11 + 0x58);
    iVar10 = iVar13 * 0x20 + -0x20;
    iVar3 = iVar15 + iVar10;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    uVar2 = *puVar7 >> 8;
    uVar1 = (ushort)((*puVar7 & 0xff) << 8) | uVar2;
    *(ushort *)(iVar3 + 4) = uVar1;
    uVar6 = (uint)uVar1;
    uVar4 = (puVar7[1] & 0xff) << 8 | (uint)(puVar7[1] >> 8);
    *(uint *)(iVar15 + iVar10) = uVar4;
    if (iVar5 <= (int)uVar4) {
      return 0x15;
    }
    if ((uVar2 & 1) == 0) {
      iVar16 = 8;
      iVar15 = 10;
      iVar10 = 0xe;
      iVar14 = 6;
    }
    else {
      iVar16 = 10;
      iVar15 = 0xc;
      iVar10 = 0x10;
      iVar14 = 8;
    }
    uVar4 = uVar6 & 8;
    if ((((uVar2 & 8) == 0) && (iVar16 = iVar15, (uVar2 & 0x40) == 0)) &&
       (iVar16 = iVar10, (uVar2 & 0x80) == 0)) {
      iVar16 = iVar14;
    }
    if (puVar12 < (ushort *)(iVar16 + (int)puVar7)) {
      return 0x15;
    }
    if ((uVar2 & 2) == 0) {
      if ((uVar2 & 1) == 0) {
        *(uint *)(iVar3 + 8) = (uint)(byte)puVar7[2];
        uVar17 = (uint)*(byte *)((int)puVar7 + 5);
        puVar8 = puVar7 + 3;
        goto LAB_0c29cf1a;
      }
      puVar8 = puVar7 + 4;
      *(uint *)(iVar3 + 8) = (puVar7[2] & 0xff) << 8 | (uint)(puVar7[2] >> 8);
      *(uint *)(iVar3 + 0xc) = (puVar7[3] & 0xff) << 8 | (uint)(puVar7[3] >> 8);
      puVar9 = puVar8;
      if ((uVar2 & 8) != 0) goto LAB_0c29cf20;
LAB_0c29cfe8:
      if (-1 < (int)(uVar6 << 0x19)) {
        if ((int)(uVar6 << 0x18) < 0) {
          puVar7 = puVar9 + 2;
          puVar8 = puVar9 + 3;
          iVar15 = (int)(short)((ushort)((*puVar9 & 0xff) << 8) | *puVar9 >> 8) << 2;
          uVar4 = (int)(short)((ushort)((puVar9[1] & 0xff) << 8) | puVar9[1] >> 8) << 2;
          puVar9 = puVar9 + 4;
          iVar10 = (int)(short)((ushort)((*puVar8 & 0xff) << 8) | *puVar8 >> 8) << 2;
          uVar17 = (int)(short)((ushort)((*puVar7 & 0xff) << 8) | *puVar7 >> 8) << 2;
        }
        else {
          iVar15 = 0x10000;
          iVar10 = 0x10000;
          uVar17 = uVar4;
        }
        goto LAB_0c29cf2e;
      }
      uVar1 = puVar9[1];
      puVar7 = puVar9 + 2;
      *(int *)(iVar3 + 0x10) = (int)(short)((ushort)((*puVar9 & 0xff) << 8) | *puVar9 >> 8) << 2;
      *(uint *)(iVar3 + 0x14) = uVar4;
      *(uint *)(iVar3 + 0x18) = uVar4;
      *(int *)(iVar3 + 0x1c) = (int)(short)((ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8) << 2;
    }
    else {
      if ((uVar2 & 1) == 0) {
        *(int *)(iVar3 + 8) = (int)(char)(byte)puVar7[2];
        uVar17 = (uint)*(char *)((int)puVar7 + 5);
        puVar8 = puVar7 + 3;
      }
      else {
        puVar8 = puVar7 + 4;
        *(int *)(iVar3 + 8) = (int)(short)((ushort)((puVar7[2] & 0xff) << 8) | puVar7[2] >> 8);
        uVar17 = (uint)(short)((ushort)((puVar7[3] & 0xff) << 8) | puVar7[3] >> 8);
      }
LAB_0c29cf1a:
      *(uint *)(iVar3 + 0xc) = uVar17;
      puVar9 = puVar8;
      if ((uVar2 & 8) == 0) goto LAB_0c29cfe8;
LAB_0c29cf20:
      uVar4 = 0;
      puVar9 = puVar8 + 1;
      uVar17 = 0;
      iVar15 = (int)(short)((ushort)((*puVar8 & 0xff) << 8) | *puVar8 >> 8) << 2;
      iVar10 = iVar15;
LAB_0c29cf2e:
      *(int *)(iVar3 + 0x10) = iVar15;
      *(uint *)(iVar3 + 0x14) = uVar17;
      *(uint *)(iVar3 + 0x18) = uVar4;
      *(int *)(iVar3 + 0x1c) = iVar10;
      puVar7 = puVar9;
    }
    if (-1 < (int)(uVar6 << 0x1a)) {
      *(int *)(iVar11 + 0x54) = iVar13;
      iVar5 = FUN_0c280898(param_1[6]);
      param_1[0x31] = (int)puVar7;
      param_1[0x29] = (int)puVar7 + (iVar5 - (int)puVar12);
      return 0;
    }
  } while( true );
}


