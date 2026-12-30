// FUN_0c2aa7d0 @ 0xc2aa7d0  (thumb)

void FUN_0c2aa7d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *unaff_r7;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int *unaff_r11;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  
  iVar5 = *(int *)(unaff_r4 + 8);
  unaff_r7[6] = *(int *)(unaff_r4 + 0xc);
  iVar4 = *(int *)(unaff_r4 + 0x10);
  iVar8 = *(int *)(unaff_r4 + 0x14);
  switch(unaff_r6) {
  case 0:
    iVar17 = unaff_r7[4];
    if ((-1 < iVar17) && (param_4 != 0)) {
      unaff_r7[1] = (int)unaff_r11;
      unaff_r7[2] = param_3 * 4 - unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      iVar9 = unaff_r7[6];
      do {
        piVar6 = (int *)unaff_r7[1];
        iVar12 = *piVar6;
        unaff_r7[6] = piVar6[1];
        iVar16 = unaff_r7[5] + unaff_r7[2];
        iVar11 = *(int *)(iVar12 + iVar16);
        pbVar14 = (byte *)(*(int *)(piVar6[2] + iVar16) + -1);
        puVar7 = *(undefined1 **)unaff_r7[5];
        iVar12 = *(int *)(unaff_r7[6] + iVar16);
        unaff_r7[5] = (int)((undefined4 *)unaff_r7[5] + 1);
        iVar16 = unaff_r7[3];
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar18 = (byte *)(iVar11 + -1);
        unaff_r7[4] = iVar17;
        unaff_r7[6] = iVar5;
        do {
          pbVar18 = pbVar18 + 1;
          pbVar14 = pbVar14 + 1;
          bVar3 = *pbVar14;
          iVar5 = (uint)*pbVar18 + unaff_r7[7];
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          *puVar7 = *(undefined1 *)(iVar5 + *(int *)(unaff_r7[6] + (uint)bVar3 * 4));
          puVar7[1] = *(undefined1 *)
                       (iVar5 + (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                 *(int *)(iVar8 + (short)(ushort)bVar2 * 4) >> 0x10));
          puVar7[2] = *(undefined1 *)(iVar5 + *(int *)(iVar9 + (short)(ushort)bVar2 * 4));
          puVar7 = puVar7 + 3;
        } while ((byte *)(iVar11 + iVar16) != pbVar18);
        iVar5 = unaff_r7[6];
        iVar17 = unaff_r7[4] + -1;
      } while (unaff_r7[4] != 0);
      return;
    }
    break;
  case 1:
  case 6:
    if ((-1 < unaff_r7[4]) && (param_4 != 0)) {
      puVar10 = (undefined4 *)unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      *unaff_r7 = param_3 * 4 - (int)puVar10;
      do {
        iVar12 = *unaff_r11;
        iVar17 = unaff_r11[1];
        unaff_r7[5] = unaff_r11[2];
        iVar9 = *unaff_r7;
        iVar12 = *(int *)((int)puVar10 + iVar12 + iVar9);
        pbVar18 = (byte *)(*(int *)((int)puVar10 + unaff_r7[5] + iVar9) + -1);
        puVar7 = (undefined1 *)*puVar10;
        pbVar13 = (byte *)(*(int *)((int)puVar10 + iVar17 + iVar9) + -1);
        unaff_r7[1] = (int)(puVar10 + 1);
        unaff_r7[2] = (int)unaff_r11;
        iVar17 = unaff_r7[3];
        pbVar14 = (byte *)(iVar12 + -1);
        unaff_r7[5] = iVar5;
        do {
          pbVar18 = pbVar18 + 1;
          bVar3 = *pbVar18;
          pbVar14 = pbVar14 + 1;
          iVar9 = (uint)*pbVar14 + unaff_r7[7];
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          *puVar7 = *(undefined1 *)(iVar9 + *(int *)(unaff_r7[5] + (uint)bVar3 * 4));
          iVar5 = unaff_r7[6];
          puVar7[1] = *(undefined1 *)
                       (iVar9 + (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                 *(int *)(iVar8 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar9 + *(int *)(iVar5 + (short)(ushort)bVar2 * 4));
          puVar7[3] = 0xff;
          puVar7[2] = uVar1;
          puVar7 = puVar7 + 4;
        } while ((byte *)(iVar12 + iVar17) != pbVar14);
        puVar10 = (undefined4 *)unaff_r7[1];
        unaff_r11 = (int *)unaff_r7[2];
        iVar17 = unaff_r7[4];
        iVar5 = unaff_r7[5];
        unaff_r7[4] = iVar17 + -1;
      } while (iVar17 + -1 != -1);
      return;
    }
    break;
  case 2:
    iVar17 = unaff_r7[4];
    if ((-1 < iVar17) && (param_4 != 0)) {
      unaff_r7[1] = (int)unaff_r11;
      unaff_r7[2] = param_3 * 4 - unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      iVar9 = unaff_r7[6];
      do {
        piVar6 = (int *)unaff_r7[1];
        iVar12 = *piVar6;
        unaff_r7[6] = piVar6[1];
        iVar16 = unaff_r7[5] + unaff_r7[2];
        iVar11 = *(int *)(iVar12 + iVar16);
        pbVar14 = (byte *)(*(int *)(piVar6[2] + iVar16) + -1);
        puVar7 = *(undefined1 **)unaff_r7[5];
        iVar12 = *(int *)(unaff_r7[6] + iVar16);
        unaff_r7[5] = (int)((undefined4 *)unaff_r7[5] + 1);
        iVar16 = unaff_r7[3];
        pbVar13 = (byte *)(iVar12 + -1);
        pbVar18 = (byte *)(iVar11 + -1);
        unaff_r7[4] = iVar17;
        unaff_r7[6] = iVar5;
        do {
          pbVar18 = pbVar18 + 1;
          pbVar14 = pbVar14 + 1;
          bVar3 = *pbVar14;
          iVar5 = (uint)*pbVar18 + unaff_r7[7];
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          puVar7[2] = *(undefined1 *)(iVar5 + *(int *)(unaff_r7[6] + (uint)bVar3 * 4));
          puVar7[1] = *(undefined1 *)
                       (iVar5 + (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                 *(int *)(iVar8 + (short)(ushort)bVar2 * 4) >> 0x10));
          *puVar7 = *(undefined1 *)(iVar5 + *(int *)(iVar9 + (short)(ushort)bVar2 * 4));
          puVar7 = puVar7 + 3;
        } while ((byte *)(iVar11 + iVar16) != pbVar18);
        iVar5 = unaff_r7[6];
        iVar17 = unaff_r7[4] + -1;
      } while (unaff_r7[4] != 0);
      return;
    }
    break;
  case 3:
  case 7:
    if ((-1 < unaff_r7[4]) && (param_4 != 0)) {
      puVar10 = (undefined4 *)unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      *unaff_r7 = param_3 * 4 - (int)puVar10;
      do {
        iVar12 = *unaff_r11;
        iVar17 = unaff_r11[1];
        unaff_r7[5] = unaff_r11[2];
        iVar9 = *unaff_r7;
        iVar12 = *(int *)((int)puVar10 + iVar12 + iVar9);
        pbVar18 = (byte *)(*(int *)((int)puVar10 + unaff_r7[5] + iVar9) + -1);
        puVar7 = (undefined1 *)*puVar10;
        pbVar13 = (byte *)(*(int *)((int)puVar10 + iVar17 + iVar9) + -1);
        unaff_r7[1] = (int)(puVar10 + 1);
        unaff_r7[2] = (int)unaff_r11;
        iVar17 = unaff_r7[3];
        pbVar14 = (byte *)(iVar12 + -1);
        unaff_r7[5] = iVar5;
        do {
          pbVar18 = pbVar18 + 1;
          bVar3 = *pbVar18;
          pbVar14 = pbVar14 + 1;
          iVar9 = (uint)*pbVar14 + unaff_r7[7];
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          puVar7[2] = *(undefined1 *)(iVar9 + *(int *)(unaff_r7[5] + (uint)bVar3 * 4));
          iVar5 = unaff_r7[6];
          puVar7[1] = *(undefined1 *)
                       (iVar9 + (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                 *(int *)(iVar8 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar9 + *(int *)(iVar5 + (short)(ushort)bVar2 * 4));
          puVar7[3] = 0xff;
          *puVar7 = uVar1;
          puVar7 = puVar7 + 4;
        } while ((byte *)(iVar12 + iVar17) != pbVar14);
        puVar10 = (undefined4 *)unaff_r7[1];
        unaff_r11 = (int *)unaff_r7[2];
        iVar17 = unaff_r7[4];
        iVar5 = unaff_r7[5];
        unaff_r7[4] = iVar17 + -1;
      } while (iVar17 + -1 != -1);
      return;
    }
    break;
  case 4:
  case 8:
    if ((-1 < unaff_r7[4]) && (param_4 != 0)) {
      puVar10 = (undefined4 *)unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      *unaff_r7 = param_3 * 4 - (int)puVar10;
      do {
        iVar12 = *unaff_r11;
        iVar17 = unaff_r11[1];
        unaff_r7[5] = unaff_r11[2];
        iVar9 = *unaff_r7;
        iVar12 = *(int *)((int)puVar10 + iVar12 + iVar9);
        pbVar18 = (byte *)(*(int *)((int)puVar10 + unaff_r7[5] + iVar9) + -1);
        puVar7 = (undefined1 *)*puVar10;
        pbVar13 = (byte *)(*(int *)((int)puVar10 + iVar17 + iVar9) + -1);
        unaff_r7[1] = (int)(puVar10 + 1);
        unaff_r7[2] = (int)unaff_r11;
        iVar17 = unaff_r7[3];
        pbVar14 = (byte *)(iVar12 + -1);
        unaff_r7[5] = iVar5;
        do {
          pbVar18 = pbVar18 + 1;
          bVar3 = *pbVar18;
          pbVar14 = pbVar14 + 1;
          iVar9 = (uint)*pbVar14 + unaff_r7[7];
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          puVar7[3] = *(undefined1 *)(iVar9 + *(int *)(unaff_r7[5] + (uint)bVar3 * 4));
          iVar5 = unaff_r7[6];
          puVar7[2] = *(undefined1 *)
                       (iVar9 + (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                 *(int *)(iVar8 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar9 + *(int *)(iVar5 + (short)(ushort)bVar2 * 4));
          *puVar7 = 0xff;
          puVar7[1] = uVar1;
          puVar7 = puVar7 + 4;
        } while ((byte *)(iVar12 + iVar17) != pbVar14);
        puVar10 = (undefined4 *)unaff_r7[1];
        unaff_r11 = (int *)unaff_r7[2];
        iVar17 = unaff_r7[4];
        iVar5 = unaff_r7[5];
        unaff_r7[4] = iVar17 + -1;
      } while (iVar17 + -1 != -1);
      return;
    }
    break;
  case 5:
  case 9:
    if ((0 < unaff_r5) && (param_4 != 0)) {
      puVar10 = (undefined4 *)unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      *unaff_r7 = param_3 * 4 - (int)puVar10;
      do {
        iVar12 = *unaff_r11;
        iVar17 = unaff_r11[1];
        unaff_r7[5] = unaff_r11[2];
        iVar9 = *unaff_r7;
        iVar12 = *(int *)((int)puVar10 + iVar12 + iVar9);
        pbVar18 = (byte *)(*(int *)((int)puVar10 + unaff_r7[5] + iVar9) + -1);
        puVar7 = (undefined1 *)*puVar10;
        pbVar13 = (byte *)(*(int *)((int)puVar10 + iVar17 + iVar9) + -1);
        unaff_r7[1] = (int)(puVar10 + 1);
        unaff_r7[2] = (int)unaff_r11;
        iVar17 = unaff_r7[3];
        pbVar14 = (byte *)(iVar12 + -1);
        unaff_r7[5] = iVar5;
        do {
          pbVar18 = pbVar18 + 1;
          bVar3 = *pbVar18;
          pbVar14 = pbVar14 + 1;
          iVar9 = (uint)*pbVar14 + unaff_r7[7];
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          puVar7[1] = *(undefined1 *)(iVar9 + *(int *)(unaff_r7[5] + (uint)bVar3 * 4));
          iVar5 = unaff_r7[6];
          puVar7[2] = *(undefined1 *)
                       (iVar9 + (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                 *(int *)(iVar8 + (short)(ushort)bVar2 * 4) >> 0x10));
          uVar1 = *(undefined1 *)(iVar9 + *(int *)(iVar5 + (short)(ushort)bVar2 * 4));
          *puVar7 = 0xff;
          puVar7[3] = uVar1;
          puVar7 = puVar7 + 4;
        } while ((byte *)(iVar12 + iVar17) != pbVar14);
        puVar10 = (undefined4 *)unaff_r7[1];
        unaff_r11 = (int *)unaff_r7[2];
        iVar17 = unaff_r7[4];
        iVar5 = unaff_r7[5];
        unaff_r7[4] = iVar17 + -1;
      } while (iVar17 + -1 != -1);
    }
    break;
  default:
    if ((-1 < unaff_r7[4]) && (param_4 != 0)) {
      iVar17 = param_3 * 4 - unaff_r7[5];
      unaff_r7[3] = param_4 + -1;
      puVar10 = (undefined4 *)unaff_r7[5];
      do {
        iVar9 = *(int *)((int)puVar10 + *unaff_r11 + iVar17);
        pbVar18 = (byte *)(*(int *)((int)puVar10 + unaff_r11[1] + iVar17) + -1);
        iVar12 = *(int *)((int)puVar10 + unaff_r11[2] + iVar17);
        puVar7 = (undefined1 *)*puVar10;
        unaff_r7[1] = iVar17;
        unaff_r7[2] = iVar9 + unaff_r7[3];
        pbVar14 = (byte *)(iVar9 + -1);
        unaff_r7[5] = iVar12 + -1;
        do {
          uVar15 = (uint)*(byte *)(unaff_r7[5] + 1);
          pbVar18 = pbVar18 + 1;
          bVar3 = *pbVar18;
          unaff_r7[5] = unaff_r7[5] + 1;
          pbVar14 = pbVar14 + 1;
          iVar17 = (uint)*pbVar14 + unaff_r7[7];
          *puVar7 = *(undefined1 *)(iVar17 + *(int *)(iVar5 + uVar15 * 4));
          puVar7[1] = *(undefined1 *)
                       (iVar17 + (*(int *)(iVar4 + uVar15 * 4) +
                                  *(int *)(iVar8 + (short)(ushort)bVar3 * 4) >> 0x10));
          puVar7[2] = *(undefined1 *)(iVar17 + *(int *)(unaff_r7[6] + (short)(ushort)bVar3 * 4));
          puVar7 = puVar7 + 3;
        } while ((byte *)unaff_r7[2] != pbVar14);
        iVar9 = unaff_r7[4];
        iVar17 = unaff_r7[1];
        unaff_r7[4] = iVar9 + -1;
        puVar10 = puVar10 + 1;
      } while (iVar9 + -1 != -1);
    }
  }
  return;
}


