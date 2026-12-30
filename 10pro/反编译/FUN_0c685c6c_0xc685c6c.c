// FUN_0c685c6c @ 0xc685c6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c685c6c(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar15;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int iVar16;
  int iVar17;
  char in_NG;
  char in_OV;
  undefined4 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  int iStack0000002c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  uVar6 = uRam2cd53434;
  uVar4 = uRam2cd53430;
  if (in_NG == in_OV) {
    if (param_3 == 0) {
      if (param_4 == 0x7ff00000) {
LAB_0c685c92:
        if (unaff_r10 == 0x3ff00000 && param_2 == 0) {
          return 0x3ff0000000000000;
        }
        if (0x3fefffff < unaff_r10) {
          if (-1 < unaff_r8) {
            return CONCAT44(unaff_r5,unaff_r4);
          }
          return 0;
        }
        if (-1 < unaff_r8) {
          return 0;
        }
        return CONCAT44(unaff_r5 + -0x80000000,unaff_r4);
      }
LAB_0c685c7c:
      if (param_4 == 0x3ff00000) {
        if (-1 < unaff_r8) {
          return CONCAT44(unaff_r7,unaff_r6);
        }
        uVar19 = _fusion_center_update_image(0,0x3ff00000);
        return uVar19;
      }
      if (unaff_r8 == 0x40000000) goto LAB_0c686690;
      if ((unaff_r8 != 0x3fe00000) || ((int)unaff_r9 < 0)) goto LAB_0c685cc8;
      if ((~unaff_r7 & 0x7ff00000) == 0) {
        uVar20 = _fusion_async_cb(unaff_r6,unaff_r7);
        uVar19 = fusion_center_subscribe_all
                           ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),unaff_r6,unaff_r7);
        return uVar19;
      }
      if ((int)unaff_r7 < 1) {
        if ((unaff_r7 & 0x7fffffff) == 0 && unaff_r6 == 0) {
          return CONCAT44(unaff_r7,unaff_r6);
        }
        uVar11 = unaff_r7;
        if (unaff_r7 != 0) {
          uVar20 = FUN_0c67db3c(unaff_r6,unaff_r7);
          uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
          uVar19 = _fusion_center_update_image((int)uVar20,uVar4,(int)uVar20,uVar4);
          return uVar19;
        }
        do {
          unaff_r7 = unaff_r6 >> 0xb;
          uVar11 = uVar11 - 0x15;
          unaff_r6 = unaff_r6 << 0x15;
        } while (unaff_r7 == 0);
        if (-1 < (int)(unaff_r7 << 0xb)) goto LAB_0c68513a;
        uVar3 = 0x20;
        uVar10 = 0xffffffff;
        uVar5 = unaff_r6;
LAB_0c685086:
        iVar13 = uVar11 - uVar10;
        unaff_r7 = unaff_r7 | unaff_r6 >> (uVar3 & 0xff);
      }
      else {
        iVar13 = (int)unaff_r7 >> 0x14;
        uVar5 = unaff_r6;
        if (iVar13 == 0) {
          uVar11 = 0;
LAB_0c68513a:
          uVar5 = 0;
          uVar3 = unaff_r7;
          do {
            uVar10 = uVar5;
            unaff_r7 = uVar3 << 1;
            uVar5 = uVar10 + 1;
            iVar13 = uVar3 << 0xc;
            uVar3 = unaff_r7;
          } while (-1 < iVar13);
          uVar3 = 0x20 - uVar5;
          uVar5 = unaff_r6 << (uVar5 & 0xff);
          goto LAB_0c685086;
        }
      }
      uVar11 = unaff_r7 & 0xfffff | 0x100000;
      if (-1 < iVar13 << 0x1f) {
        iVar12 = (int)uVar5 >> 0x1f;
        uVar5 = uVar5 << 1;
        uVar11 = uVar11 * 2 - iVar12;
      }
      iVar15 = 0;
      uVar10 = uVar5 << 1;
      iVar16 = 0x16;
      iVar12 = uVar11 * 2 - ((int)uVar5 >> 0x1f);
      iVar17 = 0;
      uVar11 = 0x200000;
      do {
        iVar2 = iVar17 + uVar11;
        iVar14 = (int)uVar10 >> 0x1f;
        uVar10 = uVar10 << 1;
        if (iVar2 <= iVar12) {
          iVar17 = iVar2 + uVar11;
          iVar12 = iVar12 - iVar2;
          iVar15 = iVar15 + uVar11;
        }
        iVar16 = iVar16 + -1;
        iVar12 = iVar12 * 2 - iVar14;
        uVar11 = uVar11 >> 1;
      } while (iVar16 != 0);
      iVar14 = 0x20;
      uVar5 = 0x80000000;
      uVar11 = 0;
      iVar16 = 0;
      do {
        uVar3 = iVar16 + uVar5;
        iVar2 = iVar17;
        if (iVar17 < iVar12) {
          if (((int)uVar3 < 0) && (-1 < (int)(uVar3 + uVar5))) {
LAB_0c685050:
            iVar2 = iVar17 + 1;
          }
          iVar12 = iVar12 - iVar17;
          if (uVar10 < uVar3) {
            iVar12 = iVar12 + -1;
          }
FUN_0c685014:
          iVar16 = uVar3 + uVar5;
          uVar10 = uVar10 - uVar3;
          uVar11 = uVar11 + uVar5;
          iVar17 = iVar2;
        }
        else if ((uVar3 <= uVar10) && (iVar17 == iVar12)) {
          if (((int)uVar3 < 0) && (-1 < (int)(uVar3 + uVar5))) goto LAB_0c685050;
          iVar12 = 0;
          goto FUN_0c685014;
        }
        iVar14 = iVar14 + -1;
        uVar5 = uVar5 >> 1;
        iVar12 = iVar12 * 2 - ((int)uVar10 >> 0x1f);
        uVar10 = uVar10 << 1;
      } while (iVar14 != 0);
      if (iVar12 != 0 || uVar10 != 0) {
        uVar20 = FUN_0c67db3c(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
        iVar12 = FUN_0c67e3a4(uVar4,uVar6,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar12 != 0) {
          if (uVar11 == 0xffffffff) {
            iVar15 = iVar15 + 1;
            uVar11 = 0;
            goto LAB_0c6850c2;
          }
          uVar20 = fusion_center_subscribe_all(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
          iVar12 = FUN_0c67e390(uRam2cd53430,uRam2cd53434,(int)uVar20,
                                (int)((ulonglong)uVar20 >> 0x20));
          if (iVar12 != 0) {
            if (uVar11 == 0xfffffffe) {
              iVar15 = iVar15 + 1;
            }
            uVar11 = uVar11 + 2 >> 1;
            goto LAB_0c6850c2;
          }
          uVar11 = uVar11 + 1;
        }
      }
      uVar11 = uVar11 >> 1;
LAB_0c6850c2:
      return CONCAT44((iVar15 >> 1) + 0x3fe00000 + (iVar13 + -0x3ff >> 1) * 0x100000,
                      uVar11 | iVar15 << 0x1f);
    }
    param_3 = 0;
LAB_0c685d32:
    uVar19 = FUN_0c682834(unaff_r6);
    if (param_2 != 0) {
      iVar13 = -1 - ((int)unaff_r9 >> 0x1f);
      goto LAB_0c685cee;
    }
LAB_0c685d9e:
    if (((unaff_r9 & 0x3fffffff) != 0x3ff00000) && (unaff_r10 != 0)) goto FUN_0c685ce0;
    if (unaff_r8 < 0) {
      uVar19 = _fusion_center_update_image(0,0x3ff00000,(int)uVar19,(int)(uVar19 >> 0x20));
    }
    if (-1 < (int)unaff_r9) {
      return uVar19;
    }
  }
  else {
    if (0x433fffff < param_4) {
      if (param_3 != 0) {
        param_3 = 2;
        goto LAB_0c685d32;
      }
      if (param_4 == 0x7ff00000) goto LAB_0c685c92;
LAB_0c685cc4:
      param_3 = 2;
LAB_0c685cc8:
      uVar19 = FUN_0c682834(unaff_r6);
      if (param_2 == 0) goto LAB_0c685d9e;
FUN_0c685ce0:
      iVar13 = -1 - ((int)unaff_r9 >> 0x1f);
      if (iVar13 == 0 && param_3 == 0) goto FUN_0c685ddc;
LAB_0c685cee:
      if (param_3 == 1 && iVar13 == 0) {
        uStack00000014 = 0xbff00000;
      }
      else {
        uStack00000014 = 0x3ff00000;
      }
      uVar4 = (undefined4)(uVar19 >> 0x20);
      if (param_4 < 0x42000001) {
        iStack0000002c = 0;
        if ((unaff_r9 & 0x7ff00000) == 0) {
          uVar19 = _fusion_async_cb((int)uVar19,uVar4,0,0x43400000);
          param_1 = (uint)(uVar19 >> 0x20);
          iStack0000002c = -0x35;
        }
        uVar11 = param_1 & 0xfffff;
        uVar5 = uVar11 | 0x3ff00000;
        iStack0000002c = ((int)param_1 >> 0x14) + -0x3ff + iStack0000002c;
        if (uVar11 < 0x3988f) {
          iVar13 = 0;
          _uStack00000020 = _FUN_0c686530;
          _uStack00000018 = 0x3ff0000000000000;
          _uStack00000040 = _FUN_0c686530;
        }
        else if (uVar11 < 0xbb67a) {
          _uStack00000020 = 0x3fe2b80340000000;
          iVar13 = 0x40000;
          _uStack00000040 = 0x3e4cfdeb43cfd006;
          _uStack00000018 = _FUN_0c6867d0;
        }
        else {
          iStack0000002c = iStack0000002c + 1;
          uVar5 = uVar5 - 0x100000;
          iVar13 = 0;
          _uStack00000020 = 0;
          _uStack00000018 = 0x3ff0000000000000;
          _uStack00000040 = 0;
        }
        uVar18 = (undefined4)uVar19;
        uVar20 = FUN_0c67db3c(uVar18,uVar5,uStack00000018,uStack0000001c);
        uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar23 = fusion_center_subscribe_all(uVar18,uVar5,uStack00000018,uStack0000001c);
        uVar23 = _fusion_center_update_image
                           (0,0x3ff00000,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
        uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar24 = _fusion_async_cb((int)uVar20,uVar6,(int)uVar23,uVar7);
        uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar4 = (undefined4)uVar24;
        iVar13 = ((int)uVar5 >> 1 | 0x20000000U) + 0x80000 + iVar13;
        uVar24 = _fusion_async_cb(0,uVar8,0,iVar13);
        uVar20 = FUN_0c67db3c((int)uVar20,uVar6,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        uVar24 = FUN_0c67db3c(0,iVar13,uStack00000018,uStack0000001c);
        uVar24 = FUN_0c67db3c(uVar18,uVar5,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,uVar8);
        uVar20 = FUN_0c67db3c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
        uVar20 = _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar23,uVar7);
        uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar23 = _fusion_async_cb(uVar4,uVar8,uVar4,uVar8);
        uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar6 = (undefined4)uVar23;
        uVar23 = _fusion_async_cb(uVar6,uVar18,0x4a454eef,0x3fca7e28);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x93c9db65,0x3fcd864a);
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xa91d4101,0x3fd17460);
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x518f264d,0x3fd55555);
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xdb6fabff,0x3fdb6db6);
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x33333303,0x3fe33333);
        uVar24 = _fusion_async_cb(uVar6,uVar18,uVar6,uVar18);
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                                  (int)((ulonglong)uVar24 >> 0x20));
        uVar24 = fusion_center_subscribe_all(uVar4,uVar8,0,uVar8);
        uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar20,uVar7);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
        uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar24 = _fusion_async_cb(0,uVar8,0,uVar8);
        uVar18 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar25 = fusion_center_subscribe_all((int)uVar24,uVar18,0,0x40080000);
        fusion_center_subscribe_all((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar23,uVar6);
        uVar25 = _fusion_async_cb(0,uVar8,0,extraout_r1);
        uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar21 = FUN_0c67db3c(0,extraout_r1,0,0x40080000);
        uVar24 = FUN_0c67db3c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar24,uVar18);
        uVar23 = FUN_0c67db3c((int)uVar23,uVar6,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar4,uVar8);
        uVar20 = _fusion_async_cb((int)uVar20,uVar7,0,extraout_r1);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar20,
                            (int)((ulonglong)uVar20 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
        fusion_center_subscribe_all((int)uVar25,uVar9,(int)uVar23,uVar4);
        uVar20 = _fusion_async_cb(0,extraout_r1_00,0xe0000000,0x3feec709);
        uVar24 = FUN_0c67db3c(0,extraout_r1_00,(int)uVar25,uVar9);
        uVar23 = FUN_0c67db3c((int)uVar23,uVar4,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xdc3a03fd,0x3feec709
                                 );
        uVar24 = _fusion_async_cb(0,extraout_r1_00,_FUN_0c686188,0xbe3e2fe0);
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                            (int)((ulonglong)uVar24 >> 0x20));
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uStack00000040,
                            uStack00000044);
        uVar24 = FUN_0c67ddd8(iStack0000002c);
        uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar25 = fusion_center_subscribe_all
                           ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
        uVar25 = fusion_center_subscribe_all
                           ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uStack00000020,
                            uStack00000024);
        fusion_center_subscribe_all((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar4);
        uVar24 = FUN_0c67db3c(0,extraout_r1_01,(int)uVar24,uVar4);
        lVar22 = FUN_0c67db3c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uStack00000020,
                              uStack00000024);
        uVar11 = extraout_r1_01;
