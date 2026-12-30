// FUN_0c35378c @ 0xc35378c  (thumb)

void FUN_0c35378c(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  longlong lVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int iVar13;
  int unaff_r11;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  
LAB_0c3531c8:
  uVar10 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar10;
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) goto LAB_0c35378e;
  uVar15 = uVar10;
  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar10 = unaff_r6;
  if (uVar6 <= unaff_r10) goto LAB_0c3536d2;
LAB_0c353212:
  uVar10 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar10;
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) goto LAB_0c353814;
  uVar15 = uVar10;
  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar10 = unaff_r6;
  if (uVar6 <= unaff_r10) goto LAB_0c3537aa;
LAB_0c35325c:
  uVar10 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) goto LAB_0c3537d8;
  uVar15 = uVar10;
  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar10 = unaff_r6;
  if (uVar6 <= unaff_r10) goto LAB_0c353820;
  *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
  uVar10 = (uint)*(byte *)(unaff_r7 + 0x40);
LAB_0c3532ae:
  uVar6 = (uint)*(byte *)(unaff_r4 + 2);
  if (*(uint *)(unaff_r7 + 0x48) == uVar10) {
    if (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 100)) goto LAB_0c353004;
    uVar6 = (uVar6 << 0x1a) >> 0x1c;
    *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
    uVar10 = (uint)*(byte *)(unaff_r4 + 7);
    if (-1 < (int)(uVar10 << 0x1f)) goto joined_r0x0c353570;
    goto LAB_0c353558;
  }
  iVar12 = *(int *)(unaff_r7 + 0x4c) - *(int *)(unaff_r7 + 100);
  if (iVar12 != 0) {
    iVar12 = 1;
  }
  while( true ) {
    uVar6 = (uVar6 << 0x1a) >> 0x1c;
    gateball(*(char *)(unaff_r4 + 8) + '\x05',uVar6,uVar10);
    iVar8 = *(int *)(unaff_r7 + 0x30);
    *(char *)(unaff_r4 + 3) = (char)uVar10;
    *(char *)((uint)*(byte *)(unaff_r4 + 8) + uVar6 * 4 + iVar8 + 0x20) = (char)uVar10;
    if (iVar12 != 0) {
      *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
      uVar10 = (uint)*(byte *)(unaff_r4 + 7);
      if ((int)(uVar10 << 0x1f) < 0) {
LAB_0c353558:
        gateball(3,uVar6,*(undefined4 *)(unaff_r7 + 100));
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + 0x40 + uVar6 * 2) =
             *(undefined1 *)(unaff_r4 + 4);
        uVar10 = (uint)*(byte *)(unaff_r4 + 7);
      }
joined_r0x0c353570:
      if ((int)(uVar10 << 0x1e) < 0) {
        gateball(4,uVar6,*(undefined4 *)(unaff_r7 + 100));
        iVar12 = *(int *)(unaff_r7 + 0x30) + 0x40;
        *(ushort *)(iVar12 + uVar6 * 2) =
             CONCAT11(*(undefined1 *)(unaff_r4 + 4),*(undefined1 *)(iVar12 + uVar6 * 2));
      }
      uVar10 = uVar6 * 4;
      uVar15 = uVar10 + 4;
      do {
        iVar8 = 0;
        iVar12 = 0x20107e44;
        do {
          if ((*(char *)(iVar12 + 0x14) != '\0') && (*(byte *)(iVar12 + 0x15) == uVar10)) {
            *(undefined1 *)(iVar8 * 0x17 + 0x20107e50) = 0;
            *(undefined1 *)(iVar8 * 0x17 + 0x20107e51) = 0;
          }
          iVar8 = iVar8 + 1;
          iVar12 = iVar12 + 0x17;
        } while (iVar8 != 0x20);
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar15);
    }
    *(undefined2 *)(unaff_r11 + 0x1c) = 1;
    bRam20107e03 = bRam20107e03 | (byte)(1 << uVar6);
