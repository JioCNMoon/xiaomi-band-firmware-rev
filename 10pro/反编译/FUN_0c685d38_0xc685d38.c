// FUN_0c685d38 @ 0xc685d38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c685d38(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar13;
  ulonglong uVar12;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint in_stack_00000000;
  uint in_stack_00000008;
  int in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  int iStack0000002c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  uVar12 = FUN_0c682834(unaff_r6);
  uVar2 = (undefined4)(uVar12 >> 0x20);
  uVar10 = (undefined4)uVar12;
  if (in_stack_00000010 == 0) {
    if (((unaff_r9 & 0x3fffffff) == 0x3ff00000) || (unaff_r10 == 0)) {
      if (unaff_r8 < 0) {
        uVar12 = _fusion_center_update_image(0,0x3ff00000,uVar10,uVar2);
      }
      if (-1 < (int)unaff_r9) {
        return uVar12;
      }
      unaff_r6 = (undefined4)uVar12;
      unaff_r7 = (int)(uVar12 >> 0x20);
      if (unaff_r10 != 0x3ff00000 || unaff_r11 != 0) {
        if (unaff_r11 != 1) {
          return uVar12;
        }
        return ((ulonglong)(unaff_r7 + 0x80000000) << 0x20) + (uVar12 & 0xffffffff);
      }
FUN_0c685ddc:
      uVar16 = FUN_0c67db3c(unaff_r6,unaff_r7);
      uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar12 = _fusion_center_update_image((int)uVar16,uVar2,(int)uVar16,uVar2);
      return uVar12;
    }
    iVar7 = -1 - ((int)unaff_r9 >> 0x1f);
    if (iVar7 == 0 && unaff_r11 == 0) goto FUN_0c685ddc;
  }
  else {
    iVar7 = -1 - ((int)unaff_r9 >> 0x1f);
  }
  if (unaff_r11 == 1 && iVar7 == 0) {
    uStack00000014 = 0xbff00000;
  }
  else {
    uStack00000014 = 0x3ff00000;
  }
  if (in_stack_00000000 < 0x42000001) {
    iStack0000002c = 0;
    if ((unaff_r9 & 0x7ff00000) == 0) {
      uVar12 = _fusion_async_cb(uVar10,uVar2,0,0x43400000);
      in_stack_00000008 = (uint)(uVar12 >> 0x20);
      iStack0000002c = -0x35;
    }
    uVar9 = in_stack_00000008 & 0xfffff;
    uVar8 = uVar9 | 0x3ff00000;
    iStack0000002c = ((int)in_stack_00000008 >> 0x14) + -0x3ff + iStack0000002c;
    if (uVar9 < 0x3988f) {
      iVar7 = 0;
      _uStack00000020 = _FUN_0c686530;
      _uStack00000018 = 0x3ff0000000000000;
      _uStack00000040 = _FUN_0c686530;
    }
    else if (uVar9 < 0xbb67a) {
      _uStack00000020 = 0x3fe2b80340000000;
      iVar7 = 0x40000;
      _uStack00000040 = 0x3e4cfdeb43cfd006;
      _uStack00000018 = _FUN_0c6867d0;
    }
    else {
      iStack0000002c = iStack0000002c + 1;
      uVar8 = uVar8 - 0x100000;
      iVar7 = 0;
      _uStack00000020 = 0;
      _uStack00000018 = 0x3ff0000000000000;
      _uStack00000040 = 0;
    }
    uVar11 = (undefined4)uVar12;
    uVar16 = FUN_0c67db3c(uVar11,uVar8,uStack00000018,uStack0000001c);
    uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar17 = fusion_center_subscribe_all(uVar11,uVar8,uStack00000018,uStack0000001c);
    uVar17 = _fusion_center_update_image(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = _fusion_async_cb((int)uVar16,uVar10,(int)uVar17,uVar4);
    uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar2 = (undefined4)uVar18;
    iVar7 = ((int)uVar8 >> 1 | 0x20000000U) + 0x80000 + iVar7;
    uVar18 = _fusion_async_cb(0,uVar5,0,iVar7);
    uVar16 = FUN_0c67db3c((int)uVar16,uVar10,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar18 = FUN_0c67db3c(0,iVar7,uStack00000018,uStack0000001c);
    uVar18 = FUN_0c67db3c(uVar11,uVar8,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,uVar5);
    uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,uVar4);
    uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar17 = _fusion_async_cb(uVar2,uVar5,uVar2,uVar5);
    uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar10 = (undefined4)uVar17;
    uVar17 = _fusion_async_cb(uVar10,uVar11,0x4a454eef,0x3fca7e28);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x93c9db65,0x3fcd864a);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa91d4101,0x3fd17460);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x518f264d,0x3fd55555);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xdb6fabff,0x3fdb6db6);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x33333303,0x3fe33333);
    uVar18 = _fusion_async_cb(uVar10,uVar11,uVar10,uVar11);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                              (int)((ulonglong)uVar18 >> 0x20));
    uVar18 = fusion_center_subscribe_all(uVar2,uVar5,0,uVar5);
    uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,uVar4);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
    uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = _fusion_async_cb(0,uVar5,0,uVar5);
    uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = fusion_center_subscribe_all((int)uVar18,uVar11,0,0x40080000);
    fusion_center_subscribe_all((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,uVar10);
    uVar19 = _fusion_async_cb(0,uVar5,0,extraout_r1);
    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar14 = FUN_0c67db3c(0,extraout_r1,0,0x40080000);
    uVar18 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar18,uVar11);
    uVar17 = FUN_0c67db3c((int)uVar17,uVar10,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar5);
    uVar16 = _fusion_async_cb((int)uVar16,uVar4,0,extraout_r1);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                        (int)((ulonglong)uVar16 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    fusion_center_subscribe_all((int)uVar19,uVar6,(int)uVar17,uVar2);
    uVar16 = _fusion_async_cb(0,extraout_r1_00,0xe0000000,0x3feec709);
    uVar18 = FUN_0c67db3c(0,extraout_r1_00,(int)uVar19,uVar6);
    uVar17 = FUN_0c67db3c((int)uVar17,uVar2,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xdc3a03fd,0x3feec709);
    uVar18 = _fusion_async_cb(0,extraout_r1_00,_FUN_0c686188,0xbe3e2fe0);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uStack00000040,uStack00000044);
    uVar18 = FUN_0c67ddd8(iStack0000002c);
    uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = fusion_center_subscribe_all
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
    uVar19 = fusion_center_subscribe_all
                       ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStack00000020,uStack00000024);
    fusion_center_subscribe_all((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar2);
    uVar18 = FUN_0c67db3c(0,extraout_r1_01,(int)uVar18,uVar2);
    lVar15 = FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStack00000020,uStack00000024
                         );
    uVar9 = extraout_r1_01;
