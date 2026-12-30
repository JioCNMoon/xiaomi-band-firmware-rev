// FUN_0c353348 @ 0xc353348  (thumb)

void FUN_0c353348(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  undefined1 unaff_r5;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint uVar14;
  uint unaff_r10;
  int unaff_r11;
  uint uVar15;
  uint in_r12;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  
  do {
    *(undefined1 *)(param_2 + 0xd) = unaff_r5;
    do {
      param_4 = param_4 + 1;
      param_3 = param_3 + 0x17;
      if (param_4 == 0x20) {
        param_1 = param_1 + 1;
        if (param_1 == in_r12) {
          do {
            *(undefined2 *)(unaff_r11 + 0x1c) = 1;
            bRam20107e03 = bRam20107e03 | (byte)(1 << (unaff_r10 & 0xff));
LAB_0c353004:
            do {
              iVar9 = unaff_r11;
              iVar10 = unaff_r4;
              unaff_r9 = unaff_r9 + 1;
              unaff_r11 = iVar9 + 0x1e;
              unaff_r4 = iVar10 + 0xc;
              unaff_r8 = unaff_r8 + 1;
              if (unaff_r9 == 8) {
                return;
              }
            } while (-1 < (*(int *)(unaff_r7 + 0x54) >> (unaff_r9 & 0xff)) << 0x1f);
            bVar17 = *(char *)(iVar10 + 0xd) != '\0';
            if (bVar17) {
              uVar6 = 0xf33333;
            }
            else {
              uVar6 = 0xeccccd;
            }
            iVar1 = unaff_r9 * 0x1e;
            uVar8 = 0x47ae14;
            if (bVar17) {
              uVar8 = 0x59999a;
            }
            uVar7 = *(uint *)(iVar1 + 0x20108144);
            *(undefined4 *)(unaff_r7 + 0x5c) = uVar8;
            bVar2 = *(byte *)(iVar10 + 0xf);
            *(uint *)(unaff_r7 + 0x50) = (uint)*(byte *)(iVar10 + 0x11);
            *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(iVar10 + 0x15);
            uVar16 = 0;
            *(uint *)(unaff_r7 + 0x4c) = (uint)*(byte *)(iVar10 + 0x10);
            uVar15 = *unaff_r8;
            uVar11 = (uint)*(byte *)(iVar10 + 0x17);
            uVar14 = (uint)*(byte *)(iVar10 + 0x16);
            *(uint *)(unaff_r7 + 0x48) = (uint)bVar2;
            if (((uVar6 < uVar7) && (uVar6 < *(uint *)(iVar1 + 0x20108148))) &&
               (*(int *)(unaff_r7 + 0x48) != 0)) {
              iVar13 = *(int *)(unaff_r7 + 0x4c);
              *(undefined2 *)(iVar9 + 0x38) = 0;
              *(uint *)(iVar1 + 0x20108148) = uVar7;
              iVar13 = *(int *)(unaff_r7 + 100) - iVar13;
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              uVar6 = (uint)*(byte *)(iVar10 + 0xe);
              *(undefined1 *)(unaff_r9 * 2 + 0x20108124) = 0;
              goto LAB_0c3532c6;
            }
            *(uint *)(unaff_r9 * 0x1e + 0x20108148) = uVar7;
            if (uVar15 < 0x800801) {
              uVar6 = 0x800;
LAB_0c3530a0:
              *(uint *)(unaff_r7 + 0x60) = uVar6;
            }
            else {
              uVar6 = uVar15 - 0x800000;
              if (uVar6 < 8000000) goto LAB_0c3530a0;
              if (uVar6 < 8100000) {
                *(uint *)(unaff_r7 + 0x60) = uVar6 * 6 + -40000000;
              }
              else if (uVar6 < 8200000) {
                *(uint *)(unaff_r7 + 0x60) = uVar15 * 8 + -0x7567e00;
              }
              else {
                *(uint *)(unaff_r7 + 0x60) = uVar6 * 0xe + -104000000;
              }
            }
            uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x48) * 2 + 0x2cd0b300);
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            lVar5 = (ulonglong)(*(int *)(unaff_r7 + 0x4c) * (uint)uVar3) *
                    (ulonglong)*(uint *)(unaff_r7 + 0x5c);
            uVar8 = (undefined4)lVar5;
            uVar12 = (undefined4)((ulonglong)lVar5 >> 0x20);
            uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
            *(undefined4 *)(unaff_r7 + 0x58) = uVar12;
            *(undefined4 *)(unaff_r7 + 0x5c) = uVar8;
            uVar18 = FUN_0c67e758(uVar8,uVar12,uVar4,0);
            uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            uVar16 = uVar11;
            if (uVar6 <= uVar14) {
              uVar7 = uVar11;
              if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                if (uVar11 == 0) goto LAB_0c3532ae;
                uVar16 = uVar11 - 1 & 0xff;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar12,
                                      *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                *(uint *)(unaff_r7 + 0x3c) = uVar6;
                if (uVar14 < uVar6) goto LAB_0c35339c;
                uVar7 = uVar16;
                if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                if (uVar16 == 0) goto LAB_0c3532ae;
                uVar6 = uVar11 - 2 & 0xff;
                *(uint *)(unaff_r7 + 0x44) = uVar6;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar6 * 2 + 0x2cd0b300),0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar14 < uVar6) {
                  uVar11 = *(uint *)(unaff_r7 + 0x44);
                  goto LAB_0c3533ca;
                }
                if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                  if (*(int *)(unaff_r7 + 0x44) != 0) {
                    uVar16 = uVar11 - 3 & 0xff;
                    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                          *(undefined4 *)(unaff_r7 + 0x58),
                                          *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
                    uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x60),0);
                    *(uint *)(unaff_r7 + 0x3c) = uVar6;
                    if (uVar6 <= uVar14) goto LAB_0c353616;
                    goto LAB_0c353172;
                  }
                  uVar16 = 0;
                }
                else {
                  uVar16 = *(uint *)(unaff_r7 + 0x44);
                  *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
                }
                goto LAB_0c3532ae;
              }
              goto FUN_0c3535e8;
            }
            if (*(uint *)(unaff_r7 + 0x50) <= uVar11) {
LAB_0c3538a2:
              *(uint *)(unaff_r7 + 100) = uVar14;
              goto LAB_0c3532ae;
            }
            uVar16 = uVar11 + 1 & 0xff;
            uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar12,
                                  *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
            uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            *(uint *)(unaff_r7 + 0x3c) = uVar6;
            if (uVar14 < uVar6) {
LAB_0c35339c:
              if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a8;
              uVar11 = uVar16 + 1 & 0xff;
              uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
              *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar14 < uVar6) goto LAB_0c3533ca;
              uVar7 = uVar11;
              if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
              uVar6 = *(uint *)(unaff_r7 + 0x3c);
              if (uVar14 < uVar6) goto LAB_0c35317e;
