// FUN_0c3535e8 @ 0xc3535e8  (thumb)

void FUN_0c3535e8(uint param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  uint uVar9;
  uint unaff_r5;
  undefined4 uVar10;
  int iVar11;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int unaff_r11;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  
code_r0x0c3535e8:
  *(uint *)(unaff_r7 + 100) = param_1 & 0xff;
  uVar8 = unaff_r5;
LAB_0c3532ae:
  uVar13 = (uint)*(byte *)(unaff_r4 + 2);
  if (*(uint *)(unaff_r7 + 0x48) == uVar8) {
    if (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 100)) goto LAB_0c353004;
    uVar13 = (uVar13 << 0x1a) >> 0x1c;
    *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
    uVar8 = (uint)*(byte *)(unaff_r4 + 7);
    if (-1 < (int)(uVar8 << 0x1f)) goto joined_r0x0c353570;
    goto LAB_0c353558;
  }
  iVar11 = *(int *)(unaff_r7 + 0x4c) - *(int *)(unaff_r7 + 100);
  if (iVar11 != 0) {
    iVar11 = 1;
  }
  while( true ) {
    uVar13 = (uVar13 << 0x1a) >> 0x1c;
    gateball(*(char *)(unaff_r4 + 8) + '\x05',uVar13,uVar8);
    iVar7 = *(int *)(unaff_r7 + 0x30);
    *(char *)(unaff_r4 + 3) = (char)uVar8;
    *(char *)((uint)*(byte *)(unaff_r4 + 8) + uVar13 * 4 + iVar7 + 0x20) = (char)uVar8;
    if (iVar11 != 0) {
      *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
      uVar8 = (uint)*(byte *)(unaff_r4 + 7);
      if ((int)(uVar8 << 0x1f) < 0) {
LAB_0c353558:
        gateball(3,uVar13,*(undefined4 *)(unaff_r7 + 100));
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + 0x40 + uVar13 * 2) =
             *(undefined1 *)(unaff_r4 + 4);
        uVar8 = (uint)*(byte *)(unaff_r4 + 7);
      }
joined_r0x0c353570:
      if ((int)(uVar8 << 0x1e) < 0) {
        gateball(4,uVar13,*(undefined4 *)(unaff_r7 + 100));
        iVar11 = *(int *)(unaff_r7 + 0x30) + 0x40;
        *(ushort *)(iVar11 + uVar13 * 2) =
             CONCAT11(*(undefined1 *)(unaff_r4 + 4),*(undefined1 *)(iVar11 + uVar13 * 2));
      }
      uVar8 = uVar13 * 4;
      uVar16 = uVar8 + 4;
      do {
        iVar7 = 0;
        iVar11 = 0x20107e44;
        do {
          if ((*(char *)(iVar11 + 0x14) != '\0') && (*(byte *)(iVar11 + 0x15) == uVar8)) {
            *(undefined1 *)(iVar7 * 0x17 + 0x20107e50) = 0;
            *(undefined1 *)(iVar7 * 0x17 + 0x20107e51) = 0;
          }
          iVar7 = iVar7 + 1;
          iVar11 = iVar11 + 0x17;
        } while (iVar7 != 0x20);
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar16);
    }
    *(undefined2 *)(unaff_r11 + 0x1c) = 1;
    bRam20107e03 = bRam20107e03 | (byte)(1 << uVar13);
