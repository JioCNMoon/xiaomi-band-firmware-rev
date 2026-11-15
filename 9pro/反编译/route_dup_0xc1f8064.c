// route_dup @ 0xc1f8064  (thumb)

void route_dup(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  func_0x0c06b0e8(6,0x2c68dffa,0x2c68dfe7,0x2c690b33);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68e00b,0x2c68dfe7,0x2c690b33);
  }
  else {
    iRam200c9d28 = param_2;
    func_0x0c1bbaba(param_2,0x10);
    iVar7 = iRam200c9d28;
    iVar6 = 0;
    uVar2 = func_0x0c0645e0(0x2c68e021);
    miwear_dfx_file_manager_set_sync_buffer_to_file_space(iVar7,uVar2,1,0,0);
    uVar2 = func_0x0c1bf09c(iRam200c9d28);
    func_0x0c1baf58(uVar2,0x150,0x1a8);
    func_0x0c2f3a00(uVar2);
    func_0x0c1c2efa(uVar2,0x20,0);
    func_0x0c1be9ee(uVar2,0);
    func_0x0c1bafe2(uVar2,2,0,0x38);
    iVar7 = 0xc;
    puVar8 = (undefined4 *)0x2c691908;
    do {
      uVar3 = func_0x0c3beedc(uVar2);
      func_0x0c1baf58(uVar3,0x136,0x32);
      func_0x0c1baf42(uVar3,0x10,iVar7);
      uVar4 = FUN_0c1debbc(uVar3);
      func_0x0c2eee14(uVar4,0x200c90a8,0x99,0);
      uVar5 = func_0x0c0645e0(*puVar8);
      vibrate_custom_timer_cb(uVar4,uVar5);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        func_0x0c1bafe2(uVar4,3,0);
      }
      iVar7 = FUN_0c1debbc(uVar2);
      func_0x0c1b913a(iVar7,0x130);
      if ((iVar6 == 2) && (cRam200c9008 == '\0')) {
        func_0x0c1b913a(iVar7,0x132);
      }
      get_connect_state(iVar7,0);
      func_0x0c2eee14(iVar7,0x200ba28c,0xff,0);
      func_0x0c1bc8b8(iVar7,uVar3,0xd,0,6);
      uVar3 = func_0x0c0645e0(puVar8[1]);
      vibrate_custom_timer_cb(iVar7,uVar3);
      func_0x0c1bc880(iVar7);
      sVar1 = func_0x0c1bc44c(iVar7);
      iVar6 = iVar6 + 1;
      iVar7 = (int)(short)(((*(short *)(iVar7 + 0x1a) + 0x15) - *(short *)(iVar7 + 0x16)) + sVar1);
      puVar8 = puVar8 + 2;
    } while (iVar6 != 4);
  }
  return;
}


