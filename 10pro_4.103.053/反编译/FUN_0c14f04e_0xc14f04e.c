// FUN_0c14f04e @ 0xc14f04e  (thumb)

void FUN_0c14f04e(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ushort *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar15;
  int iVar16;
  ushort *unaff_r10;
  int unaff_r11;
  uint uVar17;
  uint in_r12;
  uint uVar18;
  
  do {
    uVar9 = ~((int)(param_1 * (0xff - unaff_r8)) >> 8);
    *(char *)(unaff_r7 + 0x8c) = (char)uVar9;
    if (*(char *)(unaff_r7 + 0x8d) == '\0') {
LAB_0c15017e:
      FUN_0c14d31c();
      FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
      return;
    }
    *(char *)(unaff_r7 + 0x8d) = (char)(*(uint *)(unaff_r7 + 8) / (uVar9 & 0xff));
    do {
      if ((*(int *)(unaff_r7 + 0x54) == *(int *)(unaff_r7 + 0x84)) &&
         (*(uint *)(unaff_r7 + 0x80) == in_r12)) {
        param_3 = (uint)*(byte *)(unaff_r7 + 0x88);
        param_4 = (uint)*(byte *)(unaff_r7 + 0x89);
        unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x8a);
        uVar9 = (uint)*(byte *)(unaff_r7 + 0x8b);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x54);
        uVar10 = (uint)*(byte *)(unaff_r7 + 0x8d);
        uVar9 = param_3;
        uVar7 = param_4;
        uVar12 = unaff_r6;
        if ((uVar10 < 0xfd) &&
           (uVar9 = (uint)*(byte *)(unaff_r7 + 0x54), uVar7 = (uint)*(byte *)(unaff_r7 + 0x55),
           uVar12 = (uint)*(byte *)(unaff_r7 + 0x56), 2 < uVar10)) {
          iVar16 = 0xff - uVar10;
          uVar9 = (uVar10 * param_3 + iVar16 * (uint)*(byte *)(unaff_r7 + 0x54)) * 0x10000 >> 0x18;
          uVar7 = (uVar10 * param_4 + iVar16 * (uint)*(byte *)(unaff_r7 + 0x55)) * 0x10000 >> 0x18;
          uVar12 = (unaff_r6 * uVar10 + iVar16 * (uint)*(byte *)(unaff_r7 + 0x56)) * 0x10000 >> 0x18
          ;
        }
        unaff_r6 = uVar12;
        param_4 = uVar7;
        param_3 = uVar9;
        *(uint *)(unaff_r7 + 0x88) =
             param_3 & 0xff | (param_4 & 0xff) << 8 | (unaff_r6 & 0xff) << 0x10 |
             (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
        uVar9 = (uint)*(byte *)(unaff_r7 + 0x8c);
      }
LAB_0c14f0e8:
      do {
        unaff_r4 = unaff_r4 + 1;
        *unaff_r5 = param_3 & 0xff | (param_4 & 0xff) << 8 | (unaff_r6 & 0xff) << 0x10 |
                    uVar9 << 0x18;
        unaff_r5 = unaff_r5 + 1;
        sVar5 = (short)unaff_r8;
        if (unaff_r10 == unaff_r4) goto LAB_0c14f1ae;
FUN_0c14f106:
        iVar16 = (int)((uint)(*(byte *)((int)unaff_r4 + 1) >> 3) * 0x83a) >> 8;
        iVar14 = (int)((((uint)*unaff_r4 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar11 = (int)(((byte)*unaff_r4 & 0x1f) * 0x83a) >> 8;
        cVar4 = *(char *)(unaff_r11 + 0x22);
        if (cVar4 != '\x02') {
          if (cVar4 == '\x03') {
            unaff_r6 = iVar16 * (uint)*(byte *)((int)unaff_r5 + 2) * 0x10000 >> 0x18;
            param_4 = iVar14 * (uint)*(byte *)((int)unaff_r5 + 1) * 0x10000 >> 0x18;
            param_3 = iVar11 * (uint)(byte)*unaff_r5 * 0x10000 >> 0x18;
            goto LAB_0c14f164;
          }
          if (cVar4 == '\x01') {
            uVar9 = (uint)*(byte *)((int)unaff_r5 + 2) + iVar16;
            param_4 = (uint)*(byte *)((int)unaff_r5 + 1) + iVar14;
            param_3 = (uint)(byte)*unaff_r5 + iVar11;
            if (0xfe < uVar9) {
              uVar9 = 0xff;
            }
            if (0xfe < param_4) {
              param_4 = 0xff;
            }
            if (0xfe < param_3) {
              param_3 = 0xff;
            }
            unaff_r6 = uVar9 & 0xff;
            param_4 = param_4 & 0xff;
            param_3 = param_3 & 0xff;
            goto LAB_0c14f164;
          }
          unaff_r4 = unaff_r4 + 1;
          FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r10 == unaff_r4) {
LAB_0c14f1ae:
            unaff_r4 = *(ushort **)(unaff_r7 + 0x28);
            unaff_r5 = *(uint **)(unaff_r7 + 0x2c);
            iVar16 = *(int *)(unaff_r7 + 0x34);
            iVar11 = *(int *)(unaff_r7 + 0x24);
LAB_0c14f1b8:
            iVar14 = 0;
            do {
              iVar11 = iVar11 + 1;
              unaff_r5 = (uint *)((int)unaff_r5 + *(int *)(unaff_r7 + 0x18));
              unaff_r4 = (ushort *)((int)unaff_r4 + iVar16);
              unaff_r10 = (ushort *)((int)unaff_r10 + iVar16);
              if (*(int *)(unaff_r7 + 0x1c) == iVar11) {
                return;
              }
              if (*(int *)(unaff_r7 + 0x30) < 1) {
                if (iVar14 == 0) goto LAB_0c14f1b8;
              }
              else {
                if (iVar14 == 0) {
                  *(ushort **)(unaff_r7 + 0x28) = unaff_r4;
                  *(uint **)(unaff_r7 + 0x2c) = unaff_r5;
                  *(int *)(unaff_r7 + 0x34) = iVar16;
                  *(int *)(unaff_r7 + 0x24) = iVar11;
                  break;
                }
                iVar15 = *(int *)(unaff_r7 + 0x30) + -1 + iVar14;
                *(ushort **)(unaff_r7 + 0xc) = unaff_r10;
                *(int *)(unaff_r7 + 0x10) = iVar14;
                *(uint **)(unaff_r7 + 0x28) = unaff_r5;
                *(int *)(unaff_r7 + 0x2c) = iVar16;
                *(int *)(unaff_r7 + 0x20) = iVar11;
                *(ushort **)(unaff_r7 + 0x24) = unaff_r4;
                *(int *)(unaff_r7 + 0x34) = iVar14 + -1;
                do {
                  while( true ) {
                    pbVar2 = (byte *)(*(int *)(unaff_r7 + 0x34) + 1);
                    cVar4 = *(char *)(unaff_r11 + 0x22);
                    uVar9 = (int)(short)(ushort)*pbVar2 * (int)sVar5;
                    iVar16 = (int)uVar9 >> 8;
                    iVar11 = (int)((((uint)*unaff_r4 << 0x15) >> 0x1a) * 0x40d) >> 8;
                    iVar14 = (int)((uint)(*(byte *)((int)unaff_r4 + 1) >> 3) * 0x83a) >> 8;
                    iVar1 = (int)(((byte)*unaff_r4 & 0x1f) * 0x83a) >> 8;
                    *(byte **)(unaff_r7 + 0x34) = pbVar2;
                    uVar9 = uVar9 >> 8;
                    if (cVar4 != '\x02') break;
                    uVar10 = (uint)*(byte *)((int)unaff_r5 + 2) - iVar14;
                    uVar7 = (uint)*(byte *)((int)unaff_r5 + 1) - iVar11;
                    uVar12 = (uint)(byte)*unaff_r5 - iVar1;
                    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
                    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f) & 0xff;
                    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
LAB_0c14e876:
                    uVar6 = *unaff_r5;
                    *(uint *)(unaff_r7 + 0x54) = uVar6;
                    uVar18 = uVar12 | uVar7 << 8 | uVar10 << 0x10 | uVar9 << 0x18;
                    uVar6 = uVar6 >> 0x18;
                    *(uint *)(unaff_r7 + 0x50) = uVar18;
                    uVar8 = uVar7;
                    uVar13 = uVar12;
                    uVar17 = uVar10;
                    if ((iVar16 < 0xfd) && (2 < uVar6)) {
                      if (iVar16 < 3) {
                        uVar13 = (uint)*(byte *)(unaff_r7 + 0x54);
                        uVar8 = (uint)*(byte *)(unaff_r7 + 0x55);
                        uVar17 = (uint)*(byte *)(unaff_r7 + 0x56);
                        uVar9 = uVar6;
                      }
                      else if (uVar6 == 0xff) {
                        iVar11 = 0xff - iVar16;
                        uVar17 = (iVar11 * (uint)*(byte *)(unaff_r7 + 0x56) + iVar16 * uVar10) *
                                 0x10000 >> 0x18;
                        uVar8 = (iVar11 * (uint)*(byte *)(unaff_r7 + 0x55) + iVar16 * uVar7) *
                                0x10000 >> 0x18;
                        uVar13 = (iVar11 * (uint)*(byte *)(unaff_r7 + 0x54) + iVar16 * uVar12) *
                                 0x10000 >> 0x18;
                        uVar9 = uVar6;
                      }
                      else {
                        if ((*(byte *)(unaff_r7 + 0x87) != uVar6) ||
                           (*(byte *)(unaff_r7 + 0x83) != uVar9)) {
                          uVar9 = ~((int)((0xff - uVar6) * (0xff - iVar16)) >> 8);
                          *(char *)(unaff_r7 + 0x8c) = (char)uVar9;
                          if (*(char *)(unaff_r7 + 0x8d) == '\0') goto LAB_0c15017e;
                          *(char *)(unaff_r7 + 0x8d) =
                               (char)((uint)(iVar16 * 0xff) / (uVar9 & 0xff));
                        }
                        if ((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0x54)) &&
                           (*(uint *)(unaff_r7 + 0x80) == uVar18)) {
                          uVar13 = (uint)*(byte *)(unaff_r7 + 0x88);
                          uVar8 = (uint)*(byte *)(unaff_r7 + 0x89);
                          uVar17 = (uint)*(byte *)(unaff_r7 + 0x8a);
                          uVar9 = (uint)*(byte *)(unaff_r7 + 0x8b);
                        }
                        else {
                          *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
                          *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x54);
                          bVar3 = *(byte *)(unaff_r7 + 0x8d);
                          uVar9 = (uint)bVar3;
                          if ((uVar9 < 0xfd) &&
                             (uVar8 = (uint)*(byte *)(unaff_r7 + 0x55),
                             uVar13 = (uint)*(byte *)(unaff_r7 + 0x54),
                             uVar17 = (uint)*(byte *)(unaff_r7 + 0x56), 2 < uVar9)) {
                            iVar16 = 0xff - uVar9;
                            uVar8 = (iVar16 * (uint)*(byte *)(unaff_r7 + 0x55) +
                                    (int)(short)uVar7 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18
                            ;
                            uVar13 = (iVar16 * (uint)*(byte *)(unaff_r7 + 0x54) +
                                     (int)(short)uVar12 * (int)(short)(ushort)bVar3) * 0x10000 >>
                                     0x18;
                            uVar17 = (iVar16 * (uint)*(byte *)(unaff_r7 + 0x56) +
                                     (int)(short)(ushort)bVar3 * (int)(short)uVar10) * 0x10000 >>
                                     0x18;
                          }
                          *(uint *)(unaff_r7 + 0x88) =
                               uVar13 | uVar8 << 8 | uVar17 << 0x10 |
                               (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
                          uVar9 = (uint)*(byte *)(unaff_r7 + 0x8c);
                        }
                      }
                    }
                    iVar16 = *(int *)(unaff_r7 + 0x34);
                    *unaff_r5 = uVar13 | uVar8 << 8 | uVar17 << 0x10 | uVar9 << 0x18;
                    unaff_r4 = unaff_r4 + 1;
                    unaff_r5 = unaff_r5 + 1;
                    if (iVar15 == iVar16) goto LAB_0c14e97c;
                  }
                  if (cVar4 == '\x03') {
                    uVar10 = iVar14 * (uint)*(byte *)((int)unaff_r5 + 2) * 0x10000 >> 0x18;
                    uVar7 = iVar11 * (uint)*(byte *)((int)unaff_r5 + 1) * 0x10000 >> 0x18;
                    uVar12 = iVar1 * (uint)(byte)*unaff_r5 * 0x10000 >> 0x18;
                    goto LAB_0c14e876;
                  }
                  if (cVar4 == '\x01') {
                    uVar10 = (uint)*(byte *)((int)unaff_r5 + 2) + iVar14;
                    uVar7 = (uint)*(byte *)((int)unaff_r5 + 1) + iVar11;
                    if (0xfe < uVar10) {
                      uVar10 = 0xff;
                    }
                    uVar12 = (uint)(byte)*unaff_r5 + iVar1;
                    if (0xfe < uVar7) {
                      uVar7 = 0xff;
                    }
                    if (0xfe < uVar12) {
                      uVar12 = 0xff;
                    }
                    uVar10 = uVar10 & 0xff;
                    uVar7 = uVar7 & 0xff;
                    uVar12 = uVar12 & 0xff;
                    goto LAB_0c14e876;
                  }
                  FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
                  unaff_r4 = unaff_r4 + 1;
                  unaff_r5 = unaff_r5 + 1;
                } while (iVar15 != *(int *)(unaff_r7 + 0x34));
LAB_0c14e97c:
                unaff_r5 = *(uint **)(unaff_r7 + 0x28);
                iVar16 = *(int *)(unaff_r7 + 0x2c);
                iVar11 = *(int *)(unaff_r7 + 0x20);
                unaff_r4 = *(ushort **)(unaff_r7 + 0x24);
                unaff_r10 = *(ushort **)(unaff_r7 + 0xc);
                iVar14 = *(int *)(unaff_r7 + 0x10);
              }
              iVar14 = iVar14 + *(int *)(unaff_r7 + 0x14);
            } while( true );
          }
          goto FUN_0c14f106;
        }
        uVar7 = (uint)*(byte *)((int)unaff_r5 + 1) - iVar14;
        uVar12 = (uint)*(byte *)((int)unaff_r5 + 2) - iVar16;
        uVar9 = (uint)(byte)*unaff_r5 - iVar11;
        unaff_r6 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
        param_4 = uVar7 & ~((int)uVar7 >> 0x1f) & 0xff;
        param_3 = uVar9 & ~((int)uVar9 >> 0x1f) & 0xff;
LAB_0c14f164:
        uVar7 = *unaff_r5;
        in_r12 = param_3 | param_4 << 8 | unaff_r6 << 0x10 | unaff_r8 << 0x18;
        *(uint *)(unaff_r7 + 0x54) = uVar7;
        *(uint *)(unaff_r7 + 0x50) = in_r12;
        uVar7 = uVar7 >> 0x18;
        uVar9 = unaff_r8;
      } while ((0xfc < unaff_r8) || (uVar7 < 3));
      uVar9 = uVar7;
      if (unaff_r8 < 3) {
        param_3 = (uint)*(byte *)(unaff_r7 + 0x54);
        param_4 = (uint)*(byte *)(unaff_r7 + 0x55);
        unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x56);
        goto LAB_0c14f0e8;
      }
      if (uVar7 == 0xff) {
        iVar16 = 0xff - unaff_r8;
        unaff_r6 = (iVar16 * (uint)*(byte *)(unaff_r7 + 0x56) + (int)sVar5 * (int)(short)unaff_r6) *
                   0x10000 >> 0x18;
        param_4 = (iVar16 * (uint)*(byte *)(unaff_r7 + 0x55) + (int)sVar5 * (int)(short)param_4) *
                  0x10000 >> 0x18;
        param_3 = (iVar16 * (uint)*(byte *)(unaff_r7 + 0x54) + (int)sVar5 * (int)(short)param_3) *
                  0x10000 >> 0x18;
        goto LAB_0c14f0e8;
      }
    } while ((*(byte *)(unaff_r7 + 0x87) == uVar7) && (*(byte *)(unaff_r7 + 0x83) == unaff_r8));
    param_1 = 0xff - uVar7;
  } while( true );
}


