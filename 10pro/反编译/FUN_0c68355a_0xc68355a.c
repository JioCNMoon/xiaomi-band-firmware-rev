// FUN_0c68355a @ 0xc68355a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68086a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c68355a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  int iVar12;
  undefined4 unaff_r6;
  undefined4 uVar13;
  undefined8 in_d0;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined4 uStackY_38;
  undefined4 uStackY_34;
  undefined8 uStackY_30;
  
  uVar16 = CONCAT44(unaff_r6,unaff_r5);
  uVar17 = CONCAT44(unaff_r4,param_4);
  iVar12 = (int)((ulonglong)in_d0 >> 0x20);
  if (iVar12 <= param_3) {
    uVar17 = FUN_0c67db3c();
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    lVar14 = _fusion_center_update_image((int)uVar17,uVar2,(int)uVar17,uVar2);
    return lVar14;
  }
  if (0x41afffff < iVar12) {
    if (iVar12 < 0x7ff00000) {
      uVar15 = FUN_0c685600();
      lVar14 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xfefa39ef,0x3fe62e42,uVar17,
                          uVar16);
      return lVar14;
    }
    lVar14 = fusion_center_subscribe_all();
    return lVar14;
  }
  if (iVar12 == 0x3ff00000 && (int)in_d0 == 0) {
    return 0;
  }
  if (0x40000000 < iVar12) {
    uVar16 = fusion_center_subscribe_all();
    uVar17 = _fusion_async_cb();
    uVar2 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
    uVar17 = FUN_0c684f88(uVar2);
    uVar17 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar17 = _fusion_center_update_image(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar18 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    uVar2 = (undefined4)(uVar18 >> 0x20);
    iVar12 = (int)uVar18;
    if ((longlong)uVar18 < 0x10000000000000) {
      if ((uVar18 & 0x7fffffff00000000) == 0 && iVar12 == 0) {
        lVar14 = _fusion_center_update_image(0,_FUN_0c685998,0,0);
        return lVar14;
      }
      if ((longlong)uVar18 < 0) {
        uVar17 = FUN_0c67db3c(iVar12,uVar2,iVar12,uVar2);
        lVar14 = _fusion_center_update_image((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
        return lVar14;
      }
      uVar18 = _fusion_async_cb(iVar12,uVar2,0,0x43500000);
      iVar12 = -0x36;
    }
    else {
      iVar12 = 0;
    }
    uVar10 = (uint)(uVar18 >> 0x20);
    uVar2 = (undefined4)uVar18;
    if (0x7fefffffffffffff < (longlong)uVar18) {
      lVar14 = fusion_center_subscribe_all(uVar2,uVar10,uVar2,uVar10);
      return lVar14;
    }
    uVar11 = uVar10 & 0xfffff;
    uVar9 = uVar11 + 0x95f64 & 0x100000;
    iVar12 = ((int)uVar10 >> 0x14) + -0x3ff + iVar12 + (uVar9 >> 0x14);
    uVar17 = FUN_0c67db3c(uVar2,uVar9 ^ 0x3ff00000 | uVar11,0,0x3ff00000);
    uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar2 = (undefined4)uVar17;
    if ((uVar11 + 2 & 0xfffff) < 3) {
      iVar4 = FUN_0c67e37c();
      if (iVar4 != 0) {
        if (iVar12 != 0) {
          uVar17 = FUN_0c67ddd8(iVar12);
          uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar16 = _fusion_async_cb((int)uVar17,uVar2,0xfee00000,0x3fe62e42);
          uVar17 = _fusion_async_cb((int)uVar17,uVar2,_FUN_0c685940,0x3dea39ef);
          lVar14 = fusion_center_subscribe_all
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
          return lVar14;
        }
        return 0;
      }
      uVar17 = _fusion_async_cb(uVar2,uVar3,0x55555555,0x3fd55555);
      uVar17 = FUN_0c67db3c(0,0x3fe00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar16 = _fusion_async_cb(uVar2,uVar3,uVar2,uVar3);
      uVar15 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                                (int)((ulonglong)uVar16 >> 0x20));
      if (iVar12 == 0) {
LAB_0c6858d0:
        lVar14 = FUN_0c67db3c(uVar2,uVar3,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        return lVar14;
      }
      uVar17 = FUN_0c67ddd8(iVar12);
    }
    else {
      uVar17 = fusion_center_subscribe_all(uVar2,uVar3,0,0x40000000);
      uVar17 = _fusion_center_update_image(uVar2,uVar3,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20))
      ;
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar13 = (undefined4)uVar17;
      uVar17 = FUN_0c67ddd8(iVar12);
      uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = _fusion_async_cb(uVar13,uVar6,uVar13,uVar6);
      uVar15 = _fusion_async_cb();
      uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar5 = (undefined4)uVar15;
      uVar15 = _fusion_async_cb(uVar5,uVar8,0xdf3e5244,0x3fc2f112);
      uVar15 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x96cb03de,_FUN_0c685954);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar8);
      uVar15 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x94229359,0x3fd24924);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar8);
      uVar15 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x55555593,0x3fe55555);
      uVar16 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                                (int)((ulonglong)uVar16 >> 0x20));
      uVar15 = _fusion_async_cb(uVar5,uVar8,_FUN_0c685968,0x3fc39a09);
      uVar15 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1d8e78af,0x3fcc71c5);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar8);
      uVar15 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9997fa04,_FUN_0c68597c);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar8);
      uVar16 = fusion_center_subscribe_all
                         ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
      uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if (0 < (int)(0x6b851 - uVar11 | uVar11 - 0x6147a)) {
        uVar15 = _fusion_async_cb(uVar2,uVar3,0,0x3fe00000);
        uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar3);
        uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar16 = fusion_center_subscribe_all((int)uVar16,uVar5,(int)uVar15,uVar8);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar6);
        uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if (iVar12 == 0) {
          uVar17 = FUN_0c67db3c((int)uVar15,uVar8,(int)uVar16,uVar13);
          lVar14 = FUN_0c67db3c(uVar2,uVar3,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
          return lVar14;
        }
        uVar19 = _fusion_async_cb((int)uVar17,uVar7,0xfee00000,0x3fe62e42);
        uVar17 = _fusion_async_cb((int)uVar17,uVar7,_FUN_0c685940,0x3dea39ef);
        uVar17 = fusion_center_subscribe_all
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,uVar13);
        goto LAB_0c6856ea;
      }
      uVar16 = FUN_0c67db3c(uVar2,uVar3,(int)uVar16,uVar5);
      uVar15 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar6);
      if (iVar12 == 0) goto LAB_0c6858d0;
    }
    uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar19 = _fusion_async_cb((int)uVar17,uVar13,0xfee00000,0x3fe62e42);
    uVar17 = _fusion_async_cb((int)uVar17,uVar13,_FUN_0c685940,0x3dea39ef);
