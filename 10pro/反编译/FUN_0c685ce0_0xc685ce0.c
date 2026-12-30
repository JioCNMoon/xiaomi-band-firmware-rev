// FUN_0c685ce0 @ 0xc685ce0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c685ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar10;
  uint extraout_r1_03;
  uint uVar11;
  uint uVar12;
  undefined4 unaff_r5;
  uint uVar13;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  int iStack0000002c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  uVar16 = CONCAT44(param_2,param_1);
  if ((int)unaff_r9 < 0 && unaff_r11 == 0) {
    uVar16 = FUN_0c67db3c();
    uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar16 = _fusion_center_update_image((int)uVar16,uVar4,(int)uVar16,uVar4);
    return uVar16;
  }
  if (unaff_r11 == 1 && (int)unaff_r9 < 0) {
    uStack00000014 = 0xbff00000;
  }
  else {
    uStack00000014 = 0x3ff00000;
  }
  if (param_5 < 0x42000001) {
    iStack0000002c = 0;
    if ((unaff_r9 & 0x7ff00000) == 0) {
      uVar16 = _fusion_async_cb();
      iStack0000002c = -0x35;
    }
    uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar4 = (undefined4)uVar16;
    uVar11 = uVar12 & 0xfffff;
    uVar13 = uVar11 | 0x3ff00000;
    iStack0000002c = ((int)uVar12 >> 0x14) + -0x3ff + iStack0000002c;
    if (uVar11 < 0x3988f) {
      iVar2 = 0;
      _uStack00000020 = _FUN_0c686530;
      _uStack00000018 = 0x3ff0000000000000;
      _uStack00000040 = _FUN_0c686530;
    }
    else if (uVar11 < 0xbb67a) {
      _uStack00000020 = 0x3fe2b80340000000;
      iVar2 = 0x40000;
      _uStack00000040 = 0x3e4cfdeb43cfd006;
      _uStack00000018 = _FUN_0c6867d0;
    }
    else {
      iStack0000002c = iStack0000002c + 1;
      uVar13 = uVar13 - 0x100000;
      iVar2 = 0;
      _uStack00000020 = 0;
      _uStack00000018 = 0x3ff0000000000000;
      _uStack00000040 = 0;
    }
    uVar16 = FUN_0c67db3c(uVar4,uVar13,uStack00000018,uStack0000001c);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar17 = fusion_center_subscribe_all(uVar4,uVar13,uStack00000018,uStack0000001c);
    uVar17 = _fusion_center_update_image(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = _fusion_async_cb((int)uVar16,uVar6,(int)uVar17,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar3 = (undefined4)uVar18;
    iVar2 = ((int)uVar13 >> 1 | 0x20000000U) + 0x80000 + iVar2;
    uVar18 = _fusion_async_cb(0,uVar8,0,iVar2);
    uVar16 = FUN_0c67db3c((int)uVar16,uVar6,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar18 = FUN_0c67db3c(0,iVar2,uStack00000018,uStack0000001c);
    uVar18 = FUN_0c67db3c(uVar4,uVar13,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,uVar8);
    uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,uVar7);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar17 = _fusion_async_cb(uVar3,uVar8,uVar3,uVar8);
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar4 = (undefined4)uVar17;
    uVar17 = _fusion_async_cb(uVar4,uVar7,0x4a454eef,0x3fca7e28);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x93c9db65,0x3fcd864a);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa91d4101,0x3fd17460);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x518f264d,0x3fd55555);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xdb6fabff,0x3fdb6db6);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x33333303,0x3fe33333);
    uVar18 = _fusion_async_cb(uVar4,uVar7,uVar4,uVar7);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                              (int)((ulonglong)uVar18 >> 0x20));
    uVar18 = fusion_center_subscribe_all(uVar3,uVar8,0,uVar8);
    uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,uVar6);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = _fusion_async_cb(0,uVar8,0,uVar8);
    uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = fusion_center_subscribe_all((int)uVar18,uVar7,0,0x40080000);
    fusion_center_subscribe_all((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,uVar4);
    uVar19 = _fusion_async_cb(0,uVar8,0,extraout_r1);
    uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar14 = FUN_0c67db3c(0,extraout_r1,0,0x40080000);
    uVar18 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar18,uVar7);
    uVar17 = FUN_0c67db3c((int)uVar17,uVar4,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar8);
    uVar16 = _fusion_async_cb((int)uVar16,uVar6,0,extraout_r1);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                        (int)((ulonglong)uVar16 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
    fusion_center_subscribe_all((int)uVar19,uVar9,(int)uVar17,uVar4);
    uVar16 = _fusion_async_cb(0,extraout_r1_00,0xe0000000,0x3feec709);
    uVar18 = FUN_0c67db3c(0,extraout_r1_00,(int)uVar19,uVar9);
    uVar17 = FUN_0c67db3c((int)uVar17,uVar4,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xdc3a03fd,0x3feec709);
    uVar18 = _fusion_async_cb(0,extraout_r1_00,_FUN_0c686188,0xbe3e2fe0);
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
    uVar17 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uStack00000040,uStack00000044);
    uVar18 = FUN_0c67ddd8(iStack0000002c);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = fusion_center_subscribe_all
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
    uVar19 = fusion_center_subscribe_all
                       ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStack00000020,uStack00000024);
    fusion_center_subscribe_all((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar4);
    uVar18 = FUN_0c67db3c(0,extraout_r1_01,(int)uVar18,uVar4);
    lVar15 = FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStack00000020,uStack00000024
                         );
    uVar12 = extraout_r1_01;