LAB_0c353004:
    do {
      iVar14 = unaff_r11;
      iVar7 = unaff_r4;
      unaff_r9 = unaff_r9 + 1;
      unaff_r11 = iVar14 + 0x1e;
      unaff_r4 = iVar7 + 0xc;
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r9 == 8) {
        return;
      }
    } while (-1 < (*(int *)(unaff_r7 + 0x54) >> (unaff_r9 & 0xff)) << 0x1f);
    bVar17 = *(char *)(iVar7 + 0xd) != '\0';
    if (bVar17) {
      uVar13 = 0xf33333;
    }
    else {
      uVar13 = 0xeccccd;
    }
    iVar1 = unaff_r9 * 0x1e;
    uVar6 = 0x47ae14;
    if (bVar17) {
      uVar6 = 0x59999a;
    }
    uVar16 = *(uint *)(iVar1 + 0x20108144);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar6;
    bVar2 = *(byte *)(iVar7 + 0xf);
    *(uint *)(unaff_r7 + 0x50) = (uint)*(byte *)(iVar7 + 0x11);
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(iVar7 + 0x15);
    uVar8 = 0;
    *(uint *)(unaff_r7 + 0x4c) = (uint)*(byte *)(iVar7 + 0x10);
    uVar15 = *unaff_r8;
    uVar9 = (uint)*(byte *)(iVar7 + 0x17);
    uVar12 = (uint)*(byte *)(iVar7 + 0x16);
    *(uint *)(unaff_r7 + 0x48) = (uint)bVar2;
    if (((uVar16 <= uVar13) || (*(uint *)(iVar1 + 0x20108148) <= uVar13)) ||
       (*(int *)(unaff_r7 + 0x48) == 0)) break;
    iVar11 = *(int *)(unaff_r7 + 0x4c);
    *(undefined2 *)(iVar14 + 0x38) = 0;
    *(uint *)(iVar1 + 0x20108148) = uVar16;
    iVar11 = *(int *)(unaff_r7 + 100) - iVar11;
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    uVar13 = (uint)*(byte *)(iVar7 + 0xe);
    *(undefined1 *)(unaff_r9 * 2 + 0x20108124) = 0;
  }
  *(uint *)(unaff_r9 * 0x1e + 0x20108148) = uVar16;
  if (uVar15 < 0x800801) {
    uVar8 = 0x800;
LAB_0c3530a0:
    *(uint *)(unaff_r7 + 0x60) = uVar8;
  }
  else {
    uVar8 = uVar15 - 0x800000;
    if (uVar8 < 8000000) goto LAB_0c3530a0;
    if (uVar8 < 8100000) {
      *(uint *)(unaff_r7 + 0x60) = uVar8 * 6 + -40000000;
    }
    else if (uVar8 < 8200000) {
      *(uint *)(unaff_r7 + 0x60) = uVar15 * 8 + -0x7567e00;
    }
    else {
      *(uint *)(unaff_r7 + 0x60) = uVar8 * 0xe + -104000000;
    }
  }
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x48) * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar9;
  lVar5 = (ulonglong)(*(int *)(unaff_r7 + 0x4c) * (uint)uVar3) *
          (ulonglong)*(uint *)(unaff_r7 + 0x5c);
  uVar6 = (undefined4)lVar5;
  uVar10 = (undefined4)((ulonglong)lVar5 >> 0x20);
  uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar6;
  uVar18 = FUN_0c67e758(uVar6,uVar10,uVar4,0);
  param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
  uVar8 = uVar9;
  if (uVar12 < param_1) {
    if (*(uint *)(unaff_r7 + 0x50) <= uVar9) goto LAB_0c3538a2;
    unaff_r5 = uVar9 + 1 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar10,
                          *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    *(uint *)(unaff_r7 + 0x3c) = param_1;
    uVar8 = unaff_r5;
    if (uVar12 < param_1) goto LAB_0c35339c;
    if (param_1 < *(uint *)(unaff_r7 + 100)) goto LAB_0c3533ca;
  }
  else {
    unaff_r5 = uVar9;
    if (param_1 < *(uint *)(unaff_r7 + 100)) goto code_r0x0c3530de;
  }
  goto code_r0x0c3535e8;
code_r0x0c3530de:
  if (uVar9 == 0) goto LAB_0c3532ae;
  uVar8 = uVar9 - 1 & 0xff;
  uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar10,
                        *(undefined2 *)(uVar8 * 2 + 0x2cd0b300),0);
  param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
  *(uint *)(unaff_r7 + 0x3c) = param_1;
  if (uVar12 < param_1) {
LAB_0c35339c:
    if (*(uint *)(unaff_r7 + 0x50) <= uVar8) goto LAB_0c3538a8;
    uVar9 = uVar8 + 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x40) = uVar8 + 1;
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) goto LAB_0c3533ca;
    unaff_r5 = uVar9;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    uVar13 = *(uint *)(unaff_r7 + 0x3c);
    if (uVar13 <= uVar12) goto LAB_0c353616;
