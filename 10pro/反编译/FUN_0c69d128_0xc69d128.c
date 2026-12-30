// FUN_0c69d128 @ 0xc69d128  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d15c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c69d128(void)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  bchlib_write(in_stack_00000000);
  uVar3 = _fusion_async_cb();
  uVar1 = _fusion_async_cb();
  bchlib_read(uVar1);
  uVar2 = msq_poll_start(in_stack_00000000,(int)((ulonglong)in_d0 >> 0x20),0);
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                   (int)((ulonglong)uVar2 >> 0x20));
  uVar1 = fusion_center_subscribe_all();
  Started(uVar1);
  uVar2 = bchlib_flushsector();
  uVar2 = fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar2 = _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40b8e300);
  uVar2 = _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x408f4000);
  return uVar2;
}


