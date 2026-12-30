// FUN_0c681884 @ 0xc681884  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6818bc) */

undefined8 FUN_0c681884(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r10;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = fusion_center_subscribe_all();
  uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  uVar8 = fusion_center_subscribe_all();
  uVar7 = _fusion_center_update_image
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar3 = (undefined4)uVar7;
  uVar7 = _fusion_async_cb(uVar3,uVar6,uVar3,uVar6);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar1 = (undefined4)uVar7;
  uVar7 = _fusion_async_cb(uVar1,uVar4,uVar1,uVar4);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar2 = (undefined4)uVar7;
  uVar7 = _fusion_async_cb(uVar2,uVar5,0xe322da11,0x3f90ad3a);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x24760deb,0x3fa97b4b);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar5);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xa0d03d51,0x3fb10d66);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar5);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xc54c206e,0x3fb745cd);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar5);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x920083ff,0x3fc24924);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar5);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x5555550d,0x3fd55555);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar4);
  uVar8 = _fusion_async_cb(uVar2,uVar5,0x2c6a6c2f,0xbfa2b444);
  uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x52defd9a,0x3fadde2d);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar5);
  uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xaf749a6d,0x3fb3b0f2);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar5);
  uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xfe231671,0x3fbc71c6);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar5);
  uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x9998ebc4,0x3fc99999);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar5);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar6);
  uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uRam2cd52f80,uRam2cd52f84);
  uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar6);
  uVar7 = FUN_0c67db3c(uRam2cd52fa0,uRam2cd52fa4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  if (-1 < unaff_r10) {
    return uVar7;
  }
  return CONCAT44((int)((ulonglong)uVar7 >> 0x20) + -0x80000000,(int)uVar7);
}


