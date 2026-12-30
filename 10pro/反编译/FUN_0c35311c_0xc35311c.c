// FUN_0c35311c @ 0xc35311c  (thumb)

void FUN_0c35311c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int iVar13;
  int unaff_r11;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  
code_r0x0c35311c:
  *(uint *)(unaff_r7 + 0x44) = param_4 & 0xff;
  uVar16 = FUN_0c67e758(param_1,param_2,*(undefined2 *)((param_4 & 0xff) * 2 + 0x2cd0b300),0);
  uVar6 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar6) {
    unaff_r5 = *(uint *)(unaff_r7 + 0x44);
    goto LAB_0c3533ca;
  }
  if (*(uint *)(unaff_r7 + 100) <= uVar6) {
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 100) = uVar6 & 0xff;
    goto LAB_0c3532ae;
  }
  if (*(int *)(unaff_r7 + 0x44) == 0) {
    uVar11 = 0;
    goto LAB_0c3532ae;
  }
  uVar11 = unaff_r5 - 3 & 0xff;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  *(uint *)(unaff_r7 + 0x3c) = uVar7;
  uVar6 = uVar11;
  if (uVar7 <= unaff_r10) goto LAB_0c353616;
LAB_0c353172:
  uVar11 = uVar6;
  if (*(uint *)(unaff_r7 + 0x50) <= uVar6) goto LAB_0c3538a8;
  *(uint *)(unaff_r7 + 0x40) = uVar6 + 1;
LAB_0c35317e:
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar11;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar7) goto LAB_0c353766;
  if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar6 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar11 = uVar6;
  if (uVar7 <= unaff_r10) goto LAB_0c353678;
LAB_0c3531c8:
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar11;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar7) goto LAB_0c35378e;
  if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar6 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar11 = uVar6;
  if (uVar7 <= unaff_r10) goto LAB_0c3536d2;
LAB_0c353212:
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = uVar11;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar7) goto LAB_0c353814;
  if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar6 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar11 = uVar6;
  if (uVar7 <= unaff_r10) goto LAB_0c3537aa;
LAB_0c35325c:
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar7) goto LAB_0c3537d8;
  if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                        *(undefined2 *)(uVar6 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar11 = uVar6;
  if (uVar7 <= unaff_r10) goto LAB_0c353820;
  *(uint *)(unaff_r7 + 100) = uVar7 & 0xff;
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
LAB_0c3532ae:
  uVar6 = (uint)*(byte *)(unaff_r4 + 2);
  if (*(uint *)(unaff_r7 + 0x48) == uVar11) {
    if (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 100)) goto LAB_0c353004;
    uVar6 = (uVar6 << 0x1a) >> 0x1c;
    *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
    uVar11 = (uint)*(byte *)(unaff_r4 + 7);
    if (-1 < (int)(uVar11 << 0x1f)) goto joined_r0x0c353570;
    goto LAB_0c353558;
  }
  iVar12 = *(int *)(unaff_r7 + 0x4c) - *(int *)(unaff_r7 + 100);
  if (iVar12 != 0) {
    iVar12 = 1;
  }
  while( true ) {
    uVar6 = (uVar6 << 0x1a) >> 0x1c;
    gateball(*(char *)(unaff_r4 + 8) + '\x05',uVar6,uVar11);
    iVar9 = *(int *)(unaff_r7 + 0x30);
    *(char *)(unaff_r4 + 3) = (char)uVar11;
    *(char *)((uint)*(byte *)(unaff_r4 + 8) + uVar6 * 4 + iVar9 + 0x20) = (char)uVar11;
    if (iVar12 != 0) {
      *(char *)(unaff_r4 + 4) = (char)*(undefined4 *)(unaff_r7 + 100);
      uVar11 = (uint)*(byte *)(unaff_r4 + 7);
      if ((int)(uVar11 << 0x1f) < 0) {
LAB_0c353558:
        gateball(3,uVar6,*(undefined4 *)(unaff_r7 + 100));
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + 0x40 + uVar6 * 2) =
             *(undefined1 *)(unaff_r4 + 4);
        uVar11 = (uint)*(byte *)(unaff_r4 + 7);
      }
joined_r0x0c353570:
      if ((int)(uVar11 << 0x1e) < 0) {
        gateball(4,uVar6,*(undefined4 *)(unaff_r7 + 100));
        iVar12 = *(int *)(unaff_r7 + 0x30) + 0x40;
        *(ushort *)(iVar12 + uVar6 * 2) =
             CONCAT11(*(undefined1 *)(unaff_r4 + 4),*(undefined1 *)(iVar12 + uVar6 * 2));
      }
      uVar11 = uVar6 * 4;
      uVar7 = uVar11 + 4;
      do {
        iVar9 = 0;
        iVar12 = 0x20107e44;
        do {
          if ((*(char *)(iVar12 + 0x14) != '\0') && (*(byte *)(iVar12 + 0x15) == uVar11)) {
            *(undefined1 *)(iVar9 * 0x17 + 0x20107e50) = 0;
            *(undefined1 *)(iVar9 * 0x17 + 0x20107e51) = 0;
          }
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0x17;
        } while (iVar9 != 0x20);
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar7);
    }
    *(undefined2 *)(unaff_r11 + 0x1c) = 1;
    bRam20107e03 = bRam20107e03 | (byte)(1 << uVar6);
