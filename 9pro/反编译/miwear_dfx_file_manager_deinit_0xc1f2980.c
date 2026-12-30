// miwear_dfx_file_manager_deinit @ 0xc1f2980  (thumb)

void miwear_dfx_file_manager_deinit(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c68a5b4,0x2c690538,0x2c68ceee,param_4);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c690538,0x2c68ceee,param_4);
  }
  else {
    uRam200c8d5c = 0;
    FUN_0c1fa220();
    iRam200c9180 = param_2;
    uRam200c9184 = FUN_0c1bf09c(param_2);
    FUN_0c1baf58(uRam200c9184,0x14f,0x1df);
    FUN_0c1bafe2(uRam200c9184,1,0,0);
    FUN_0c1bbaba(uRam200c9184,0x10);
    FUN_0c1c2f4a(uRam200c9184,0,0);
    FUN_0c1c2f3a(uRam200c9184,0xff000000,0);
    FUN_0c1c2faa(uRam200c9184,0,0);
    FUN_0c1c2f9a(uRam200c9184,0xfff9ac1b,0);
    FUN_0c1c2efa(iRam200c9180,0x20,0);
    FUN_0c3be6bc(iRam200c9180,1);
    if (param_3 == 0) {
      iRam200c91dc = 0;
    }
    else {
      iRam200c8ff8 = param_3;
      if (0 < iRam200c91dc) {
        uRam200c8ff4 = FUN_0c1deba0(iRam200c9180);
        FUN_0c1bafe2(uRam200c8ff4,1,0,0);
        ingore_call_or_msg(uRam200c8ff4,iRam200c8ff8);
      }
    }
    iVar1 = FUN_0c1f1210();
    if (iVar1 != 0) {
      if (iRam200c8d64 == 0) {
        FUN_0c06b0e8(6,0x2c68a5e6,0x2c690538,0x2c68cc19);
        iRam200c8d64 = FUN_0c071170(0x10);
      }
      if (iRam200c8d64 != 0) {
        func_0x0c4349c0(iRam200c8d64,0,0x10);
        deal_json_read_watchface_list(uRam200c9184);
        return;
      }
      FUN_0c06b0e8(3,0x2c68a60f,0x2c690538,0x2c68cc19);
    }
    FUN_0c1ef580();
  }
  return;
}


