// FUN_0c6a6f78 @ 0xc6a6f78  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6a6f96 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6a6f78(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  FUN_0c67ddfc();
  uVar1 = _fusion_center_update_image();
  uVar3 = msq_poll_start(uVar1,(int)((ulonglong)in_d0 >> 0x20),0xe0000000);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = FUN_0c67db3c(0,0x3ff00000,(int)uVar3,uVar2);
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40e5a180);
  uVar1 = FUN_0c67e49c();
  return CONCAT44(uVar2,uVar1);
}