LAB_0c353004:
    do {
      iVar13 = unaff_r11;
      iVar9 = unaff_r4;
      unaff_r9 = unaff_r9 + 1;
      unaff_r11 = iVar13 + 0x1e;
      unaff_r4 = iVar9 + 0xc;
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r9 == 8) {
        return;
      }
    } while (-1 < (*(int *)(unaff_r7 + 0x54) >> (unaff_r9 & 0xff)) << 0x1f);
    bVar15 = *(char *)(iVar9 + 0xd) != '\0';
    if (bVar15) {
      uVar6 = 0xf33333;
    }
    else {
      uVar6 = 0xeccccd;
    }
    iVar1 = unaff_r9 * 0x1e;
    uVar8 = 0x47ae14;
    if (bVar15) {
      uVar8 = 0x59999a;
    }
    uVar7 = *(uint *)(iVar1 + 0x20108144);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar8;
    bVar2 = *(byte *)(iVar9 + 0xf);
    *(uint *)(unaff_r7 + 0x50) = (uint)*(byte *)(iVar9 + 0x11);
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(iVar9 + 0x15);
    uVar11 = 0;
    *(uint *)(unaff_r7 + 0x4c) = (uint)*(byte *)(iVar9 + 0x10);
    uVar14 = *unaff_r8;
    unaff_r5 = (uint)*(byte *)(iVar9 + 0x17);
    unaff_r10 = (uint)*(byte *)(iVar9 + 0x16);
    *(uint *)(unaff_r7 + 0x48) = (uint)bVar2;
    if (((uVar7 <= uVar6) || (*(uint *)(iVar1 + 0x20108148) <= uVar6)) ||
       (*(int *)(unaff_r7 + 0x48) == 0)) break;
    iVar12 = *(int *)(unaff_r7 + 0x4c);
    *(undefined2 *)(iVar13 + 0x38) = 0;
    *(uint *)(iVar1 + 0x20108148) = uVar7;
    iVar12 = *(int *)(unaff_r7 + 100) - iVar12;
    if (iVar12 != 0) {
      iVar12 = 1;
    }
    uVar6 = (uint)*(byte *)(iVar9 + 0xe);
    *(undefined1 *)(unaff_r9 * 2 + 0x20108124) = 0;
  }
  *(uint *)(unaff_r9 * 0x1e + 0x20108148) = uVar7;
  if (uVar14 < 0x800801) {
    uVar6 = 0x800;
LAB_0c3530a0:
    *(uint *)(unaff_r7 + 0x60) = uVar6;
  }
  else {
    uVar6 = uVar14 - 0x800000;
    if (uVar6 < 8000000) goto LAB_0c3530a0;
    if (uVar6 < 8100000) {
      *(uint *)(unaff_r7 + 0x60) = uVar6 * 6 + -40000000;
    }
    else if (uVar6 < 8200000) {
      *(uint *)(unaff_r7 + 0x60) = uVar14 * 8 + -0x7567e00;
    }
    else {
      *(uint *)(unaff_r7 + 0x60) = uVar6 * 0xe + -104000000;
    }
  }
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x48) * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x44) = unaff_r5;
  lVar5 = (ulonglong)(*(int *)(unaff_r7 + 0x4c) * (uint)uVar3) *
          (ulonglong)*(uint *)(unaff_r7 + 0x5c);
  uVar8 = (undefined4)lVar5;
  uVar10 = (undefined4)((ulonglong)lVar5 >> 0x20);
  uVar4 = *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar8;
  uVar16 = FUN_0c67e758(uVar8,uVar10,uVar4,0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  uVar11 = unaff_r5;
  if (unaff_r10 < uVar7) {
    if (unaff_r5 < *(uint *)(unaff_r7 + 0x50)) {
      uVar11 = unaff_r5 + 1 & 0xff;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar10,
                            *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
      uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      *(uint *)(unaff_r7 + 0x3c) = uVar7;
      uVar6 = uVar11;
      if (unaff_r10 < uVar7) goto LAB_0c35339c;
      if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
      goto LAB_0c3533ca;
    }
    goto LAB_0c3538a2;
  }
  if (uVar7 < *(uint *)(unaff_r7 + 100)) goto code_r0x0c3530de;
  goto FUN_0c3535e8;
code_r0x0c3530de:
  if (unaff_r5 == 0) goto LAB_0c3532ae;
  uVar11 = unaff_r5 - 1 & 0xff;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),uVar10,
                        *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  *(uint *)(unaff_r7 + 0x3c) = uVar7;
  uVar6 = uVar11;
  if (uVar7 <= unaff_r10) {
    if (uVar7 < *(uint *)(unaff_r7 + 100)) {
      if (uVar11 != 0) {
        param_2 = *(undefined4 *)(unaff_r7 + 0x58);
        param_1 = *(undefined4 *)(unaff_r7 + 0x5c);
        param_4 = unaff_r5 - 2;
        goto code_r0x0c35311c;
      }
      goto LAB_0c3532ae;
    }
    goto FUN_0c3535e8;
  }
