// women_health_write_sections @ 0xc192370  (thumb)

void women_health_write_sections(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x554);
  *(byte *)(param_1 + 0x5b8) = *(byte *)(param_1 + 0x55a) & 0x7f | *(char *)(param_1 + 0x559) << 7;
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5b0,9);
  if (iVar1 != 9) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar3,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  return;
}


