// GLOB_NOESCAPE @ 0xc31c1b8  (thumb)

void GLOB_NOESCAPE(void)

{
  int iVar1;
  undefined8 uVar2;
  
  lv_cache_entry_dec_ref(0x200ca89c);
  iVar1 = FUN_0c31bb54(4);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb5f7c4,iVar1);
    FUN_0c130d20(3,0x2cb5f840);
  }
  FUN_0c12697c(0x200ca89c);
  uVar2 = FUN_0c67ddd8(iVar1);
  uVar2 = _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x9999999a,0x40139999);
  _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x408f4000);
  FUN_0c67e40c();
  uRam20105154 = FUN_0c31c0c0();
  return;
}


