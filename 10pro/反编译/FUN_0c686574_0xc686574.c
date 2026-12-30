// FUN_0c686574 @ 0xc686574  (thumb)

undefined8 FUN_0c686574(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r5;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uVar12 = _fusion_async_cb(param_1,param_2,0x60000000,0x3ff71547);
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb();
  uVar14 = _fusion_async_cb();
  FUN_0c67db3c(0x55555555,0x3fd55555,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb();
  uVar14 = FUN_0c67db3c(0,0x3fe00000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar15 = _fusion_async_cb();
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x652b82fe,0x3ff71547);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  fusion_center_subscribe_all((int)uVar12,uVar2,(int)uVar13,uVar8);
  uVar12 = FUN_0c67db3c(0,extraout_r1_00,(int)uVar12,uVar2);
  uVar12 = FUN_0c67db3c((int)uVar13,uVar8,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  iVar16 = 0;
  uVar13 = FUN_0c67db3c();
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,extraout_r1_00);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(0,extraout_r1_00,0,unaff_r5);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar8 = (undefined4)uVar12;
  lVar11 = fusion_center_subscribe_all(uVar2,uVar4,uVar8,uVar5);
  uVar10 = (uint)((ulonglong)lVar11 >> 0x20);
  if (lVar11 < 0x4090000000000000) {
    uVar9 = uVar10 & 0x7fffffff;
    if (0x4090cbff < uVar9) {
      if (lVar11 == -0x3f6f340000000000) {
        uVar12 = FUN_0c67db3c((int)lVar11,uVar10,uVar8,uVar5);
        iVar16 = FUN_0c67e3b8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar4);
        if (iVar16 == 0) goto LAB_0c686268;
      }
      iVar16 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
      if (iVar16 != 0) {
        iVar16 = 1;
      }
      iVar7 = 0x10000000;
      goto FUN_0c6807e4;
    }
    iVar7 = iVar16;
    if (uVar9 < 0x3fe00001) goto LAB_0c6862c0;
    iVar16 = 0x100000 >> (((int)uVar9 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
    uVar10 = iVar16 + uVar10;
    uVar9 = (uVar10 * 2 >> 0x15) - 0x3ff;
    iVar16 = (int)(uVar10 & 0xfffff | 0x100000) >> (0x14 - uVar9 & 0xff);
    if (lVar11 < 0) {
      iVar16 = -iVar16;
    }
    uVar12 = FUN_0c67db3c(uVar8,uVar5,0,-0x100000 >> (uVar9 & 0xff) & uVar10);
    fusion_center_subscribe_all(uVar2,uVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar10 = extraout_r1;
    iVar7 = iVar16 << 0x14;
LAB_0c6862c0:
    uVar13 = _fusion_async_cb(0,uVar10,0,0x3fe62e43);
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar12 = FUN_0c67db3c(0,uVar10,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = FUN_0c67db3c(uVar2,uVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar14 = _fusion_async_cb(0,uVar10,&UNK_0ca86c39,0xbe205c61);
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar14 = fusion_center_subscribe_all((int)uVar13,uVar8,(int)uVar12,uVar4);
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar2 = (undefined4)uVar14;
    uVar13 = FUN_0c67db3c(uVar2,uVar5,(int)uVar13,uVar8);
    uVar12 = FUN_0c67db3c((int)uVar12,uVar4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = _fusion_async_cb(uVar2,uVar5,uVar2,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar8 = (undefined4)uVar13;
    uVar13 = _fusion_async_cb(uVar8,uVar6,0x72bea4d0,0x3e663769);
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xc5d26bf1,0x3ebbbd41);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar8,uVar6);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xaf25de2c,0x3f11566a);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar8,uVar6);
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x16bebd93,0x3f66c16c);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar8,uVar6);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x5555553e,0x3fc55555);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar8,uVar6);
    uVar13 = FUN_0c67db3c(uVar2,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar14 = _fusion_async_cb(uVar2,uVar5,(int)uVar13,uVar8);
    uVar13 = FUN_0c67db3c((int)uVar13,uVar8,0,0x40000000);
    uVar13 = _fusion_center_update_image
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar14 = _fusion_async_cb(uVar2,uVar5,(int)uVar12,uVar4);
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,uVar4);
    uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar5);
    uVar12 = FUN_0c67db3c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar2 = (undefined4)uVar12;
    iVar7 = (int)((ulonglong)uVar12 >> 0x20) + iVar7;
    if (iVar7 < 0x100000) {
      uVar12 = list_view_update(uVar2,iVar16);
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      uVar2 = (undefined4)uVar12;
    }
    uVar12 = _fusion_async_cb(uVar2,iVar7,in_stack_00000010,in_stack_00000014);
    return uVar12;
  }
  if (lVar11 == 0x4090000000000000) {
    uVar12 = fusion_center_subscribe_all(uVar2,uVar4,0x652b82fe,0x3c971547);
    uVar13 = FUN_0c67db3c((int)lVar11,uVar10,uVar8,uVar5);
    iVar16 = FUN_0c67e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    if (iVar16 == 0) {
LAB_0c686268:
      iVar16 = 0x200;
      goto LAB_0c68626c;
    }
  }
  iVar16 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
  if (iVar16 != 0) {
    iVar16 = 1;
  }
  iVar7 = 0x70000000;
FUN_0c6807e4:
  iVar3 = iVar7;
  if (iVar16 != 0) {
    iVar3 = iVar7 + -0x80000000;
  }
  uVar12 = _fusion_async_cb(0,iVar7,0,iVar3);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar12;
}


