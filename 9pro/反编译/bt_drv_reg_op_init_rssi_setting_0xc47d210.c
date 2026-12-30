// bt_drv_reg_op_init_rssi_setting @ 0xc47d210  (thumb)

void bt_drv_reg_op_init_rssi_setting(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  cVar1 = cRam200badf0;
  iVar2 = FUN_0c0e8f18();
  if ((cVar1 == '\0') || (iVar2 == 0)) {
    FUN_0c06b0e8(6,0x2c79c7a7,0x2c640109,0x2c79ec7a,cVar1,iVar2);
  }
  else if ((param_1 & bRam200bab10) == 0) {
    FUN_0c06b0e8(6,0x2c79c7d6,0x2c640109,0x2c79ec7a,param_1);
    FUN_0c47d010();
    uVar3 = (uint)bRam200bab10;
    bRam200bab10 = (byte)(uVar3 & 0x8f);
    FUN_0c47d060(uVar3 & 0x8f | param_1);
  }
  else if (param_1 == 0x10) {
    FUN_0c099a74(0x200bab18,&UNK_0c160a6d,60000,0,0,0);
  }
  else if (param_1 == 0x20) {
    FUN_0c0e0fa8();
  }
  return;
}


