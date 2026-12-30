// FUN_0c352f8c @ 0xc352f8c  (thumb)

void FUN_0c352f8c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint unaff_r5;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int unaff_r7;
  uint unaff_r8;
  char *pcVar19;
  uint uVar20;
  char *unaff_r9;
  ushort *puVar21;
  ushort *unaff_r10;
  int unaff_r11;
  int iVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  
code_r0x0c352f8c:
  *param_3 = param_4;
  while( true ) {
    iVar14 = unaff_r11;
    puVar21 = unaff_r10;
    pcVar19 = unaff_r9;
    unaff_r5 = unaff_r5 + 1;
    *(int *)(unaff_r7 + 0x60) = *(int *)(unaff_r7 + 0x60) + 2;
    unaff_r9 = pcVar19 + 0xc;
    unaff_r11 = iVar14 + 0x1e;
    unaff_r10 = puVar21 + 1;
    *(int *)(unaff_r7 + 0x5c) = *(int *)(unaff_r7 + 0x5c) + 4;
    if (unaff_r5 == 8) break;
    if (*unaff_r9 != '\0') {
      if (pcVar19[0xd] == '\0') {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = 0x7051eb4;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0xc7ae14;
        *(undefined4 *)(unaff_r7 + 0x20) = 0x575c28c;
        *(undefined4 *)(unaff_r7 + 0x24) = 0xc7ae14;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x933333;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0xeccccd;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x14) = 0x7a6666a;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0xd9999a;
        *(undefined4 *)(unaff_r7 + 0x24) = 0xd9999a;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xc00000;
        *(undefined4 *)(unaff_r7 + 0x20) = 0x5f33336;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0xf33333;
      }
      uVar7 = (uint)*(ushort *)(iVar14 + 0x36);
      cVar1 = *(char *)(iVar14 + 0x3a);
      uVar9 = (uint)((ulonglong)*(ushort *)(iVar14 + 0x36) * 0x19999999a >> 0x22);
      uVar16 = (uVar7 * 4) / 5;
      bVar2 = pcVar19[0xe];
      *(uint *)(unaff_r7 + 0x58) = uVar9;
      *(uint *)(unaff_r7 + 0x40) = uVar16;
      if (cVar1 == '\0') {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        uVar12 = 0;
      }
      else {
        if (*(char *)(iVar14 + 0x3b) == '\0') {
          *(undefined2 *)(iVar14 + 0x38) = 0;
          *unaff_r10 = 0;
          puVar21[9] = 0;
          *(undefined1 *)(iVar14 + 0x3b) = 1;
        }
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x58);
        uVar12 = uVar9;
      }
      uVar17 = (uint)**(byte **)(unaff_r7 + 0x60);
      if (uVar17 == 0) {
        uVar12 = uVar9;
      }
      *(uint *)(unaff_r7 + 0x10) = uVar17;
      uVar13 = *(undefined4 *)(unaff_r7 + 100);
      if (uVar17 == 0) {
        uVar13 = *(undefined4 *)(unaff_r7 + 0x58);
      }
      *(undefined4 *)(unaff_r7 + 100) = uVar13;
      if (200 < (int)(*(int *)(unaff_r7 + 0x40) - uVar12)) {
        *(uint *)(unaff_r7 + 100) = uVar16 - 200 & 0xffff;
      }
      if (200 < (int)(*(int *)(unaff_r7 + 0x40) - uVar9)) {
        *(uint *)(unaff_r7 + 0x58) = uVar16 - 200 & 0xffff;
      }
      if (unaff_r8 != 0) {
        iVar22 = unaff_r5 * 0x1e;
        puVar10 = (uint *)(iVar22 + 0x20108134);
        *(uint *)(unaff_r7 + 0x44) = uVar7 * 0x50000 >> 0x14;
        uVar9 = 1 << (unaff_r5 & 0xff);
        *(uint *)(unaff_r7 + 0x28) = uVar9;
        *(uint *)(unaff_r7 + 0x48) = uVar7 * 5 & 0xffff;
        uVar7 = 0;
        *(char **)(unaff_r7 + 0x38) = unaff_r9;
        *(uint *)(unaff_r7 + 0x3c) = uVar9 & 0xff;
        iVar15 = *(int *)(unaff_r7 + 0x50);
        *(uint *)(unaff_r7 + 0x34) = unaff_r5;
        do {
          if (bVar2 == *(byte *)(iVar15 + uVar7) >> 3) {
            iVar8 = iVar15 + uVar7;
            uVar12 = (uint)*(byte *)(iVar8 + 2) << 8 | (uint)*(byte *)(iVar8 + 1) << 0x10 |
                     (uint)*(byte *)(iVar8 + 3);
            uVar3 = *(ushort *)(iVar14 + 0x38);
            uVar9 = (uint)uVar3;
            if (*(uint *)(unaff_r7 + 100) <= uVar9) {
              uVar4 = *unaff_r10;
              uVar17 = (uint)puVar21[9];
              *(uint *)(unaff_r7 + 0x50) = (uint)(ushort)(uVar4 + 1);
              *unaff_r10 = uVar4 + 1;
              if (*(uint *)(unaff_r7 + 0x4c) < uVar12) {
                uVar20 = uVar17 + 1;
                uVar17 = uVar20 & 0xffff;
                puVar21[9] = (ushort)uVar20;
              }
              if (*(uint *)(unaff_r7 + 0x44) < uVar17) {
                bRam20107e40 = (byte)*(undefined4 *)(unaff_r7 + 0x3c) | bRam20107e40;
                puVar21[9] = 0;
              }
              if (*(uint *)(unaff_r7 + 0x48) <= *(uint *)(unaff_r7 + 0x50)) {
                puVar21[9] = 0;
                *unaff_r10 = 0;
              }
              if (uVar9 == *(uint *)(unaff_r7 + 100)) {
                *(undefined2 *)(iVar22 + 0x2010813c) = 0;
                *(undefined2 *)(iVar22 + 0x2010813e) = 0;
                *(undefined2 *)puVar10 = 0;
                *(undefined2 *)(iVar22 + 0x20108136) = 0;
                *(undefined2 *)(iVar22 + 0x20108138) = 0;
                *(undefined2 *)(iVar22 + 0x2010813a) = 0x100;
              }
            }
            if (uVar9 == *(uint *)(unaff_r7 + 0x58)) {
              *(undefined2 *)(iVar22 + 0x20108140) = 0;
              *(undefined2 *)(iVar22 + 0x20108142) = 0;
            }
            if (uVar9 < uVar16) {
              *(uint *)(iVar22 + 0x2010813c) = *(int *)(iVar22 + 0x2010813c) + uVar12;
              *(uint *)(iVar22 + 0x20108140) = *(int *)(iVar22 + 0x20108140) + uVar12;
              *(ushort *)(iVar14 + 0x38) = uVar3 + 1;
              uVar9 = *puVar10;
              if (*puVar10 < uVar12) {
                uVar9 = uVar12;
              }
              *puVar10 = uVar9;
              uVar9 = *(uint *)(iVar22 + 0x20108138);
              if (uVar12 <= *(uint *)(iVar22 + 0x20108138)) {
                uVar9 = uVar12;
              }
              *(uint *)(iVar22 + 0x20108138) = uVar9;
            }
            if (*(ushort *)(iVar14 + 0x38) == uVar16) {
              *(int *)(unaff_r7 + 0x50) = iVar15;
              unaff_r5 = *(uint *)(unaff_r7 + 0x34);
              unaff_r9 = *(char **)(unaff_r7 + 0x38);
              if (*(uint *)(unaff_r7 + 100) < uVar16) {
                uVar7 = *(uint *)(unaff_r5 * 0x1e + 0x2010813c) /
                        (*(int *)(unaff_r7 + 0x40) - *(uint *)(unaff_r7 + 100));
                uVar12 = *(uint *)(unaff_r5 * 0x1e + 0x20108140) /
                         (uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x58));
                **(uint **)(unaff_r7 + 0x5c) = uVar7;
              }
              else {
                **(uint **)(unaff_r7 + 0x5c) = uVar12;
                uVar7 = uVar12;
              }
              *(uint *)(unaff_r5 * 0x1e + 0x20108144) = uVar7;
              uVar9 = *(uint *)(unaff_r7 + 0x2c);
              *(undefined2 *)(iVar14 + 0x38) = 0;
              *(undefined1 *)(iVar14 + 0x3a) = 0;
              if ((uVar12 < uVar9) || (*(uint *)(unaff_r7 + 0x4c) < uVar12)) {
                *(uint *)(unaff_r7 + 0x54) = *(uint *)(unaff_r7 + 0x54) | *(uint *)(unaff_r7 + 0x3c)
                ;
              }
              bVar2 = bRam20107e40;
              if (((int)(uint)bRam20107e40 >> (unaff_r5 & 0xff)) << 0x1f < 0) {
                uVar9 = *(uint *)(unaff_r5 * 0x1e + 0x20108134);
                if (*(uint *)(unaff_r7 + 0x4c) < uVar9) {
                  lVar6 = (ulonglong)uVar9 * (ulonglong)*(uint *)(unaff_r7 + 0x1c);
                  uVar9 = FUN_0c67e758((int)lVar6,
                                       uVar9 * *(int *)(unaff_r7 + 0x18) +
                                       (int)((ulonglong)lVar6 >> 0x20),0xe66666,0);
                  *(uint *)(unaff_r7 + 0x54) =
                       *(uint *)(unaff_r7 + 0x3c) | *(uint *)(unaff_r7 + 0x54);
                  if (*(uint *)(unaff_r7 + 0x24) < uVar7) {
                    if (uVar7 < uVar9) {
                      uVar7 = uVar9;
                    }
LAB_0c352f72:
                    **(uint **)(unaff_r7 + 0x5c) = uVar7;
                  }
                  else {
                    **(uint **)(unaff_r7 + 0x5c) = uVar9;
                  }
                }
                else if (*(uint *)(unaff_r7 + 0x24) < uVar7) {
                  *(uint *)(unaff_r7 + 0x54) =
                       *(uint *)(unaff_r7 + 0x3c) | *(uint *)(unaff_r7 + 0x54);
                  goto LAB_0c352f72;
                }
LAB_0c352f76:
                *(undefined1 *)(*(int *)(unaff_r7 + 0x60) + 1) = 0;
              }
              else {
                uVar9 = *(int *)(unaff_r7 + 0x54) >> (unaff_r5 & 0xff) & 1;
                bVar11 = (byte)uVar9;
                if (uVar9 != 0) goto LAB_0c352f76;
                if ((uVar7 * 8 < *(uint *)(unaff_r7 + 0x20)) ||
                   (*(uint *)(unaff_r7 + 0x14) <= uVar7 * 8 &&
                    uVar7 * 8 - *(uint *)(unaff_r7 + 0x14) != 0)) {
                  iVar14 = *(int *)(unaff_r5 * 0x1e + 0x20108134);
                  uVar7 = *(int *)(unaff_r5 * 0x1e + 0x20108138) * 0xc;
                  if ((uint)(iVar14 * 10) <= uVar7 && uVar7 + iVar14 * -10 != 0) {
                    if (*(int *)(unaff_r7 + 0x10) == 0) {
                      *(uint *)(unaff_r7 + 0x54) =
                           *(uint *)(unaff_r7 + 0x3c) | *(uint *)(unaff_r7 + 0x54);
                    }
                    else {
                      bVar11 = *(char *)(*(int *)(unaff_r7 + 0x60) + 1) + 1;
                      if (bVar11 < 0x13) goto LAB_0c3538ca;
                      *(uint *)(unaff_r7 + 0x54) =
                           *(uint *)(unaff_r7 + 0x3c) | *(uint *)(unaff_r7 + 0x54);
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x60) + 1) = 0;
                    }
                    goto LAB_0c352f7c;
                  }
                  bVar11 = 0;
                }
LAB_0c3538ca:
                *(byte *)(*(int *)(unaff_r7 + 0x60) + 1) = bVar11;
              }
LAB_0c352f7c:
              bRam20107e40 = bVar2 & ~(byte)*(undefined4 *)(unaff_r7 + 0x28);
              param_4 = 1;
              param_3 = *(undefined1 **)(unaff_r7 + 0x60);
              goto code_r0x0c352f8c;
            }
          }
          uVar7 = uVar7 + 4 & 0xffff;
        } while (uVar7 < unaff_r8);
        *(int *)(unaff_r7 + 0x50) = iVar15;
        unaff_r5 = *(uint *)(unaff_r7 + 0x34);
        unaff_r9 = *(char **)(unaff_r7 + 0x38);
      }
    }
  }
  uVar7 = 0;
  puVar10 = *(uint **)(unaff_r7 + 8);
  iVar22 = *(int *)(unaff_r7 + 0xc);
  iVar14 = *(int *)(unaff_r7 + 4);
  do {
    if ((*(int *)(unaff_r7 + 0x54) >> (uVar7 & 0xff)) << 0x1f < 0) {
      bVar24 = *(char *)(iVar14 + 1) != '\0';
      if (bVar24) {
        uVar9 = 0xf33333;
      }
      else {
        uVar9 = 0xeccccd;
      }
      iVar15 = uVar7 * 0x1e;
      uVar13 = 0x47ae14;
      if (bVar24) {
        uVar13 = 0x59999a;
      }
      uVar12 = *(uint *)(iVar15 + 0x20108144);
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar13;
      bVar2 = *(byte *)(iVar14 + 3);
      *(uint *)(unaff_r7 + 0x50) = (uint)*(byte *)(iVar14 + 5);
      *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(iVar14 + 9);
      uVar16 = 0;
      *(uint *)(unaff_r7 + 0x4c) = (uint)*(byte *)(iVar14 + 4);
      uVar23 = *puVar10;
      uVar17 = (uint)*(byte *)(iVar14 + 0xb);
      uVar20 = (uint)*(byte *)(iVar14 + 10);
      *(uint *)(unaff_r7 + 0x48) = (uint)bVar2;
      if (((uVar9 < uVar12) && (uVar9 < *(uint *)(iVar15 + 0x20108148))) &&
         (*(int *)(unaff_r7 + 0x48) != 0)) {
        iVar8 = *(int *)(unaff_r7 + 0x4c);
        *(undefined2 *)(iVar22 + 0x1a) = 0;
        *(uint *)(iVar15 + 0x20108148) = uVar12;
        iVar8 = *(int *)(unaff_r7 + 100) - iVar8;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        uVar9 = (uint)*(byte *)(iVar14 + 2);
        *(undefined1 *)(uVar7 * 2 + 0x20108124) = 0;
LAB_0c3532c6:
        uVar9 = (uVar9 << 0x1a) >> 0x1c;
        gateball(*(char *)(iVar14 + 8) + '\x05',uVar9,uVar16);
        iVar15 = *(int *)(unaff_r7 + 0x30);
        *(char *)(iVar14 + 3) = (char)uVar16;
        *(char *)((uint)*(byte *)(iVar14 + 8) + uVar9 * 4 + iVar15 + 0x20) = (char)uVar16;
        if (iVar8 != 0) {
          *(char *)(iVar14 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
          bVar2 = *(byte *)(iVar14 + 7);
          goto joined_r0x0c353554;
        }
      }
      else {
        *(uint *)(uVar7 * 0x1e + 0x20108148) = uVar12;
        if (uVar23 < 0x800801) {
          uVar9 = 0x800;
LAB_0c3530a0:
          *(uint *)(unaff_r7 + 0x60) = uVar9;
        }
        else {
          uVar9 = uVar23 - 0x800000;
          if (uVar9 < 8000000) goto LAB_0c3530a0;
          if (uVar9 < 8100000) {
            *(uint *)(unaff_r7 + 0x60) = uVar9 * 6 + -40000000;
          }
          else if (uVar9 < 8200000) {
            *(uint *)(unaff_r7 + 0x60) = uVar23 * 8 + -0x7567e00;
          }
          else {
            *(uint *)(unaff_r7 + 0x60) = uVar9 * 0xe + -104000000;
          }
        }
        uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x48) * 2 + 0x2cd0b300);
        *(uint *)(unaff_r7 + 0x44) = uVar17;
        lVar6 = (ulonglong)(*(int *)(unaff_r7 + 0x4c) * (uint)uVar3) *
                (ulonglong)*(uint *)(unaff_r7 + 0x5c);
        uVar13 = (undefined4)lVar6;
        uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
        uVar5 = *(undefined2 *)(uVar17 * 2 + 0x2cd0b300);
        *(undefined4 *)(unaff_r7 + 0x58) = uVar18;
        *(undefined4 *)(unaff_r7 + 0x5c) = uVar13;
        uVar25 = FUN_0c67e758(uVar13,uVar18,uVar5,0);
        uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        uVar16 = uVar17;
        if (uVar9 <= uVar20) {
          uVar12 = uVar17;
          if (uVar9 < *(uint *)(unaff_r7 + 100)) {
            if (uVar17 == 0) goto LAB_0c3532ae;
            uVar16 = uVar17 - 1 & 0xff;
            uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar18,
                                  *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
            uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            *(uint *)(unaff_r7 + 0x3c) = uVar9;
            if (uVar20 < uVar9) goto LAB_0c35339c;
            uVar12 = uVar16;
            if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
            if (uVar16 == 0) goto LAB_0c3532ae;
            uVar9 = uVar17 - 2 & 0xff;
            *(uint *)(unaff_r7 + 0x44) = uVar9;
            uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(uVar9 * 2 + 0x2cd0b300),0);
            uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar20 < uVar9) {
              uVar17 = *(uint *)(unaff_r7 + 0x44);
              goto LAB_0c3533ca;
            }
            if (uVar9 < *(uint *)(unaff_r7 + 100)) {
              if (*(int *)(unaff_r7 + 0x44) != 0) {
                uVar16 = uVar17 - 3 & 0xff;
                uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
                uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                *(uint *)(unaff_r7 + 0x3c) = uVar9;
                if (uVar9 <= uVar20) goto LAB_0c353616;
                goto LAB_0c353172;
              }
              uVar16 = 0;
            }
            else {
              uVar16 = *(uint *)(unaff_r7 + 0x44);
              *(uint *)(unaff_r7 + 100) = uVar9 & 0xff;
            }
            goto LAB_0c3532ae;
          }
          goto FUN_0c3535e8;
        }
        if (uVar17 < *(uint *)(unaff_r7 + 0x50)) {
          uVar16 = uVar17 + 1 & 0xff;
          uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar18,
                                *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
          uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          *(uint *)(unaff_r7 + 0x3c) = uVar9;
          if (uVar20 < uVar9) {
LAB_0c35339c:
            if (uVar16 < *(uint *)(unaff_r7 + 0x50)) {
              uVar17 = uVar16 + 1 & 0xff;
              uVar5 = *(undefined2 *)(uVar17 * 2 + 0x2cd0b300);
              *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
              *(uint *)(unaff_r7 + 0x44) = uVar17;
              uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),uVar5,0);
              uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar20 < uVar9) goto LAB_0c3533ca;
              uVar12 = uVar17;
              if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
              uVar9 = *(uint *)(unaff_r7 + 0x3c);
              if (uVar20 < uVar9) goto LAB_0c35317e;
