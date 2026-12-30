// FUN_0c137a70 @ 0xc137a70  (thumb)

undefined4 FUN_0c137a70(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) {
    iVar2 = lv_cache_entry_release_data();
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffff5;
    }
    return uVar3;
  }
  iVar2 = FUN_0c1496e0();
  if (iVar2 < 0) {
    return 0xfffffffd;
  }
  uVar3 = lv_cache_entry_dec_ref(param_1);
  return uVar3;
}


