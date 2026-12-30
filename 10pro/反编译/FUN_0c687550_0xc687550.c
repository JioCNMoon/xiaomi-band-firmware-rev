// FUN_0c687550 @ 0xc687550  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c682a46) */
/* WARNING: Removing unreachable block (ram,0x0c682c5a) */
/* WARNING: Removing unreachable block (ram,0x0c682cc0) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c687592 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_0c687550(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong in_d0;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_44;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_fffffff0;
  
  uVar8 = (uint)(in_d0 >> 0x20);
  if (0x3fe921fb < (uVar8 & 0x7fffffff)) {
    if ((uVar8 & 0x7fffffff) < 0x7ff00000) {
      uVar4 = FUN_0c6867e8(&stack0xffffffe8);
      uVar12 = FUN_0c682a08(in_stack_ffffffe8,uVar8,in_stack_fffffff0,(uVar4 & 1) * -2 + 1);
      return uVar12;
    }
    uVar12 = FUN_0c67db3c();
    return uVar12;
  }
  uVar4 = uVar8 & 0x7fffffff;
  uStack_44 = 0;
  if (uVar4 < 0x3e300000) {
    iVar1 = FUN_0c67e40c();
    if (iVar1 == 0) {
      if (((uint)in_d0 | 2) != 0 || (in_d0 & 0x7fffffff00000000) != 0) {
        return in_d0;
      }
      uVar11 = FUN_0c682834((uint)in_d0);
      uVar12 = _fusion_center_update_image
                         (0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      return uVar12;
    }
  }
  else if (0x3fe59427 < uVar4) {
    if ((longlong)in_d0 < 0) {
      uStack_44 = 0x80000000;
    }
    uVar11 = FUN_0c67db3c(0x54442d18,0x3fe921fb);
    uVar13 = FUN_0c67db3c(0x33145c07,0x3c81a626,0,uStack_44);
    in_d0 = fusion_center_subscribe_all
                      ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,
                       (int)((ulonglong)uVar11 >> 0x20));
  }
  uVar10 = (undefined4)(in_d0 >> 0x20);
  uVar9 = (undefined4)in_d0;
  uVar11 = _fusion_async_cb(uVar9,uVar10,uVar9,uVar10);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uVar11 = _fusion_async_cb(uVar2,uVar5,uVar2,uVar5);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar3 = (undefined4)uVar11;
  uVar11 = _fusion_async_cb(uVar9,uVar10,uVar2,uVar5);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar13 = _fusion_async_cb(uVar3,uVar6,0x74bf7ad4,0x3efb2a70);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x32f0a7e9,0x3f12b80f);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x1a8d1068,0x3f3026f7);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xfee08315,0x3f57dbc8);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xe96e8493,0x3f8226e3);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar6);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x1bb341fe,0x3faba1ba);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar5);
  uVar14 = _fusion_async_cb(uVar3,uVar6,0xdb605373,0xbef375cb);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xa03792a6,0x3f147e88);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xf2f26501,0x3f4344d8);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xc9560328,0x3f6d6d22);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x8406d637,0x3f9664f4);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar6);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x1110fe7a,0x3fc11111);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uVar7);
  uVar13 = fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar5);
  uVar13 = fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
  uVar11 = _fusion_async_cb((int)uVar11,uVar7,0x55555563,0x3fd55555);
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = fusion_center_subscribe_all(uVar9,uVar10,(int)uVar11,uVar3);
  uVar5 = (undefined4)(uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  if (uVar4 < 0x3fe59428) {
    return uVar12;
  }
  uVar13 = FUN_0c67ddd8(1);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(uVar2,uVar5,uVar2,uVar5);
  uVar15 = fusion_center_subscribe_all(uVar2,uVar5,(int)uVar13,uVar6);
  uVar14 = _fusion_center_update_image
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar11 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar11,uVar3);
  uVar11 = FUN_0c67db3c(uVar9,uVar10,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar11 = fusion_center_subscribe_all((int)uVar11,uVar2,(int)uVar11,uVar2);
  uVar11 = FUN_0c67db3c((int)uVar13,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar13 = FUN_0c67ddd8(1 - ((int)uVar8 >> 0x1e & 2U));
  uVar12 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  return uVar12;
}


