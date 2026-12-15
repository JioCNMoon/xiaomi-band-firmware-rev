// FUN_0c8d1000 @ 0xc8d1000  (thumb)

undefined4 * FUN_0c8d1000(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  byte bVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  
  iVar7 = FUN_0c8d0968();
  if (-1 < iVar7) {
    iVar7 = FUN_0c8cccdc(param_1,0);
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cccb2d8,0x2cc66bd0,0x2cdff6d4);
    }
    else {
      uVar14 = (uint)*(byte *)(iVar7 + 0x1d);
      if ((uVar14 == 0) && (uVar14 = (uint)*(byte *)(iVar7 + 0x18), uVar14 == 0)) {
        puVar9 = (undefined4 *)FUN_0c8fd198(0xac);
        iVar8 = 0;
        if (puVar9 != (undefined4 *)0x0) {
LAB_0c8d1054:
          func_0x0c596e18(puVar9,0,0xac);
          uVar6 = uRam2cccb304;
          uVar13 = uRam2cccb300;
          if (*(int *)(iVar7 + 0x68) == -1) {
            if ((*(uint *)(iVar7 + 0x6c) & 0xf000000) == 0x6000000) {
              iVar12 = FUN_0c8cccdc(param_1,*(undefined4 *)(iVar7 + 0x74),
                                    *(undefined4 *)(iVar7 + 0x78));
              if (iVar12 != 0) {
                uVar13 = FUN_0c8d09f0();
                puVar9[0x2a] = uVar13;
                FUN_0ca57f88(iVar12);
              }
            }
            else {
              *puVar9 = uRam2cccb2fc;
              puVar9[1] = uVar13;
              puVar9[2] = uVar6;
            }
          }
          else {
            FUN_0ca46938(puVar9,0x40,0x2cbe8de4,iVar7 + 0x68);
          }
          FUN_0ca46938(puVar9 + 0x10,0x40,0x2cbe8de4,iVar7 + 0x28);
          puVar9[0x20] = *(undefined4 *)(iVar7 + 4);
          puVar9[0x21] = *(undefined4 *)(iVar7 + 8);
          puVar9[0x22] = *(undefined4 *)(iVar7 + 0xc);
          puVar9[0x23] = *(undefined4 *)(iVar7 + 0x10);
          puVar9[0x24] = *(undefined4 *)(iVar7 + 0x14);
          *(byte *)(puVar9 + 0x25) =
               *(byte *)(puVar9 + 0x25) & 0xfd | (byte)((*(ushort *)(iVar7 + 0x1e) & 1) << 1);
          bVar16 = *(byte *)(puVar9 + 0x25);
          bVar2 = (byte)(*(ushort *)(iVar7 + 0x1e) >> 1) & 1;
          *(byte *)(puVar9 + 0x25) = bVar16 & 0xfe | bVar2;
          bVar3 = (byte)((*(ushort *)(iVar7 + 0x1e) >> 2 & 1) << 2);
          *(byte *)(puVar9 + 0x25) = bVar16 & 0xfa | bVar2 | bVar3;
          bVar4 = (byte)((*(ushort *)(iVar7 + 0x1e) >> 3 & 1) << 3);
          *(byte *)(puVar9 + 0x25) = bVar16 & 0xf2 | bVar2 | bVar3 | bVar4;
          bVar5 = (byte)((*(ushort *)(iVar7 + 0x1e) >> 4 & 1) << 4);
          *(byte *)(puVar9 + 0x25) = bVar16 & 0xe2 | bVar2 | bVar3 | bVar4 | bVar5;
          *(byte *)(puVar9 + 0x25) =
               bVar16 & 2 | bVar2 | bVar3 | bVar4 | bVar5 |
               (byte)((((uint)*(ushort *)(iVar7 + 0x1e) << 0x19) >> 0x1e) << 5);
          bVar16 = *(byte *)(iVar7 + 0x1c);
          *(byte *)((int)puVar9 + 0x96) = bVar16;
          *(undefined1 *)(puVar9 + 0x27) = *(undefined1 *)(iVar7 + 0x1d);
          cVar1 = *(char *)(iVar7 + 0x18);
          *(char *)((int)puVar9 + 0x9d) = cVar1;
          if (cVar1 == '\0') {
            puVar9[0x28] = iVar8;
          }
          else {
            puVar9[0x29] = iVar8;
          }
          puVar10 = (uint *)FUN_0c8fd198((uint)bVar16 * 0x41);
          if (*(char *)((int)puVar9 + 0x96) == '\0') {
            puVar9[0x26] = puVar10;
          }
          else {
            iVar8 = 0;
            puVar19 = puVar10;
            do {
              puVar11 = (uint *)FUN_0c8d0c8c(param_1,iVar8);
              if (*puVar11 >> 0x1c == 8) {
                puVar17 = puVar11 + 0x1c;
                puVar15 = puVar19;
                do {
                  uVar14 = puVar17[3];
                  uVar20 = puVar17[1];
                  uVar18 = puVar17[2];
                  *puVar15 = *puVar17;
                  puVar15[1] = uVar20;
                  puVar15[2] = uVar18;
                  puVar15[3] = uVar14;
                  puVar17 = puVar17 + 4;
                  puVar15 = puVar15 + 4;
                } while (puVar17 != puVar11 + 0x2c);
                bVar16 = (byte)puVar11[0x2d];
              }
              else if (iVar8 == 1) {
                bVar16 = (byte)(((uint)*(byte *)(puVar9 + 0x25) << 0x1d) >> 0x1f);
              }
              else {
                bVar16 = 0;
              }
              *(byte *)(puVar19 + 0x10) = bVar16;
              if (puVar11[0x2d] == 0) {
                *(byte *)((int)puVar9 + 0x95) = *(byte *)((int)puVar9 + 0x95) | 1;
              }
              FUN_0c8d07f8();
              bVar16 = *(byte *)((int)puVar9 + 0x96);
              iVar8 = iVar8 + 1;
              puVar19 = (uint *)((int)puVar19 + 0x41);
            } while (iVar8 < (int)(uint)bVar16);
            puVar9[0x26] = puVar10;
            if ((puVar10 != (uint *)0x0) && (bVar16 != 0)) {
              puVar19 = (uint *)((short)(ushort)bVar16 * 0x41 + (int)puVar10);
              do {
                puVar11 = puVar10 + 0x10;
                puVar10 = (uint *)((int)puVar10 + 0x41);
                if ((char)*puVar11 == '\x02') {
                  iVar8 = 1;
                  goto LAB_0c8d1226;
                }
              } while (puVar19 != puVar10);
            }
          }
          iVar8 = 0;
LAB_0c8d1226:
          *(byte *)(puVar9 + 0x25) = *(byte *)(puVar9 + 0x25) & 0xf7 | (byte)(iVar8 << 3);
          FUN_0ca57f88(iVar7);
          return puVar9;
        }
        FUN_0ca4ef40(3,0,0x2cccb308,0x2cc66bd0,0x2cdff6d4);
        FUN_0ca57f88(iVar7);
      }
      else {
        iVar8 = FUN_0c8fd198(uVar14 << 2);
        if (iVar8 == 0) {
          FUN_0ca4ef40(3,0,0x2cccb1d8,0x2cc66bd0,0x2cdff6d4);
          FUN_0ca57f88(iVar7);
        }
        else {
          func_0x0c595e30(iVar8,iVar7 + 0xa8,uVar14 << 2);
          puVar9 = (undefined4 *)FUN_0c8fd198(0xac);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d1054;
          FUN_0ca4ef40(3,0,0x2cccb308,0x2cc66bd0,0x2cdff6d4);
          FUN_0ca57f88(iVar7);
          FUN_0ca57f88(iVar8);
        }
      }
    }
  }
  return (undefined4 *)0x0;
}


