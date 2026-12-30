// FUN_0c3230f0 @ 0xc3230f0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c32312c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c3230f0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  undefined4 extraout_s0;
  longlong in_d0;
  undefined8 uVar8;
  undefined4 extraout_s1;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  if (cRam201054fe == '0') {
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c172578(0xfe,1,&uStack_28);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_28 & 0xff,uStack_28 >> 8 & 0xff,
                   uStack_28 >> 0x10 & 0xff,uStack_28 >> 0x18);
    }
  }
  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  if (uRam20105504 < 0x3c) {
    if (iRam200ca944 == 1) goto LAB_0c323310;
LAB_0c323212:
    uVar8 = FUN_0c67ddfc((float)(longlong)(int)uRam20105504);
LAB_0c323228:
    _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x4082c000);
  }
  else {
    uRam20105504 = 0x3c;
    if (iRam200ca944 == 1) {
LAB_0c323310:
      if (cRam2010550a == '\0') goto LAB_0c323212;
      FUN_0c321f30();
      uVar2 = uRam20105504;
      iRam200ca944 = 0;
      if ((int)uRam20105504 < 0) {
        in_d0 = (ulonglong)uVar6 << 0x20;
      }
      else {
        uVar8 = FUN_0c67ddfc((float)(longlong)(int)uRam20105504);
        if ((int)uVar2 < 0x259) goto LAB_0c323228;
        _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40977000);
      }
    }
    else {
      in_d0 = CONCAT44(uVar6,0x9999999a);
    }
  }
  uVar8 = FUN_0c6872e0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
  _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x406fe000);
  FUN_0c67e49c();
  uVar5 = FUN_0c67ddfc();
  FUN_0c6851c0(uVar5);
  uStack_28 = 0;
  uStack_24 = 0;
  uVar4 = FUN_0c67e45c(extraout_s0,extraout_s1);
  uStack_28 = CONCAT31(uStack_28._1_3_,uVar4);
  FUN_0c172578(0x51,1,&uStack_28);
  if (cRam2010550a == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x51,1,uStack_28 & 0xff,uStack_28 >> 8 & 0xff,uStack_28 >> 0x10 & 0xff
                 ,uStack_28 >> 0x18);
  }
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c172578(0x38,1,&uStack_28);
  if (cRam2010550a == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x38,1,uStack_28 & 0xff,uStack_28 >> 8 & 0xff,uStack_28 >> 0x10 & 0xff
                 ,uStack_28 >> 0x18);
  }
  iVar1 = iRam20105250;
  uRam20105509 = 0;
  if (iRam20105250 < 0) {
    uVar5 = 0;
LAB_0c3231c0:
    uVar8 = FUN_0c6872e0(uVar5,extraout_s1,0xd1745d17);
    _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x406fe000);
    FUN_0c67e49c();
    uVar5 = FUN_0c67ddfc();
    uVar8 = FUN_0c6851c0(uVar5);
    uVar6 = FUN_0c67e45c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    FUN_0c130d20(1,0x2cb5fe5c);
    uVar6 = uVar6 & 0xff;
  }
  else {
    uVar8 = FUN_0c67ddfc((float)(longlong)iRam20105250);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (iVar1 < 0x259) {
      _fusion_center_update_image((int)uVar8,uVar5,0,0x4082c000);
      uVar5 = extraout_s0;
      goto LAB_0c3231c0;
    }
    uVar5 = _fusion_center_update_image((int)uVar8,uVar5,0,0x40977000);
    uVar8 = FUN_0c6872e0(uVar5,extraout_s1,0xd1745d17);
    _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x406fe000);
    FUN_0c67e49c();
    uVar5 = FUN_0c67ddfc();
    uVar8 = FUN_0c6851c0(uVar5);
    uVar6 = FUN_0c67e45c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    FUN_0c130d20(1,0x2cb5fe5c);
    uVar6 = uVar6 & 0xff;
    if (iVar1 - 0x259U < 900) {
      if (cRam20105218 == '\x01') {
        cVar3 = cRam201054ff;
        if (cRam201054ff != '\0') {
          return;
        }
        goto LAB_0c32329e;
      }
      FUN_0c31d800();
    }
    else if (iVar1 - 0x5ddU < 500) {
      if (cRam201054ff != '\0') {
        return;
      }
      FUN_0c31f288();
    }
  }
  if (cRam201054ff != '\0') {
    return;
  }
  cVar3 = '\0';
  if (cRam20105218 != '\x01') {
    RequestSize(uVar6);
    return;
  }
LAB_0c32329e:
  cRam201054ff = cVar3;
  bVar7 = (byte)uVar6;
  if (cRam201054fe == 'P') {
    uStack_24 = 0;
    uStack_28 = uVar6;
    FUN_0c172578(0x58,1,&uStack_28);
    if (cRam2010550a != '\0') {
      return;
    }
    uVar5 = 0x58;
  }
  else {
    if ((((cRam201054fc == 'G') && (cRam201054fd == '\x02')) && (cRam201054fe == ' ')) &&
       (0xfd < uVar6)) {
      bVar7 = 0xfe;
    }
    uStack_24 = 0;
    uStack_28 = (uint)bVar7;
    FUN_0c172578(99,1,&uStack_28);
    if (cRam2010550a != '\0') {
      return;
    }
    uVar5 = 99;
  }
  FUN_0c130d20(7,0x2cb5fc2c,uVar5,1,(undefined1)uStack_28,uStack_28._1_1_,uStack_28._2_1_,
               uStack_28._3_1_);
  return;
}


