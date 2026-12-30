// FUN_0c6827c8 @ 0xc6827c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c6827c8(void)

{
  undefined8 uVar1;
  
  uVar1 = _fusion_async_cb();
  FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),_FUN_0c682800,0x3fc55555);
  _fusion_async_cb();
  uVar1 = fusion_center_subscribe_all();
  return uVar1;
}