LAB_0c35339c:
  uVar11 = uVar6;
  if (*(uint *)(unaff_r7 + 0x50) <= uVar6) goto LAB_0c3538a8;
  unaff_r5 = uVar6 + 1 & 0xff;
  uVar4 = *(undefined2 *)(unaff_r5 * 2 + 0x2cd0b300);
  *(uint *)(unaff_r7 + 0x40) = uVar6 + 1;
  *(uint *)(unaff_r7 + 0x44) = unaff_r5;
  uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0);
  uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(unaff_r7 + 0x60)
                       ,0);
  if (unaff_r10 < uVar7) {
LAB_0c3533ca:
    uVar11 = unaff_r5;
    if (*(uint *)(unaff_r7 + 0x50) <= unaff_r5) goto LAB_0c3538a2;
    uVar11 = unaff_r5 + 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x40) = unaff_r5 + 1;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar6 = uVar11;
    if (unaff_r10 < uVar7) goto LAB_0c353172;
    if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
    uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    uVar11 = unaff_r5;
    if (uVar7 <= unaff_r10) goto LAB_0c35364a;
LAB_0c35341e:
    uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
    uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar7 <= unaff_r10) {
      if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
      uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      uVar11 = unaff_r5;
      if (unaff_r10 < uVar7) {
LAB_0c353468:
        uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
        uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (unaff_r10 < uVar7) {
LAB_0c35379c:
          if (uVar11 < *(uint *)(unaff_r7 + 0x50)) {
            *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
            uVar6 = uVar11;
            goto LAB_0c353212;
          }
          goto LAB_0c3538a8;
        }
        if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
        uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        uVar11 = unaff_r5;
        if (unaff_r10 < uVar7) goto LAB_0c3534b2;
LAB_0c353702:
        if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
        if (uVar11 == 0) goto LAB_0c3532ae;
        uVar11 = uVar11 - 1 & 0xff;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
        uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (uVar7 <= unaff_r10) {
LAB_0c3537aa:
          if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
          if (uVar11 == 0) goto LAB_0c3532ae;
          uVar11 = uVar11 - 1 & 0xff;
          uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
          uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          if (unaff_r10 < uVar7) {
LAB_0c3537d8:
            if (*(uint *)(unaff_r7 + 0x50) <= uVar11) {
LAB_0c3538a2:
              *(uint *)(unaff_r7 + 100) = unaff_r10;
              goto LAB_0c3532ae;
            }
            *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
            unaff_r5 = uVar11;
            goto LAB_0c3537e2;
          }
          goto LAB_0c3534fc;
        }
      }
      else {
LAB_0c3536a6:
        if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
        if (uVar11 == 0) goto LAB_0c3532ae;
        uVar11 = uVar11 - 1 & 0xff;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
        uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (unaff_r10 < uVar7) goto LAB_0c35379c;
LAB_0c3536d2:
        if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
        if (uVar11 == 0) goto LAB_0c3532ae;
        uVar11 = uVar11 - 1 & 0xff;
        uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              uVar4,0);
        uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (uVar7 <= unaff_r10) goto LAB_0c353702;
LAB_0c353814:
        if (*(uint *)(unaff_r7 + 0x50) <= uVar11) goto LAB_0c3538a2;
        *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
        unaff_r5 = uVar11;
LAB_0c3534b2:
        uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
        uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                              *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
        uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x60),0);
        if (uVar7 <= unaff_r10) {
          if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
          uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                *(undefined2 *)(*(int *)(unaff_r7 + 0x44) * 2 + 0x2cd0b300),0);
          uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x60),0);
          uVar11 = unaff_r5;
          if (unaff_r10 < uVar7) {
LAB_0c3537e2:
            uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
            uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
            uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar7 <= unaff_r10) {
              if (uVar7 < *(uint *)(unaff_r7 + 100)) goto LAB_0c35380e;
              goto FUN_0c3535e8;
            }
          }
          else {
LAB_0c3534fc:
            if (*(uint *)(unaff_r7 + 100) <= uVar7) {
FUN_0c3535e8:
              *(uint *)(unaff_r7 + 100) = uVar7 & 0xff;
              goto LAB_0c3532ae;
            }
            if (uVar11 == 0) goto LAB_0c3532ae;
            uVar11 = uVar11 - 1 & 0xff;
            uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
            uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x60),0);
            if (uVar7 <= unaff_r10) {
LAB_0c353820:
              if (*(uint *)(unaff_r7 + 100) <= uVar7) {
                *(uint *)(unaff_r7 + 100) = uVar7 & 0xff;
                goto LAB_0c3532ae;
              }
              if (uVar11 == 0) goto LAB_0c3532ae;
              unaff_r5 = uVar11 - 1 & 0xff;
LAB_0c35380e:
              uVar11 = unaff_r5;
              *(uint *)(unaff_r7 + 100) = uVar7 & 0xff;
              goto LAB_0c3532ae;
            }
          }
          if (uVar11 < *(uint *)(unaff_r7 + 0x50)) {
            *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
            uVar11 = (uint)*(byte *)(unaff_r7 + 0x40);
            *(uint *)(unaff_r7 + 100) = uVar7 & 0xff;
            goto LAB_0c3532ae;
          }
          goto LAB_0c3538a8;
        }
      }
      if (uVar11 < *(uint *)(unaff_r7 + 0x50)) goto code_r0x0c353738;
      goto LAB_0c3538a8;
    }
  }
  else {
    uVar11 = unaff_r5;
    if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
    uVar7 = *(uint *)(unaff_r7 + 0x3c);
    uVar11 = uVar6;
    if (unaff_r10 < uVar7) goto LAB_0c35317e;
LAB_0c353616:
    if (*(uint *)(unaff_r7 + 100) <= uVar7) {
      *(uint *)(unaff_r7 + 100) = (uint)*(byte *)(unaff_r7 + 0x3c);
      goto LAB_0c3532ae;
    }
    if (uVar11 == 0) goto LAB_0c3532ae;
    uVar11 = uVar11 - 1 & 0xff;
    uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,0)
    ;
    uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (unaff_r10 < uVar7) {
LAB_0c353766:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar11) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
      unaff_r5 = uVar11;
      goto LAB_0c35341e;
    }
