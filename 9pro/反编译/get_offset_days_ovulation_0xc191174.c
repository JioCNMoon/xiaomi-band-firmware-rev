// get_offset_days_ovulation @ 0xc191174  (thumb)

void get_offset_days_ovulation(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c440f24();
  *(char *)(param_1 + 0x5b9) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x5ba) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  *(undefined1 *)(param_1 + 0x5bb) = *(undefined1 *)(param_2 + 0x26);
  *(undefined1 *)(param_1 + 0x5bc) = *(undefined1 *)(param_2 + 0x27);
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5b9);
  if (iVar1 != 4) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  return;
}


