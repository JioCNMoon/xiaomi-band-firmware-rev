// FUN_0c69cfd0 @ 0xc69cfd0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d118 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c69cfd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined4 in_s4;
  undefined4 in_s5;
  undefined4 in_s6;
  undefined4 in_s7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_0c67e3cc();
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3cc();
  }
  else {
    iVar1 = FUN_0c67e390();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3cc();
    if (iVar1 == 0) {
      iVar1 = FUN_0c67e3cc();
    }
    else {
      iVar1 = FUN_0c67e390();
    }
    if (iVar1 == 0) {
      iVar1 = FUN_0c67e3cc(in_s4,in_s5,0,0);
      if (iVar1 == 0) {
        iVar1 = FUN_0c67e3cc(in_s4,in_s5,0xe0000000,0xbf50624d);
      }
      else {
        iVar1 = FUN_0c67e390(in_s4,in_s5,0xe0000000,0x3f50624d);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_0c67e3cc(in_s6,in_s7,0,0);
        if (iVar1 == 0) {
          iVar1 = FUN_0c67e3cc(in_s6,in_s7,0xe0000000,0xbf50624d);
        }
        else {
          iVar1 = FUN_0c67e390(in_s6,in_s7,0xe0000000,0x3f50624d);
        }
        if (iVar1 == 0) {
          uVar4 = _fusion_async_cb();
          uVar5 = _fusion_center_update_image
                            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40668000);
          uVar4 = _fusion_async_cb();
          uVar6 = _fusion_async_cb(in_s4,in_s5,0x60000000,0x400921fb);
          uVar6 = _fusion_center_update_image
                            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40668000);
          uVar7 = _fusion_async_cb(in_s6,in_s7,0x60000000,0x400921fb);
          uVar7 = _fusion_center_update_image
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
          uVar4 = _fusion_center_update_image
                            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40668000);
          uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar4,
                               (int)((ulonglong)uVar4 >> 0x20));
          uVar4 = FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                               (int)((ulonglong)uVar5 >> 0x20));
          uVar2 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
          bchlib_read(uVar2);
          uVar4 = msq_poll_start((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0);
          uVar5 = bchlib_write((int)uVar5);
          uVar6 = bchlib_write((int)uVar6);
          uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar8 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,uVar3);
          uVar2 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
          bchlib_read(uVar2);
          uVar5 = msq_poll_start((int)uVar6,uVar3,0);
          uVar5 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar5,
                                   (int)((ulonglong)uVar5 >> 0x20));
          uVar2 = fusion_center_subscribe_all
                            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                             (int)((ulonglong)uVar4 >> 0x20));
          Started(uVar2);
          uVar4 = bchlib_flushsector();
          uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
          uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40b8e300);
          uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
          return uVar4;
        }
      }
    }
  }
  return 0;
}


