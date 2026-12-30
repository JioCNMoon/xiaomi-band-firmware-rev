// FUN_0c682a08 @ 0xc682a08  (thumb)

ulonglong FUN_0c682a08(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong in_d0;
  undefined8 in_d1;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  
  uVar8 = (uint)(in_d0 >> 0x20);
  uVar6 = uVar8 & 0x7fffffff;
  if (uVar6 < 0x3e300000) {
    iVar1 = FUN_0c67e40c();
    if (iVar1 == 0) {
      if ((param_1 == -1 && (int)in_d0 == 0) && (in_d0 & 0x7fffffff00000000) == 0) {
        uVar10 = FUN_0c682834((int)in_d0);
        uVar13 = _fusion_center_update_image
                           (0,0x3ff00000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        return uVar13;
      }
      if (param_1 == 1) {
        return in_d0;
      }
      uVar10 = fusion_center_subscribe_all();
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar10 = _fusion_center_update_image(0,0xbff00000,(int)uVar10);
      uVar14 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c67db3c(0,uVar5);
      uVar11 = FUN_0c67db3c((int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,uVar14);
      uVar12 = _fusion_async_cb(0,uVar5,0,uVar14);
      uVar12 = fusion_center_subscribe_all
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
      uVar11 = fusion_center_subscribe_all
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
      goto LAB_0c682cc0;
    }
  }
  else if (0x3fe59427 < uVar6) {
    if ((longlong)in_d0 < 0) {
      in_d1 = CONCAT44((int)((ulonglong)in_d1 >> 0x20) + -0x80000000,(int)in_d1);
    }
    uVar10 = FUN_0c67db3c(0x54442d18,0x3fe921fb);
    uVar11 = FUN_0c67db3c(0x33145c07,0x3c81a626,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20));
    in_d0 = fusion_center_subscribe_all
                      ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    in_d1 = 0;
  }
  uVar9 = (undefined4)(in_d0 >> 0x20);
  uVar7 = (undefined4)in_d0;
  uVar10 = _fusion_async_cb(uVar7,uVar9,uVar7,uVar9);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar5 = (undefined4)uVar10;
  uVar10 = _fusion_async_cb(uVar5,uVar2,uVar5,uVar2);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar14 = (undefined4)uVar10;
  uVar10 = _fusion_async_cb(uVar7,uVar9,uVar5,uVar2);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = _fusion_async_cb(uVar14,uVar3,0x74bf7ad4,0x3efb2a70);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x32f0a7e9,0x3f12b80f);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar14,uVar3);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1a8d1068,0x3f3026f7);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar14,uVar3);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xfee08315,0x3f57dbc8);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar14,uVar3);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xe96e8493,0x3f8226e3);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar14,uVar3);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1bb341fe,0x3faba1ba);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar2);
  uVar12 = _fusion_async_cb(uVar14,uVar3,0xdb605373,0xbef375cb);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa03792a6,0x3f147e88);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xf2f26501,0x3f4344d8);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xc9560328,0x3f6d6d22);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x8406d637,0x3f9664f4);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x1110fe7a,0x3fc11111);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar4);
  uVar14 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)in_d1,uVar14);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar2);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)in_d1,uVar14);
  uVar10 = _fusion_async_cb((int)uVar10,uVar4,0x55555563,0x3fd55555);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar5 = (undefined4)uVar10;
  uVar13 = fusion_center_subscribe_all(uVar7,uVar9,uVar5,uVar2);
  uVar3 = (undefined4)(uVar13 >> 0x20);
  uVar14 = (undefined4)uVar13;
  if (0x3fe59427 < uVar6) {
    uVar10 = FUN_0c67ddd8(param_1);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = _fusion_async_cb(uVar14,uVar3,uVar14,uVar3);
    uVar12 = fusion_center_subscribe_all(uVar14,uVar3,(int)uVar10,uVar4);
    uVar11 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar2);
    uVar11 = FUN_0c67db3c(uVar7,uVar9,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar11 = fusion_center_subscribe_all((int)uVar11,uVar5,(int)uVar11,uVar5);
    uVar10 = FUN_0c67db3c((int)uVar10,uVar4,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = FUN_0c67ddd8(1 - ((int)uVar8 >> 0x1e & 2U));
    uVar13 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                              (int)((ulonglong)uVar11 >> 0x20));
    return uVar13;
  }
  if (param_1 == 1) {
    return uVar13;
  }
  uVar10 = _fusion_center_update_image(0,0xbff00000,uVar14,uVar3,0,uVar3);
  uVar14 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = FUN_0c67db3c(0,uVar3,uVar7,uVar9);
  uVar11 = FUN_0c67db3c(uVar5,uVar2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,uVar14);
  uVar12 = _fusion_async_cb(0,uVar3,0,uVar14);
  uVar12 = fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
LAB_0c682cc0:
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar10 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar5);
  uVar13 = fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,uVar5);
  return uVar13;
}


