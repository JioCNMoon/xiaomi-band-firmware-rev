// FUN_0c685a6c @ 0xc685a6c  (thumb)

undefined8 FUN_0c685a6c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _fusion_async_cb();
  uVar1 = fusion_center_subscribe_all();
  uVar2 = _fusion_async_cb();
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                     (int)((ulonglong)uVar2 >> 0x20));
  return uVar1;
}


