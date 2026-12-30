// FUN_0c6a8b48 @ 0xc6a8b48  (thumb)

undefined8 FUN_0c6a8b48(void)

{
  undefined4 in_r3;
  undefined8 uVar1;
  
  uVar1 = bchdev_register(0);
  uVar1 = _fusion_async_cb((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = _fusion_center_update_image((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x40568000,in_r3)
  ;
  return uVar1;
}


