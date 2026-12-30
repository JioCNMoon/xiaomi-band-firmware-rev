// FUN_0c0e2034 @ 0xc0e2034  (thumb)

int FUN_0c0e2034(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = *(byte **)(*(int *)(param_1 + 0x10) + 0x18);
  pbVar4 = *(byte **)(pbVar3 + 0x1c);
  iVar1 = screen_init(0x3c);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = (*pbVar4 - 1) * 0x18 + 0x20;
  iVar2 = FUN_0c1261ec(iVar1,0,iVar2 * (uint)*pbVar3,iVar2,param_4);
  if (-1 < iVar2) {
    iVar2 = lv_cache_entry_dec_ref(pbVar3 + 4);
    if (-1 < iVar2) {
      FUN_0c12a25c(iVar1 + 0x20,0);
      cache_add_internal_no_lock(iVar1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(pbVar3 + 0x14);
      *(byte **)(iVar1 + 0x18) = pbVar3 + 0x14;
      *(int *)(*(int *)(pbVar3 + 0x14) + 4) = iVar1 + 0x14;
      *(int *)(pbVar3 + 0x14) = iVar1 + 0x14;
      *(int *)(param_1 + 0x14) = iVar1;
      FUN_0c12697c(pbVar3 + 4);
      return iVar2;
    }
    FUN_0c126314(iVar1);
  }
  aod_alarm_cb(iVar1);
  return iVar2;
}


