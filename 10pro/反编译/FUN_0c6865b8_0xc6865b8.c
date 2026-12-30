// FUN_0c6865b8 @ 0xc6865b8  (thumb)

undefined8
FUN_0c6865b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r5;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar14 = FUN_0c67db3c(0,0x3fe00000,param_1,param_2);
  uVar15 = _fusion_async_cb();
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x652b82fe,0x3ff71547);
  uVar15 = FUN_0c67db3c(param_5,param_6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  fusion_center_subscribe_all();
  uVar14 = FUN_0c67db3c();
  uVar14 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  param_5 = 0;
  uVar15 = FUN_0c67db3c();
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,extraout_r1_00);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar4 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb(0,extraout_r1_00,0,unaff_r5);
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar2 = (undefined4)uVar14;
  lVar12 = fusion_center_subscribe_all(uVar4,uVar6,uVar2,uVar7);
  uVar10 = (uint)((ulonglong)lVar12 >> 0x20);
  if (lVar12 < 0x4090000000000000) {
    uVar9 = uVar10 & 0x7fffffff;
    if (0x4090cbff < uVar9) {
      if (lVar12 == -0x3f6f340000000000) {
        uVar14 = FUN_0c67db3c((int)lVar12,uVar10,uVar2,uVar7);
        iVar3 = FUN_0c67e3b8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar6);
        if (iVar3 == 0) goto LAB_0c686268;
      }
      iVar3 = FUN_0c67e390(param_9,param_10,0,0);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar11 = 0x10000000;
      goto FUN_0c6807e4;
    }
    iVar3 = param_5;
    if (uVar9 < 0x3fe00001) goto LAB_0c6862c0;
    iVar3 = 0x100000 >> (((int)uVar9 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
    uVar10 = iVar3 + uVar10;
    uVar9 = (uVar10 * 2 >> 0x15) - 0x3ff;
    param_5 = (int)(uVar10 & 0xfffff | 0x100000) >> (0x14 - uVar9 & 0xff);
    if (lVar12 < 0) {
      param_5 = -param_5;
    }
    uVar14 = FUN_0c67db3c(uVar2,uVar7,0,-0x100000 >> (uVar9 & 0xff) & uVar10);
    fusion_center_subscribe_all(uVar4,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar10 = extraout_r1;
    iVar3 = param_5 << 0x14;
LAB_0c6862c0:
    uVar15 = _fusion_async_cb(0,uVar10,0,0x3fe62e43);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar14 = FUN_0c67db3c(0,uVar10,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = FUN_0c67db3c(uVar4,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar13 = _fusion_async_cb(0,uVar10,&UNK_0ca86c39,0xbe205c61);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar13 = fusion_center_subscribe_all((int)uVar15,uVar2,(int)uVar14,uVar6);
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar4 = (undefined4)uVar13;
    uVar15 = FUN_0c67db3c(uVar4,uVar7,(int)uVar15,uVar2);
    uVar14 = FUN_0c67db3c((int)uVar14,uVar6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar15 = _fusion_async_cb(uVar4,uVar7,uVar4,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar2 = (undefined4)uVar15;
    uVar15 = _fusion_async_cb(uVar2,uVar8,0x72bea4d0,0x3e663769);
    uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xc5d26bf1,0x3ebbbd41);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar8);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xaf25de2c,0x3f11566a);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar8);
    uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x16bebd93,0x3f66c16c);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar8);
    uVar15 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x5555553e,0x3fc55555);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar8);
    uVar15 = FUN_0c67db3c(uVar4,uVar7,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar13 = _fusion_async_cb(uVar4,uVar7,(int)uVar15,uVar2);
    uVar15 = FUN_0c67db3c((int)uVar15,uVar2,0,0x40000000);
    uVar15 = _fusion_center_update_image
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar13 = _fusion_async_cb(uVar4,uVar7,(int)uVar14,uVar6);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,uVar6);
    uVar14 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar7);
    uVar14 = FUN_0c67db3c(0,0x3ff00000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar4 = (undefined4)uVar14;
    iVar3 = (int)((ulonglong)uVar14 >> 0x20) + iVar3;
    if (iVar3 < 0x100000) {
      uVar14 = list_view_update(uVar4,param_5);
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      uVar4 = (undefined4)uVar14;
    }
    uVar14 = _fusion_async_cb(uVar4,iVar3,param_9,param_10);
    return uVar14;
  }
  if (lVar12 == 0x4090000000000000) {
    uVar14 = fusion_center_subscribe_all(uVar4,uVar6,0x652b82fe,0x3c971547);
    uVar15 = FUN_0c67db3c((int)lVar12,uVar10,uVar2,uVar7);
    iVar3 = FUN_0c67e3cc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar3 == 0) {
LAB_0c686268:
      iVar3 = 0x200;
      goto LAB_0c68626c;
    }
  }
  iVar3 = FUN_0c67e390(param_9,param_10,0,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  iVar11 = 0x70000000;
FUN_0c6807e4:
  iVar5 = iVar11;
  if (iVar3 != 0) {
    iVar5 = iVar11 + -0x80000000;
  }
  uVar14 = _fusion_async_cb(0,iVar11,0,iVar5);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar14;
}


