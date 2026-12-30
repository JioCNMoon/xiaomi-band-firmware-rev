// FUN_0c3531b0 @ 0xc3531b0  (thumb)

void FUN_0c3531b0(undefined4 param_1,undefined4 param_2,int param_3)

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
  undefined4 uVar10;
  uint unaff_r6;
  int iVar11;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar12;
  int iVar13;
  int unaff_r11;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  
code_r0x0c3531b0:
  uVar16 = FUN_0c67e758(param_1,param_2,*(undefined2 *)(param_3 + unaff_r6 * 2),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar12 = unaff_r6;
  if (uVar6 <= unaff_r10) goto LAB_0c353678;
LAB_0c3531c8:
  uVar9 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar9;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) goto LAB_0c35378e;
  unaff_r6 = uVar9;
  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar12 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  unaff_r6 = uVar12;
  if (uVar6 <= unaff_r10) goto LAB_0c3536d2;
LAB_0c353212:
  unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = unaff_r6;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) goto LAB_0c353814;
  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar12 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  unaff_r6 = uVar12;
  if (uVar6 <= unaff_r10) goto LAB_0c3537aa;
LAB_0c35325c:
  unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) goto LAB_0c3537d8;
  if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar12 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  unaff_r6 = uVar12;
  if (uVar6 <= unaff_r10) goto LAB_0c353820;
  *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
  unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
