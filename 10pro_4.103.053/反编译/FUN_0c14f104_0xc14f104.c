// FUN_0c14f104 @ 0xc14f104  (thumb)

void FUN_0c14f104(void)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ushort *unaff_r4;
  uint *unaff_r5;
  uint uVar14;
  int unaff_r7;
  uint unaff_r8;
  int iVar15;
  ushort *unaff_r10;
  int unaff_r11;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  char in_ZR;
  
  do {
    sVar5 = (short)unaff_r8;
    if (in_ZR != '\0') goto LAB_0c14f1ae;
FUN_0c14f106:
    iVar7 = (int)((uint)(*(byte *)((int)unaff_r4 + 1) >> 3) * 0x83a) >> 8;
    iVar11 = (int)((((uint)*unaff_r4 << 0x15) >> 0x1a) * 0x40d) >> 8;
    iVar10 = (int)(((byte)*unaff_r4 & 0x1f) * 0x83a) >> 8;
    cVar4 = *(char *)(unaff_r11 + 0x22);
    if (cVar4 != '\x02') {
      if (cVar4 == '\x03') {
        uVar14 = iVar7 * (uint)*(byte *)((int)unaff_r5 + 2) * 0x10000 >> 0x18;
        uVar13 = iVar11 * (uint)*(byte *)((int)unaff_r5 + 1) * 0x10000 >> 0x18;
        uVar12 = iVar10 * (uint)(byte)*unaff_r5 * 0x10000 >> 0x18;
        goto LAB_0c14f164;
      }
      if (cVar4 == '\x01') {
        uVar14 = (uint)*(byte *)((int)unaff_r5 + 2) + iVar7;
        uVar13 = (uint)*(byte *)((int)unaff_r5 + 1) + iVar11;
        uVar12 = (uint)(byte)*unaff_r5 + iVar10;
        if (0xfe < uVar14) {
          uVar14 = 0xff;
        }
        if (0xfe < uVar13) {
          uVar13 = 0xff;
        }
        if (0xfe < uVar12) {
          uVar12 = 0xff;
        }
        uVar14 = uVar14 & 0xff;
        uVar13 = uVar13 & 0xff;
        uVar12 = uVar12 & 0xff;
        goto LAB_0c14f164;
      }
      unaff_r4 = unaff_r4 + 1;
      FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r10 == unaff_r4) {
LAB_0c14f1ae:
        unaff_r4 = *(ushort **)(unaff_r7 + 0x28);
        unaff_r5 = *(uint **)(unaff_r7 + 0x2c);
        iVar7 = *(int *)(unaff_r7 + 0x34);
        iVar10 = *(int *)(unaff_r7 + 0x24);
LAB_0c14f1b8:
        iVar11 = 0;
        do {
          iVar10 = iVar10 + 1;
          unaff_r5 = (uint *)((int)unaff_r5 + *(int *)(unaff_r7 + 0x18));
          unaff_r4 = (ushort *)((int)unaff_r4 + iVar7);
          unaff_r10 = (ushort *)((int)unaff_r10 + iVar7);
          if (*(int *)(unaff_r7 + 0x1c) == iVar10) {
            return;
          }
          if (*(int *)(unaff_r7 + 0x30) < 1) {
            if (iVar11 == 0) goto LAB_0c14f1b8;
          }
          else {
            if (iVar11 == 0) {
              *(ushort **)(unaff_r7 + 0x28) = unaff_r4;
              *(uint **)(unaff_r7 + 0x2c) = unaff_r5;
              *(int *)(unaff_r7 + 0x34) = iVar7;
              *(int *)(unaff_r7 + 0x24) = iVar10;
              break;
            }
            iVar15 = *(int *)(unaff_r7 + 0x30) + -1 + iVar11;
            *(ushort **)(unaff_r7 + 0xc) = unaff_r10;
            *(int *)(unaff_r7 + 0x10) = iVar11;
            *(uint **)(unaff_r7 + 0x28) = unaff_r5;
            *(int *)(unaff_r7 + 0x2c) = iVar7;
            *(int *)(unaff_r7 + 0x20) = iVar10;
            *(ushort **)(unaff_r7 + 0x24) = unaff_r4;
            *(int *)(unaff_r7 + 0x34) = iVar11 + -1;
            do {
              while( true ) {
                pbVar2 = (byte *)(*(int *)(unaff_r7 + 0x34) + 1);
                cVar4 = *(char *)(unaff_r11 + 0x22);
                uVar12 = (int)(short)(ushort)*pbVar2 * (int)sVar5;
                iVar7 = (int)uVar12 >> 8;
                iVar10 = (int)((((uint)*unaff_r4 << 0x15) >> 0x1a) * 0x40d) >> 8;
                iVar11 = (int)((uint)(*(byte *)((int)unaff_r4 + 1) >> 3) * 0x83a) >> 8;
                iVar1 = (int)(((byte)*unaff_r4 & 0x1f) * 0x83a) >> 8;
                *(byte **)(unaff_r7 + 0x34) = pbVar2;
                uVar12 = uVar12 >> 8;
                if (cVar4 != '\x02') break;
                uVar9 = (uint)*(byte *)((int)unaff_r5 + 2) - iVar11;
                uVar13 = (uint)*(byte *)((int)unaff_r5 + 1) - iVar10;
                uVar14 = (uint)(byte)*unaff_r5 - iVar1;
                uVar9 = uVar9 & ~((int)uVar9 >> 0x1f) & 0xff;
                uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
                uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
LAB_0c14e876:
                uVar6 = *unaff_r5;
                *(uint *)(unaff_r7 + 0x54) = uVar6;
                uVar18 = uVar14 | uVar13 << 8 | uVar9 << 0x10 | uVar12 << 0x18;
                uVar6 = uVar6 >> 0x18;
                *(uint *)(unaff_r7 + 0x50) = uVar18;
                uVar8 = uVar13;
                uVar17 = uVar14;
                uVar16 = uVar9;
                if ((iVar7 < 0xfd) && (2 < uVar6)) {
                  if (iVar7 < 3) {
                    uVar17 = (uint)*(byte *)(unaff_r7 + 0x54);
                    uVar8 = (uint)*(byte *)(unaff_r7 + 0x55);
                    uVar16 = (uint)*(byte *)(unaff_r7 + 0x56);
                    uVar12 = uVar6;
                  }
                  else if (uVar6 == 0xff) {
                    iVar10 = 0xff - iVar7;
                    uVar16 = (iVar10 * (uint)*(byte *)(unaff_r7 + 0x56) + iVar7 * uVar9) * 0x10000
                             >> 0x18;
                    uVar8 = (iVar10 * (uint)*(byte *)(unaff_r7 + 0x55) + iVar7 * uVar13) * 0x10000
                            >> 0x18;
                    uVar17 = (iVar10 * (uint)*(byte *)(unaff_r7 + 0x54) + iVar7 * uVar14) * 0x10000
                             >> 0x18;
                    uVar12 = uVar6;
                  }
                  else {
                    if ((*(byte *)(unaff_r7 + 0x87) != uVar6) ||
                       (*(byte *)(unaff_r7 + 0x83) != uVar12)) {
                      uVar12 = ~((int)((0xff - uVar6) * (0xff - iVar7)) >> 8);
                      *(char *)(unaff_r7 + 0x8c) = (char)uVar12;
                      if (*(char *)(unaff_r7 + 0x8d) == '\0') goto LAB_0c15017e;
                      *(char *)(unaff_r7 + 0x8d) = (char)((uint)(iVar7 * 0xff) / (uVar12 & 0xff));
                    }
                    if ((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0x54)) &&
                       (*(uint *)(unaff_r7 + 0x80) == uVar18)) {
                      uVar17 = (uint)*(byte *)(unaff_r7 + 0x88);
                      uVar8 = (uint)*(byte *)(unaff_r7 + 0x89);
                      uVar16 = (uint)*(byte *)(unaff_r7 + 0x8a);
                      uVar12 = (uint)*(byte *)(unaff_r7 + 0x8b);
                    }
                    else {
                      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
                      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x54);
                      bVar3 = *(byte *)(unaff_r7 + 0x8d);
                      uVar12 = (uint)bVar3;
                      if ((uVar12 < 0xfd) &&
                         (uVar8 = (uint)*(byte *)(unaff_r7 + 0x55),
                         uVar17 = (uint)*(byte *)(unaff_r7 + 0x54),
                         uVar16 = (uint)*(byte *)(unaff_r7 + 0x56), 2 < uVar12)) {
                        iVar7 = 0xff - uVar12;
                        uVar8 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x55) +
                                (int)(short)uVar13 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                        uVar17 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x54) +
                                 (int)(short)uVar14 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                        uVar16 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x56) +
                                 (int)(short)(ushort)bVar3 * (int)(short)uVar9) * 0x10000 >> 0x18;
                      }
                      *(uint *)(unaff_r7 + 0x88) =
                           uVar17 | uVar8 << 8 | uVar16 << 0x10 |
                           (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
                      uVar12 = (uint)*(byte *)(unaff_r7 + 0x8c);
                    }
                  }
                }
                iVar7 = *(int *)(unaff_r7 + 0x34);
                *unaff_r5 = uVar17 | uVar8 << 8 | uVar16 << 0x10 | uVar12 << 0x18;
                unaff_r4 = unaff_r4 + 1;
                unaff_r5 = unaff_r5 + 1;
                if (iVar15 == iVar7) goto LAB_0c14e97c;
              }
              if (cVar4 == '\x03') {
                uVar9 = iVar11 * (uint)*(byte *)((int)unaff_r5 + 2) * 0x10000 >> 0x18;
                uVar13 = iVar10 * (uint)*(byte *)((int)unaff_r5 + 1) * 0x10000 >> 0x18;
                uVar14 = iVar1 * (uint)(byte)*unaff_r5 * 0x10000 >> 0x18;
                goto LAB_0c14e876;
              }
              if (cVar4 == '\x01') {
                uVar9 = (uint)*(byte *)((int)unaff_r5 + 2) + iVar11;
                uVar13 = (uint)*(byte *)((int)unaff_r5 + 1) + iVar10;
                if (0xfe < uVar9) {
                  uVar9 = 0xff;
                }
                uVar14 = (uint)(byte)*unaff_r5 + iVar1;
                if (0xfe < uVar13) {
                  uVar13 = 0xff;
                }
                if (0xfe < uVar14) {
                  uVar14 = 0xff;
                }
                uVar9 = uVar9 & 0xff;
                uVar13 = uVar13 & 0xff;
                uVar14 = uVar14 & 0xff;
                goto LAB_0c14e876;
              }
              FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
              unaff_r4 = unaff_r4 + 1;
              unaff_r5 = unaff_r5 + 1;
            } while (iVar15 != *(int *)(unaff_r7 + 0x34));