LAB_0c353616:
              if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                if (uVar16 != 0) {
                  uVar7 = uVar16 - 1 & 0xff;
                  uVar4 = *(undefined2 *)(uVar7 * 2 + 0x2cd0b300);
                  *(uint *)(unaff_r7 + 0x44) = uVar7;
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar7;
                  if (uVar6 <= uVar14) goto LAB_0c35364a;
                  goto LAB_0c353766;
                }
              }
              else {
                *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(unaff_r7 + 0x3c);
              }
              goto LAB_0c3532ae;
            }
            uVar7 = uVar16;
            if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
LAB_0c3533ca:
            uVar16 = uVar11;
            if (*(uint *)(unaff_r7 + 0x50) <= uVar11) goto LAB_0c3538a2;
            uVar16 = uVar11 + 1 & 0xff;
            uVar4 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
            *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
            uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  uVar4,0);
            uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar14 < uVar6) {
LAB_0c353172:
              if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a8;
              *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c35317e:
              uVar7 = (uint)*(byte *)(unaff_r7 + 0x40);
              uVar4 = *(undefined2 *)(uVar7 * 2 + 0x2cd0b300);
              *(uint *)(unaff_r7 + 0x44) = uVar7;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar14 < uVar6) {
LAB_0c353766:
                uVar16 = uVar7;
                if (uVar7 < *(uint *)(unaff_r7 + 0x50)) {
                  *(uint *)(unaff_r7 + 0x40) = uVar7 + 1;
                  goto LAB_0c35341e;
                }
                goto LAB_0c3538a2;
              }
              if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              uVar11 = uVar16;
              if (uVar14 < uVar6) {
LAB_0c3531c8:
                uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar4 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
                *(uint *)(unaff_r7 + 0x44) = uVar16;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar14 < uVar6) goto LAB_0c35378e;
                uVar7 = uVar16;
                if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                uVar16 = uVar11;
                if (uVar14 < uVar6) goto LAB_0c353212;
