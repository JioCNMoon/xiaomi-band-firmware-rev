// FUN_0c31c7f0 @ 0xc31c7f0  (thumb)

bool FUN_0c31c7f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 - 0x11U < 0x18) {
    if (param_1 - 0x38U < 0x13) {
      lv_cache_entry_dec_ref(0x200ca89c);
      iVar1 = FUN_0c31bb54(4);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb5f7c4,iVar1);
        FUN_0c130d20(3,0x2cb5f840);
      }
      FUN_0c12697c(0x200ca89c);
      uVar4 = FUN_0c67ddd8(iVar1);
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40139999);
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
      FUN_0c67e40c();
      iRam20105154 = FUN_0c31c0c0();
      iVar1 = iRam20105154 + -120000;
    }
    else if (param_1 < 0x4b) {
      lv_cache_entry_dec_ref(0x200ca89c);
      iVar1 = FUN_0c31bb54(4);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb5f7c4,iVar1);
        FUN_0c130d20(3,0x2cb5f840);
      }
      FUN_0c12697c(0x200ca89c);
      uVar4 = FUN_0c67ddd8(iVar1);
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40139999);
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
      FUN_0c67e40c();
      iRam20105154 = FUN_0c31c0c0();
      iVar1 = iRam20105154 + -180000;
    }
    else {
      lv_cache_entry_dec_ref(0x200ca89c);
      iVar1 = FUN_0c31bb54(4);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb5f7c4,iVar1);
        FUN_0c130d20(3,0x2cb5f840);
      }
      FUN_0c12697c(0x200ca89c);
      uVar4 = FUN_0c67ddd8(iVar1);
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40139999);
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
      FUN_0c67e40c();
      iRam20105154 = FUN_0c31c0c0();
      iVar1 = iRam20105154 + -60000;
    }
  }
  else {
    lv_cache_entry_dec_ref(0x200ca89c);
    iVar1 = FUN_0c31bb54(4);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5f7c4,iVar1);
      FUN_0c130d20(3,0x2cb5f840);
    }
    FUN_0c12697c(0x200ca89c);
    uVar4 = FUN_0c67ddd8(iVar1);
    uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40139999);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
    FUN_0c67e40c();
    iRam20105154 = FUN_0c31c0c0();
    iVar1 = iRam20105154;
  }
  iVar3 = *(int *)(*(int *)(iRam200ca8cc * 4 + 0x2cd04fc8) + (0x40000064 - param_1) * 4);
  lv_cache_entry_dec_ref(0x200ca89c);
  iVar2 = FUN_0c31bb54(4);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb5f7c4,iVar2);
    FUN_0c130d20(3,0x2cb5f840);
  }
  FUN_0c12697c(0x200ca89c);
  uVar4 = FUN_0c67ddd8(iVar2);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40139999);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
  FUN_0c67e40c();
  iRam20105154 = FUN_0c31c0c0();
  FUN_0c130d20(1,0x2cb5fa08,iVar3,iVar1,iRam20105154,param_2);
  return iVar3 <= iVar1;
}