LAB_0c6861a8:
        uVar20 = FUN_0c67db3c((int)lVar22,(int)((ulonglong)lVar22 >> 0x20),(int)uVar20,
                              (int)((ulonglong)uVar20 >> 0x20));
        uVar20 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar20,
                              (int)((ulonglong)uVar20 >> 0x20));
        iVar13 = 0;
        uVar23 = FUN_0c67db3c();
        uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,uVar11);
        uVar20 = _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        uVar20 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar20,
                            (int)((ulonglong)uVar20 >> 0x20));
        uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar4 = (undefined4)uVar20;
        uVar20 = _fusion_async_cb(0,uVar11,0,unaff_r5);
        uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar6 = (undefined4)uVar20;
        lVar22 = fusion_center_subscribe_all(uVar4,uVar7,uVar6,uVar8);
        uVar11 = (uint)((ulonglong)lVar22 >> 0x20);
        if (lVar22 < 0x4090000000000000) {
          uVar5 = uVar11 & 0x7fffffff;
          if (0x4090cbff < uVar5) {
            if (lVar22 == -0x3f6f340000000000) {
              uVar20 = FUN_0c67db3c((int)lVar22,uVar11,uVar6,uVar8);
              iVar13 = FUN_0c67e3b8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar4,uVar7);
              if (iVar13 == 0) goto LAB_0c686268;
            }
            iVar13 = FUN_0c67e390(0,uStack00000014,0,0);
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            goto LAB_0c680820;
          }
          iVar12 = iVar13;
          if (uVar5 < 0x3fe00001) goto LAB_0c6862c0;
          iVar13 = 0x100000 >> (((int)uVar5 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
          uVar11 = iVar13 + uVar11;
          uVar5 = (uVar11 * 2 >> 0x15) - 0x3ff;
          iVar13 = (int)(uVar11 & 0xfffff | 0x100000) >> (0x14 - uVar5 & 0xff);
          if (lVar22 < 0) {
            iVar13 = -iVar13;
          }
          uVar20 = FUN_0c67db3c(uVar6,uVar8,0,-0x100000 >> (uVar5 & 0xff) & uVar11);
          fusion_center_subscribe_all(uVar4,uVar7,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          uVar11 = extraout_r1_02;
          iVar12 = iVar13 << 0x14;
LAB_0c6862c0:
          uVar23 = _fusion_async_cb(0,uVar11,0,0x3fe62e43);
          uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar20 = FUN_0c67db3c(0,uVar11,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          uVar20 = FUN_0c67db3c(uVar4,uVar7,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          uVar20 = _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0xfefa39ef,
                                    0x3fe62e42);
          uVar24 = _fusion_async_cb(0,uVar11,&UNK_0ca86c39,0xbe205c61);
          uVar20 = fusion_center_subscribe_all
                             ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
          uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
          uVar24 = fusion_center_subscribe_all((int)uVar23,uVar6,(int)uVar20,uVar7);
          uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar4 = (undefined4)uVar24;
          uVar23 = FUN_0c67db3c(uVar4,uVar8,(int)uVar23,uVar6);
          uVar20 = FUN_0c67db3c((int)uVar20,uVar7,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
          uVar23 = _fusion_async_cb(uVar4,uVar8,uVar4,uVar8);
          uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar6 = (undefined4)uVar23;
          uVar23 = _fusion_async_cb(uVar6,uVar18,0x72bea4d0,0x3e663769);
          uVar23 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xc5d26bf1,0x3ebbbd41);
          uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
          uVar23 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xaf25de2c,0x3f11566a);
          uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
          uVar23 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x16bebd93,0x3f66c16c);
          uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
          uVar23 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x5555553e,0x3fc55555);
          uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar18);
          uVar23 = FUN_0c67db3c(uVar4,uVar8,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar24 = _fusion_async_cb(uVar4,uVar8,(int)uVar23,uVar6);
          uVar23 = FUN_0c67db3c((int)uVar23,uVar6,0,0x40000000);
          uVar23 = _fusion_center_update_image
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                              (int)((ulonglong)uVar23 >> 0x20));
          uVar24 = _fusion_async_cb(uVar4,uVar8,(int)uVar20,uVar7);
          uVar20 = fusion_center_subscribe_all
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar20,uVar7);
          uVar20 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar20,
                                (int)((ulonglong)uVar20 >> 0x20));
          uVar20 = FUN_0c67db3c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar4,uVar8);
          uVar20 = FUN_0c67db3c(0,0x3ff00000,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          uVar4 = (undefined4)uVar20;
          iVar12 = (int)((ulonglong)uVar20 >> 0x20) + iVar12;
          if (iVar12 < 0x100000) {
            uVar20 = list_view_update(uVar4,iVar13);
            iVar12 = (int)((ulonglong)uVar20 >> 0x20);
            uVar4 = (undefined4)uVar20;
          }
          uVar19 = _fusion_async_cb(uVar4,iVar12,0,uStack00000014);
          return uVar19;
        }
        if (lVar22 == 0x4090000000000000) {
          uVar20 = fusion_center_subscribe_all(uVar4,uVar7,0x652b82fe,0x3c971547);
          uVar23 = FUN_0c67db3c((int)lVar22,uVar11,uVar6,uVar8);
          iVar13 = FUN_0c67e3cc((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar23,
                                (int)((ulonglong)uVar23 >> 0x20));
          if (iVar13 == 0) {
LAB_0c686268:
            iVar13 = 0x200;
            goto LAB_0c68626c;
          }
        }
        iVar13 = FUN_0c67e390(0,uStack00000014,0,0);
        if (iVar13 != 0) {
          iVar13 = 1;
        }
LAB_0c680830:
        iVar12 = 0x70000000;
      }
      else {
        if (param_4 < 0x43f00001) {
          if (unaff_r10 < 0x3fefffff) {
            iVar13 = FUN_0c67e390(0,uStack00000014,0,0);
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            if (unaff_r8 < 0) goto LAB_0c680830;
          }
          else {
            if (unaff_r10 < 0x3ff00001) {
              uVar20 = FUN_0c67db3c((int)uVar19,uVar4,0,0x3ff00000);
              uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar4 = (undefined4)uVar20;
              uVar20 = _fusion_async_cb(uVar4,uVar6,0x60000000,0x3ff71547);
              uVar23 = _fusion_async_cb(uVar4,uVar6,0xf85ddf44,0x3e54ae0b);
              uVar24 = _fusion_async_cb(uVar4,uVar6,0,0x3fd00000);
              uVar24 = FUN_0c67db3c(0x55555555,0x3fd55555,(int)uVar24,
                                    (int)((ulonglong)uVar24 >> 0x20));
              uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar4,uVar6);
              uVar24 = FUN_0c67db3c(0,0x3fe00000,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
              uVar25 = _fusion_async_cb(uVar4,uVar6,uVar4,uVar6);
              uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                                        (int)((ulonglong)uVar25 >> 0x20));
              uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x652b82fe,
                                        0x3ff71547);
              uVar23 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                                    (int)((ulonglong)uVar24 >> 0x20));
              fusion_center_subscribe_all
                        ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar23,
                         (int)((ulonglong)uVar23 >> 0x20));
              lVar22 = (ulonglong)extraout_r1_03 << 0x20;
              uVar11 = extraout_r1_03;
              goto LAB_0c6861a8;
            }
            iVar13 = FUN_0c67e390(0,uStack00000014,0,0);
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            if (0 < unaff_r8) goto LAB_0c680830;
          }
        }
        else {
          if (unaff_r10 < 0x3ff00000) {
            if (unaff_r8 < 0) {
LAB_0c6866c0:
              iVar13 = 0;
              goto LAB_0c680830;
            }
          }
          else if (0 < unaff_r8) goto LAB_0c6866c0;
          iVar13 = 0;
        }