LAB_0c353004:
    do {
      iVar13 = unaff_r11;
      iVar8 = unaff_r4;
      unaff_r9 = unaff_r9 + 1;
      unaff_r11 = iVar13 + 0x1e;
      unaff_r4 = iVar8 + 0xc;
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r9 == 8) {
        return;
      }
    } while (-1 < (*(int *)(unaff_r7 + 0x54) >> (unaff_r9 & 0xff)) << 0x1f);
    bVar16 = *(char *)(iVar8 + 0xd) != '\0';
    if (bVar16) {
      uVar6 = 0xf33333;
    }
    else {
      uVar6 = 0xeccccd;
    }
    iVar1 = unaff_r9 * 0x1e;
    uVar7 = 0x47ae14;
    if (bVar16) {
      uVar7 = 0x59999a;
    }
    uVar15 = *(uint *)(iVar1 + 0x20108144);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar7;
    bVar2 = *(byte *)(iVar8 + 0xf);
    *(uint *)(unaff_r7 + 0x50) = (uint)*(byte *)(iVar8 + 0x11);
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(iVar8 + 0x15);
    uVar10 = 0;
    *(uint *)(unaff_r7 + 0x4c) = (uint)*(byte *)(iVar8 + 0x10);
    uVar14 = *unaff_r8;
    uVar9 = (uint)*(byte *)(iVar8 + 0x17);
    unaff_r10 = (uint)*(byte *)(iVar8 + 0x16);
    *(uint *)(unaff_r7 + 0x48) = (uint)bVar2;
    if (((uVar15 <= uVar6) || (*(uint *)(iVar1 + 0x20108148) <= uVar6)) ||
       (*(int *)(unaff_r7 + 0x48) == 0)) break;
    iVar12 = *(int *)(unaff_r7 + 0x4c);
    *(undefined2 *)(iVar13 + 0x38) = 0;
    *(uint *)(iVar1 + 0x20108148) = uVar15;
    iVar12 = *(int *)(unaff_r7 + 100) - iVar12;
    if (iVar12 != 0) {
      iVar12 = 1;
    }
    uVar6 = (uint)*(byte *)(iVar8 + 0xe);
    *(undefined1 *)(unaff_r9 * 2 + 0x20108124) = 0;
  }
  *(uint *)(unaff_r9 * 0x1e + 0x20108148) = uVar15;
  if (uVar14 < 0x800801) {
    uVar10 = 0x800;
LAB_0c3530a0:
    *(uint *)(unaff_r7 + 0x60) = uVar10;
  }
  else {
    uVar10 = uVar14 - 0x800000;
    if (uVar10 < 8000000) goto LAB_0c3530a0;
    if (uVar10 < 8100000) {
      *(uint *)(unaff_r7 + 0x60) = uVar10 * 6 + -40000000;
    }
    else if (uVar10 < 8200000) {
      *(uint *)(unaff_r7 + 0x60) = uVar14 * 8 + -0x7567e00;
    }
    else {
      *(uint *)(unaff_r7 + 0x60) = uVar10 * 0xe + -104000000;
    }
  }
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x48) * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar9;
  lVar5 = (ulonglong)(*(int *)(unaff_r7 + 0x4c) * (uint)uVar3) *
          (ulonglong)*(uint *)(unaff_r7 + 0x5c);
  uVar7 = (undefined4)lVar5;
  uVar11 = (undefined4)((ulonglong)lVar5 >> 0x20);
  uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar7;
  uVar17 = FUN_0c67e758(uVar7,uVar11,uVar4,0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar10 = uVar9;
  if (unaff_r10 < uVar6) {
    if (uVar9 < *(uint *)(unaff_r7 + 0x50)) {
      uVar10 = uVar9 + 1 & 0xff;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar11,
                            *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      *(uint *)(unaff_r7 + 0x3c) = uVar6;
      if (unaff_r10 < uVar6) goto LAB_0c35339c;
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      goto LAB_0c3533ca;
    }
    goto LAB_0c3538a2;
  }
  uVar15 = uVar9;
  if (uVar6 < *(uint *)(unaff_r7 + 100)) goto code_r0x0c3530de;
  goto FUN_0c3535e8;
code_r0x0c3530de:
  if (uVar9 == 0) goto LAB_0c3532ae;
  uVar10 = uVar9 - 1 & 0xff;
  uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar11,
                        *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  *(uint *)(unaff_r7 + 0x3c) = uVar6;
  if (unaff_r10 < uVar6) {
LAB_0c35339c:
    if (*(uint *)(unaff_r7 + 0x50) <= uVar10) goto LAB_0c3538a8;
    uVar9 = uVar10 + 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x40) = uVar10 + 1;
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (unaff_r10 < uVar6) {
LAB_0c3533ca:
      uVar10 = uVar9;
      if (*(uint *)(unaff_r7 + 0x50) <= uVar9) goto LAB_0c3538a2;
      uVar10 = uVar9 + 1 & 0xff;
      uVar4 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x40) = uVar9 + 1;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c353172;
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar10 = uVar9;
      if (uVar6 <= unaff_r10) goto LAB_0c35364a;
LAB_0c35341e:
      unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c353780;
      uVar15 = unaff_r6;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c353468;
LAB_0c3536a6:
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      if (uVar10 == 0) goto LAB_0c3532ae;
      unaff_r6 = uVar10 - 1 & 0xff;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar10 = unaff_r6;
      if (unaff_r10 < uVar6) {
LAB_0c35379c:
        uVar10 = unaff_r6;
        if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) {
          *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
          goto LAB_0c353212;
        }
        goto LAB_0c3538a8;
      }
