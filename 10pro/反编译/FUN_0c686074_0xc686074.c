// FUN_0c686074 @ 0xc686074  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c686074(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint extraout_r1_00;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r5;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iVar16;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  uVar11 = fusion_center_subscribe_all();
  fusion_center_subscribe_all();
  uVar12 = _fusion_async_cb();
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = FUN_0c67db3c();
  uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xdc3a03fd,0x3feec709);
  uVar13 = _fusion_async_cb();
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),in_stack_00000040,
                      in_stack_00000044);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar13 = FUN_0c67ddd8(in_stack_0000002c);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = fusion_center_subscribe_all((int)uVar12,uVar2,(int)uVar11,uVar4);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),in_stack_00000020,
                      in_stack_00000024);
  fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar5);
  uVar13 = FUN_0c67db3c(0,extraout_r1,(int)uVar13,uVar5);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),in_stack_00000020,
                        in_stack_00000024);
  uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar2);
  uVar11 = FUN_0c67db3c((int)uVar11,uVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  iVar16 = 0;
  uVar12 = FUN_0c67db3c();
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,extraout_r1);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar11 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uVar11 = _fusion_async_cb(0,extraout_r1,0,unaff_r5);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (undefined4)uVar11;
  lVar15 = fusion_center_subscribe_all(uVar2,uVar5,uVar4,uVar6);
  uVar10 = (uint)((ulonglong)lVar15 >> 0x20);
  if (lVar15 < 0x4090000000000000) {
    uVar9 = uVar10 & 0x7fffffff;
    if (0x4090cbff < uVar9) {
      if (lVar15 == -0x3f6f340000000000) {
        uVar11 = FUN_0c67db3c((int)lVar15,uVar10,uVar4,uVar6);
        iVar16 = FUN_0c67e3b8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
        if (iVar16 == 0) goto LAB_0c686268;
      }
      iVar16 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
      if (iVar16 != 0) {
        iVar16 = 1;
      }
      iVar8 = 0x10000000;
      goto FUN_0c6807e4;
    }
    iVar8 = iVar16;
    if (uVar9 < 0x3fe00001) goto LAB_0c6862c0;
    iVar16 = 0x100000 >> (((int)uVar9 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
    uVar10 = iVar16 + uVar10;
    uVar9 = (uVar10 * 2 >> 0x15) - 0x3ff;
    iVar16 = (int)(uVar10 & 0xfffff | 0x100000) >> (0x14 - uVar9 & 0xff);
    if (lVar15 < 0) {
      iVar16 = -iVar16;
    }
    uVar11 = FUN_0c67db3c(uVar4,uVar6,0,-0x100000 >> (uVar9 & 0xff) & uVar10);
    fusion_center_subscribe_all(uVar2,uVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar10 = extraout_r1_00;
    iVar8 = iVar16 << 0x14;
LAB_0c6862c0:
    uVar12 = _fusion_async_cb(0,uVar10,0,0x3fe62e43);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = FUN_0c67db3c(0,uVar10,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = FUN_0c67db3c(uVar2,uVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar13 = _fusion_async_cb(0,uVar10,&UNK_0ca86c39,0xbe205c61);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar13 = fusion_center_subscribe_all((int)uVar12,uVar4,(int)uVar11,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar2 = (undefined4)uVar13;
    uVar12 = FUN_0c67db3c(uVar2,uVar6,(int)uVar12,uVar4);
    uVar11 = FUN_0c67db3c((int)uVar11,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = _fusion_async_cb(uVar2,uVar6,uVar2,uVar6);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar4 = (undefined4)uVar12;
    uVar12 = _fusion_async_cb(uVar4,uVar7,0x72bea4d0,0x3e663769);
    uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xc5d26bf1,0x3ebbbd41);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar7);
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xaf25de2c,0x3f11566a);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar7);
    uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x16bebd93,0x3f66c16c);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar7);
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x5555553e,0x3fc55555);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar7);
    uVar12 = FUN_0c67db3c(uVar2,uVar6,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = _fusion_async_cb(uVar2,uVar6,(int)uVar12,uVar4);
    uVar12 = FUN_0c67db3c((int)uVar12,uVar4,0,0x40000000);
    uVar12 = _fusion_center_update_image
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    uVar13 = _fusion_async_cb(uVar2,uVar6,(int)uVar11,uVar5);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uVar5);
    uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar6);
    uVar11 = FUN_0c67db3c(0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar2 = (undefined4)uVar11;
    iVar8 = (int)((ulonglong)uVar11 >> 0x20) + iVar8;
    if (iVar8 < 0x100000) {
      uVar11 = list_view_update(uVar2,iVar16);
      iVar8 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (undefined4)uVar11;
    }
    uVar11 = _fusion_async_cb(uVar2,iVar8,in_stack_00000010,in_stack_00000014);
    return uVar11;
  }
  if (lVar15 == 0x4090000000000000) {
    uVar11 = fusion_center_subscribe_all(uVar2,uVar5,0x652b82fe,0x3c971547);
    uVar12 = FUN_0c67db3c((int)lVar15,uVar10,uVar4,uVar6);
    iVar16 = FUN_0c67e3cc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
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
  iVar8 = 0x70000000;
FUN_0c6807e4:
  iVar3 = iVar8;
  if (iVar16 != 0) {
    iVar3 = iVar8 + -0x80000000;
  }
  uVar11 = _fusion_async_cb(0,iVar8,0,iVar3);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar11;
}


