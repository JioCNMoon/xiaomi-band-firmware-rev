// FUN_0c0e1d8c @ 0xc0e1d8c  (thumb)

int FUN_0c0e1d8c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 auStack_3c [12];
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    iVar5 = iVar4 + 4;
    iVar1 = lv_cache_entry_dec_ref(iVar5);
    if (-1 < iVar1) {
      if (*(short *)(iVar4 + 0x14) < 1) {
        lv_cache_create(iVar5);
        aod_alarm_cb(iVar4);
        *(undefined4 *)(param_1 + 0x18) = 0;
        return 0;
      }
      *(undefined1 *)(iVar4 + 0x16) = 1;
      FUN_0c12697c(iVar5);
    }
    return iVar1;
  }
  uVar6 = FUN_0c124180(0x2cb240c0,0x14e,0);
  uVar2 = (uint)uVar6 >> ((uint)uVar6 & 0xff);
  if ((uVar2 == 0) || (0x3e7ffffffff < uVar6)) {
    FUN_0c124180(0x2cb240c0,0x192,0);
  }
  else {
    puVar3 = (uint *)screen_init(0x18);
    if (puVar3 != (uint *)0x0) {
      *puVar3 = uVar2;
      cache_add_internal_no_lock(puVar3 + 1);
      FUN_0c12a8bc(auStack_3c,0xc,0x2cb240e8,(int)(uVar6 >> 0x20));
      iVar4 = FUN_0c0eff60(auStack_3c,0x2ccbe1e0,0x1b6,puVar3);
      if (-1 < iVar4) {
        return 0;
      }
      lv_cache_create(puVar3 + 1);
      aod_alarm_cb(puVar3);
      return iVar4;
    }
  }
  return -0xc;
}