LAB_0c353616:
              if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                if (uVar16 != 0) {
                  uVar12 = uVar16 - 1 & 0xff;
                  uVar5 = *(undefined2 *)(uVar12 * 2 + 0x2cd0b300);
                  *(uint *)(unaff_r7 + 0x44) = uVar12;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),uVar5,0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar12;
                  if (uVar9 <= uVar20) goto LAB_0c35364a;
                  goto LAB_0c353766;
                }
              }
              else {
                *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(unaff_r7 + 0x3c);
              }
              goto LAB_0c3532ae;
            }
LAB_0c3538a8:
            *(uint *)(unaff_r7 + 100) = uVar20;
            goto LAB_0c3532ae;
          }
          uVar12 = uVar16;
          if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
LAB_0c3533ca:
          uVar16 = uVar17;
          if (*(uint *)(unaff_r7 + 0x50) <= uVar17) goto LAB_0c3538a2;
          uVar16 = uVar17 + 1 & 0xff;
          uVar5 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
          *(uint *)(unaff_r7 + 0x40) = uVar17 + 1;
          uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                uVar5,0);
          uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          if (uVar9 <= uVar20) {
            uVar12 = uVar16;
            if (uVar9 < *(uint *)(unaff_r7 + 100)) {
              uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
              uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              uVar16 = uVar17;
              if (uVar20 < uVar9) {
LAB_0c35341e:
                uVar17 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar9 <= uVar20) {
                  uVar12 = uVar17;
                  if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),
                                        0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  if (uVar20 < uVar9) goto LAB_0c353468;
LAB_0c3536a6:
                  uVar12 = uVar16;
                  if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar17 = uVar16 - 1 & 0xff;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar17;
                  if (uVar9 <= uVar20) goto LAB_0c3536d2;
                  goto LAB_0c35379c;
                }
LAB_0c353780:
                uVar16 = uVar17;
                if (*(uint *)(unaff_r7 + 0x50) <= uVar17) goto LAB_0c3538a8;
                *(uint *)(unaff_r7 + 0x40) = uVar17 + 1;
LAB_0c3531c8:
                uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar5 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
                *(uint *)(unaff_r7 + 0x44) = uVar16;
                uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar5,0);
                uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar20 < uVar9) goto LAB_0c35378e;
                uVar12 = uVar16;
                if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar17;
                  if (uVar20 < uVar9) goto LAB_0c353212;
