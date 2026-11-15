// bts_ble_set_phy @ 0xc20bdfc  (thumb)

void bts_ble_set_phy(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  func_0x0c06b0e8(6,0x2c695833,0x2c69902c,0x2c696a2e);
  cRam200ca839 = '\x01';
  uRam200ca810 = 0;
  puRam200ca968 = (undefined4 *)func_0x0c071170(0x20);
  if (puRam200ca968 == (undefined4 *)0x0) {
    uVar8 = 0x2c69545e;
    uVar5 = 0x2c696a2e;
  }
  else {
    func_0x0c066740(puRam200ca968,0x20);
    puVar1 = puRam200ca968;
    *puRam200ca968 = param_1;
    puVar1[1] = param_2;
    func_0x0c06b0e8(6,0x2c695d9f,0x2c69902c,0x2c69691a);
    if (puRam200ca968 == (undefined4 *)0x0) {
      uVar8 = 0x2c69545e;
    }
    else {
      iVar7 = puRam200ca968[1];
      if (iVar7 != 0) {
        func_0x0c1be9ee(iVar7,0);
        uVar8 = FUN_0c1debbc(iVar7);
        vibrate_custom_timer_cb(uVar8,0x2c6ba5dc);
        func_0x0c1b913a(uVar8,0xbe);
        func_0x0c1c308a(uVar8,2,0);
        func_0x0c2eee14(uVar8,0x200ba28c,0xff,0);
        func_0x0c1bafe2(uVar8,2,0,0x41);
        btm_set_afh_channel_classification(uVar8);
        puRam200ca968[5] = uVar8;
        uVar8 = func_0x0c3bda64(iVar7);
        func_0x0c1baf58(uVar8,0x3c);
        func_0x0c3bdaba(uVar8,0xff121212);
        func_0x0c1c309a(uVar8,0x7fff,0);
        func_0x0c3bda96(uVar8,0x2c695dcc);
        func_0x0c1bafe2(uVar8,1,7,0x38);
        func_0x0c1c1158(uVar8,&UNK_0c2886f9,7,0);
        uVar8 = func_0x0c3bda64(iVar7);
        func_0x0c1baf58(uVar8,0x3c);
        func_0x0c3bdaba(uVar8,0xff121212);
        func_0x0c1c309a(uVar8,0x7fff,0);
        func_0x0c3bda96(uVar8,0x2c695dee);
        func_0x0c1bafe2(uVar8,3,0xfffffff9,0x38);
        func_0x0c1c1158(uVar8,&UNK_0c288699,7,0);
        uVar8 = func_0x0c0645e0(0x2c695d84);
        uVar8 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(iVar7,uVar8,0,0,0);
        puRam200ca968[3] = uVar8;
        uVar8 = func_0x0c1bf09c();
        func_0x0c2f3a00();
        func_0x0c1baf58(uVar8,0x62,0x2a);
        func_0x0c1bafe2(uVar8,8,0xfffffff6,0);
        puRam200ca968[4] = uVar8;
        uVar8 = func_0x0c1bf09c(uVar8);
        func_0x0c2f3a00();
        func_0x0c1baf58(uVar8,0x5e,0x27);
        func_0x0c1c309a(uVar8,0x20,0);
        func_0x0c1c2f3a(uVar8,0xff222222,0);
        FUN_0c1efff6(uVar8);
        func_0x0c1bba44(uVar8,2);
        func_0x0c1be9dc(uVar8,0x14);
        func_0x0c1c1158(uVar8,&UNK_0c2885f9,7,0);
        uVar8 = FUN_0c1debbc(uVar8);
        uVar5 = func_0x0c0645e0(0x2c692fd5);
        vibrate_custom_timer_cb(uVar8,uVar5);
        func_0x0c1b913a(uVar8,0x50);
        func_0x0c1c303a(uVar8,0xff277af7,0);
        func_0x0c1c308a(uVar8,2,0);
        get_connect_state(uVar8,3);
        func_0x0c2eee14(uVar8,0x200c9c9c,0xff,0);
        func_0x0c1bba44(uVar8,0x4000);
        FUN_0c1efff6(uVar8);
        puVar1 = puRam200ca968 + 4;
        puRam200ca968[7] = uVar8;
        func_0x0c1bba44(*puVar1,1);
        uVar8 = func_0x0c1bef90(0x2c696dc0,iVar7);
        func_0x0c1be908();
        func_0x0c1baf58(uVar8,0x147,0x25);
        func_0x0c1bafe2(uVar8,2,0,0x78);
        puRam200ca968[6] = uVar8;
        func_0x0c03b094(0,&puStack_88);
        puStack_78 = puStack_88;
        puStack_74 = (undefined *)uStack_84;
        func_0x0c0712d4(&puStack_78,auStack_54);
        func_0x0c06b0e8(6,0x2c695e11,0x2c69902c,0x2c69691a,uStack_40,uStack_44,uStack_48);
        sVar2 = (short)uStack_44 + 1 + ((short)uStack_40 + -0x65) * 0xc;
        func_0x0c06b0e8(6,0x2c643305,0x2c69902c,0x2c69691a,(int)sVar2);
        iVar4 = func_0x0c3be8b4(iVar7);
        *(undefined1 *)(iVar4 + 0x5b) = 1;
        func_0x0c3bea8c(iVar4,0);
        puRam200ca968[2] = iVar4;
        func_0x0c4349c0(auStack_68,0,0x10);
        puStack_78 = &UNK_0c28d409;
        puStack_74 = &UNK_0c2888c1;
        puStack_70 = &UNK_0c28bb11;
        puStack_6c = &UNK_0c28d5e1;
        sVar3 = sVar2;
        if (cRam200ca839 == '\0') {
          uRam200ca810 = 1;
          sVar3 = sRam200ca78a;
        }
        sRam200ca78a = sVar3;
        if (iRam200ca934 != 0) {
          func_0x0c1d8498();
          iRam200ca934 = 0;
        }
        iRam200ca934 = func_0x0c071170(0x5a0);
        iVar6 = 0;
        do {
          iStack_64 = iRam200ca934;
          *(short *)(iRam200ca934 + iVar6 * 2) = sVar2 + (short)iVar6;
          iStack_64 = iStack_64 + iVar6 * 2;
          iVar6 = iVar6 + 1;
          func_0x0c3be8d0(iVar4,&puStack_78);
        } while (iVar6 != 0x2d0);
        func_0x0c1b913a(iVar4,0x150);
        func_0x0c1b916c(iVar4,300);
        func_0x0c1bafe2(iVar4,2,0,0xa8);
        func_0x0c3be6bc(iVar4,1);
        func_0x0c1c1158(iVar4,&UNK_0c2888f9,0);
        func_0x0c3bf400(iVar4);
        func_0x0c3bff20(iVar4,(int)sRam200ca8ba,0);
        uVar8 = func_0x0c1bf09c(iVar7);
        func_0x0c2f3a00();
        func_0x0c1baf58(uVar8,0x12,0x1e0);
        func_0x0c1c2f4a(uVar8,0);
        func_0x0c1bba44(uVar8,0x40000);
        func_0x0c1bba44(uVar8,0x20000);
        func_0x0c1bafe2(uVar8,4,0);
        return;
      }
      uVar8 = 0x2c695dc0;
    }
    uVar5 = 0x2c69691a;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,uVar5,uVar8);
  return;
}


