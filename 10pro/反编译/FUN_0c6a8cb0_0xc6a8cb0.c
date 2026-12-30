// FUN_0c6a8cb0 @ 0xc6a8cb0  (thumb)

void FUN_0c6a8cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 uVar14;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar7 = FUN_0c6a8b48();
  uVar8 = FUN_0c6a8b48(param_3);
  uVar12 = bchlib_read(uVar7);
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar9 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb(uVar9,uVar2,0x5cafcba6,0x3f7b6b81);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
  uVar1 = FUN_0c67db3c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = Started(uVar1);
  uVar14 = _fusion_center_update_image
                     (0x40000000,0x415854a6,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = bchlib_write(uVar7);
  uVar13 = bchlib_read(uVar8);
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  uVar10 = (undefined4)uVar13;
  uVar13 = bchlib_write(uVar8);
  uStack_70 = (undefined4)in_d2;
  uStack_6c = (undefined4)((ulonglong)in_d2 >> 0x20);
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar13 = fusion_center_subscribe_all((int)uVar14,uVar3,uStack_70,uStack_6c);
  uStack_88 = (undefined4)uVar12;
  uStack_84 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar12 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_88,uStack_84);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb((int)uVar12,uVar7,uVar11,iVar5);
  uStack_68 = (undefined4)in_d3;
  uStack_64 = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar13 = FUN_0c67db3c(uStack_68,uStack_64,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar1 = (undefined4)uVar13;
  uVar12 = _fusion_async_cb((int)uVar12,uVar7,uVar10,iVar6);
  uStack_60 = (undefined4)in_d4;
  uStack_5c = (undefined4)((ulonglong)in_d4 >> 0x20);
  uVar12 = FUN_0c67db3c(uStack_60,uStack_5c,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar7 = (undefined4)uVar12;
  uVar12 = _fusion_async_cb((int)uVar14,uVar3,0xfd46a069,0x3fefc928);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_70,uStack_6c);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
  uStack_58 = (undefined4)in_d5;
  uStack_54 = (undefined4)((ulonglong)in_d5 >> 0x20);
  uVar12 = FUN_0c67db3c(uStack_58,uStack_54,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = _fusion_async_cb(uVar10,iVar6 + -0x80000000,uVar1,uVar8);
  uVar14 = _fusion_async_cb(uVar11,iVar5,uVar7,uVar4);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *param_4 = uVar13;
  uVar13 = _fusion_async_cb(uVar11,iVar5 + -0x80000000,uVar1,uVar8);
  uVar14 = _fusion_async_cb(uVar10,iVar6,uVar7,uVar4);
  uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar9,uVar2);
  uVar14 = _fusion_async_cb(uStack_88,uStack_84,(int)uVar12,uVar3);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  param_4[1] = uVar13;
  uVar13 = _fusion_async_cb(uStack_88,uStack_84,uVar11,iVar5);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar1,uVar8);
  uVar14 = _fusion_async_cb(uStack_88,uStack_84,uVar10,iVar6);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar7,uVar4);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  uVar12 = _fusion_async_cb(uVar9,uVar2,(int)uVar12,uVar3);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  param_4[2] = uVar12;
  return;
}


