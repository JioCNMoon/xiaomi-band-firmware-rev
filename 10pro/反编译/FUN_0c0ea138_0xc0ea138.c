// FUN_0c0ea138 @ 0xc0ea138  (thumb)

int FUN_0c0ea138(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  puVar1 = (undefined4 *)screen_init(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return -0xc;
  }
  lv_cache_entry_dec_ref(iVar4 + 0xd8);
  cVar2 = *(char *)(iVar4 + 0xd4);
  if (cVar2 == -1) {
    aod_alarm_cb(puVar1);
    iVar5 = -0x18;
  }
  else {
    if (cVar2 == '\0') {
      pcVar3 = *(code **)**(undefined4 **)(iVar4 + 0xd0);
      iVar5 = (*pcVar3)(*(undefined4 **)(iVar4 + 0xd0),param_1,1,pcVar3,param_4);
      if (iVar5 < 0) {
        aod_alarm_cb(puVar1);
        goto LAB_0c0ea18a;
      }
      cVar2 = *(char *)(iVar4 + 0xd4);
    }
    else {
      iVar5 = 0;
    }
    *(char *)(iVar4 + 0xd4) = cVar2 + '\x01';
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *puVar1 = *(undefined4 *)(iVar4 + 200);
    puVar1[1] = (undefined4 *)(iVar4 + 200);
    *(undefined4 **)(*(int *)(iVar4 + 200) + 4) = puVar1;
    *(undefined4 **)(iVar4 + 200) = puVar1;
    puVar1[3] = *(undefined4 *)(iVar4 + 0x210);
  }
LAB_0c0ea18a:
  FUN_0c12697c(iVar4 + 0xd8);
  return iVar5;
}


