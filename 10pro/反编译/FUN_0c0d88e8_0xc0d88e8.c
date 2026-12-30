// FUN_0c0d88e8 @ 0xc0d88e8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d8b60 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c0d88e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined8 *param_9,undefined8 *param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_9 == (undefined8 *)0x0) {
    uVar3 = 0xa9;
LAB_0c0d890a:
    connected(2,0xffffffff,uVar3);
    return 0xffffffff;
  }
  if (param_10 == (undefined8 *)0x0) {
    uVar3 = 0xaa;
    goto LAB_0c0d890a;
  }
  uVar10 = FUN_0c67db3c(param_5,param_6);
  uVar11 = FUN_0c67db3c(param_7,param_8,param_3,param_4);
  uVar6 = FUN_0c36f158((int)uVar10);
  iVar1 = FUN_0c67e3a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xa0000000,0x3eb0c6f7);
  if (iVar1 != 0) {
    uVar6 = FUN_0c36f158((int)uVar11);
    iVar1 = FUN_0c67e3a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xa0000000,0x3eb0c6f7);
    if (iVar1 != 0) {
      *(undefined4 *)param_9 = 0;
      *(undefined4 *)((int)param_9 + 4) = 0;
      goto LAB_0c0d897c;
    }
  }
  uVar3 = _fusion_center_update_image(param_3,param_4,0x20000000,0x404ca5dc);
  uVar6 = bchlib_read(uVar3);
  uVar2 = _fusion_center_update_image(param_7,param_8,0x20000000,0x404ca5dc);
  uVar7 = bchlib_read(uVar2);
  uVar8 = bchlib_write(uVar3);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = bchlib_write(uVar2);
  uVar11 = _fusion_center_update_image
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x20000000,0x404ca5dc);
  uVar3 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = bchlib_read(uVar3);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uStack_58 = (undefined4)uVar9;
  uStack_54 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar9 = _fusion_async_cb((int)uVar8,uVar4,uStack_58,uStack_54);
  uVar10 = _fusion_center_update_image
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x20000000,0x404ca5dc);
  uVar3 = (undefined4)uVar10;
  uVar2 = _fusion_async_cb(uVar3,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
  uVar10 = bchlib_read(uVar2);
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
  uVar2 = fusion_center_subscribe_all
                    ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                     (int)((ulonglong)uVar11 >> 0x20));
  Started(uVar2);
  uVar10 = bchlib_flushsector();
  uVar10 = fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0xc0000000,0x415854a5);
  *param_9 = uVar11;
  uVar10 = bchlib_read((int)uVar10);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar5 = (undefined4)uVar10;
  iVar1 = FUN_0c67e390(uVar5,uVar2,0x80000000,0x3d719799);
  if ((iVar1 == 0) || (iVar1 = FUN_0c67e3cc(uVar5,uVar2,0x80000000,0xbd719799), iVar1 == 0)) {
    uVar10 = bchlib_read(uVar3);
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uStack_58,uStack_54);
    uVar10 = _fusion_center_update_image((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar5,uVar2);
    uStack_40 = (undefined4)uVar7;
    uStack_3c = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar11 = _fusion_async_cb(uStack_40,uStack_3c,(int)uVar8,uVar4);
    uStack_48 = (undefined4)uVar6;
    uStack_44 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar7 = _fusion_async_cb(uStack_48,uStack_44,uStack_58,uStack_54);
    uVar6 = bchlib_write(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar6 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar4);
    uVar6 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5,uVar2);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
    uVar3 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x408f4000);
    uVar6 = romfs_stat(uVar3,uVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x20000000,0x404ca5dc);
    *param_10 = uVar6;
    return 0;
  }
LAB_0c0d897c:
  *(undefined4 *)param_10 = 0;
  *(undefined4 *)((int)param_10 + 4) = 0;
  return 0;
}


