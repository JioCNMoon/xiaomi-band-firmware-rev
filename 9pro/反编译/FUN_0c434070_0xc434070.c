// FUN_0c434070 @ 0xc434070  (thumb)

undefined4 FUN_0c434070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space();
  FUN_0c1bba44(uVar2,0x40000,param_3,param_4,uVar3);
  FUN_0c1bba44(uVar2,0x20000);
  sVar1 = FUN_0c1ba18c(param_1,0);
  nfc_nfcid_crack_sector_callback(uVar2,(int)-sVar1);
  return uVar2;
}