LAB_0c3536d2:
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      if (uVar10 == 0) goto LAB_0c3532ae;
      uVar10 = uVar10 - 1 & 0xff;
      uVar4 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar6 <= unaff_r10) goto LAB_0c353702;
LAB_0c353814:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar10) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = uVar10 + 1;
LAB_0c3534b2:
      unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c353730;
      uVar15 = unaff_r6;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c3537e2;
LAB_0c3534fc:
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) {
FUN_0c3535e8:
        uVar10 = uVar15;
        *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
        goto LAB_0c3532ae;
      }
      if (uVar10 == 0) goto LAB_0c3532ae;
      uVar10 = uVar10 - 1 & 0xff;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar15 = uVar10;
      if (uVar6 <= unaff_r10) {
LAB_0c353820:
        if (*(uint *)(unaff_r7 + 100) <= uVar6) {
          *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
          goto LAB_0c3532ae;
        }
        if (uVar10 == 0) goto LAB_0c3532ae;
        uVar10 = uVar10 - 1 & 0xff;
LAB_0c35380e:
        *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
        goto LAB_0c3532ae;
      }
    }
    else {
      uVar15 = uVar9;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar6 = *(uint *)(unaff_r7 + 0x3c);
      if (uVar6 <= unaff_r10) goto LAB_0c353616;
LAB_0c35317e:
      uVar15 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar4 = *(undefined2 *)(uVar15 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) {
LAB_0c353766:
        uVar10 = uVar15;
        if (*(uint *)(unaff_r7 + 0x50) <= uVar15) goto LAB_0c3538a2;
        *(uint *)(unaff_r7 + 0x40) = uVar15 + 1;
        goto LAB_0c35341e;
      }
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      unaff_r6 = uVar10;
      if (unaff_r10 < uVar6) goto LAB_0c3531c8;
LAB_0c353678:
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      if (uVar10 == 0) goto LAB_0c3532ae;
      uVar10 = uVar10 - 1 & 0xff;
      uVar4 = *(undefined2 *)(uVar10 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar6 <= unaff_r10) goto LAB_0c3536a6;
LAB_0c35378e:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar10) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = uVar10 + 1;
LAB_0c353468:
      unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c35379c;
      uVar15 = unaff_r6;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c3534b2;