LAB_0c6861a8:
    uVar16 = FUN_0c67db3c((int)lVar15,(int)((ulonglong)lVar15 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
    uVar16 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
    in_stack_00000000 = 0;
    uVar17 = FUN_0c67db3c();
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,uVar9);
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar16 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                        (int)((ulonglong)uVar16 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar2 = (undefined4)uVar16;
    uVar16 = _fusion_async_cb(0,uVar9,0,unaff_r5);
    uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar10 = (undefined4)uVar16;
    lVar15 = fusion_center_subscribe_all(uVar2,uVar4,uVar10,uVar5);
    uVar9 = (uint)((ulonglong)lVar15 >> 0x20);
    if (lVar15 < 0x4090000000000000) {
      uVar8 = uVar9 & 0x7fffffff;
      if (0x4090cbff < uVar8) {
        if (lVar15 == -0x3f6f340000000000) {
          uVar16 = FUN_0c67db3c((int)lVar15,uVar9,uVar10,uVar5);
          iVar7 = FUN_0c67e3b8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar4);
          if (iVar7 == 0) goto LAB_0c686268;
        }
        iVar7 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        goto LAB_0c680820;
      }
      iVar7 = in_stack_00000000;
      if (uVar8 < 0x3fe00001) goto LAB_0c6862c0;
      iVar7 = 0x100000 >> (((int)uVar8 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
      uVar9 = iVar7 + uVar9;
      uVar8 = (uVar9 * 2 >> 0x15) - 0x3ff;
      in_stack_00000000 = (int)(uVar9 & 0xfffff | 0x100000) >> (0x14 - uVar8 & 0xff);
      if (lVar15 < 0) {
        in_stack_00000000 = -in_stack_00000000;
      }
      uVar16 = FUN_0c67db3c(uVar10,uVar5,0,-0x100000 >> (uVar8 & 0xff) & uVar9);
      fusion_center_subscribe_all(uVar2,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar9 = extraout_r1_02;
      iVar7 = in_stack_00000000 << 0x14;
LAB_0c6862c0:
      uVar17 = _fusion_async_cb(0,uVar9,0,0x3fe62e43);
      uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = FUN_0c67db3c(0,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar16 = FUN_0c67db3c(uVar2,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xfefa39ef,0x3fe62e42);
      uVar18 = _fusion_async_cb(0,uVar9,&UNK_0ca86c39,0xbe205c61);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar18 = fusion_center_subscribe_all((int)uVar17,uVar10,(int)uVar16,uVar4);
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar2 = (undefined4)uVar18;
      uVar17 = FUN_0c67db3c(uVar2,uVar5,(int)uVar17,uVar10);
      uVar16 = FUN_0c67db3c((int)uVar16,uVar4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = _fusion_async_cb(uVar2,uVar5,uVar2,uVar5);
      uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar10 = (undefined4)uVar17;
      uVar17 = _fusion_async_cb(uVar10,uVar11,0x72bea4d0,0x3e663769);
      uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xc5d26bf1,0x3ebbbd41);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xaf25de2c,0x3f11566a);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
      uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x16bebd93,0x3f66c16c);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x5555553e,0x3fc55555);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
      uVar17 = FUN_0c67db3c(uVar2,uVar5,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = _fusion_async_cb(uVar2,uVar5,(int)uVar17,uVar10);
      uVar17 = FUN_0c67db3c((int)uVar17,uVar10,0,0x40000000);
      uVar17 = _fusion_center_update_image
                         ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
      uVar18 = _fusion_async_cb(uVar2,uVar5,(int)uVar16,uVar4);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,uVar4);
      uVar16 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar5);
      uVar16 = FUN_0c67db3c(0,0x3ff00000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar2 = (undefined4)uVar16;
      iVar7 = (int)((ulonglong)uVar16 >> 0x20) + iVar7;
      if (iVar7 < 0x100000) {
        uVar16 = list_view_update(uVar2,in_stack_00000000);
        iVar7 = (int)((ulonglong)uVar16 >> 0x20);
        uVar2 = (undefined4)uVar16;
      }
      uVar12 = _fusion_async_cb(uVar2,iVar7,0,uStack00000014);
      return uVar12;
    }
    if (lVar15 == 0x4090000000000000) {
      uVar16 = fusion_center_subscribe_all(uVar2,uVar4,0x652b82fe,0x3c971547);
      uVar17 = FUN_0c67db3c((int)lVar15,uVar9,uVar10,uVar5);
      iVar7 = FUN_0c67e3cc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                           (int)((ulonglong)uVar17 >> 0x20));
      if (iVar7 == 0) {
LAB_0c686268:
        iVar7 = 0x200;
        goto LAB_0c68626c;
      }
    }
    iVar7 = FUN_0c67e390(0,uStack00000014,0,0);
    if (iVar7 != 0) {
      iVar7 = 1;
    }
LAB_0c680830:
    iVar13 = 0x70000000;
  }
  else {
    if (in_stack_00000000 < 0x43f00001) {
      if (unaff_r10 < 0x3fefffff) {
        iVar7 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        if (unaff_r8 < 0) goto LAB_0c680830;
      }
      else {
        if (unaff_r10 < 0x3ff00001) {
          uVar16 = FUN_0c67db3c(uVar10,uVar2,0,0x3ff00000);
          uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar2 = (undefined4)uVar16;
          uVar16 = _fusion_async_cb(uVar2,uVar10,0x60000000,0x3ff71547);
          uVar17 = _fusion_async_cb(uVar2,uVar10,0xf85ddf44,0x3e54ae0b);
          uVar18 = _fusion_async_cb(uVar2,uVar10,0,0x3fd00000);
          uVar18 = FUN_0c67db3c(0x55555555,0x3fd55555,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar2,uVar10);
          uVar18 = FUN_0c67db3c(0,0x3fe00000,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          uVar19 = _fusion_async_cb(uVar2,uVar10,uVar2,uVar10);
          uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                    (int)((ulonglong)uVar19 >> 0x20));
          uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x652b82fe,
                                    0x3ff71547);
          uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                                (int)((ulonglong)uVar18 >> 0x20));
          fusion_center_subscribe_all
                    ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                     (int)((ulonglong)uVar17 >> 0x20));
          lVar15 = (ulonglong)extraout_r1_03 << 0x20;
          uVar9 = extraout_r1_03;
          goto LAB_0c6861a8;
        }
        iVar7 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        if (0 < unaff_r8) goto LAB_0c680830;
      }
    }
    else {
      if (unaff_r10 < 0x3ff00000) {
        if (unaff_r8 < 0) {
LAB_0c6866c0:
          iVar7 = 0;
          goto LAB_0c680830;
        }
      }
      else if (0 < unaff_r8) goto LAB_0c6866c0;
      iVar7 = 0;
    }
LAB_0c680820:
    iVar13 = 0x10000000;
  }
  iVar3 = iVar13;
  if (iVar7 != 0) {
    iVar3 = iVar13 + -0x80000000;
  }
  uVar12 = _fusion_async_cb(0,iVar13,0,iVar3);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar12;
}