LAB_0c3536d2:
                  uVar12 = uVar16;
                  if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                    if (uVar16 == 0) goto LAB_0c3532ae;
                    uVar16 = uVar16 - 1 & 0xff;
                    uVar5 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
                    *(uint *)(unaff_r7 + 0x44) = uVar16;
                    uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                          *(undefined4 *)(unaff_r7 + 0x58),uVar5,0);
                    uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x60),0);
                    if (uVar9 <= uVar20) goto LAB_0c353702;
                    goto LAB_0c353814;
                  }
                }
              }
              else {
LAB_0c35364a:
                uVar12 = uVar16;
                if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar17 = uVar16 - 1 & 0xff;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar17;
                  if (uVar9 <= uVar20) goto LAB_0c353678;
                  goto LAB_0c353780;
                }
              }
            }
            goto FUN_0c3535e8;
          }
LAB_0c353172:
          if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a8;
          *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c35317e:
          uVar12 = (uint)*(byte *)(unaff_r7 + 0x40);
          uVar5 = *(undefined2 *)(uVar12 * 2 + 0x2cd0b300);
          *(uint *)(unaff_r7 + 0x44) = uVar12;
          uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                uVar5,0);
          uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          if (uVar20 < uVar9) {
LAB_0c353766:
            uVar16 = uVar12;
            if (uVar12 < *(uint *)(unaff_r7 + 0x50)) {
              *(uint *)(unaff_r7 + 0x40) = uVar12 + 1;
              goto LAB_0c35341e;
            }
            goto LAB_0c3538a2;
          }
          if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
          uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
          uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          uVar17 = uVar16;
          if (uVar20 < uVar9) goto LAB_0c3531c8;
