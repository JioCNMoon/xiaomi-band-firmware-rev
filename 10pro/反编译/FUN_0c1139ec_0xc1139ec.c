// FUN_0c1139ec @ 0xc1139ec  (thumb)

int FUN_0c1139ec(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 & 0xfffffb3f) == 0) {
    iVar1 = screen_init(0x30);
    if (iVar1 == 0) {
      iVar2 = 0xc;
    }
    else {
      cache_add_internal_no_lock();
      lv_cache_entry_dec_ref(iVar1);
      *(undefined4 *)(iVar1 + 0x18) = param_1;
      *(char *)(iVar1 + 0x20) = *(char *)(iVar1 + 0x20) + '\x01';
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      iVar2 = FUN_0c0f9300(0x200c8538,param_2 | 3,0,0,iVar1,0,1);
      if (-1 < iVar2) {
        FUN_0c12697c(iVar1);
        return iVar2;
      }
      FUN_0c12697c(iVar1);
      lv_cache_create(iVar1);
      aod_alarm_cb(iVar1);
      iVar2 = -iVar2;
    }
  }
  else {
    iVar2 = 0x16;
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return -1;
}


