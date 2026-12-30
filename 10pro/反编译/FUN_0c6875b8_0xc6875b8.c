// FUN_0c6875b8 @ 0xc6875b8  (thumb)

ulonglong FUN_0c6875b8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  uint uVar5;
  longlong in_d0;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = uRam2cd535e4;
  uVar2 = uRam2cd535e0;
  iVar1 = iRam2cd535dc;
  uVar4 = uRam2cd535d8;
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (uVar5 < 0x7ff00000) {
    if (uVar5 < 0x40360000) {
      if (uVar5 < 0x3c800000) {
        fusion_center_subscribe_all(uRam2cd535e0,uRam2cd535e4);
        uVar6 = _fusion_async_cb();
        return uVar6;
      }
      if (uVar5 < 0x3ff00000) {
        uVar7 = FUN_0c682834();
        uVar4 = _fusion_async_cb(uVar4,iVar1 + -0x80000000,(int)uVar7,
                                 (int)((ulonglong)uVar7 >> 0x20));
        uVar7 = FUN_0c684ad0(uVar4);
        uVar8 = fusion_center_subscribe_all(uRam2cd535d8,iRam2cd535dc);
        uVar6 = _fusion_center_update_image
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20) + -0x80000000,(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      }
      else {
        uVar7 = FUN_0c682834();
        uVar4 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uRam2cd535d8,
                                 iRam2cd535dc);
        uVar7 = FUN_0c684ad0(uVar4);
        uVar3 = uRam2cd535e4;
        uVar2 = uRam2cd535e0;
        iVar1 = iRam2cd535dc;
        uVar4 = uRam2cd535d8;
        uVar7 = fusion_center_subscribe_all
                          (uRam2cd535d8,iRam2cd535dc,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar7 = _fusion_center_update_image(uVar4,iVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar6 = FUN_0c67db3c(uVar2,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      }
    }
    else {
      uVar6 = FUN_0c67db3c(uRam2cd535e0,uRam2cd535e4,uRam2cd535d0,uRam2cd535d4,in_r3);
    }
    if (in_d0 < 0) {
      return ((ulonglong)((int)(uVar6 >> 0x20) + 0x80000000) << 0x20) + (uVar6 & 0xffffffff);
    }
  }
  else {
    if (in_d0 < 0) {
      uVar7 = _fusion_center_update_image(uRam2cd535e0,uRam2cd535e4);
      uVar6 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3);
      return uVar6;
    }
    uVar7 = _fusion_center_update_image(uRam2cd535e0,uRam2cd535e4);
    uVar6 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3);
  }
  return uVar6;
}