LAB_0c353678:
          uVar12 = uVar16;
          if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
          if (uVar16 == 0) goto LAB_0c3532ae;
          uVar16 = uVar16 - 1 & 0xff;
          uVar5 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
          *(uint *)(unaff_r7 + 0x44) = uVar16;
          uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                uVar5,0);
          uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          if (uVar9 <= uVar20) goto LAB_0c3536a6;
LAB_0c35378e:
          if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a2;
          *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c353468:
          uVar17 = (uint)*(byte *)(unaff_r7 + 0x40);
          uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
          uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          if (uVar20 < uVar9) {
LAB_0c35379c:
            uVar16 = uVar17;
            if (*(uint *)(unaff_r7 + 0x50) <= uVar17) goto LAB_0c3538a8;
            *(uint *)(unaff_r7 + 0x40) = uVar17 + 1;
LAB_0c353212:
            uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
            uVar5 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
            *(uint *)(unaff_r7 + 0x44) = uVar16;
            uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  uVar5,0);
            uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar20 < uVar9) {
LAB_0c353814:
              if (uVar16 < *(uint *)(unaff_r7 + 0x50)) {
                *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
                goto LAB_0c3534b2;
              }
              goto LAB_0c3538a2;
            }
            uVar12 = uVar16;
            if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
            uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
            uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            uVar16 = uVar17;
            if (uVar20 < uVar9) goto LAB_0c35325c;