LAB_0c3532ae:
  uVar12 = (uint)*(byte *)(unaff_r4 + 2);
  if (*(uint *)(unaff_r7 + 0x48) == unaff_r6) {
    if (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 100)) goto LAB_0c353004;
    uVar12 = (uVar12 << 0x1a) >> 0x1c;
    *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
    uVar6 = (uint)*(byte *)(unaff_r4 + 7);
    if (-1 < (int)(uVar6 << 0x1f)) goto joined_r0x0c353570;
    goto LAB_0c353558;
  }
  iVar11 = *(int *)(unaff_r7 + 0x4c) - *(int *)(unaff_r7 + 100);
  if (iVar11 != 0) {
    iVar11 = 1;
  }
  while( true ) {
    uVar12 = (uVar12 << 0x1a) >> 0x1c;
    gateball(*(char *)(unaff_r4 + 8) + '\x05',uVar12,unaff_r6);
    iVar8 = *(int *)(unaff_r7 + 0x30);
    *(char *)(unaff_r4 + 3) = (char)unaff_r6;
    *(char *)((uint)*(byte *)(unaff_r4 + 8) + uVar12 * 4 + iVar8 + 0x20) = (char)unaff_r6;
    if (iVar11 != 0) {
      *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
      uVar6 = (uint)*(byte *)(unaff_r4 + 7);
      if ((int)(uVar6 << 0x1f) < 0) {
LAB_0c353558:
        gateball(3,uVar12,*(undefined4 *)(unaff_r7 + 100));
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + 0x40 + uVar12 * 2) =
             *(undefined1 *)(unaff_r4 + 4);
        uVar6 = (uint)*(byte *)(unaff_r4 + 7);
      }
joined_r0x0c353570:
      if ((int)(uVar6 << 0x1e) < 0) {
        gateball(4,uVar12,*(undefined4 *)(unaff_r7 + 100));
        iVar11 = *(int *)(unaff_r7 + 0x30) + 0x40;
        *(ushort *)(iVar11 + uVar12 * 2) =
             CONCAT11(*(undefined1 *)(unaff_r4 + 4),*(undefined1 *)(iVar11 + uVar12 * 2));
      }
      uVar6 = uVar12 * 4;
      uVar9 = uVar6 + 4;
      do {
        iVar8 = 0;
        iVar11 = 0x20107e44;
        do {
          if ((*(char *)(iVar11 + 0x14) != '\0') && (*(byte *)(iVar11 + 0x15) == uVar6)) {
            *(undefined1 *)(iVar8 * 0x17 + 0x20107e50) = 0;
            *(undefined1 *)(iVar8 * 0x17 + 0x20107e51) = 0;
          }
          iVar8 = iVar8 + 1;
          iVar11 = iVar11 + 0x17;
        } while (iVar8 != 0x20);
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar9);
    }
    *(undefined2 *)(unaff_r11 + 0x1c) = 1;
    bRam20107e03 = bRam20107e03 | (byte)(1 << uVar12);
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
    bVar15 = *(char *)(iVar8 + 0xd) != '\0';
    if (bVar15) {
      uVar12 = 0xf33333;
    }
    else {
      uVar12 = 0xeccccd;
    }
    iVar1 = unaff_r9 * 0x1e;
    uVar7 = 0x47ae14;
    if (bVar15) {
      uVar7 = 0x59999a;
    }
    uVar6 = *(uint *)(iVar1 + 0x20108144);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar7;
    bVar2 = *(byte *)(iVar8 + 0xf);
    *(uint *)(unaff_r7 + 0x50) = (uint)*(byte *)(iVar8 + 0x11);
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(iVar8 + 0x15);
    unaff_r6 = 0;
    *(uint *)(unaff_r7 + 0x4c) = (uint)*(byte *)(iVar8 + 0x10);
    uVar14 = *unaff_r8;
    uVar9 = (uint)*(byte *)(iVar8 + 0x17);
    unaff_r10 = (uint)*(byte *)(iVar8 + 0x16);
    *(uint *)(unaff_r7 + 0x48) = (uint)bVar2;
    if (((uVar6 <= uVar12) || (*(uint *)(iVar1 + 0x20108148) <= uVar12)) ||
       (*(int *)(unaff_r7 + 0x48) == 0)) break;
    iVar11 = *(int *)(unaff_r7 + 0x4c);
    *(undefined2 *)(iVar13 + 0x38) = 0;
    *(uint *)(iVar1 + 0x20108148) = uVar6;
    iVar11 = *(int *)(unaff_r7 + 100) - iVar11;
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    uVar12 = (uint)*(byte *)(iVar8 + 0xe);
    *(undefined1 *)(unaff_r9 * 2 + 0x20108124) = 0;
  }
  *(uint *)(unaff_r9 * 0x1e + 0x20108148) = uVar6;
  if (uVar14 < 0x800801) {
    uVar12 = 0x800;
LAB_0c3530a0:
    *(uint *)(unaff_r7 + 0x60) = uVar12;
  }
  else {
    uVar12 = uVar14 - 0x800000;
    if (uVar12 < 8000000) goto LAB_0c3530a0;
    if (uVar12 < 8100000) {
      *(uint *)(unaff_r7 + 0x60) = uVar12 * 6 + -40000000;
    }
    else if (uVar12 < 8200000) {
      *(uint *)(unaff_r7 + 0x60) = uVar14 * 8 + -0x7567e00;
    }
    else {
      *(uint *)(unaff_r7 + 0x60) = uVar12 * 0xe + -104000000;
    }
  }
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x48) * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar9;
  lVar5 = (ulonglong)(*(int *)(unaff_r7 + 0x4c) * (uint)uVar3) *
          (ulonglong)*(uint *)(unaff_r7 + 0x5c);
  uVar7 = (undefined4)lVar5;
  uVar10 = (undefined4)((ulonglong)lVar5 >> 0x20);
  uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar7;
  uVar16 = FUN_0c67e758(uVar7,uVar10,uVar4,0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  unaff_r6 = uVar9;
  if (unaff_r10 < uVar6) {
    if (uVar9 < *(uint *)(unaff_r7 + 0x50)) {
      unaff_r6 = uVar9 + 1 & 0xff;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar10,
                            *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      *(uint *)(unaff_r7 + 0x3c) = uVar6;
      uVar12 = unaff_r6;
      if (unaff_r10 < uVar6) goto LAB_0c35339c;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      goto LAB_0c3533ca;
    }
    goto LAB_0c3538a2;
  }
  if (uVar6 < *(uint *)(unaff_r7 + 100)) goto code_r0x0c3530de;
  goto FUN_0c3535e8;
code_r0x0c3530de:
  if (uVar9 == 0) goto LAB_0c3532ae;
  unaff_r6 = uVar9 - 1 & 0xff;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar10,
                        *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  *(uint *)(unaff_r7 + 0x3c) = uVar6;
  uVar12 = unaff_r6;
  if (unaff_r10 < uVar6) {
LAB_0c35339c:
    unaff_r6 = uVar12;
    if (*(uint *)(unaff_r7 + 0x50) <= uVar12) goto LAB_0c3538a8;
    uVar9 = uVar12 + 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x40) = uVar12 + 1;
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (unaff_r10 < uVar6) goto LAB_0c3533ca;
    unaff_r6 = uVar9;
    if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
    uVar6 = *(uint *)(unaff_r7 + 0x3c);
    unaff_r6 = uVar12;
    if (uVar6 <= unaff_r10) goto LAB_0c353616;
LAB_0c35317e:
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar6 <= unaff_r10) {
      unaff_r6 = uVar9;
      if (uVar6 < *(uint *)(unaff_r7 + 100)) {
        param_2 = *(undefined4 *)(unaff_r7 + 0x58);
        param_1 = *(undefined4 *)(unaff_r7 + 0x5c);
        param_3 = 0x2cd0b300;
        unaff_r6 = uVar12;
        goto code_r0x0c3531b0;
      }
      goto FUN_0c3535e8;
    }