LAB_0c3536d2:
                uVar7 = uVar16;
                if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                if (uVar16 == 0) goto LAB_0c3532ae;
                uVar16 = uVar16 - 1 & 0xff;
                uVar4 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
                *(uint *)(unaff_r7 + 0x44) = uVar16;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar6 <= uVar14) goto LAB_0c353702;
                goto LAB_0c353814;
              }
LAB_0c353678:
              uVar7 = uVar16;
              if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
              if (uVar16 == 0) goto LAB_0c3532ae;
              uVar16 = uVar16 - 1 & 0xff;
              uVar4 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
              *(uint *)(unaff_r7 + 0x44) = uVar16;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar6 <= uVar14) goto LAB_0c3536a6;
LAB_0c35378e:
              if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a2;
              *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c353468:
              uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar14 < uVar6) goto LAB_0c35379c;
              uVar7 = uVar11;
              if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0)
                ;
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar14 < uVar6) goto LAB_0c3534b2;
LAB_0c353702:
                uVar7 = uVar16;
                if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar11 = uVar16 - 1 & 0xff;
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar11;
                  if (uVar6 <= uVar14) goto LAB_0c3537aa;
                  goto LAB_0c353730;
                }
              }
FUN_0c3535e8:
              uVar16 = uVar7;
              *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
            }
            else {
              uVar7 = uVar16;
              if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              uVar16 = uVar11;
              if (uVar6 <= uVar14) {
LAB_0c35364a:
                uVar7 = uVar16;
                if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar11 = uVar16 - 1 & 0xff;
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar11;
                  if (uVar6 <= uVar14) goto LAB_0c353678;
                  goto LAB_0c353780;
                }
                goto FUN_0c3535e8;
              }
LAB_0c35341e:
              uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar14 < uVar6) {
LAB_0c353780:
                uVar16 = uVar11;
                if (uVar11 < *(uint *)(unaff_r7 + 0x50)) {
                  *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
                  goto LAB_0c3531c8;
                }
                goto LAB_0c3538a8;
              }
              uVar7 = uVar11;
              if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              if (uVar14 < uVar6) goto LAB_0c353468;
LAB_0c3536a6:
              uVar7 = uVar16;
              if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
              if (uVar16 == 0) goto LAB_0c3532ae;
              uVar11 = uVar16 - 1 & 0xff;
              uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                    *(undefined4 *)(unaff_r7 + 0x58),
                                    *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
              uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x60),0);
              uVar16 = uVar11;
              if (uVar6 <= uVar14) goto LAB_0c3536d2;
LAB_0c35379c:
              uVar16 = uVar11;
              if (uVar11 < *(uint *)(unaff_r7 + 0x50)) {
                *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
LAB_0c353212:
                uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar4 = *(undefined2 *)(uVar16 * 2 + 0x2cd0b300);
                *(uint *)(unaff_r7 + 0x44) = uVar16;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar14 < uVar6) {
LAB_0c353814:
                  if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a2;
                  *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c3534b2:
                  uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  if (uVar14 < uVar6) {
LAB_0c353730:
                    uVar16 = uVar11;
                    if (uVar11 < *(uint *)(unaff_r7 + 0x50)) {
                      *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
                      goto LAB_0c35325c;
                    }
                    goto LAB_0c3538a8;
                  }
                  uVar7 = uVar11;
                  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),
                                        0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  if (uVar14 < uVar6) goto LAB_0c3537e2;
LAB_0c3534fc:
                  uVar7 = uVar16;
                  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                  if (uVar16 == 0) goto LAB_0c3532ae;
                  uVar7 = uVar16 - 1 & 0xff;
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar7 * 2 + 0x2cd0b300),0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar7;
                  if (uVar6 <= uVar14) goto LAB_0c353820;
LAB_0c35352c:
                  uVar16 = uVar7;
                  if (uVar7 < *(uint *)(unaff_r7 + 0x50)) {
                    *(uint *)(unaff_r7 + 0x40) = uVar7 + 1;
                    uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                    *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
                    goto LAB_0c3532ae;
                  }
                  goto LAB_0c3538a8;
                }
                uVar7 = uVar16;
                if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                uVar16 = uVar11;
                if (uVar6 <= uVar14) {
LAB_0c3537aa:
                  uVar7 = uVar16;
                  if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                    if (uVar16 == 0) goto LAB_0c3532ae;
                    uVar16 = uVar16 - 1 & 0xff;
                    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                          *(undefined4 *)(unaff_r7 + 0x58),
                                          *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
                    uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x60),0);
                    if (uVar6 <= uVar14) goto LAB_0c3534fc;
                    goto LAB_0c3537d8;
                  }
                  goto FUN_0c3535e8;
                }
