// FUN_0c31c33c @ 0xc31c33c  (thumb)

int FUN_0c31c33c(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 < 0) {
    FUN_0c130d20(3,0x2cb5f7c4,param_1);
    FUN_0c130d20(3,0x2cb5f840);
  }
  FUN_0c12697c(0x200ca89c);
  uVar6 = FUN_0c67ddd8(param_1);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40139999);
  _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
  FUN_0c67e40c();
  iRam20105154 = FUN_0c31c0c0();
  uVar5 = iRam20105154 - 180000;
  if (unaff_r4 < 0xc) {
    uVar3 = 0x356844;
    puVar2 = (uint *)0x2cd052fc;
    uRam200ca8cc = 0;
    if (uVar5 < 0x41e77c) {
LAB_0c31c2b6:
      if (uVar3 < uVar5) {
        iVar4 = 1;
        do {
          if ((puVar2[1] < uVar5) && (uVar5 <= *puVar2)) {
            iVar4 = 0x65 - iVar4;
            goto LAB_0c31c2d8;
          }
          iVar4 = iVar4 + 1;
          puVar2 = puVar2 + 1;
        } while (iVar4 != 0x66);
      }
      iVar4 = 0;
      goto LAB_0c31c2d8;
    }
  }
  else {
    if (unaff_r4 < 0x32) {
      uRam200ca8cc = 1;
    }
    else {
      uRam200ca8cc = 2;
    }
    uVar3 = 0x356844;
    if (0x31 < unaff_r4) {
      uVar3 = 0x356a9c;
    }
    puVar2 = (uint *)0x2cd05168;
    if (0x31 < unaff_r4) {
      puVar2 = (uint *)0x2cd04fd4;
    }
    if (uVar5 < 0x43b9e4) goto LAB_0c31c2b6;
  }
  iVar4 = 100;
LAB_0c31c2d8:
  iRam20105158 = iVar4;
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
  FUN_0c130d20(1,0x2cb5f8cc,uVar5);
  return iVar4;
}