LAB_0c353766:
    unaff_r6 = uVar9;
    if (*(uint *)(unaff_r7 + 0x50) <= uVar9) goto LAB_0c3538a2;
    *(uint *)(unaff_r7 + 0x40) = uVar9 + 1;
LAB_0c35341e:
    unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
    uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar6 <= unaff_r10) {
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      unaff_r6 = uVar9;
      if (unaff_r10 < uVar6) {
LAB_0c353468:
        unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
        uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (unaff_r10 < uVar6) {
LAB_0c35379c:
          if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) {
            *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
            uVar12 = unaff_r6;
            goto LAB_0c353212;
          }
          goto LAB_0c3538a8;
        }
        if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
        uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        unaff_r6 = uVar9;
        if (unaff_r10 < uVar6) goto LAB_0c3534b2;
LAB_0c353702:
        if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
        if (unaff_r6 == 0) goto LAB_0c3532ae;
        unaff_r6 = unaff_r6 - 1 & 0xff;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
        uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (uVar6 <= unaff_r10) {
LAB_0c3537aa:
          if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
          if (unaff_r6 == 0) goto LAB_0c3532ae;
          unaff_r6 = unaff_r6 - 1 & 0xff;
          uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
          uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          if (unaff_r10 < uVar6) {
LAB_0c3537d8:
            if (*(uint *)(unaff_r7 + 0x50) <= unaff_r6) {
LAB_0c3538a2:
              *(uint *)(unaff_r7 + 100) = unaff_r10;
              goto LAB_0c3532ae;
            }
            *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
            uVar9 = unaff_r6;
            goto LAB_0c3537e2;
          }
          goto LAB_0c3534fc;
        }
      }
      else {
LAB_0c3536a6:
        if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
        if (unaff_r6 == 0) goto LAB_0c3532ae;
        unaff_r6 = unaff_r6 - 1 & 0xff;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
        uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (unaff_r10 < uVar6) goto LAB_0c35379c;
LAB_0c3536d2:
        if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
        if (unaff_r6 == 0) goto LAB_0c3532ae;
        unaff_r6 = unaff_r6 - 1 & 0xff;
        uVar4 = *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300);
        *(uint *)(unaff_r7 + 0x44) = unaff_r6;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              uVar4,0);
        uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (uVar6 <= unaff_r10) goto LAB_0c353702;
LAB_0c353814:
        if (*(uint *)(unaff_r7 + 0x50) <= unaff_r6) goto LAB_0c3538a2;
        *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
        uVar9 = unaff_r6;
