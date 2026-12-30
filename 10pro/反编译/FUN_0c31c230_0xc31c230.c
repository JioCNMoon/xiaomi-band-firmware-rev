// FUN_0c31c230 @ 0xc31c230  (thumb)

int FUN_0c31c230(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_2 - 0x38U < 0x13) {
    lv_cache_entry_dec_ref(0x200ca89c);
    iVar1 = FUN_0c31bb54(4);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5f7c4,iVar1);
      FUN_0c130d20(3,0x2cb5f840);
    }
    FUN_0c12697c(0x200ca89c);
    uVar6 = FUN_0c67ddd8(iVar1);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40139999);
    _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
    FUN_0c67e40c();
    iRam20105154 = FUN_0c31c0c0();
    uVar5 = iRam20105154 - 120000;
LAB_0c31c288:
    if (0xb < param_1) goto LAB_0c31c294;
LAB_0c31c37a:
    uVar4 = 0x356844;
    puVar3 = (uint *)0x2cd052fc;
    uRam200ca8cc = 0;
    if (0x41e77b < uVar5) goto LAB_0c31c38a;
  }
  else {
    if (0x4a < param_2) {
      lv_cache_entry_dec_ref(0x200ca89c);
      iVar1 = FUN_0c31bb54(4);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb5f7c4,iVar1);
        FUN_0c130d20(3,0x2cb5f840);
      }
      FUN_0c12697c(0x200ca89c);
      uVar6 = FUN_0c67ddd8(iVar1);
      uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40139999);
      _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
      FUN_0c67e40c();
      iRam20105154 = FUN_0c31c0c0();
      uVar5 = iRam20105154 - 60000;
      goto LAB_0c31c288;
    }
    lv_cache_entry_dec_ref(0x200ca89c);
    iVar1 = FUN_0c31bb54(4);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5f7c4,iVar1);
      FUN_0c130d20(3,0x2cb5f840);
    }
    FUN_0c12697c(0x200ca89c);
    uVar6 = FUN_0c67ddd8(iVar1);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40139999);
    _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
    FUN_0c67e40c();
    iRam20105154 = FUN_0c31c0c0();
    uVar5 = iRam20105154 - 180000;
    if (param_1 < 0xc) goto LAB_0c31c37a;
LAB_0c31c294:
    if (param_1 < 0x32) {
      uRam200ca8cc = 1;
    }
    else {
      uRam200ca8cc = 2;
    }
    uVar4 = 0x356844;
    if (0x31 < param_1) {
      uVar4 = 0x356a9c;
    }
    puVar3 = (uint *)0x2cd05168;
    if (0x31 < param_1) {
      puVar3 = (uint *)0x2cd04fd4;
    }
    if (0x43b9e3 < uVar5) {
LAB_0c31c38a:
      iVar1 = 100;
      goto LAB_0c31c2d8;
    }
  }
  if (uVar4 < uVar5) {
    iVar1 = 1;
    do {
      if ((puVar3[1] < uVar5) && (uVar5 <= *puVar3)) {
        iVar1 = 0x65 - iVar1;
        goto LAB_0c31c2d8;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 0x66);
  }
  iVar1 = 0;
LAB_0c31c2d8:
  iRam20105158 = iVar1;
  lv_cache_entry_dec_ref(0x200ca89c);
  iVar2 = FUN_0c31bb54(4);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb5f7c4,iVar2);
    FUN_0c130d20(3,0x2cb5f840);
  }
  FUN_0c12697c(0x200ca89c);
  uVar6 = FUN_0c67ddd8(iVar2);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40139999);
  _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
  FUN_0c67e40c();
  iRam20105154 = FUN_0c31c0c0();
  FUN_0c130d20(1,0x2cb5f8cc,uVar5,iRam20105154,param_2,iVar1);
  return iVar1;
}