LAB_0c353702:
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      if (uVar10 == 0) goto LAB_0c3532ae;
      uVar10 = uVar10 - 1 & 0xff;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      unaff_r6 = uVar10;
      if (unaff_r10 < uVar6) {
LAB_0c353730:
        uVar10 = unaff_r6;
        if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) goto code_r0x0c353738;
        goto LAB_0c3538a8;
      }
LAB_0c3537aa:
      uVar15 = uVar10;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      if (uVar10 == 0) goto LAB_0c3532ae;
      uVar10 = uVar10 - 1 & 0xff;
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar6 <= unaff_r10) goto LAB_0c3534fc;
LAB_0c3537d8:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar10) {
LAB_0c3538a2:
        *(uint *)(unaff_r7 + 100) = unaff_r10;
        goto LAB_0c3532ae;
      }
      *(uint *)(unaff_r7 + 0x40) = uVar10 + 1;
LAB_0c3537e2:
      uVar15 = (uint)*(byte *)(unaff_r7 + 0x40);
      uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(uVar15 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar6 <= unaff_r10) {
        if (uVar6 < *(uint *)(unaff_r7 + 100)) goto LAB_0c35380e;
        goto FUN_0c3535e8;
      }
    }
    uVar10 = uVar15;
    if (uVar15 < *(uint *)(unaff_r7 + 0x50)) {
      *(uint *)(unaff_r7 + 0x40) = uVar15 + 1;
      uVar10 = (uint)*(byte *)(unaff_r7 + 0x40);
      *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
      goto LAB_0c3532ae;
    }
  }
  else {
    uVar15 = uVar10;
    if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
    if (uVar10 == 0) goto LAB_0c3532ae;
    uVar10 = uVar9 - 2 & 0xff;
    *(uint *)(unaff_r7 + 0x44) = uVar10;
    uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
    uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (unaff_r10 < uVar6) {
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      goto LAB_0c3533ca;
    }
    if (*(uint *)(unaff_r7 + 100) <= uVar6) {
      uVar10 = *(uint *)(unaff_r7 + 0x44);
      *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
      goto LAB_0c3532ae;
    }
    if (*(int *)(unaff_r7 + 0x44) == 0) {
      uVar10 = 0;
      goto LAB_0c3532ae;
    }
    uVar10 = uVar9 - 3 & 0xff;
    uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar10 * 2 + 0x2cd0b300),0);
    uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    *(uint *)(unaff_r7 + 0x3c) = uVar6;
    if (unaff_r10 < uVar6) {
LAB_0c353172:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar10) goto LAB_0c3538a8;
      *(uint *)(unaff_r7 + 0x40) = uVar10 + 1;
      goto LAB_0c35317e;
    }
LAB_0c353616:
    if (*(uint *)(unaff_r7 + 100) <= uVar6) {
      *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(unaff_r7 + 0x3c);
      goto LAB_0c3532ae;
    }
    if (uVar10 == 0) goto LAB_0c3532ae;
    uVar15 = uVar10 - 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar15 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar10 = uVar15;
    if (unaff_r10 < uVar6) goto LAB_0c353766;
LAB_0c35364a:
    uVar15 = uVar10;
    if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
    if (uVar10 == 0) goto LAB_0c3532ae;
    unaff_r6 = uVar10 - 1 & 0xff;
    uVar17 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
    uVar6 = FUN_0c67e758((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar10 = unaff_r6;
    if (uVar6 <= unaff_r10) goto LAB_0c353678;
LAB_0c353780:
    uVar10 = unaff_r6;
    if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) {
      *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
      goto LAB_0c3531c8;
    }
  }
LAB_0c3538a8:
  *(uint *)(unaff_r7 + 100) = unaff_r10;
  goto LAB_0c3532ae;
code_r0x0c353738:
  *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
  goto LAB_0c35325c;
}


