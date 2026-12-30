// FUN_0c404438 @ 0xc404438  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40445a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c404438(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  if (599 < param_1) {
    param_1 = 600;
  }
  uVar3 = FUN_0c67ddb8(param_1);
  uVar1 = _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4082c000);
  uVar3 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x406fe000);
  uVar2 = FUN_0c67e45c();
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  return uVar2;
}