LAB_0c6861a8:
    uVar16 = FUN_0c67db3c((int)lVar15,(int)((ulonglong)lVar15 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
    uVar16 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
    iVar2 = 0;
    uVar17 = FUN_0c67db3c();
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,uVar12);
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar16 = fusion_center_subscribe_all
                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                        (int)((ulonglong)uVar16 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar4 = (undefined4)uVar16;
    uVar16 = _fusion_async_cb(0,uVar12,0,unaff_r5);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar3 = (undefined4)uVar16;
    lVar15 = fusion_center_subscribe_all(uVar4,uVar6,uVar3,uVar7);
    uVar12 = (uint)((ulonglong)lVar15 >> 0x20);
    if (lVar15 < 0x4090000000000000) {
      uVar11 = uVar12 & 0x7fffffff;
      if (0x4090cbff < uVar11) {
        if (lVar15 == -0x3f6f340000000000) {
          uVar16 = FUN_0c67db3c((int)lVar15,uVar12,uVar3,uVar7);
          iVar2 = FUN_0c67e3b8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar6);
          if (iVar2 == 0) goto LAB_0c686268;
        }
        iVar2 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        goto LAB_0c680820;
      }
      iVar10 = iVar2;
      if (uVar11 < 0x3fe00001) goto LAB_0c6862c0;
      iVar2 = 0x100000 >> (((int)uVar11 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
      uVar12 = iVar2 + uVar12;
      uVar11 = (uVar12 * 2 >> 0x15) - 0x3ff;
      iVar2 = (int)(uVar12 & 0xfffff | 0x100000) >> (0x14 - uVar11 & 0xff);
      if (lVar15 < 0) {
        iVar2 = -iVar2;
      }
      uVar16 = FUN_0c67db3c(uVar3,uVar7,0,-0x100000 >> (uVar11 & 0xff) & uVar12);
      fusion_center_subscribe_all(uVar4,uVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar12 = extraout_r1_02;
      iVar10 = iVar2 << 0x14;
LAB_0c6862c0:
      uVar17 = _fusion_async_cb(0,uVar12,0,0x3fe62e43);
      uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = FUN_0c67db3c(0,uVar12,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar16 = FUN_0c67db3c(uVar4,uVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xfefa39ef,0x3fe62e42);
      uVar18 = _fusion_async_cb(0,uVar12,&UNK_0ca86c39,0xbe205c61);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
      uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar18 = fusion_center_subscribe_all((int)uVar17,uVar3,(int)uVar16,uVar6);
      uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar4 = (undefined4)uVar18;
      uVar17 = FUN_0c67db3c(uVar4,uVar7,(int)uVar17,uVar3);
      uVar16 = FUN_0c67db3c((int)uVar16,uVar6,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = _fusion_async_cb(uVar4,uVar7,uVar4,uVar7);
      uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar3 = (undefined4)uVar17;
      uVar17 = _fusion_async_cb(uVar3,uVar8,0x72bea4d0,0x3e663769);
      uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xc5d26bf1,0x3ebbbd41);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar8);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xaf25de2c,0x3f11566a);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar8);
      uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x16bebd93,0x3f66c16c);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar8);
      uVar17 = fusion_center_subscribe_all
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x5555553e,0x3fc55555);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar8);
      uVar17 = FUN_0c67db3c(uVar4,uVar7,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = _fusion_async_cb(uVar4,uVar7,(int)uVar17,uVar3);
      uVar17 = FUN_0c67db3c((int)uVar17,uVar3,0,0x40000000);
      uVar17 = _fusion_center_update_image
                         ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
      uVar18 = _fusion_async_cb(uVar4,uVar7,(int)uVar16,uVar6);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,uVar6);
      uVar16 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
      uVar16 = FUN_0c67db3c(0,0x3ff00000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar4 = (undefined4)uVar16;
      iVar10 = (int)((ulonglong)uVar16 >> 0x20) + iVar10;
      if (iVar10 < 0x100000) {
        uVar16 = list_view_update(uVar4,iVar2);
        iVar10 = (int)((ulonglong)uVar16 >> 0x20);
        uVar4 = (undefined4)uVar16;
      }
      uVar16 = _fusion_async_cb(uVar4,iVar10,0,uStack00000014);
      return uVar16;
    }
    if (lVar15 == 0x4090000000000000) {
      uVar16 = fusion_center_subscribe_all(uVar4,uVar6,0x652b82fe,0x3c971547);
      uVar17 = FUN_0c67db3c((int)lVar15,uVar12,uVar3,uVar7);
      iVar2 = FUN_0c67e3cc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                           (int)((ulonglong)uVar17 >> 0x20));
      if (iVar2 == 0) {
LAB_0c686268:
        iVar2 = 0x200;
        goto LAB_0c68626c;
      }
    }
    iVar2 = FUN_0c67e390(0,uStack00000014,0,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
LAB_0c680830:
    iVar10 = 0x70000000;
  }
  else {
    if (param_5 < 0x43f00001) {
      if (unaff_r10 < 0x3fefffff) {
        iVar2 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        if (unaff_r8 < 0) goto LAB_0c680830;
      }
      else {
        if (unaff_r10 < 0x3ff00001) {
          uVar16 = FUN_0c67db3c();
          uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar4 = (undefined4)uVar16;
          uVar16 = _fusion_async_cb(uVar4,uVar3,0x60000000,0x3ff71547);
          uVar17 = _fusion_async_cb(uVar4,uVar3,0xf85ddf44,0x3e54ae0b);
          uVar18 = _fusion_async_cb(uVar4,uVar3,0,0x3fd00000);
          uVar18 = FUN_0c67db3c(0x55555555,0x3fd55555,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar4,uVar3);
          uVar18 = FUN_0c67db3c(0,0x3fe00000,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          uVar19 = _fusion_async_cb(uVar4,uVar3,uVar4,uVar3);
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
          uVar12 = extraout_r1_03;
          goto LAB_0c6861a8;
        }
        iVar2 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        if (0 < unaff_r8) goto LAB_0c680830;
      }
    }
    else {
      if (unaff_r10 < 0x3ff00000) {
        if (unaff_r8 < 0) {
LAB_0c6866c0:
          iVar2 = 0;
          goto LAB_0c680830;
        }
      }
      else if (0 < unaff_r8) goto LAB_0c6866c0;
      iVar2 = 0;
    }
LAB_0c680820:
    iVar10 = 0x10000000;
  }
  iVar5 = iVar10;
  if (iVar2 != 0) {
    iVar5 = iVar10 + -0x80000000;
  }
  uVar16 = _fusion_async_cb(0,iVar10,0,iVar5);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar16;
}


