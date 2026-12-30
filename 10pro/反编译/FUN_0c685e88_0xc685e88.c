// FUN_0c685e88 @ 0xc685e88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c685e88(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  
  _uStack00000040 = 0;
  uVar13 = FUN_0c67db3c();
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = fusion_center_subscribe_all();
  uVar14 = _fusion_center_update_image(0,0x3ff00000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb((int)uVar13,uVar4,(int)uVar14,uVar5);
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar2 = (undefined4)uVar15;
  iVar7 = (unaff_r6 >> 1 | 0x20000000U) + 0x80000 + unaff_r7;
  uVar15 = _fusion_async_cb(0,uVar6,0,iVar7);
  uVar13 = FUN_0c67db3c((int)uVar13,uVar4,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar15 = FUN_0c67db3c(0,iVar7,in_stack_00000018,in_stack_0000001c);
  uVar15 = FUN_0c67db3c(param_1,unaff_r6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,uVar6);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,uVar5);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = _fusion_async_cb(uVar2,uVar6,uVar2,uVar6);
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar4 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb(uVar4,uVar8,0x4a454eef,0x3fca7e28);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x93c9db65,0x3fcd864a);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xa91d4101,0x3fd17460);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x518f264d,0x3fd55555);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xdb6fabff,0x3fdb6db6);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x33333303,0x3fe33333);
  uVar15 = _fusion_async_cb(uVar4,uVar8,uVar4,uVar8);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = fusion_center_subscribe_all(uVar2,uVar6,0,uVar6);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,uVar5);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb(0,uVar6,0,uVar6);
  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = fusion_center_subscribe_all((int)uVar15,uVar8,0,0x40080000);
  fusion_center_subscribe_all((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,uVar4);
  uVar16 = _fusion_async_cb(0,uVar6,0,extraout_r1);
  uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar17 = FUN_0c67db3c(0,extraout_r1,0,0x40080000);
  uVar15 = FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,uVar8);
  uVar14 = FUN_0c67db3c((int)uVar14,uVar4,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar2,uVar6);
  uVar13 = _fusion_async_cb((int)uVar13,uVar5,0,extraout_r1);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  fusion_center_subscribe_all((int)uVar16,uVar9,(int)uVar13,uVar2);
  uVar14 = _fusion_async_cb(0,extraout_r1_00,0xe0000000,0x3feec709);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c67db3c(0,extraout_r1_00,(int)uVar16,uVar9);
  uVar13 = FUN_0c67db3c((int)uVar13,uVar2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xdc3a03fd,0x3feec709);
  uVar15 = _fusion_async_cb(0,extraout_r1_00,_FUN_0c686188,0xbe3e2fe0);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack00000040,uStack00000044);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar15 = FUN_0c67ddd8(in_stack_0000002c);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = fusion_center_subscribe_all((int)uVar14,uVar4,(int)uVar13,uVar2);
  uVar16 = fusion_center_subscribe_all
                     ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),in_stack_00000020,
                      in_stack_00000024);
  fusion_center_subscribe_all((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar5);
  uVar15 = FUN_0c67db3c(0,extraout_r1_01,(int)uVar15,uVar5);
  uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),in_stack_00000020,
                        in_stack_00000024);
  uVar14 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar4);
  uVar13 = FUN_0c67db3c((int)uVar13,uVar2,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  iVar7 = 0;
  uVar14 = FUN_0c67db3c();
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,extraout_r1_01);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar2 = (undefined4)uVar13;
  uVar13 = _fusion_async_cb(0,extraout_r1_01,0,unaff_r5);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  lVar18 = fusion_center_subscribe_all(uVar2,uVar5,uVar4,uVar6);
  uVar12 = (uint)((ulonglong)lVar18 >> 0x20);
  if (lVar18 < 0x4090000000000000) {
    uVar11 = uVar12 & 0x7fffffff;
    if (0x4090cbff < uVar11) {
      if (lVar18 == -0x3f6f340000000000) {
        uVar13 = FUN_0c67db3c((int)lVar18,uVar12,uVar4,uVar6);
        iVar7 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar5);
        if (iVar7 == 0) goto LAB_0c686268;
      }
      iVar7 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
      if (iVar7 != 0) {
        iVar7 = 1;
      }
      iVar10 = 0x10000000;
      goto FUN_0c6807e4;
    }
    iVar10 = iVar7;
    if (uVar11 < 0x3fe00001) goto LAB_0c6862c0;
    iVar7 = 0x100000 >> (((int)uVar11 >> 0x14) - 0x3feU & 0xff);
