// hid_device_register_device @ 0xc214194  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_device_register_device(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined1 auStack_30 [4];
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  FUN_0c06b0e8(6,0x2c6938fb,0x2c69902c,0x2c69923a);
  if (param_1 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else {
    if (param_2 != (short *)0x0) {
      iVar1 = bts_remove_bond((int)*param_2);
      iVar3 = (int)*param_2;
      iVar4 = iVar1;
      FUN_0c06b0e8(6,0x2c69391d,0x2c69902c,0x2c69923a,iVar3,iVar1);
      if (iVar1 < 1) {
        FUN_0c06b0e8(3,0x2c69394a,0x2c69902c,0x2c69923a,iVar3,iVar4);
      }
      else {
        FUN_0c1c2cf2(param_1);
        uRam200ca8c8 = FUN_0c3bdbdc(param_1);
        uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,0x2c62996e,1,0,0);
        test_server_phy_read_callback(uVar2,(int)*param_2);
        FUN_0c1f0074(uRam200ca8c8,0,0);
        FUN_0c1c2eea(uRam200ca8c8,0x38,0);
        nuttx_audio_decode_open(uRam200ca8c8,8);
        FUN_0c1c2efa(uRam200ca8c8,0x20,0);
        FUN_0c1bea14(uRam200ca8c8,0xc);
        FUN_0c3be6bc(uRam200ca8c8,1);
        func_0x0c4349c0(auStack_30,0);
        uVar2 = uRam200ca8c8;
        puStack_3c = &UNK_0c290579;
        puStack_38 = &UNK_0c293c09;
        puStack_34 = &UNK_0c293889;
        puStack_2c = &UNK_0c2905ed;
        uStack_28 = _pty_open_callback;
        puStack_24 = &UNK_0c29064f;
        psStack_40 = param_2;
        FUN_0c3bdbf8(uRam200ca8c8,&psStack_40);
        is_group_def(uVar2);
      }
      uRam200cab6c = 0;
      return;
    }
    uVar2 = 0x2c6d12c4;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69923a,uVar2);
  return;
}