LAB_0c35325c:
                uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                      *(undefined4 *)(unaff_r7 + 0x58),
                                      *(undefined2 *)(uVar16 * 2 + 0x2cd0b300),0);
                uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x60),0);
                if (uVar14 < uVar6) {
LAB_0c3537d8:
                  if (*(uint *)(unaff_r7 + 0x50) <= uVar16) goto LAB_0c3538a2;
                  *(uint *)(unaff_r7 + 0x40) = uVar16 + 1;
LAB_0c3537e2:
                  uVar7 = (uint)*(byte *)(unaff_r7 + 0x40);
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar7 * 2 + 0x2cd0b300),0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  if (uVar14 < uVar6) goto LAB_0c35352c;
                  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
LAB_0c35380e:
                  *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
                }
                else {
                  uVar7 = uVar16;
                  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
                  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),
                                        *(undefined4 *)(unaff_r7 + 0x58),
                                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
                  uVar6 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x60),0);
                  uVar16 = uVar11;
                  if (uVar14 < uVar6) {
                    uVar16 = (uint)*(byte *)(unaff_r7 + 0x40);
                    *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
                  }
                  else {
LAB_0c353820:
                    if (uVar6 < *(uint *)(unaff_r7 + 100)) {
                      if (uVar16 != 0) {
                        uVar16 = uVar16 - 1 & 0xff;
                        goto LAB_0c35380e;
                      }
                    }
                    else {
                      *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
                    }
                  }
                }
              }
              else {
LAB_0c3538a8:
                *(uint *)(unaff_r7 + 100) = uVar14;
              }
            }
LAB_0c3532ae:
            uVar6 = (uint)*(byte *)(iVar10 + 0xe);
            if (*(uint *)(unaff_r7 + 0x48) == uVar16) {
              if (*(int *)(unaff_r7 + 0x4c) != *(int *)(unaff_r7 + 100)) {
                unaff_r10 = (uVar6 << 0x1a) >> 0x1c;
                *(char *)(iVar10 + 0x10) = (char)*(undefined4 *)(unaff_r7 + 100);
                bVar2 = *(byte *)(iVar10 + 0x13);
                goto joined_r0x0c353554;
              }
              goto LAB_0c353004;
            }
            iVar13 = *(int *)(unaff_r7 + 0x4c) - *(int *)(unaff_r7 + 100);
            if (iVar13 != 0) {
              iVar13 = 1;
            }
LAB_0c3532c6:
            unaff_r10 = (uVar6 << 0x1a) >> 0x1c;
            gateball(*(char *)(iVar10 + 0x14) + '\x05',unaff_r10,uVar16);
            iVar9 = *(int *)(unaff_r7 + 0x30);
            *(char *)(iVar10 + 0xf) = (char)uVar16;
            *(char *)((uint)*(byte *)(iVar10 + 0x14) + unaff_r10 * 4 + iVar9 + 0x20) = (char)uVar16;
          } while (iVar13 == 0);
          *(char *)(iVar10 + 0x10) = (char)*(undefined4 *)(unaff_r7 + 100);
          bVar2 = *(byte *)(iVar10 + 0x13);
joined_r0x0c353554:
          uVar6 = (uint)bVar2;
          if ((int)(uVar6 << 0x1f) < 0) {
            gateball(3,unaff_r10,*(undefined4 *)(unaff_r7 + 100));
            *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + 0x40 + unaff_r10 * 2) =
                 *(undefined1 *)(iVar10 + 0x10);
            uVar6 = (uint)*(byte *)(iVar10 + 0x13);
          }
          if ((int)(uVar6 << 0x1e) < 0) {
            gateball(4,unaff_r10,*(undefined4 *)(unaff_r7 + 100));
            iVar9 = *(int *)(unaff_r7 + 0x30) + 0x40;
            *(ushort *)(iVar9 + unaff_r10 * 2) =
                 CONCAT11(*(undefined1 *)(iVar10 + 0x10),*(undefined1 *)(iVar9 + unaff_r10 * 2));
          }
          unaff_r5 = 0;
          param_1 = unaff_r10 * 4;
          in_r12 = param_1 + 4;
        }
        param_4 = 0;
        param_3 = 0x20107e44;
      }
    } while ((*(char *)(param_3 + 0x14) == '\0') || (*(byte *)(param_3 + 0x15) != param_1));
    param_2 = param_4 * 0x17 + 0x20107e44;
    *(undefined1 *)(param_4 * 0x17 + 0x20107e50) = unaff_r5;
  } while( true );
}


