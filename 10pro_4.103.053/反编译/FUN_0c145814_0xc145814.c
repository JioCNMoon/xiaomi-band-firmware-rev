// FUN_0c145814 @ 0xc145814  (thumb)

undefined4 FUN_0c145814(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  
  cVar1 = *(char *)(param_1 + 1);
  switch(cVar1) {
  case '\a':
  case '\b':
  case '\t':
  case '\n':
    if ((byte)(cVar1 - 7) == 3) {
      iVar16 = 0x100;
    }
    else {
      iVar16 = *(int *)((uint)(byte)(cVar1 - 7) * 4 + 0x2cd811f4);
      if (iVar16 < 1) {
        return 1;
      }
    }
    pbVar10 = *(byte **)(param_1 + 0x10) + iVar16 * 4;
    pbVar6 = *(byte **)(param_1 + 0x10);
    do {
      while (bVar2 = pbVar6[3], bVar2 != 0xff) {
        if (bVar2 != 0) {
          pbVar6[2] = (byte)((uint)((int)(short)(ushort)pbVar6[2] * (int)(short)(ushort)bVar2) >> 8)
          ;
          pbVar6[1] = (byte)((uint)((int)(short)(ushort)pbVar6[1] * (int)(short)(ushort)bVar2) >> 8)
          ;
          *pbVar6 = (byte)((uint)((int)(short)(ushort)*pbVar6 * (int)(short)(ushort)bVar2) >> 8);
          break;
        }
        pbVar7 = pbVar6 + 4;
        FUN_0c17a1f8(pbVar6,0,4);
        pbVar6 = pbVar7;
        if (pbVar10 == pbVar7) {
          return 1;
        }
      }
      pbVar6 = pbVar6 + 4;
    } while (pbVar10 != pbVar6);
    break;
  default:
    FUN_0c175ce8(2,0x2cbda990,0x7d,0x2cd81200,0x2cbda9d8,cVar1);
    return 0;
  case '\x10':
    uVar3 = *(ushort *)(param_1 + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    uVar4 = *(ushort *)(param_1 + 8);
    if ((uVar3 != 0) && (uVar5 != 0)) {
      uVar13 = 0;
      iVar16 = *(int *)(param_1 + 0x10) + 4;
      do {
        uVar11 = 0;
        iVar9 = iVar16;
        do {
          while (bVar2 = *(byte *)(iVar9 + -1), bVar2 == 0xff) {
code_r0x0c145a22:
            uVar11 = uVar11 + 1;
            iVar9 = iVar9 + 4;
            if (uVar5 == uVar11) goto code_r0x0c145a4a;
          }
          if (bVar2 != 0) {
            *(char *)(iVar9 + -2) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar9 + -2) * (int)(short)(ushort)bVar2
                              ) >> 8);
            *(char *)(iVar9 + -3) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar9 + -3) * (int)(short)(ushort)bVar2
                              ) >> 8);
            *(char *)(iVar9 + -4) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar9 + -4) * (int)(short)(ushort)bVar2
                              ) >> 8);
            goto code_r0x0c145a22;
          }
          uVar11 = uVar11 + 1;
          FUN_0c17a1f8(iVar9 + -4,0,4);
          iVar9 = iVar9 + 4;
        } while (uVar5 != uVar11);
code_r0x0c145a4a:
        uVar13 = uVar13 + 1;
        iVar16 = iVar16 + (uint)uVar4;
      } while (uVar3 != uVar13);
    }
    break;
  case '\x13':
    uVar3 = *(ushort *)(param_1 + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    uVar4 = *(ushort *)(param_1 + 8);
    if ((uVar3 != 0) && (uVar5 != 0)) {
      uVar13 = 0;
      puVar15 = (ushort *)(*(int *)(param_1 + 0x10) + uVar5 * 3);
      do {
        puVar17 = (ushort *)((int)puVar15 + uVar5 * -3);
        do {
          while (bVar2 = (byte)puVar17[1], bVar2 == 0xff) {
code_r0x0c1459a6:
            puVar17 = (ushort *)((int)puVar17 + 3);
            if (puVar17 == puVar15) goto code_r0x0c1459c4;
          }
          if (bVar2 != 0) {
            *puVar17 = (ushort)((uint)((int)(short)((byte)*puVar17 & 0x1f) *
                                      (int)(short)(ushort)bVar2) >> 8) |
                       (ushort)(((int)(short)(ushort)(((uint)*puVar17 << 0x15) >> 0x1a) *
                                 (int)(short)(ushort)bVar2 >> 8) << 5) |
                       (ushort)(((int)(short)(ushort)(*(byte *)((int)puVar17 + 1) >> 3) *
                                 (int)(short)(ushort)bVar2 >> 8) << 0xb);
            goto code_r0x0c1459a6;
          }
          puVar14 = (ushort *)((int)puVar17 + 3);
          FUN_0c17a1f8(puVar17,0,2);
          puVar17 = puVar14;
        } while (puVar14 != puVar15);
code_r0x0c1459c4:
        uVar13 = uVar13 + 1;
        puVar15 = (ushort *)((int)puVar15 + (uint)uVar4);
      } while (uVar3 != uVar13);
    }
    break;
  case '\x14':
    uVar3 = *(ushort *)(param_1 + 8);
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    puVar15 = *(ushort **)(param_1 + 0x10);
    puVar17 = (ushort *)(uVar3 * uVar5 + (int)puVar15);
    if ((uVar5 != 0) && (*(ushort *)(param_1 + 4) != 0)) {
      puVar12 = (ushort *)((uint)*(ushort *)(param_1 + 4) + (int)puVar17);
      uVar13 = 0;
      puVar14 = puVar17;
      puVar18 = puVar15;
      do {
        do {
          puVar8 = (ushort *)((int)puVar17 + 1);
          bVar2 = (byte)*puVar17;
          if (bVar2 != 0xff) {
            if (bVar2 == 0) {
              FUN_0c17a1f8(puVar15,0,2);
            }
            else {
              *puVar15 = (ushort)((uint)((int)(short)((byte)*puVar15 & 0x1f) *
                                        (int)(short)(ushort)bVar2) >> 8) |
                         (ushort)(((int)(short)(ushort)(((uint)*puVar15 << 0x15) >> 0x1a) *
                                   (int)(short)(ushort)bVar2 >> 8) << 5) |
                         (ushort)(((int)(short)(ushort)(*(byte *)((int)puVar15 + 1) >> 3) *
                                   (int)(short)(ushort)bVar2 >> 8) << 0xb);
            }
          }
          puVar15 = puVar15 + 1;
          puVar17 = puVar8;
        } while (puVar12 != puVar8);
        uVar13 = uVar13 + 1;
        puVar15 = (ushort *)((int)puVar18 + (uint)uVar3);
        puVar17 = (ushort *)((int)puVar14 + (uint)(uVar3 >> 1));
        puVar12 = (ushort *)((int)puVar12 + (uint)(uVar3 >> 1));
        puVar14 = puVar17;
        puVar18 = puVar15;
      } while (uVar5 != uVar13);
    }
  }
  return 1;
}