LAB_0c14e97c:
            unaff_r5 = *(uint **)(unaff_r7 + 0x28);
            iVar7 = *(int *)(unaff_r7 + 0x2c);
            iVar10 = *(int *)(unaff_r7 + 0x20);
            unaff_r4 = *(ushort **)(unaff_r7 + 0x24);
            unaff_r10 = *(ushort **)(unaff_r7 + 0xc);
            iVar11 = *(int *)(unaff_r7 + 0x10);
          }
          iVar11 = iVar11 + *(int *)(unaff_r7 + 0x14);
        } while( true );
      }
      goto FUN_0c14f106;
    }
    uVar13 = (uint)*(byte *)((int)unaff_r5 + 1) - iVar11;
    uVar14 = (uint)*(byte *)((int)unaff_r5 + 2) - iVar7;
    uVar12 = (uint)(byte)*unaff_r5 - iVar10;
    uVar14 = uVar14 & ~((int)uVar14 >> 0x1f) & 0xff;
    uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
LAB_0c14f164:
    uVar8 = *unaff_r5;
    uVar17 = uVar12 | uVar13 << 8 | uVar14 << 0x10 | unaff_r8 << 0x18;
    *(uint *)(unaff_r7 + 0x54) = uVar8;
    *(uint *)(unaff_r7 + 0x50) = uVar17;
    uVar8 = uVar8 >> 0x18;
    uVar9 = unaff_r8;
    if ((unaff_r8 < 0xfd) && (2 < uVar8)) {
      uVar9 = uVar8;
      if (unaff_r8 < 3) {
        uVar12 = (uint)*(byte *)(unaff_r7 + 0x54);
        uVar13 = (uint)*(byte *)(unaff_r7 + 0x55);
        uVar14 = (uint)*(byte *)(unaff_r7 + 0x56);
      }
      else if (uVar8 == 0xff) {
        iVar7 = 0xff - unaff_r8;
        uVar14 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x56) + (int)sVar5 * (int)(short)uVar14) *
                 0x10000 >> 0x18;
        uVar13 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x55) + (int)sVar5 * (int)(short)uVar13) *
                 0x10000 >> 0x18;
        uVar12 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x54) + (int)sVar5 * (int)(short)uVar12) *
                 0x10000 >> 0x18;
      }
      else {
        if ((*(byte *)(unaff_r7 + 0x87) != uVar8) || (*(byte *)(unaff_r7 + 0x83) != unaff_r8)) {
          uVar9 = ~((int)((0xff - uVar8) * (0xff - unaff_r8)) >> 8);
          *(char *)(unaff_r7 + 0x8c) = (char)uVar9;
          if (*(char *)(unaff_r7 + 0x8d) == '\0') {
LAB_0c15017e:
            FUN_0c14d31c();
            FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
            return;
          }
          *(char *)(unaff_r7 + 0x8d) = (char)(*(uint *)(unaff_r7 + 8) / (uVar9 & 0xff));
        }
        if ((*(int *)(unaff_r7 + 0x54) == *(int *)(unaff_r7 + 0x84)) &&
           (*(uint *)(unaff_r7 + 0x80) == uVar17)) {
          uVar12 = (uint)*(byte *)(unaff_r7 + 0x88);
          uVar13 = (uint)*(byte *)(unaff_r7 + 0x89);
          uVar14 = (uint)*(byte *)(unaff_r7 + 0x8a);
          uVar9 = (uint)*(byte *)(unaff_r7 + 0x8b);
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x54);
          uVar9 = (uint)*(byte *)(unaff_r7 + 0x8d);
          uVar8 = uVar12;
          uVar17 = uVar13;
          uVar16 = uVar14;
          if ((uVar9 < 0xfd) &&
             (uVar8 = (uint)*(byte *)(unaff_r7 + 0x54), uVar17 = (uint)*(byte *)(unaff_r7 + 0x55),
             uVar16 = (uint)*(byte *)(unaff_r7 + 0x56), 2 < uVar9)) {
            iVar7 = 0xff - uVar9;
            uVar8 = (uVar9 * uVar12 + iVar7 * (uint)*(byte *)(unaff_r7 + 0x54)) * 0x10000 >> 0x18;
            uVar17 = (uVar9 * uVar13 + iVar7 * (uint)*(byte *)(unaff_r7 + 0x55)) * 0x10000 >> 0x18;
            uVar16 = (uVar14 * uVar9 + iVar7 * (uint)*(byte *)(unaff_r7 + 0x56)) * 0x10000 >> 0x18;
          }
          *(uint *)(unaff_r7 + 0x88) =
               uVar8 | uVar17 << 8 | uVar16 << 0x10 | (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
          uVar9 = (uint)*(byte *)(unaff_r7 + 0x8c);
          uVar12 = uVar8;
          uVar13 = uVar17;
          uVar14 = uVar16;
        }
      }
    }
    unaff_r4 = unaff_r4 + 1;
    in_ZR = unaff_r10 == unaff_r4;
    *unaff_r5 = uVar12 | uVar13 << 8 | uVar14 << 0x10 | uVar9 << 0x18;
    unaff_r5 = unaff_r5 + 1;
  } while( true );
}