LAB_0c3537aa:
            uVar12 = uVar16;
            if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
            if (uVar16 == 0) goto LAB_0c3532ae;
            uVar16 = uVar16 - 1 & 0xff;
            uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
            uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar9 <= uVar20) goto LAB_0c3534fc;
LAB_0c3537d8:
            if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a2;
            *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c3537e2:
            uVar12 = (uint)*(byte *)(unaff_r7 + 0x40);
            uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(uVar12 * 2 + 0x2cd0b300),0);
            uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar20 < uVar9) {
LAB_0c35352c:
              uVar16 = uVar12;
              if (*(uint *)(unaff_r7 + 0x50) <= uVar12) goto LAB_0c3538a8;
              *(uint *)(unaff_r7 + 0x40) = uVar12 + 1;
              uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
              *(uint *)(unaff_r7 + 100) = uVar9 & 0xff;
            }
            else {
              if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
LAB_0c35380e:
              *(uint *)(unaff_r7 + 100) = uVar9 & 0xff;
            }
          }
          else {
            uVar12 = uVar17;
            if (uVar9 < *(uint *)(unaff_r7 + 100)) {
              uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
              uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar20 < uVar9) {
LAB_0c3534b2:
                uVar17 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar9 <= uVar20) {
                  uVar12 = uVar17;
                  if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),
                                        0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  if (uVar20 < uVar9) goto LAB_0c3537e2;
LAB_0c3534fc:
                  uVar12 = uVar16;
                  if (*(uint *)(unaff_r7 + 100) <= uVar9) goto FUN_0c3535e8;
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar12 = uVar16 - 1 & 0xff;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar12 * 2 + 0x2cd0b300),0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar12;
                  if (uVar9 <= uVar20) goto LAB_0c353820;
                  goto LAB_0c35352c;
                }
