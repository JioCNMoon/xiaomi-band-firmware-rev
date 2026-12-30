// FUN_0c4f9360 @ 0xc4f9360  (thumb)

undefined4 FUN_0c4f9360(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [128];
  undefined4 uStack_48;
  undefined1 auStack_44 [68];
  
  uStack_48 = 0;
  func_0x0c4349c0(auStack_44,0,0x3c);
  decode_binding_data(&UNK_0c281d81);
  iVar1 = field_data_handle(&uStack_48,0x200efb4c);
  if (iVar1 == 0) {
    uStack_cc = 0;
    func_0x0c4349c0(auStack_c8,0,0x7d);
    FUN_0c4e4598(&uStack_48,&uStack_cc,0x40);
    uVar2 = FUN_0c4de5b4(&uStack_cc);
    miwear_sar_fsm_recv_cb(param_1,0x2c7c1bbc,uVar2);
    uVar2 = 0;
  }
  else {
    FUN_0c4e4dc0(0x2c7c1d44,0x2c7c1c48,0x2c7c1a9e,0x2c7c1db0,0x86);
    uVar2 = 8;
  }
  return uVar2;
}