LAB_0c68626c:
    uVar12 = iVar7 + uVar12;
    uVar11 = (uVar12 * 2 >> 0x15) - 0x3ff;
    iVar7 = (int)(uVar12 & 0xfffff | 0x100000) >> (0x14 - uVar11 & 0xff);
    if (lVar18 < 0) {
      iVar7 = -iVar7;
    }
    uVar13 = FUN_0c67db3c(uVar4,uVar6,0,-0x100000 >> (uVar11 & 0xff) & uVar12);
    fusion_center_subscribe_all(uVar2,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar12 = extraout_r1_02;
    iVar10 = iVar7 << 0x14;
LAB_0c6862c0:
    uVar14 = _fusion_async_cb(0,uVar12,0,0x3fe62e43);
    uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar13 = FUN_0c67db3c(0,uVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c67db3c(uVar2,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar15 = _fusion_async_cb(0,uVar12,&UNK_0ca86c39,0xbe205c61);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar15 = fusion_center_subscribe_all((int)uVar14,uVar4,(int)uVar13,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar2 = (undefined4)uVar15;
    uVar14 = FUN_0c67db3c(uVar2,uVar6,(int)uVar14,uVar4);
    uVar13 = FUN_0c67db3c((int)uVar13,uVar5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar14 = _fusion_async_cb(uVar2,uVar6,uVar2,uVar6);
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar4 = (undefined4)uVar14;
    uVar14 = _fusion_async_cb(uVar4,uVar8,0x72bea4d0,0x3e663769);
    uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xc5d26bf1,0x3ebbbd41);
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xaf25de2c,0x3f11566a);
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
    uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x16bebd93,0x3f66c16c);
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
    uVar14 = fusion_center_subscribe_all
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x5555553e,0x3fc55555);
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar8);
    uVar14 = FUN_0c67db3c(uVar2,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar15 = _fusion_async_cb(uVar2,uVar6,(int)uVar14,uVar4);
    uVar14 = FUN_0c67db3c((int)uVar14,uVar4,0,0x40000000);
    uVar14 = _fusion_center_update_image
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    uVar15 = _fusion_async_cb(uVar2,uVar6,(int)uVar13,uVar5);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,uVar5);
    uVar13 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar6);
    uVar13 = FUN_0c67db3c(0,0x3ff00000,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar2 = (undefined4)uVar13;
    iVar10 = (int)((ulonglong)uVar13 >> 0x20) + iVar10;
    if (iVar10 < 0x100000) {
      uVar13 = list_view_update(uVar2,iVar7);
      iVar10 = (int)((ulonglong)uVar13 >> 0x20);
      uVar2 = (undefined4)uVar13;
    }
    uVar13 = _fusion_async_cb(uVar2,iVar10,in_stack_00000010,in_stack_00000014);
    return uVar13;
  }
  if (lVar18 == 0x4090000000000000) {
    uVar13 = fusion_center_subscribe_all(uVar2,uVar5,0x652b82fe,0x3c971547);
    uVar14 = FUN_0c67db3c((int)lVar18,uVar12,uVar4,uVar6);
    iVar7 = FUN_0c67e3cc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                         (int)((ulonglong)uVar14 >> 0x20));
    if (iVar7 == 0) {
LAB_0c686268:
      iVar7 = 0x200;
      goto LAB_0c68626c;
    }
  }
  iVar7 = FUN_0c67e390(in_stack_00000010,in_stack_00000014,0,0);
  if (iVar7 != 0) {
    iVar7 = 1;
  }
  iVar10 = 0x70000000;
FUN_0c6807e4:
  iVar3 = iVar10;
  if (iVar7 != 0) {
    iVar3 = iVar10 + -0x80000000;
  }
  uVar13 = _fusion_async_cb(0,iVar10,0,iVar3);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x22;
  return uVar13;
}