LAB_0c353730:
                uVar16 = uVar17;
                if (*(uint *)(unaff_r7 + 0x50) <= uVar17) goto LAB_0c3538a8;
                *(uint *)(unaff_r7 + 0x40) = uVar17 + 1;
LAB_0c35325c:
                uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
                uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar20 < uVar9) goto LAB_0c3537d8;
                uVar12 = uVar16;
                if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar17;
                  if (uVar20 < uVar9) {
                    uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                    *(uint *)(unaff_r7 + 100) = uVar9 & 0xff;
                    goto LAB_0c3532ae;
                  }
LAB_0c353820:
                  if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                    if (uVar16 != 0) {
                      uVar16 = uVar16 - 1 & 0xff;
                      goto LAB_0c35380e;
                    }
                  }
                  else {
                    *(uint *)(unaff_r7 + 100) = uVar9 & 0xff;
                  }
                  goto LAB_0c3532ae;
                }
              }
              else {
LAB_0c353702:
                uVar12 = uVar16;
                if (uVar9 < *(uint *)(unaff_r7 + 100)) {
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar17 = uVar16 - 1 & 0xff;
                  uVar25 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar17 * 2 + 0x2cd0b300),0);
                  uVar9 = FUN_0c67e758((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar17;
                  if (uVar9 <= uVar20) goto LAB_0c3537aa;
                  goto LAB_0c353730;
                }
              }
            }