LAB_0c680820:
        iVar12 = 0x10000000;
      }
      iVar17 = iVar12;
      if (iVar13 != 0) {
        iVar17 = iVar12 + -0x80000000;
      }
      uVar19 = _fusion_async_cb(0,iVar12,0,iVar17);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      *puVar1 = 0x22;
      return uVar19;
    }
    if (param_4 < 0x3ff00000) {
LAB_0c685d78:
      if (param_3 == 0) {
        if (unaff_r8 == 0x40000000) {
LAB_0c686690:
          uVar19 = _fusion_async_cb();
          return uVar19;
        }
        uVar19 = FUN_0c682834(unaff_r6);
        if (param_2 != 0) goto FUN_0c685ddc;
        param_3 = 0;
        goto LAB_0c685d9e;
      }
    }
    else {
      iVar13 = ((int)param_4 >> 0x14) + -0x3ff;
      if (0x14 < iVar13) {
        uVar11 = param_3 >> (0x34U - iVar13 & 0xff);
        if (uVar11 << (0x34U - iVar13 & 0xff) == param_3) {
          if (param_3 == 0) {
            if (unaff_r8 == 0x40000000) goto LAB_0c686690;
            goto LAB_0c685cc4;
          }
          param_3 = 2 - (uVar11 & 1);
          goto LAB_0c685d32;
        }
        goto LAB_0c685d78;
      }
      if (param_3 == 0) {
        uVar11 = (int)param_4 >> (0x14U - iVar13 & 0xff);
        if (uVar11 << (0x14U - iVar13 & 0xff) == param_4) {
          param_3 = 2 - (uVar11 & 1);
        }
        goto LAB_0c685c7c;
      }
    }
    uVar19 = FUN_0c682834(unaff_r6);
    if ((param_2 != 0) || (((unaff_r9 & 0x3fffffff) != 0x3ff00000 && (unaff_r10 != 0))))
    goto FUN_0c685ddc;
    if (unaff_r8 < 0) {
      uVar19 = _fusion_center_update_image(0,0x3ff00000,(int)uVar19,(int)(uVar19 >> 0x20));
      param_3 = 0;
    }
    else {
      param_3 = 0;
    }
  }
  unaff_r6 = (uint)uVar19;
  unaff_r7 = (uint)(uVar19 >> 0x20);
  if (unaff_r10 != 0x3ff00000 || param_3 != 0) {
    if (param_3 != 1) {
      return uVar19;
    }
    return ((ulonglong)(unaff_r7 + 0x80000000) << 0x20) + (uVar19 & 0xffffffff);
  }
FUN_0c685ddc:
  uVar20 = FUN_0c67db3c(unaff_r6,unaff_r7);
  uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar19 = _fusion_center_update_image((int)uVar20,uVar4,(int)uVar20,uVar4);
  return uVar19;
}