LAB_0c6856ea:
    uVar17 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar3);
    lVar14 = FUN_0c67db3c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    return lVar14;
  }
  uVar17 = FUN_0c67db3c();
  uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar2 = (undefined4)uVar17;
  uVar17 = fusion_center_subscribe_all(uVar2,uVar13,uVar2,uVar13);
  uVar16 = _fusion_async_cb(uVar2,uVar13,uVar2,uVar13);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                     (int)((ulonglong)uVar16 >> 0x20));
  uVar17 = FUN_0c684f88(uVar3);
  lVar14 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar13);
  uVar10 = (uint)((ulonglong)lVar14 >> 0x20);
  uVar2 = (undefined4)lVar14;
  if (lVar14 < 0x3fda827a00000000) {
    uVar9 = uVar10 & 0x7fffffff;
    if (0x3fefffff < uVar9) {
      iVar12 = FUN_0c67e37c(uVar2,uVar10,0);
      if (iVar12 == 0) {
        uVar17 = FUN_0c67db3c(uVar2,uVar10,uVar2,uVar10);
        uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
        lVar14 = _fusion_center_update_image((int)uVar17,uVar3,(int)uVar17,uVar3);
        iVar12 = FUN_0c67e3e0(uVar2,uVar10,uVar2,uVar10);
        if (iVar12 != 0) {
          return lVar14;
        }
        uVar2 = 0x21;
      }
      else {
        lVar14 = _fusion_center_update_image(0,0xbff00000,0,0);
        uVar2 = 0x22;
      }
      puVar1 = (undefined4 *)FUN_0c1245bc();
      *puVar1 = uVar2;
      return lVar14;
    }
    if (uVar9 < 0x3e200000) {
      uVar17 = fusion_center_subscribe_all(uVar2,uVar10,0,0x43500000);
      iVar12 = FUN_0c67e3cc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
      if ((iVar12 != 0) && (uVar9 < 0x3c900000)) {
        return lVar14;
      }
      uVar17 = _fusion_async_cb(uVar2,uVar10,uVar2,uVar10);
      uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
      goto LAB_0c680110;
    }
    if (uVar10 + 0x402d413c < 0x402d413d) goto LAB_0c6802ba;
    iVar12 = 0;
    uVar17 = _fusion_async_cb(uVar2,uVar10,0,0x3fe00000);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar10);
  }
  else {
    if (0x7fefffffffffffff < lVar14) {
      lVar14 = fusion_center_subscribe_all(uVar2,uVar10,uVar2,uVar10);
      return lVar14;
    }
    if (lVar14 < 0x4340000000000000) {
LAB_0c6802ba:
      lVar14 = fusion_center_subscribe_all(uVar2,uVar10,0,0x3ff00000);
      iVar4 = (int)((ulonglong)lVar14 >> 0x20);
      uVar3 = (undefined4)lVar14;
      iVar12 = (iVar4 >> 0x14) + -0x3ff;
      if (iVar12 < 1) {
        uVar17 = FUN_0c67db3c(uVar3,iVar4,0,0x3ff00000);
        uVar17 = FUN_0c67db3c(uVar2,uVar10,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      }
      else {
        uVar17 = FUN_0c67db3c(uVar3,iVar4,uVar2,uVar10);
        uVar17 = FUN_0c67db3c(0,0x3ff00000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      }
      uStackY_30 = _fusion_center_update_image
                             ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,iVar4);
    }
    else {
      iVar12 = ((int)uVar10 >> 0x14) + -0x3ff;
      uStackY_30 = 0;
    }
    uVar10 = (uint)((ulonglong)lVar14 >> 0x20) & 0xfffff;
    if (uVar10 < 0x6a09e) {
      uVar9 = uVar10 | 0x3ff00000;
    }
    else {
      iVar12 = iVar12 + 1;
      uVar9 = uVar10 | 0x3fe00000;
      uVar10 = (int)(0x100000 - uVar10) >> 2;
    }
    lVar14 = FUN_0c67db3c((int)lVar14,uVar9,0,0x3ff00000);
    uVar3 = (undefined4)((ulonglong)lVar14 >> 0x20);
    uVar2 = (undefined4)lVar14;
    uVar17 = _fusion_async_cb(uVar2,uVar3,0,0x3fe00000);
    uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar3);
    if (uVar10 == 0) {
      iVar4 = FUN_0c67e37c(uVar2,uVar3,0,0);
      if (iVar4 != 0) {
        if (iVar12 == 0) {
          lVar14 = 0;
        }
        else {
          uVar17 = FUN_0c67ddd8(iVar12);
          uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar16 = _fusion_async_cb((int)uVar17,uVar2,0x35793c76,0x3dea39ef);
          uVar16 = fusion_center_subscribe_all
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(undefined4)uStackY_30,
                              uStackY_30._4_4_);
          uVar17 = _fusion_async_cb((int)uVar17,uVar2,0xfee00000,0x3fe62e42);
          lVar14 = fusion_center_subscribe_all
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
        }
        return lVar14;
      }
      uVar16 = _fusion_async_cb(uVar2,uVar3,0x55555555,0x3fe55555);
      uVar16 = FUN_0c67db3c(0,0x3ff00000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar17 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                                (int)((ulonglong)uVar17 >> 0x20));
      uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
      if (iVar12 == 0) {
        lVar14 = FUN_0c67db3c(uVar2,uVar3,(int)uVar17,uVar13);
        return lVar14;
      }
      uVar15 = FUN_0c67ddd8(iVar12);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar16 = _fusion_async_cb((int)uVar15,uVar2,0xfee00000,0x3fe62e42);
      uVar15 = _fusion_async_cb((int)uVar15,uVar2,0x35793c76,0x3dea39ef);
      uVar15 = fusion_center_subscribe_all
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStackY_30,
                          uStackY_30._4_4_);
      uVar17 = FUN_0c67db3c((int)uVar17,uVar13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      goto LAB_0c680206;
    }
  }
  uStackY_34 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStackY_38 = (undefined4)uVar17;
  uVar2 = (undefined4)((ulonglong)lVar14 >> 0x20);
  uVar17 = fusion_center_subscribe_all((int)lVar14,uVar2,0,0x40000000);
  uVar17 = _fusion_center_update_image
                     ((int)lVar14,uVar2,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar2 = (undefined4)uVar17;
  uVar17 = _fusion_async_cb(uVar2,uVar13,uVar2,uVar13);
  uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar3 = (undefined4)uVar17;
  uVar17 = _fusion_async_cb(uVar3,uVar5,0xdf3e5244,0x3fc2f112);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x96cb03de,0x3fc74664);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x94229359,0x3fd24924);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9997fa04,0x3fd99999);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x55555593,0x3fe55555);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar3,uVar5);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uStackY_38,uStackY_34);
  uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar13);
  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (iVar12 == 0) {
    uVar17 = FUN_0c67db3c(uStackY_38,uStackY_34,(int)uVar17,uVar2);
LAB_0c680110:
    lVar14 = FUN_0c67db3c((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    return lVar14;
  }
  uVar15 = FUN_0c67ddd8(iVar12);
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = _fusion_async_cb((int)uVar15,uVar3,0xfee00000,0x3fe62e42);
  uVar15 = _fusion_async_cb((int)uVar15,uVar3,0x35793c76,0x3dea39ef);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStackY_30,
                      uStackY_30._4_4_);
  uVar17 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar17,uVar2);
  uVar17 = FUN_0c67db3c(uStackY_38,uStackY_34,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
LAB_0c680206:
  uVar17 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)lVar14,
                        (int)((ulonglong)lVar14 >> 0x20));
  lVar14 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
  return lVar14;
}


