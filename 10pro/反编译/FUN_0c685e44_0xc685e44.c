// FUN_0c685e44 @ 0xc685e44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c685e44(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  int iVar9;
  undefined4 unaff_r5;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  int iStack0000002c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  uVar2 = param_2 & 0xfffff;
  uVar10 = uVar2 | 0x3ff00000;
  iStack0000002c = ((int)param_2 >> 0x14) + -0x3ff + param_3;
  if (uVar2 < 0x3988f) {
    iVar11 = 0;
    _uStack00000020 = _FUN_0c686530;
    _uStack00000018 = 0x3ff0000000000000;
    _uStack00000040 = _FUN_0c686530;
  }
  else if (uVar2 < 0xbb67a) {
    _uStack00000020 = 0x3fe2b80340000000;
    iVar11 = 0x40000;
    _uStack00000040 = 0x3e4cfdeb43cfd006;
    _uStack00000018 = _FUN_0c6867d0;
  }
  else {
    iStack0000002c = iStack0000002c + 1;
    uVar10 = uVar10 - 0x100000;
    iVar11 = 0;
    _uStack00000020 = 0;
    _uStack00000018 = 0x3ff0000000000000;
    _uStack00000040 = 0;
  }
  uVar12 = FUN_0c67db3c(param_1,uVar10,uStack00000018,uStack0000001c);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = fusion_center_subscribe_all(param_1,uVar10,uStack00000018,uStack0000001c);
  uVar13 = _fusion_center_update_image(0,0x3ff00000,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb((int)uVar12,uVar5,(int)uVar13,uVar6);
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar3 = (undefined4)uVar14;
  iVar11 = ((int)uVar10 >> 1 | 0x20000000U) + 0x80000 + iVar11;
  uVar14 = _fusion_async_cb(0,uVar7,0,iVar11);
  uVar12 = FUN_0c67db3c((int)uVar12,uVar5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = FUN_0c67db3c(0,iVar11,uStack00000018,uStack0000001c);
  uVar14 = FUN_0c67db3c(param_1,uVar10,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,uVar7);
  uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  _uStack00000018 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,uVar6)
  ;
  uVar12 = _fusion_async_cb(uVar3,uVar7,uVar3,uVar7);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar5 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(uVar5,uVar6,0x4a454eef,0x3fca7e28);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x93c9db65,0x3fcd864a);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xa91d4101,0x3fd17460);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x518f264d,0x3fd55555);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xdb6fabff,0x3fdb6db6);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x33333303,0x3fe33333);
  uVar13 = _fusion_async_cb(uVar5,uVar6,uVar5,uVar6);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
  uVar13 = fusion_center_subscribe_all(uVar3,uVar7,0,uVar7);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack00000018,
                            uStack0000001c);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(0,uVar7,0,uVar7);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = fusion_center_subscribe_all((int)uVar13,uVar6,0,0x40080000);
  fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,uVar5);
  uVar14 = _fusion_async_cb(0,uVar7,0,extraout_r1);
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c(0,extraout_r1,0,0x40080000);
  uVar13 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,uVar6);
  uVar12 = FUN_0c67db3c((int)uVar12,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar7);
  uVar13 = _fusion_async_cb(uStack00000018,uStack0000001c,0,extraout_r1);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  fusion_center_subscribe_all((int)uVar14,uVar8,(int)uVar12,uVar3);
  uVar13 = _fusion_async_cb(0,extraout_r1_00,0xe0000000,0x3feec709);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_0c67db3c(0,extraout_r1_00,(int)uVar14,uVar8);
  uVar12 = FUN_0c67db3c((int)uVar12,uVar3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xdc3a03fd,0x3feec709);
  uVar14 = _fusion_async_cb(0,extraout_r1_00,_FUN_0c686188,0xbe3e2fe0);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack00000040,uStack00000044);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar14 = FUN_0c67ddd8(iStack0000002c);
  uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = fusion_center_subscribe_all((int)uVar13,uVar5,(int)uVar12,uVar3);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack00000020,uStack00000024);
  fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar6);
  uVar14 = FUN_0c67db3c(0,extraout_r1_01,(int)uVar14,uVar6);
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uStack00000020,uStack00000024);
  uVar13 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar5);
  uVar12 = FUN_0c67db3c((int)uVar12,uVar3,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  iVar11 = 0;
  uVar13 = FUN_0c67db3c();
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,extraout_r1_01);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar3 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(0,extraout_r1_01,0,unaff_r5);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar5 = (undefined4)uVar12;
  lVar16 = fusion_center_subscribe_all(uVar3,uVar6,uVar5,uVar7);
  uVar2 = (uint)((ulonglong)lVar16 >> 0x20);
  if (lVar16 < 0x4090000000000000) {
    uVar10 = uVar2 & 0x7fffffff;
    if (0x4090cbff < uVar10) {
      if (lVar16 == -0x3f6f340000000000) {
        uVar12 = FUN_0c67db3c((int)lVar16,uVar2,uVar5,uVar7);
        iVar11 = FUN_0c67e3b8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar6);
        if (iVar11 == 0) goto LAB_0c686268;
      }
      iVar11 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
      if (iVar11 != 0) {
        iVar11 = 1;
      }
      iVar9 = 0x10000000;
      goto FUN_0c6807e4;
    }
    iVar9 = iVar11;
    if (uVar10 < 0x3fe00001) goto LAB_0c6862c0;
    iVar11 = 0x100000 >> (((int)uVar10 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
    uVar2 = iVar11 + uVar2;
    uVar10 = (uVar2 * 2 >> 0x15) - 0x3ff;
    iVar11 = (int)(uVar2 & 0xfffff | 0x100000) >> (0x14 - uVar10 & 0xff);
    if (lVar16 < 0) {
      iVar11 = -iVar11;
    }
    uVar12 = FUN_0c67db3c(uVar5,uVar7,0,-0x100000 >> (uVar10 & 0xff) & uVar2);
    fusion_center_subscribe_all(uVar3,uVar6,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar2 = extraout_r1_02;
    iVar9 = iVar11 << 0x14;
LAB_0c6862c0:
    uVar13 = _fusion_async_cb(0,uVar2,0,0x3fe62e43);
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar12 = FUN_0c67db3c(0,uVar2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = FUN_0c67db3c(uVar3,uVar6,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar14 = _fusion_async_cb(0,uVar2,&UNK_0ca86c39,0xbe205c61);
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar14 = fusion_center_subscribe_all((int)uVar13,uVar5,(int)uVar12,uVar6);
    uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar3 = (undefined4)uVar14;
    uVar13 = FUN_0c67db3c(uVar3,uVar7,(int)uVar13,uVar5);
    uVar12 = FUN_0c67db3c((int)uVar12,uVar6,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = _fusion_async_cb(uVar3,uVar7,uVar3,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar5 = (undefined4)uVar13;
    uVar13 = _fusion_async_cb(uVar5,uVar8,0x72bea4d0,0x3e663769);
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xc5d26bf1,0x3ebbbd41);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar5,uVar8);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xaf25de2c,0x3f11566a);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar5,uVar8);
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x16bebd93,0x3f66c16c);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar5,uVar8);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x5555553e,0x3fc55555);
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar5,uVar8);
    uVar13 = FUN_0c67db3c(uVar3,uVar7,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar14 = _fusion_async_cb(uVar3,uVar7,(int)uVar13,uVar5);
    uVar13 = FUN_0c67db3c((int)uVar13,uVar5,0,0x40000000);
    uVar13 = _fusion_center_update_image
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar14 = _fusion_async_cb(uVar3,uVar7,(int)uVar12,uVar6);
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,uVar6);
    uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar7);
    uVar12 = FUN_0c67db3c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar3 = (undefined4)uVar12;
    iVar9 = (int)((ulonglong)uVar12 >> 0x20) + iVar9;
    if (iVar9 < 0x100000) {
      uVar12 = list_view_update(uVar3,iVar11);
      iVar9 = (int)((ulonglong)uVar12 >> 0x20);
      uVar3 = (undefined4)uVar12;
    }
    uVar12 = _fusion_async_cb(uVar3,iVar9,in_stack_00000010,in_stack_00000014);
    return uVar12;
  }
  if (lVar16 == 0x4090000000000000) {
    uVar12 = fusion_center_subscribe_all(uVar3,uVar6,0x652b82fe,0x3c971547);
    uVar13 = FUN_0c67db3c((int)lVar16,uVar2,uVar5,uVar7);
    iVar11 = FUN_0c67e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    if (iVar11 == 0) {
LAB_0c686268:
      iVar11 = 0x200;
      goto LAB_0c68626c;
    }
  }
  iVar11 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
  if (iVar11 != 0) {
    iVar11 = 1;
  }
  iVar9 = 0x70000000;
FUN_0c6807e4:
  iVar4 = iVar9;
  if (iVar11 != 0) {
    iVar4 = iVar9 + -0x80000000;
  }
  uVar12 = _fusion_async_cb(0,iVar9,0,iVar4);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar12;
}


