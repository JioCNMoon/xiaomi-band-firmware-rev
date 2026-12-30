// FUN_0c67ff2a @ 0xc67ff2a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68086a) */

longlong FUN_0c67ff2a(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_r3;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong in_d0;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar8 = (uint)(in_d0 >> 0x20);
  if (in_r3 < (int)uVar8) {
    if (0x7fefffff < (int)uVar8) {
      lVar12 = fusion_center_subscribe_all();
      return lVar12;
    }
    if ((int)uVar8 < 0x43400000) {
LAB_0c6802ba:
      in_d0 = fusion_center_subscribe_all();
      iVar2 = (int)(in_d0 >> 0x20);
      iVar1 = (iVar2 >> 0x14) + -0x3ff;
      if (iVar1 < 1) {
        FUN_0c67db3c((int)in_d0,iVar2,0,0x3ff00000);
        uVar13 = FUN_0c67db3c();
      }
      else {
        uVar13 = FUN_0c67db3c();
        uVar13 = FUN_0c67db3c(0,0x3ff00000,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      }
      uStack_30 = _fusion_center_update_image
                            ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)in_d0,iVar2);
    }
    else {
      iVar1 = ((int)uVar8 >> 0x14) + -0x3ff;
      uStack_30 = 0;
    }
    uVar8 = (uint)(in_d0 >> 0x20) & 0xfffff;
    if (uVar8 < 0x6a09e) {
      uVar6 = uVar8 | 0x3ff00000;
    }
    else {
      iVar1 = iVar1 + 1;
      uVar6 = uVar8 | 0x3fe00000;
      uVar8 = (int)(0x100000 - uVar8) >> 2;
    }
    in_d0 = FUN_0c67db3c((int)in_d0,uVar6,0,0x3ff00000);
    uVar7 = (undefined4)(in_d0 >> 0x20);
    uVar4 = (undefined4)in_d0;
    uVar13 = _fusion_async_cb(uVar4,uVar7,0,0x3fe00000);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar7);
    if (uVar8 == 0) {
      iVar2 = FUN_0c67e37c(uVar4,uVar7,0,0);
      if (iVar2 != 0) {
        if (iVar1 == 0) {
          lVar12 = 0;
        }
        else {
          uVar13 = FUN_0c67ddd8(iVar1);
          uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar11 = _fusion_async_cb((int)uVar13,uVar4,0x35793c76,0x3dea39ef);
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(undefined4)uStack_30,
                              uStack_30._4_4_);
          uVar13 = _fusion_async_cb((int)uVar13,uVar4,0xfee00000,0x3fe62e42);
          lVar12 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar13 >> 0x20));
        }
        return lVar12;
      }
      uVar11 = _fusion_async_cb(uVar4,uVar7,0x55555555,0x3fe55555);
      uVar11 = FUN_0c67db3c(0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar13 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                                (int)((ulonglong)uVar13 >> 0x20));
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (iVar1 == 0) {
        lVar12 = FUN_0c67db3c(uVar4,uVar7,(int)uVar13,uVar9);
        return lVar12;
      }
      uVar10 = FUN_0c67ddd8(iVar1);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = _fusion_async_cb((int)uVar10,uVar4,0xfee00000,0x3fe62e42);
      uVar10 = _fusion_async_cb((int)uVar10,uVar4,0x35793c76,0x3dea39ef);
      uVar10 = fusion_center_subscribe_all
                         ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(undefined4)uStack_30,
                          uStack_30._4_4_);
      uVar13 = FUN_0c67db3c((int)uVar13,uVar9,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      goto LAB_0c680206;
    }
  }
  else {
    uVar6 = uVar8 & 0x7fffffff;
    if (0x3fefffff < uVar6) {
      iVar1 = FUN_0c67e37c();
      if (iVar1 == 0) {
        lVar12 = ((ulonglong)uVar8 << 0x20) + (in_d0 & 0xffffffff);
        uVar7 = (undefined4)((ulonglong)lVar12 >> 0x20);
        uVar9 = (undefined4)lVar12;
        uVar13 = FUN_0c67db3c(uVar9,uVar7,uVar9,uVar7);
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        lVar12 = _fusion_center_update_image((int)uVar13,uVar4,(int)uVar13,uVar4);
        iVar1 = FUN_0c67e3e0(uVar9,uVar7,uVar9,uVar7);
        if (iVar1 != 0) {
          return lVar12;
        }
        uVar4 = 0x21;
      }
      else {
        lVar12 = _fusion_center_update_image(0,0xbff00000,0,0);
        uVar4 = 0x22;
      }
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = uVar4;
      return lVar12;
    }
    if (uVar6 < 0x3e200000) {
      uVar13 = fusion_center_subscribe_all();
      iVar1 = FUN_0c67e3cc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
      if ((iVar1 != 0) && (uVar6 < 0x3c900000)) {
        return ((ulonglong)uVar8 << 0x20) + (in_d0 & 0xffffffff);
      }
      uVar13 = _fusion_async_cb();
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      goto LAB_0c680110;
    }
    if (uVar8 + 0x402d413c < 0x402d413d) goto LAB_0c6802ba;
    iVar1 = 0;
    _fusion_async_cb();
    uVar13 = _fusion_async_cb();
  }
  uStack_34 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_38 = (undefined4)uVar13;
  uVar4 = (undefined4)(in_d0 >> 0x20);
  uVar13 = fusion_center_subscribe_all((int)in_d0,uVar4,0,0x40000000);
  uVar13 = _fusion_center_update_image
                     ((int)in_d0,uVar4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  uVar13 = _fusion_async_cb(uVar4,uVar9,uVar4,uVar9);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar7 = (undefined4)uVar13;
  uVar13 = _fusion_async_cb(uVar7,uVar5,0xdf3e5244,0x3fc2f112);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x96cb03de,0x3fc74664);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x94229359,0x3fd24924);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9997fa04,0x3fd99999);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x55555593,0x3fe55555);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar5);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_38,uStack_34);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar9);
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if (iVar1 == 0) {
    uVar13 = FUN_0c67db3c(uStack_38,uStack_34,(int)uVar13,uVar4);
LAB_0c680110:
    lVar12 = FUN_0c67db3c((int)in_d0,(int)(in_d0 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    return lVar12;
  }
  uVar10 = FUN_0c67ddd8(iVar1);
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar10,uVar7,0xfee00000,0x3fe62e42);
  uVar10 = _fusion_async_cb((int)uVar10,uVar7,0x35793c76,0x3dea39ef);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(undefined4)uStack_30,
                      uStack_30._4_4_);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar13,uVar4);
  uVar13 = FUN_0c67db3c(uStack_38,uStack_34,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
LAB_0c680206:
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)in_d0,(int)(in_d0 >> 0x20)
                       );
  lVar12 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  return lVar12;
}