LAB_0c35317e:
    unaff_r5 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar4 = *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = unaff_r5;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) {
LAB_0c353766:
      uVar8 = unaff_r5;
      if (*(uint *)(unaff_r7 + 0x50) <= unaff_r5) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = unaff_r5 + 1;
LAB_0c35341e:
      unaff_r5 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar12 < param_1) goto LAB_0c353780;
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (param_1 <= uVar12) goto LAB_0c3536a6;
      goto LAB_0c353468;
    }
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar8 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar13 = uVar8;
    if (uVar12 < param_1) goto LAB_0c3531c8;
LAB_0c353678:
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    uVar8 = uVar8 - 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) goto LAB_0c35378e;
LAB_0c3536a6:
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    uVar13 = uVar8 - 1 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar8 = uVar13;
    if (param_1 <= uVar12) goto LAB_0c3536d2;
LAB_0c35379c:
    uVar8 = uVar13;
    if (*(uint *)(unaff_r7 + 0x50) <= uVar13) goto LAB_0c3538a8;
    *(uint *)(unaff_r7 + 0x40) = uVar13 + 1;
LAB_0c353212:
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar4 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) {
LAB_0c353814:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar8) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = uVar8 + 1;
LAB_0c3534b2:
      uVar13 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar12 < param_1) goto LAB_0c353730;
      unaff_r5 = uVar13;
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (param_1 <= uVar12) goto LAB_0c3534fc;
      goto LAB_0c3537e2;
    }
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar8 = uVar13;
    if (uVar12 < param_1) goto LAB_0c35325c;
LAB_0c3537aa:
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    uVar8 = uVar8 - 1 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar8 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) goto LAB_0c3537d8;
LAB_0c3534fc:
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    unaff_r5 = uVar8 - 1 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar8 = unaff_r5;
    if (param_1 <= uVar12) goto LAB_0c353820;
  }
  else {
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    uVar8 = uVar9 - 2 & 0xff;
    *(uint *)(unaff_r7 + 0x44) = uVar8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar8 * 2 + 0x2cd0b300),0);
    uVar13 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                          *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < uVar13) {
      uVar9 = *(uint *)(unaff_r7 + 0x44);
LAB_0c3533ca:
      uVar8 = uVar9;
      if (*(uint *)(unaff_r7 + 0x50) <= uVar9) goto LAB_0c3538a2;
      unaff_r5 = uVar9 + 1 & 0xff;
      uVar4 = *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x40) = uVar9 + 1;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar12 < param_1) goto LAB_0c353172;
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (param_1 <= uVar12) goto LAB_0c35364a;
      goto LAB_0c35341e;
    }
    if (*(uint *)(unaff_r7 + 100) <= uVar13) {
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *(uint *)(unaff_r7 + 100) = uVar13 & 0xff;
      goto LAB_0c3532ae;
    }
    if (*(int *)(unaff_r7 + 0x44) == 0) {
      uVar8 = 0;
      goto LAB_0c3532ae;
    }
    uVar8 = uVar9 - 3 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar8 * 2 + 0x2cd0b300),0);
    uVar13 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                          *(undefined4 *)(unaff_r7 + 0x60),0);
    *(uint *)(unaff_r7 + 0x3c) = uVar13;
    unaff_r5 = uVar8;
    if (uVar12 < uVar13) {
LAB_0c353172:
      uVar8 = unaff_r5;
      if (*(uint *)(unaff_r7 + 0x50) <= unaff_r5) goto LAB_0c3538a8;
      *(uint *)(unaff_r7 + 0x40) = unaff_r5 + 1;
      goto LAB_0c35317e;
    }
LAB_0c353616:
    if (*(uint *)(unaff_r7 + 100) <= uVar13) {
      *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(unaff_r7 + 0x3c);
      goto LAB_0c3532ae;
    }
    if (uVar8 == 0) goto LAB_0c3532ae;
    unaff_r5 = uVar8 - 1 & 0xff;
    uVar4 = *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = unaff_r5;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar8 = unaff_r5;
    if (uVar12 < param_1) goto LAB_0c353766;
