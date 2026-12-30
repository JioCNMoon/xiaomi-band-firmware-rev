// FUN_0c31c740 @ 0xc31c740  (thumb)

void FUN_0c31c740(void)

{
  int iVar1;
  undefined8 uVar2;
  
  lv_cache_entry_dec_ref(0x200ca88c);
  FUN_0c31bac8(3);
  iVar1 = FUN_0c31bb54(3);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb5f7c4,iVar1);
    FUN_0c31bb10(3);
    FUN_0c130d20(3,0x2cb5f9e8);
  }
  else {
    FUN_0c31bb10(3);
  }
  FUN_0c12697c(0x200ca88c);
  uVar2 = FUN_0c67ddd8(iVar1);
  uVar2 = _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xdd97f62b,0x401b8793);
  _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x408f4000);
  uRam2010515c = FUN_0c67e40c();
  return;
}