FUN_0c3535e8:
            uVar16 = uVar12;
            *(uint *)(unaff_r7 + 100) = uVar9 & 0xff;
          }
        }
        else {
LAB_0c3538a2:
          *(uint *)(unaff_r7 + 100) = uVar20;
        }
LAB_0c3532ae:
        uVar9 = (uint)*(byte *)(iVar14 + 2);
        if (*(uint *)(unaff_r7 + 0x48) != uVar16) {
          iVar8 = *(int *)(unaff_r7 + 0x4c) - *(int *)(unaff_r7 + 100);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          goto LAB_0c3532c6;
        }
        if (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 100)) goto LAB_0c353004;
        uVar9 = (uVar9 << 0x1a) >> 0x1c;
        *(char *)(iVar14 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
        bVar2 = *(byte *)(iVar14 + 7);
joined_r0x0c353554:
        uVar16 = (uint)bVar2;
        if ((int)(uVar16 << 0x1f) < 0) {
          gateball(3,uVar9,*(undefined4 *)(unaff_r7 + 100));
          *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + 0x40 + uVar9 * 2) =
               *(undefined1 *)(iVar14 + 4);
          uVar16 = (uint)*(byte *)(iVar14 + 7);
        }
        if ((int)(uVar16 << 0x1e) < 0) {
          gateball(4,uVar9,*(undefined4 *)(unaff_r7 + 100));
          iVar15 = *(int *)(unaff_r7 + 0x30) + 0x40;
          *(ushort *)(iVar15 + uVar9 * 2) =
               CONCAT11(*(undefined1 *)(iVar14 + 4),*(undefined1 *)(iVar15 + uVar9 * 2));
        }
        uVar16 = uVar9 * 4;
        uVar12 = uVar16 + 4;
        do {
          iVar8 = 0;
          iVar15 = 0x20107e44;
          do {
            if ((*(char *)(iVar15 + 0x14) != '\0') && (*(byte *)(iVar15 + 0x15) == uVar16)) {
              *(undefined1 *)(iVar8 * 0x17 + 0x20107e50) = 0;
              *(undefined1 *)(iVar8 * 0x17 + 0x20107e51) = 0;
            }
            iVar8 = iVar8 + 1;
            iVar15 = iVar15 + 0x17;
          } while (iVar8 != 0x20);
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar12);
      }
      *(undefined2 *)(iVar22 + 0x1c) = 1;
      bRam20107e03 = bRam20107e03 | (byte)(1 << uVar9);
    }
LAB_0c353004:
    uVar7 = uVar7 + 1;
    iVar22 = iVar22 + 0x1e;
    iVar14 = iVar14 + 0xc;
    puVar10 = puVar10 + 1;
    if (uVar7 == 8) {
      return;
    }
  } while( true );
}