LAB_0c35364a:
    if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
    if (uVar11 == 0) goto LAB_0c3532ae;
    uVar11 = uVar11 - 1 & 0xff;
    uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),
                          *(undefined2 *)(uVar11 * 2 + 0x2cd0b300),0);
    uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x60),0);
    if (uVar7 <= unaff_r10) {
LAB_0c353678:
      if (*(uint *)(unaff_r7 + 100) <= uVar7) goto FUN_0c3535e8;
      if (uVar11 == 0) goto LAB_0c3532ae;
      uVar11 = uVar11 - 1 & 0xff;
      uVar4 = *(undefined2 *)(uVar11 * 2 + 0x2cd0b300);
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      uVar16 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x58),uVar4,
                            0);
      uVar7 = FUN_0c67e758((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x60),0);
      if (uVar7 <= unaff_r10) goto LAB_0c3536a6;
LAB_0c35378e:
      if (*(uint *)(unaff_r7 + 0x50) <= uVar11) goto LAB_0c3538a2;
      *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
      unaff_r5 = uVar11;
      goto LAB_0c353468;
    }
  }
  if (uVar11 < *(uint *)(unaff_r7 + 0x50)) {
    *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
    uVar6 = uVar11;
    goto LAB_0c3531c8;
  }
LAB_0c3538a8:
  *(uint *)(unaff_r7 + 100) = unaff_r10;
  goto LAB_0c3532ae;
code_r0x0c353738:
  *(uint *)(unaff_r7 + 0x40) = uVar11 + 1;
  uVar6 = uVar11;
  goto LAB_0c35325c;
}


