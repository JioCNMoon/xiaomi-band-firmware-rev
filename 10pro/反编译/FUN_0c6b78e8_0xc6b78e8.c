// FUN_0c6b78e8 @ 0xc6b78e8  (thumb)

void FUN_0c6b78e8(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  ushort *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  float fVar17;
  
  iVar5 = iRam2012cb00;
  iVar4 = iRam2012caf8;
  uVar12 = (uint)*(byte *)(iRam2012caf8 + 0x20de);
  if (*(ushort *)(iRam2012cb00 + 0x14) < 0xf0) {
    if (uVar12 == 0) {
      puVar9 = (ushort *)(iRam2012caf8 + 0x1ff8);
      pcVar11 = (char *)(iRam2012caf8 + 0x20ab);
      iVar6 = -0x20aa - iRam2012caf8;
      while ((int)(pcVar11 + iVar6) < (int)(uint)*(byte *)(iVar4 + 0x20da)) {
        pcVar11 = pcVar11 + 1;
        cVar8 = *pcVar11;
        if (*(char *)(iVar4 + 0x20e0) == '\0') {
          if ('\0' < cVar8) {
            cVar8 = cVar8 + -0x32;
            goto LAB_0c6b7a62;
          }
LAB_0c6b7a90:
          *(short *)(iVar5 + 0x1f8) = *(short *)(iVar5 + 0x1f8) + 1;
        }
        else {
LAB_0c6b7a62:
          if (cVar8 < ')') goto LAB_0c6b7a90;
          uVar2 = *(ushort *)(iVar5 + 0x14);
          if (uVar2 < 0xf0) {
            uVar3 = *puVar9;
            uVar1 = puVar9[1];
            *(ushort *)(iVar5 + 0x14) = uVar2 + 1;
            *(short *)(iVar5 + (uint)uVar2 * 2 + 0x16) =
                 ((short)((uint)uVar1 - (uint)uVar3) +
                 (short)(((uint)uVar1 - (uint)uVar3 & 0xffff) << 2)) * 2;
          }
        }
        puVar9 = puVar9 + 1;
      }
      uVar12 = (uint)*(ushort *)(iVar4 + (*(byte *)(iVar4 + 0x20da) + 0xffb) * 2);
      *(uint *)(iVar4 + 0x20e4) = uVar12;
      uVar13 = (uint)*(ushort *)(iVar4 + (*(byte *)(iVar4 + 0x20db) + 0x1027) * 2 + 2);
      *(uint *)(iVar4 + 0x20e8) = uVar13;
      *(undefined4 *)(iVar4 + 0x20ec) = *(undefined4 *)(iVar4 + (uVar12 + 1000) * 4 + 4);
      *(undefined4 *)(iVar4 + 0x20f0) = *(undefined4 *)(iVar4 + (uVar13 + 1000) * 4 + 4);
    }
    else {
      uVar13 = uVar12 * 700;
      for (bVar16 = 0; uVar10 = (uint)bVar16, uVar10 < *(byte *)(iVar4 + 0x20da);
          bVar16 = bVar16 + 1) {
        iVar6 = iVar4 + uVar10 * 2;
        uVar2 = *(ushort *)(iVar6 + 0x1ff8);
        uVar7 = (uint)uVar2;
        uVar15 = *(uint *)(iVar4 + 0x20e4);
        uVar14 = uVar7 + uVar13;
        if (uVar15 < uVar14) {
          if ((int)((uVar14 - *(int *)(iVar4 + 0x20e8)) * (uVar15 - *(int *)(iVar4 + 0x20e8))) < 0)
          {
            *(uint *)(iVar4 + 0x20e4) = uVar14;
            *(undefined4 *)(iVar4 + 0x20ec) = *(undefined4 *)(iVar4 + (uVar7 + 1000) * 4 + 4);
            if (uVar10 != 0) {
              cVar8 = *(char *)(iVar4 + uVar10 + 0x20ab);
              if (*(char *)(iVar4 + 0x20e0) == '\0') {
                if ('\0' < cVar8) {
                  cVar8 = cVar8 + -0x32;
                  goto LAB_0c6b7988;
                }
              }
              else {
LAB_0c6b7988:
                if ('(' < cVar8) {
                  uVar2 = *(ushort *)(iVar5 + 0x14);
                  if (uVar2 < 0xf0) {
                    uVar7 = uVar7 - *(ushort *)(iVar6 + 0x1ff6);
                    *(ushort *)(iVar5 + 0x14) = uVar2 + 1;
                    *(short *)(iVar5 + (uint)uVar2 * 2 + 0x16) =
                         ((short)uVar7 + (short)((uVar7 & 0xffff) << 2)) * 2;
                  }
                  goto LAB_0c6b79b4;
                }
              }
              *(short *)(iVar5 + 0x1f8) = *(short *)(iVar5 + 0x1f8) + 1;
            }
          }
          else if ((uVar13 <= uVar15) &&
                  (fVar17 = *(float *)(iVar4 + (uVar7 + 1000) * 4 + 4),
                  (int)((uint)(*(float *)(iVar4 + (uVar15 + uVar12 * -700 + 1000) * 4 + 4) < fVar17)
                       << 0x1f) < 0)) {
            *(float *)(iVar4 + 0x20ec) = fVar17;
            *(uint *)(iVar4 + 0x20e4) = uVar14;
            if ((uVar10 != 0) &&
               (((*(ushort *)(iVar5 + 0x14) != 0 && (*(char *)(iVar4 + 0x20e0) != '\0')) &&
                ('(' < *(char *)(iVar4 + uVar10 + 0x20ab))))) {
              *(ushort *)(iVar5 + (uint)*(ushort *)(iVar5 + 0x14) * 2 + 0x14) =
                   (uVar2 - *(short *)(iVar6 + 0x1ff6)) * 10;
            }
          }
        }
LAB_0c6b79b4:
        if (uVar10 < *(byte *)(iVar4 + 0x20db)) {
          uVar2 = *(ushort *)(iVar6 + 0x2052);
          uVar10 = uVar2 + uVar13;
          if ((*(uint *)(iVar4 + 0x20e8) < uVar10) &&
             ((int)((uVar10 - *(int *)(iVar4 + 0x20e4)) *
                   (*(uint *)(iVar4 + 0x20e8) - *(int *)(iVar4 + 0x20e4))) < 0)) {
            *(uint *)(iVar4 + 0x20e8) = uVar10;
            *(undefined4 *)(iVar4 + 0x20f0) = *(undefined4 *)(iVar4 + (uVar2 + 1000) * 4 + 4);
          }
        }
      }
    }
  }
  else {
    *(undefined2 *)(iRam2012cb00 + 0x14) = 0xf0;
  }
  return;
}


