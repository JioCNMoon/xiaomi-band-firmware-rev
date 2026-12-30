// FUN_0c0f12d8 @ 0xc0f12d8  (thumb)

undefined4 FUN_0c0f12d8(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  char acStack_24 [8];
  
  acStack_24[1] = 0x3a;
  acStack_24[0] = *(char *)(param_1 + 0x8060) + '0';
  acStack_24[2] = 0;
  iVar2 = FUN_0c0f5644(0,acStack_24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0c0f073c();
  }
  bVar1 = *(byte *)(param_1 + 0x8060);
  iVar2 = lv_cache_entry_dec_ref(0x200c848c);
  if (-1 < iVar2) {
    iVar2 = *(int *)((uint)bVar1 * 8 + 0x200eef24);
    *(undefined4 *)((uint)bVar1 * 8 + 0x200eef24) = 0;
    FUN_0c12697c(0x200c848c);
    *param_2 = iVar2;
    pcVar4 = *(code **)(*(int *)(iVar2 + 0x10) + 4);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar2);
    }
    FUN_0c1439d4(param_1 + 0x8074);
    lv_cache_create(param_1 + 0x8064);
    aod_alarm_cb(param_1);
    return uVar3;
  }
  *param_2 = 0;
                    /* WARNING: Does not return */
  pcVar4 = (code *)software_udf(0xff,0xc0f1366);
  (*pcVar4)();
}


