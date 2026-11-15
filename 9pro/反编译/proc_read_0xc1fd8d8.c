// proc_read @ 0xc1fd8d8  (thumb)

void proc_read(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_2c;
  
  if (cRam200a2a74 != '\0') {
    func_0x0c06b0e8(4,0x2c68fe61,0x2c68a8b2,0x2c690c95);
    uRam200c9a58 = 1;
    cRam200a2a74 = '\0';
    FUN_0c1fa5f0(4);
    iVar3 = iRam200c9d2c;
    if (iRam200c9d2c != 0) {
      func_0x0c1c2cf2(iRam200c9d2c);
      uVar4 = func_0x0c1bf09c(iVar3);
      func_0x0c2f3a00();
      FUN_0c1f0074(uVar4,0,0);
      sVar1 = *(short *)(iVar3 + 0x18);
      sVar2 = *(short *)(iVar3 + 0x14);
      func_0x0c1bbaba(uVar4,0x10);
      func_0x0c1baf58(uVar4,(int)(short)((sVar1 + 1) - sVar2),0x27d1);
      func_0x0c1c2cf2(uVar4);
      uVar5 = func_0x0c0645e0(0x2c68edd4);
      miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar4,uVar5,0,0,0);
      if (iRam200c9a64 != 0) {
        func_0x0c06b0e8(3,0x2c68fe82,0x2c68a8b2,0x2c690c95);
        func_0x0c3cc800(iRam200c9a64,1);
        func_0x0c3cce14(iRam200c9a64,2);
      }
      uVar5 = func_0x0c3b48c4(uVar4);
      ingore_call_or_msg(uVar5,0x2c689976);
      func_0x0c1bafe2(uVar5,2,0,0x89);
      func_0x0c1d9218(&uStack_6c);
      puStack_68 = &UNK_0c2776f9;
      uStack_44 = 0xe10;
      uStack_40 = 2000;
      uStack_2c = 0xffff;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_6c = uVar5;
      FUN_0c1dbb58(&uStack_6c);
      uVar6 = FUN_0c1debbc(uVar4);
      func_0x0c1baf58(uVar6,0x140,0x27d1);
      func_0x0c1bc8b8(uVar6,uVar5,0xe,0,0x12);
      uVar5 = func_0x0c2f3b20(0x200c9c94);
      func_0x0c1c305a(uVar6,uVar5,0);
      func_0x0c1c308a(uVar6,2,0);
      func_0x0c1c304a(uVar6,0xff,0);
      uVar5 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar6,uVar5,0);
      uVar5 = func_0x0c0645e0(0x2c68febe);
      vibrate_custom_timer_cb(uVar6,uVar5);
      uVar4 = FUN_0c1debbc(uVar4);
      func_0x0c1baf58(uVar4,0x144,0x27d1);
      func_0x0c1bc8b8(uVar4,uVar6,0xe,0,0);
      func_0x0c1c303a(uVar4,0xff999999,0);
      func_0x0c1c304a(uVar4,0x99,0);
      uVar5 = func_0x0c2f3b20(0x200c90b8);
      func_0x0c1c305a(uVar4,uVar5,0);
      func_0x0c1c308a(uVar4,2,0);
      uVar5 = func_0x0c0645e0(0x2c68fecd);
      vibrate_custom_timer_cb(uVar4,uVar5);
      if (iRam200c9b4c != 0) {
        func_0x0c1d8698();
        iRam200c9b4c = 0;
      }
      iRam200c9b4c = FUN_0c1da288(&UNK_0c27dce1,2000,0);
      if (iRam200c9a60 != 0) {
        func_0x0c1d8698();
        iRam200c9a60 = 0;
      }
      iRam200c9a60 = FUN_0c1da288(&UNK_0c27d4e9,40000,iVar3);
    }
  }
  return;
}


