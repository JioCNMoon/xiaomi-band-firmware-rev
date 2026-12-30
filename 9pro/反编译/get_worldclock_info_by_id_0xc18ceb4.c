// get_worldclock_info_by_id @ 0xc18ceb4  (thumb)

void get_worldclock_info_by_id(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = detail_get_time(0x2c672526);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = 3;
    uVar5 = 0x2c672540;
    uVar4 = *puVar2;
  }
  else {
    FUN_0c18795c(param_1,0x2c673054,0,0,0);
    FUN_0c18795c(param_1,0x2c673014,0,0,0);
    FUN_0c18795c(param_1,0x2c67305c,0,0,0);
    uVar4 = FUN_0c1879d0(param_1,0x2c67301c,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    uVar3 = 6;
    uVar5 = 0x2c672551;
    uVar4 = uRam200be260;
  }
  FUN_0c06b0e8(uVar3,uVar5,0x2c67cc51,uVar4);
  return;
}


