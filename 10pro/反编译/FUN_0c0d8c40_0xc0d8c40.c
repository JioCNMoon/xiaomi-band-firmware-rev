// FUN_0c0d8c40 @ 0xc0d8c40  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d8cc8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c0d8c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 in_d3;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_40;
  
  uVar7 = CONCAT44(param_6,param_5);
  uVar8 = _fusion_async_cb();
  uVar9 = _fusion_async_cb();
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  uVar8 = Started(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = FUN_0c67e3cc((int)uVar8,uVar1,0xa0000000,0x3eb0c6f7);
  uStack_40 = in_d3;
  if (iVar2 != 0) {
    uVar9 = _fusion_center_update_image((int)uVar8,uVar1,0xc0000000,0x415854a5);
    uVar7 = romfs_stat(param_3,uVar1,param_1);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar5 = (undefined4)uVar7;
    uVar10 = _fusion_center_update_image(param_5,param_6,0x20000000,0x404ca5dc);
    uStack_40._0_4_ = (undefined4)in_d3;
    uStack_40._4_4_ = (undefined4)((ulonglong)in_d3 >> 0x20);
    uVar7 = _fusion_center_update_image((undefined4)uStack_40,uStack_40._4_4_,0x20000000,0x404ca5dc)
    ;
    uVar11 = FUN_0c67db3c(0x60000000,0x3ff921fb,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = bchlib_read((int)uVar9);
    uVar8 = bchlib_read(uVar5);
    uVar8 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                             (int)((ulonglong)uVar8 >> 0x20));
    uVar7 = bchlib_read((int)uVar11);
    uVar1 = _fusion_center_update_image
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar7 = bchlib_flushsector(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar6 = (undefined4)uVar7;
    uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar6,uVar3);
    uVar7 = fusion_center_subscribe_all(uVar5,uVar4,uVar6,uVar3);
    uVar1 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
    uVar7 = bchlib_write(uVar1);
    uVar8 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar11,
                       (int)((ulonglong)uVar11 >> 0x20));
    uVar1 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
    uVar8 = bchlib_readsector(uVar1);
    uVar8 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                             (int)((ulonglong)uVar8 >> 0x20));
    uVar7 = FUN_0c67db3c(uVar5,uVar4,uVar6,uVar3);
    uVar1 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
    uVar7 = bchlib_write(uVar1);
    uVar1 = _fusion_center_update_image
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar8 = bch_ioctl(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar7 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x20000000,0x404ca5dc);
    uVar8 = fusion_center_subscribe_all((int)uVar8,uVar1,(int)uVar8,uVar1);
    uVar8 = FUN_0c67db3c(0x60000000,0x3ff921fb,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uStack_40 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x20000000,0x404ca5dc);
  }
  *param_7 = uVar7;
  *param_8 = uStack_40;
  return 0;
}


