// FUN_0c685608 @ 0xc685608  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c685608(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  char in_NG;
  char in_OV;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar13 = CONCAT44(param_2,param_1);
  if (in_NG == in_OV) {
    iVar8 = 0;
    if (0x7fefffff < (int)param_2) goto LAB_0c685714;
  }
  else {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      uVar13 = _fusion_center_update_image(0,_FUN_0c685998,0,0);
      return uVar13;
    }
    if ((int)param_2 < 0) {
      uVar13 = FUN_0c67db3c(param_1,param_2,param_1,param_2);
      uVar13 = _fusion_center_update_image((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
      return uVar13;
    }
    uVar13 = _fusion_async_cb(param_1,param_2,0,0x43500000);
    iVar8 = -0x36;
    if (0x7fefffff < (int)((ulonglong)uVar13 >> 0x20)) {
LAB_0c685714:
      uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar13 = fusion_center_subscribe_all((int)uVar13,uVar4,(int)uVar13,uVar4);
      return uVar13;
    }
  }
  uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar11 = uVar10 & 0xfffff;
  uVar9 = uVar11 + 0x95f64 & 0x100000;
  iVar8 = ((int)uVar10 >> 0x14) + -0x3ff + iVar8 + (uVar9 >> 0x14);
  uVar13 = FUN_0c67db3c((int)uVar13,uVar9 ^ 0x3ff00000 | uVar11,0,0x3ff00000);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  if ((uVar11 + 2 & 0xfffff) < 3) {
    iVar1 = FUN_0c67e37c();
    if (iVar1 != 0) {
      if (iVar8 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_0c67ddd8(iVar8);
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = _fusion_async_cb((int)uVar13,uVar4,0xfee00000,0x3fe62e42);
        uVar13 = _fusion_async_cb((int)uVar13,uVar4,_FUN_0c685940,0x3dea39ef);
        uVar13 = fusion_center_subscribe_all
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      }
      return uVar13;
    }
    uVar13 = _fusion_async_cb(uVar4,uVar3,0x55555555,0x3fd55555);
    uVar13 = FUN_0c67db3c(0,0x3fe00000,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar14 = _fusion_async_cb(uVar4,uVar3,uVar4,uVar3);
    uVar15 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
    if (iVar8 == 0) {
LAB_0c6858d0:
      uVar13 = FUN_0c67db3c(uVar4,uVar3,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      return uVar13;
    }
    uVar13 = FUN_0c67ddd8(iVar8);
  }
  else {
    uVar13 = fusion_center_subscribe_all(uVar4,uVar3,0,0x40000000);
    uVar13 = _fusion_center_update_image(uVar4,uVar3,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar12 = (undefined4)uVar13;
    uVar13 = FUN_0c67ddd8(iVar8);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar14 = _fusion_async_cb(uVar12,uVar5,uVar12,uVar5);
    uVar15 = _fusion_async_cb();
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar2 = (undefined4)uVar15;
    uVar15 = _fusion_async_cb(uVar2,uVar7,0xdf3e5244,0x3fc2f112);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x96cb03de,_FUN_0c685954);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar7);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x94229359,0x3fd24924);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar7);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x55555593,0x3fe55555);
    uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
    uVar15 = _fusion_async_cb(uVar2,uVar7,_FUN_0c685968,0x3fc39a09);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1d8e78af,0x3fcc71c5);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar7);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9997fa04,_FUN_0c68597c);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar7);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (0 < (int)(0x6b851 - uVar11 | uVar11 - 0x6147a)) {
      uVar15 = _fusion_async_cb(uVar4,uVar3,0,0x3fe00000);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar4,uVar3);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar14 = fusion_center_subscribe_all((int)uVar14,uVar2,(int)uVar15,uVar7);
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar5);
      uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (iVar8 == 0) {
        uVar13 = FUN_0c67db3c((int)uVar15,uVar7,(int)uVar14,uVar12);
        uVar13 = FUN_0c67db3c(uVar4,uVar3,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        return uVar13;
      }
      uVar16 = _fusion_async_cb((int)uVar13,uVar6,0xfee00000,0x3fe62e42);
      uVar13 = _fusion_async_cb((int)uVar13,uVar6,_FUN_0c685940,0x3dea39ef);
      uVar13 = fusion_center_subscribe_all
                         ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,uVar12);
      goto LAB_0c6856ea;
    }
    uVar14 = FUN_0c67db3c(uVar4,uVar3,(int)uVar14,uVar2);
    uVar15 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar5);
    if (iVar8 == 0) goto LAB_0c6858d0;
  }
  uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar16 = _fusion_async_cb((int)uVar13,uVar12,0xfee00000,0x3fe62e42);
  uVar13 = _fusion_async_cb((int)uVar13,uVar12,_FUN_0c685940,0x3dea39ef);
LAB_0c6856ea:
  uVar13 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar3);
  uVar13 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  return uVar13;
}


