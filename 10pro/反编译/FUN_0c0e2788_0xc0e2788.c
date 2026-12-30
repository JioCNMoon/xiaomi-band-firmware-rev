// FUN_0c0e2788 @ 0xc0e2788  (thumb)

int FUN_0c0e2788(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar4);
  if (-1 < iVar1) {
    iVar1 = screen_init(0x3c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1261ec(iVar1 + 0x1c,0,(uint)*(byte *)(iVar4 + 0x1c) << 3);
      if (-1 < iVar2) {
        pcVar3 = *(code **)(*(int *)(iVar4 + 0x18) + 4);
        if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(), -1 < iVar2)) {
          FUN_0c12a25c(iVar1,0);
          cache_add_internal_no_lock(iVar1 + 0xc);
          *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 **)(iVar1 + 0x34) = (undefined4 *)(iVar4 + 0x10);
          *(int *)(*(int *)(iVar4 + 0x10) + 4) = iVar1 + 0x30;
          *(int *)(iVar4 + 0x10) = iVar1 + 0x30;
          *(int *)(param_1 + 0x14) = iVar1;
          FUN_0c12697c(iVar4);
          return iVar2;
        }
        FUN_0c126314(iVar1 + 0x1c);
      }
      aod_alarm_cb(iVar1);
      FUN_0c12697c(iVar4);
      return iVar2;
    }
    FUN_0c12697c(iVar4);
    iVar1 = -0xc;
  }
  return iVar1;
}


