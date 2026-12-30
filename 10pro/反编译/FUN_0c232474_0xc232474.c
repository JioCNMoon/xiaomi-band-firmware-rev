// FUN_0c232474 @ 0xc232474  (thumb)

void FUN_0c232474(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  uVar11 = *(uint *)(param_1 + 0x16a0);
  uVar7 = (uint)*(ushort *)(param_1 + 0x16b8);
  uVar4 = *(uint *)(param_1 + 0x16bc);
  if (uVar11 != 0) {
    uVar8 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(param_1 + 0x1698);
        iVar13 = iVar9 + uVar8;
        uVar10 = (uint)*(byte *)(iVar9 + uVar8 + 2);
        pbVar1 = (byte *)(iVar9 + uVar8);
        uVar8 = uVar8 + 3;
        iVar9 = (uint)*pbVar1 + (uint)*(byte *)(iVar13 + 1) * 0x100;
        if (iVar9 != 0) break;
        uVar12 = (uint)*(ushort *)(param_2 + uVar10 * 4);
        uVar10 = (uint)*(ushort *)(param_2 + uVar10 * 4 + 2);
        uVar7 = uVar7 | uVar12 << (uVar4 & 0xff) & 0xffff;
        if ((int)(0x10 - uVar10) < (int)uVar4) {
          *(short *)(param_1 + 0x16b8) = (short)uVar7;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar7;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          uVar11 = *(uint *)(param_1 + 0x16a0);
          uVar4 = (uVar10 - 0x10) + *(int *)(param_1 + 0x16bc);
          uVar12 = (int)uVar12 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
          uVar7 = uVar12 & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar12;
          *(uint *)(param_1 + 0x16bc) = uVar4;
        }
        else {
          uVar4 = uVar4 + uVar10;
          *(short *)(param_1 + 0x16b8) = (short)uVar7;
          *(uint *)(param_1 + 0x16bc) = uVar4;
        }
LAB_0c2324f8:
        if (uVar11 <= uVar8) goto LAB_0c2326e0;
      }
      uVar14 = (uint)*(byte *)(uVar10 + 0x2ccf5060);
      uVar11 = (uint)*(ushort *)(param_2 + (uVar14 + 0x101) * 4);
      uVar12 = (uint)*(ushort *)(param_2 + (uVar14 + 0x101) * 4 + 2);
      uVar7 = uVar7 | uVar11 << (uVar4 & 0xff) & 0xffff;
      if ((int)(0x10 - uVar12) < (int)uVar4) {
        *(short *)(param_1 + 0x16b8) = (short)uVar7;
        iVar13 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar13 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar13) = (char)uVar7;
        iVar13 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar13 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar13) =
             (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
        uVar4 = (uVar12 - 0x10) + *(int *)(param_1 + 0x16bc);
        uVar7 = (int)uVar11 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
      }
      else {
        uVar4 = uVar4 + uVar12;
      }
      *(short *)(param_1 + 0x16b8) = (short)uVar7;
      iVar13 = *(int *)(uVar14 * 4 + 0x2ccf5930);
      *(uint *)(param_1 + 0x16bc) = uVar4;
      if (iVar13 != 0) {
        uVar11 = uVar10 - *(int *)(uVar14 * 4 + 0x2ccf4fec) & 0xffff;
        uVar7 = uVar7 | uVar11 << (uVar4 & 0xff) & 0xffff;
        if (0x10 - iVar13 < (int)uVar4) {
          *(short *)(param_1 + 0x16b8) = (short)uVar7;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar7;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          uVar4 = iVar13 + -0x10 + *(int *)(param_1 + 0x16bc);
          uVar11 = (int)uVar11 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
          uVar7 = uVar11 & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar11;
          *(uint *)(param_1 + 0x16bc) = uVar4;
        }
        else {
          uVar4 = uVar4 + iVar13;
          *(short *)(param_1 + 0x16b8) = (short)uVar7;
          *(uint *)(param_1 + 0x16bc) = uVar4;
        }
      }
      uVar11 = iVar9 - 1;
      if (uVar11 < 0x100) {
        bVar2 = *(byte *)(iVar9 + 0x2ccf515f);
      }
      else {
        bVar2 = *(byte *)((uVar11 >> 7) + 0x2ccf5260);
      }
      uVar14 = (uint)bVar2;
      uVar12 = (uint)*(ushort *)(param_3 + uVar14 * 4);
      uVar10 = (uint)*(ushort *)(param_3 + uVar14 * 4 + 2);
      uVar7 = uVar7 | uVar12 << (uVar4 & 0xff) & 0xffff;
      if ((int)(0x10 - uVar10) < (int)uVar4) {
        *(short *)(param_1 + 0x16b8) = (short)uVar7;
        iVar9 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar7;
        iVar9 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar9) =
             (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
        uVar4 = (uVar10 - 0x10) + *(int *)(param_1 + 0x16bc);
        uVar7 = (int)uVar12 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
      }
      else {
        uVar4 = uVar4 + uVar10;
      }
      *(short *)(param_1 + 0x16b8) = (short)uVar7;
      iVar9 = *(int *)(uVar14 * 4 + 0x2ccf58b8);
      *(uint *)(param_1 + 0x16bc) = uVar4;
      if (iVar9 == 0) {
LAB_0c232740:
        uVar11 = *(uint *)(param_1 + 0x16a0);
        goto LAB_0c2324f8;
      }
      uVar10 = uVar11 - *(int *)(uVar14 * 4 + 0x2ccf4f74) & 0xffff;
      uVar7 = uVar7 | uVar10 << (uVar4 & 0xff) & 0xffff;
      if ((int)uVar4 <= 0x10 - iVar9) {
        uVar4 = uVar4 + iVar9;
        *(short *)(param_1 + 0x16b8) = (short)uVar7;
        *(uint *)(param_1 + 0x16bc) = uVar4;
        goto LAB_0c232740;
      }
      *(short *)(param_1 + 0x16b8) = (short)uVar7;
      iVar13 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar13 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar13) = (char)uVar7;
      iVar13 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar13 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar13) =
           (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
      uVar4 = iVar9 + -0x10 + *(int *)(param_1 + 0x16bc);
      uVar11 = *(uint *)(param_1 + 0x16a0);
      uVar10 = (int)uVar10 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
      uVar7 = uVar10 & 0xffff;
      *(short *)(param_1 + 0x16b8) = (short)uVar10;
      *(uint *)(param_1 + 0x16bc) = uVar4;
    } while (uVar8 < uVar11);
  }
LAB_0c2326e0:
  uVar11 = (uint)*(ushort *)(param_2 + 0x402);
  uVar3 = *(ushort *)(param_2 + 0x400);
  uVar7 = uVar7 | (uint)uVar3 << (uVar4 & 0xff) & 0xffff;
  uVar6 = (undefined2)uVar7;
  if ((int)(0x10 - uVar11) < (int)uVar4) {
    *(undefined2 *)(param_1 + 0x16b8) = uVar6;
    iVar9 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar9 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar7;
    iVar9 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar9 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar9) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar6 = (undefined2)((int)(uint)uVar3 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
    iVar9 = (uVar11 - 0x10) + *(int *)(param_1 + 0x16bc);
  }
  else {
    iVar9 = uVar11 + uVar4;
  }
  *(undefined2 *)(param_1 + 0x16b8) = uVar6;
  *(int *)(param_1 + 0x16bc) = iVar9;
  return;
}