LAB_0c3534b2:
        unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
        uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (uVar6 <= unaff_r10) {
          if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
          uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
          uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          unaff_r6 = uVar9;
          if (unaff_r10 < uVar6) {
LAB_0c3537e2:
            unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
            uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
            uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar6 <= unaff_r10) {
              if (uVar6 < *(uint *)(unaff_r7 + 100)) goto LAB_0c35380e;
              goto FUN_0c3535e8;
            }
          }
          else {
LAB_0c3534fc:
            if (*(uint *)(unaff_r7 + 100) <= uVar6) {
FUN_0c3535e8:
              *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
              goto LAB_0c3532ae;
            }
            if (unaff_r6 == 0) goto LAB_0c3532ae;
            unaff_r6 = unaff_r6 - 1 & 0xff;
            uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
            uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar6 <= unaff_r10) {
LAB_0c353820:
              if (*(uint *)(unaff_r7 + 100) <= uVar6) {
                *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
                goto LAB_0c3532ae;
              }
              if (unaff_r6 == 0) goto LAB_0c3532ae;
              uVar9 = unaff_r6 - 1 & 0xff;
LAB_0c35380e:
              unaff_r6 = uVar9;
              *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
              goto LAB_0c3532ae;
            }
          }
          if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) {
            *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
            unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x40);
            *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
            goto LAB_0c3532ae;
          }
          goto LAB_0c3538a8;
        }
      }
      if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) goto code_r0x0c353738;
      goto LAB_0c3538a8;
    }
  }
  else {
    if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
    if (unaff_r6 == 0) goto LAB_0c3532ae;
    uVar12 = uVar9 - 2 & 0xff;
    *(uint *)(unaff_r7 + 0x44) = uVar12;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar12 * 2 + 0x2cd0b300),0);
    uVar12 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                          *(undefined4 *)(unaff_r7 + 0x60),0);
    if (unaff_r10 < uVar12) {
      uVar9 = *(uint *)(unaff_r7 + 0x44);
LAB_0c3533ca:
      unaff_r6 = uVar9;
      if (*(uint *)(unaff_r7 + 0x50) <= uVar9) goto LAB_0c3538a2;
      unaff_r6 = uVar9 + 1 & 0xff;
      uVar4 = *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x40) = uVar9 + 1;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (unaff_r10 < uVar6) goto LAB_0c353172;
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      unaff_r6 = uVar9;
      if (uVar6 <= unaff_r10) goto LAB_0c35364a;
      goto LAB_0c35341e;
    }
    if (*(uint *)(unaff_r7 + 100) <= uVar12) {
      unaff_r6 = *(uint *)(unaff_r7 + 0x44);
      *(uint *)(unaff_r7 + 100) = uVar12 & 0xff;
      goto LAB_0c3532ae;
    }
    if (*(int *)(unaff_r7 + 0x44) == 0) {
      unaff_r6 = 0;
      goto LAB_0c3532ae;
    }
    unaff_r6 = uVar9 - 3 & 0xff;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
    uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    *(uint *)(unaff_r7 + 0x3c) = uVar6;
    if (unaff_r10 < uVar6) {
LAB_0c353172:
      if (*(uint *)(unaff_r7 + 0x50) <= unaff_r6) goto LAB_0c3538a8;
      *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
      uVar12 = unaff_r6;
      goto LAB_0c35317e;
    }
LAB_0c353616:
    if (*(uint *)(unaff_r7 + 100) <= uVar6) {
      *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(unaff_r7 + 0x3c);
      goto LAB_0c3532ae;
    }
    if (unaff_r6 == 0) goto LAB_0c3532ae;
    uVar9 = unaff_r6 - 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    unaff_r6 = uVar9;
    if (unaff_r10 < uVar6) goto LAB_0c353766;
LAB_0c35364a:
    if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
    if (unaff_r6 == 0) goto LAB_0c3532ae;
    unaff_r6 = unaff_r6 - 1 & 0xff;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300),0);
    uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar6 <= unaff_r10) {
LAB_0c353678:
      if (*(uint *)(unaff_r7 + 100) <= uVar6) goto FUN_0c3535e8;
      if (unaff_r6 == 0) goto LAB_0c3532ae;
      unaff_r6 = unaff_r6 - 1 & 0xff;
      uVar4 = *(undefined2 *)(unaff_r6 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x44) = unaff_r6;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar9 = unaff_r6;
      if (uVar6 <= unaff_r10) goto LAB_0c3536a6;
LAB_0c35378e:
      unaff_r6 = uVar9;
      if (*(uint *)(unaff_r7 + 0x50) <= uVar9) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = uVar9 + 1;
      goto LAB_0c353468;
    }
  }
  if (unaff_r6 < *(uint *)(unaff_r7 + 0x50)) {
    *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
    uVar12 = unaff_r6;
    goto LAB_0c3531c8;
  }
LAB_0c3538a8:
  *(uint *)(unaff_r7 + 100) = unaff_r10;
  goto LAB_0c3532ae;
code_r0x0c353738:
  *(uint *)(unaff_r7 + 0x40) = unaff_r6 + 1;
  uVar12 = unaff_r6;
  goto LAB_0c35325c;
}


