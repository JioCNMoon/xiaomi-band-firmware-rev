// FUN_0c217664 @ 0xc217664  (thumb)

void FUN_0c217664(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined1 auStack_28 [4];
  undefined *puStack_24;
  
  uVar1 = FUN_0c3bdbdc();
  FUN_0c1baf58(uVar1,0x150,0x1e0);
  func_0x0c4349c0(auStack_28,0,0x18);
  uStack_38 = 0x200a3708;
  puStack_34 = &UNK_0c296b99;
  puStack_30 = &UNK_0c29b9c1;
  puStack_2c = &UNK_0c299edd;
  puStack_24 = &UNK_0c297657;
  FUN_0c3bdbf8(uVar1,&uStack_38);
  FUN_0c1bea14(uVar1,0xc);
  FUN_0c1c2eea(uVar1,0x38,0);
  FUN_0c1c2efa(uVar1,4,0);
  FUN_0c43401c(uVar1,0);
  nuttx_audio_decode_open(uVar1,8);
  is_group_def(uVar1);
  FUN_0c3be6bc(uVar1,1);
  uVar1 = FUN_0c0645e0(0x2c699bcf);
  miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,1,0,0);
  return;
}