LAB_0c35364a:
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    unaff_r5 = uVar8 - 1 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar8 = unaff_r5;
    if (param_1 <= uVar12) goto LAB_0c353678;
LAB_0c353780:
    uVar8 = unaff_r5;
    if (*(uint *)(unaff_r7 + 0x50) <= unaff_r5) goto LAB_0c3538a8;
    *(uint *)(unaff_r7 + 0x40) = unaff_r5 + 1;
    uVar13 = unaff_r5;
LAB_0c3531c8:
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar4 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (param_1 <= uVar12) {
      unaff_r5 = uVar8;
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar8 = uVar13;
      if (uVar12 < param_1) goto LAB_0c353212;
LAB_0c3536d2:
      unaff_r5 = uVar8;
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
      if (uVar8 == 0) goto LAB_0c3532ae;
      uVar8 = uVar8 - 1 & 0xff;
      uVar4 = *(undefined2 *)(uVar8 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      if (param_1 <= uVar12) goto LAB_0c353702;
      goto LAB_0c353814;
    }
LAB_0c35378e:
    if (*(uint *)(unaff_r7 + 0x50) <= uVar8) goto LAB_0c3538a2;
    *(uint *)(unaff_r7 + 0x40) = uVar8 + 1;
LAB_0c353468:
    uVar13 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) goto LAB_0c35379c;
    unaff_r5 = uVar13;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar12 < param_1) goto LAB_0c3534b2;
LAB_0c353702:
    unaff_r5 = uVar8;
    if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
    if (uVar8 == 0) goto LAB_0c3532ae;
    uVar13 = uVar8 - 1 & 0xff;
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar8 = uVar13;
    if (param_1 <= uVar12) goto LAB_0c3537aa;
LAB_0c353730:
    uVar8 = uVar13;
    if (*(uint *)(unaff_r7 + 0x50) <= uVar13) goto LAB_0c3538a8;
    *(uint *)(unaff_r7 + 0x40) = uVar13 + 1;
LAB_0c35325c:
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar8 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (param_1 <= uVar12) {
      unaff_r5 = uVar8;
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
      uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
      param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar8 = uVar13;
      if (uVar12 < param_1) {
        uVar8 = (uint)*(byte *)(unaff_r7 + 0x40);
        *(uint *)(unaff_r7 + 100) = param_1 & 0xff;
        goto LAB_0c3532ae;
      }
LAB_0c353820:
      if (*(uint *)(unaff_r7 + 100) <= param_1) {
        *(uint *)(unaff_r7 + 100) = param_1 & 0xff;
        goto LAB_0c3532ae;
      }
      if (uVar8 == 0) goto LAB_0c3532ae;
      uVar8 = uVar8 - 1 & 0xff;
      goto LAB_0c35380e;
    }
LAB_0c3537d8:
    if (*(uint *)(unaff_r7 + 0x50) <= uVar8) {
LAB_0c3538a2:
      *(uint *)(unaff_r7 + 100) = uVar12;
      goto LAB_0c3532ae;
    }
    *(uint *)(unaff_r7 + 0x40) = uVar8 + 1;
LAB_0c3537e2:
    unaff_r5 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar18 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300),0);
    param_1 = FUN_0c67e758((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
    if (param_1 <= uVar12) {
      if (*(uint *)(unaff_r7 + 100) <= param_1) goto code_r0x0c3535e8;
LAB_0c35380e:
      *(uint *)(unaff_r7 + 100) = param_1 & 0xff;
      goto LAB_0c3532ae;
    }
  }
  uVar8 = unaff_r5;
  if (unaff_r5 < *(uint *)(unaff_r7 + 0x50)) {
    *(uint *)(unaff_r7 + 0x40) = unaff_r5 + 1;
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x40);
    *(uint *)(unaff_r7 + 100) = param_1 & 0xff;
    goto LAB_0c3532ae;
  }
LAB_0c3538a8:
  *(uint *)(unaff_r7 + 100) = uVar12;
  goto LAB_0c3532ae;
}


