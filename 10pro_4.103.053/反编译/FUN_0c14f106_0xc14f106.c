// FUN_0c14f106 @ 0xc14f106  (thumb)

void FUN_0c14f106(void)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *unaff_r4;
  uint *unaff_r5;
  uint uVar13;
  int unaff_r7;
  uint unaff_r8;
  int iVar14;
  ushort *unaff_r10;
  int unaff_r11;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  do {
    iVar7 = (int)((uint)(*(byte *)((int)unaff_r4 + 1) >> 3) * 0x83a) >> 8;
    iVar10 = (int)((((uint)*unaff_r4 << 0x15) >> 0x1a) * 0x40d) >> 8;
    iVar9 = (int)(((byte)*unaff_r4 & 0x1f) * 0x83a) >> 8;
    cVar4 = *(char *)(unaff_r11 + 0x22);
    sVar5 = (short)unaff_r8;
    if (cVar4 == '\x02') {
      uVar12 = (uint)*(byte *)((int)unaff_r5 + 1) - iVar10;
      uVar13 = (uint)*(byte *)((int)unaff_r5 + 2) - iVar7;
      uVar11 = (uint)(byte)*unaff_r5 - iVar9;
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
      uVar11 = uVar11 & ~((int)uVar11 >> 0x1f) & 0xff;
LAB_0c14f164:
      uVar8 = *unaff_r5;
      uVar17 = uVar11 | uVar12 << 8 | uVar13 << 0x10 | unaff_r8 << 0x18;
      *(uint *)(unaff_r7 + 0x54) = uVar8;
      *(uint *)(unaff_r7 + 0x50) = uVar17;
      uVar8 = uVar8 >> 0x18;
      uVar15 = unaff_r8;
      if ((unaff_r8 < 0xfd) && (2 < uVar8)) {
        uVar15 = uVar8;
        if (unaff_r8 < 3) {
          uVar11 = (uint)*(byte *)(unaff_r7 + 0x54);
          uVar12 = (uint)*(byte *)(unaff_r7 + 0x55);
          uVar13 = (uint)*(byte *)(unaff_r7 + 0x56);
        }
        else if (uVar8 == 0xff) {
          iVar7 = 0xff - unaff_r8;
          uVar13 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x56) + (int)sVar5 * (int)(short)uVar13) *
                   0x10000 >> 0x18;
          uVar12 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x55) + (int)sVar5 * (int)(short)uVar12) *
                   0x10000 >> 0x18;
          uVar11 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x54) + (int)sVar5 * (int)(short)uVar11) *
                   0x10000 >> 0x18;
        }
        else {
          if ((*(byte *)(unaff_r7 + 0x87) != uVar8) || (*(byte *)(unaff_r7 + 0x83) != unaff_r8)) {
            uVar15 = ~((int)((0xff - uVar8) * (0xff - unaff_r8)) >> 8);
            *(char *)(unaff_r7 + 0x8c) = (char)uVar15;
            if (*(char *)(unaff_r7 + 0x8d) == '\0') {
LAB_0c15017e:
              FUN_0c14d31c();
              FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
              return;
            }
            *(char *)(unaff_r7 + 0x8d) = (char)(*(uint *)(unaff_r7 + 8) / (uVar15 & 0xff));
          }
          if ((*(int *)(unaff_r7 + 0x54) == *(int *)(unaff_r7 + 0x84)) &&
             (*(uint *)(unaff_r7 + 0x80) == uVar17)) {
            uVar11 = (uint)*(byte *)(unaff_r7 + 0x88);
            uVar12 = (uint)*(byte *)(unaff_r7 + 0x89);
            uVar13 = (uint)*(byte *)(unaff_r7 + 0x8a);
            uVar15 = (uint)*(byte *)(unaff_r7 + 0x8b);
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
            *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x54);
            uVar15 = (uint)*(byte *)(unaff_r7 + 0x8d);
            uVar8 = uVar11;
            uVar17 = uVar12;
            uVar16 = uVar13;
            if ((uVar15 < 0xfd) &&
               (uVar8 = (uint)*(byte *)(unaff_r7 + 0x54), uVar17 = (uint)*(byte *)(unaff_r7 + 0x55),
               uVar16 = (uint)*(byte *)(unaff_r7 + 0x56), 2 < uVar15)) {
              iVar7 = 0xff - uVar15;
              uVar8 = (uVar15 * uVar11 + iVar7 * (uint)*(byte *)(unaff_r7 + 0x54)) * 0x10000 >> 0x18
              ;
              uVar17 = (uVar15 * uVar12 + iVar7 * (uint)*(byte *)(unaff_r7 + 0x55)) * 0x10000 >>
                       0x18;
              uVar16 = (uVar13 * uVar15 + iVar7 * (uint)*(byte *)(unaff_r7 + 0x56)) * 0x10000 >>
                       0x18;
            }
            *(uint *)(unaff_r7 + 0x88) =
                 uVar8 | uVar17 << 8 | uVar16 << 0x10 | (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
            uVar15 = (uint)*(byte *)(unaff_r7 + 0x8c);
            uVar11 = uVar8;
            uVar12 = uVar17;
            uVar13 = uVar16;
          }
        }
      }
      *unaff_r5 = uVar11 | uVar12 << 8 | uVar13 << 0x10 | uVar15 << 0x18;
    }
    else {
      if (cVar4 == '\x03') {
        uVar13 = iVar7 * (uint)*(byte *)((int)unaff_r5 + 2) * 0x10000 >> 0x18;
        uVar12 = iVar10 * (uint)*(byte *)((int)unaff_r5 + 1) * 0x10000 >> 0x18;
        uVar11 = iVar9 * (uint)(byte)*unaff_r5 * 0x10000 >> 0x18;
        goto LAB_0c14f164;
      }
      if (cVar4 == '\x01') {
        uVar13 = (uint)*(byte *)((int)unaff_r5 + 2) + iVar7;
        uVar12 = (uint)*(byte *)((int)unaff_r5 + 1) + iVar10;
        uVar11 = (uint)(byte)*unaff_r5 + iVar9;
        if (0xfe < uVar13) {
          uVar13 = 0xff;
        }
        if (0xfe < uVar12) {
          uVar12 = 0xff;
        }
        if (0xfe < uVar11) {
          uVar11 = 0xff;
        }
        uVar13 = uVar13 & 0xff;
        uVar12 = uVar12 & 0xff;
        uVar11 = uVar11 & 0xff;
        goto LAB_0c14f164;
      }
      FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r10 == unaff_r4) {
      unaff_r4 = *(ushort **)(unaff_r7 + 0x28);
      unaff_r5 = *(uint **)(unaff_r7 + 0x2c);
      iVar7 = *(int *)(unaff_r7 + 0x34);
      iVar9 = *(int *)(unaff_r7 + 0x24);
LAB_0c14f1b8:
      iVar10 = 0;
      do {
        iVar9 = iVar9 + 1;
        unaff_r5 = (uint *)((int)unaff_r5 + *(int *)(unaff_r7 + 0x18));
        unaff_r4 = (ushort *)((int)unaff_r4 + iVar7);
        unaff_r10 = (ushort *)((int)unaff_r10 + iVar7);
        if (*(int *)(unaff_r7 + 0x1c) == iVar9) {
          return;
        }
        if (*(int *)(unaff_r7 + 0x30) < 1) {
          if (iVar10 == 0) goto LAB_0c14f1b8;
        }
        else {
          if (iVar10 == 0) {
            *(ushort **)(unaff_r7 + 0x28) = unaff_r4;
            *(uint **)(unaff_r7 + 0x2c) = unaff_r5;
            *(int *)(unaff_r7 + 0x34) = iVar7;
            *(int *)(unaff_r7 + 0x24) = iVar9;
            break;
          }
          iVar14 = *(int *)(unaff_r7 + 0x30) + -1 + iVar10;
          *(ushort **)(unaff_r7 + 0xc) = unaff_r10;
          *(int *)(unaff_r7 + 0x10) = iVar10;
          *(uint **)(unaff_r7 + 0x28) = unaff_r5;
          *(int *)(unaff_r7 + 0x2c) = iVar7;
          *(int *)(unaff_r7 + 0x20) = iVar9;
          *(ushort **)(unaff_r7 + 0x24) = unaff_r4;
          *(int *)(unaff_r7 + 0x34) = iVar10 + -1;
          do {
            while( true ) {
              pbVar2 = (byte *)(*(int *)(unaff_r7 + 0x34) + 1);
              cVar4 = *(char *)(unaff_r11 + 0x22);
              uVar11 = (int)(short)(ushort)*pbVar2 * (int)sVar5;
              iVar7 = (int)uVar11 >> 8;
              iVar9 = (int)((((uint)*unaff_r4 << 0x15) >> 0x1a) * 0x40d) >> 8;
              iVar10 = (int)((uint)(*(byte *)((int)unaff_r4 + 1) >> 3) * 0x83a) >> 8;
              iVar1 = (int)(((byte)*unaff_r4 & 0x1f) * 0x83a) >> 8;
              *(byte **)(unaff_r7 + 0x34) = pbVar2;
              uVar11 = uVar11 >> 8;
              if (cVar4 != '\x02') break;
              uVar15 = (uint)*(byte *)((int)unaff_r5 + 2) - iVar10;
              uVar12 = (uint)*(byte *)((int)unaff_r5 + 1) - iVar9;
              uVar13 = (uint)(byte)*unaff_r5 - iVar1;
              uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
              uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
              uVar13 = uVar13 & ~((int)uVar13 >> 0x1f) & 0xff;
LAB_0c14e876:
              uVar6 = *unaff_r5;
              *(uint *)(unaff_r7 + 0x54) = uVar6;
              uVar18 = uVar13 | uVar12 << 8 | uVar15 << 0x10 | uVar11 << 0x18;
              uVar6 = uVar6 >> 0x18;
              *(uint *)(unaff_r7 + 0x50) = uVar18;
              uVar8 = uVar12;
              uVar17 = uVar13;
              uVar16 = uVar15;
              if ((iVar7 < 0xfd) && (2 < uVar6)) {
                if (iVar7 < 3) {
                  uVar17 = (uint)*(byte *)(unaff_r7 + 0x54);
                  uVar8 = (uint)*(byte *)(unaff_r7 + 0x55);
                  uVar16 = (uint)*(byte *)(unaff_r7 + 0x56);
                  uVar11 = uVar6;
                }
                else if (uVar6 == 0xff) {
                  iVar9 = 0xff - iVar7;
                  uVar16 = (iVar9 * (uint)*(byte *)(unaff_r7 + 0x56) + iVar7 * uVar15) * 0x10000 >>
                           0x18;
                  uVar8 = (iVar9 * (uint)*(byte *)(unaff_r7 + 0x55) + iVar7 * uVar12) * 0x10000 >>
                          0x18;
                  uVar17 = (iVar9 * (uint)*(byte *)(unaff_r7 + 0x54) + iVar7 * uVar13) * 0x10000 >>
                           0x18;
                  uVar11 = uVar6;
                }
                else {
                  if ((*(byte *)(unaff_r7 + 0x87) != uVar6) ||
                     (*(byte *)(unaff_r7 + 0x83) != uVar11)) {
                    uVar11 = ~((int)((0xff - uVar6) * (0xff - iVar7)) >> 8);
                    *(char *)(unaff_r7 + 0x8c) = (char)uVar11;
                    if (*(char *)(unaff_r7 + 0x8d) == '\0') goto LAB_0c15017e;
                    *(char *)(unaff_r7 + 0x8d) = (char)((uint)(iVar7 * 0xff) / (uVar11 & 0xff));
                  }
                  if ((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0x54)) &&
                     (*(uint *)(unaff_r7 + 0x80) == uVar18)) {
                    uVar17 = (uint)*(byte *)(unaff_r7 + 0x88);
                    uVar8 = (uint)*(byte *)(unaff_r7 + 0x89);
                    uVar16 = (uint)*(byte *)(unaff_r7 + 0x8a);
                    uVar11 = (uint)*(byte *)(unaff_r7 + 0x8b);
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
                    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x54);
                    bVar3 = *(byte *)(unaff_r7 + 0x8d);
                    uVar11 = (uint)bVar3;
                    if ((uVar11 < 0xfd) &&
                       (uVar8 = (uint)*(byte *)(unaff_r7 + 0x55),
                       uVar17 = (uint)*(byte *)(unaff_r7 + 0x54),
                       uVar16 = (uint)*(byte *)(unaff_r7 + 0x56), 2 < uVar11)) {
                      iVar7 = 0xff - uVar11;
                      uVar8 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x55) +
                              (int)(short)uVar12 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar17 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x54) +
                               (int)(short)uVar13 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar16 = (iVar7 * (uint)*(byte *)(unaff_r7 + 0x56) +
                               (int)(short)(ushort)bVar3 * (int)(short)uVar15) * 0x10000 >> 0x18;
                    }
                    *(uint *)(unaff_r7 + 0x88) =
                         uVar17 | uVar8 << 8 | uVar16 << 0x10 |
                         (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
                    uVar11 = (uint)*(byte *)(unaff_r7 + 0x8c);
                  }
                }
              }
              iVar7 = *(int *)(unaff_r7 + 0x34);
              *unaff_r5 = uVar17 | uVar8 << 8 | uVar16 << 0x10 | uVar11 << 0x18;
              unaff_r4 = unaff_r4 + 1;
              unaff_r5 = unaff_r5 + 1;
              if (iVar14 == iVar7) goto LAB_0c14e97c;
            }
            if (cVar4 == '\x03') {
              uVar15 = iVar10 * (uint)*(byte *)((int)unaff_r5 + 2) * 0x10000 >> 0x18;
              uVar12 = iVar9 * (uint)*(byte *)((int)unaff_r5 + 1) * 0x10000 >> 0x18;
              uVar13 = iVar1 * (uint)(byte)*unaff_r5 * 0x10000 >> 0x18;
              goto LAB_0c14e876;
            }
            if (cVar4 == '\x01') {
              uVar15 = (uint)*(byte *)((int)unaff_r5 + 2) + iVar10;
              uVar12 = (uint)*(byte *)((int)unaff_r5 + 1) + iVar9;
              if (0xfe < uVar15) {
                uVar15 = 0xff;
              }
              uVar13 = (uint)(byte)*unaff_r5 + iVar1;
              if (0xfe < uVar12) {
                uVar12 = 0xff;
              }
              if (0xfe < uVar13) {
                uVar13 = 0xff;
              }
              uVar15 = uVar15 & 0xff;
              uVar12 = uVar12 & 0xff;
              uVar13 = uVar13 & 0xff;
              goto LAB_0c14e876;
            }
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            unaff_r4 = unaff_r4 + 1;
            unaff_r5 = unaff_r5 + 1;
          } while (iVar14 != *(int *)(unaff_r7 + 0x34));
LAB_0c14e97c:
          unaff_r5 = *(uint **)(unaff_r7 + 0x28);
          iVar7 = *(int *)(unaff_r7 + 0x2c);
          iVar9 = *(int *)(unaff_r7 + 0x20);
          unaff_r4 = *(ushort **)(unaff_r7 + 0x24);
          unaff_r10 = *(ushort **)(unaff_r7 + 0xc);
          iVar10 = *(int *)(unaff_r7 + 0x10);
        }
        iVar10 = iVar10 + *(int *)(unaff_r7 + 0x14);
      } while( true );
    }
  } while( true );
}


