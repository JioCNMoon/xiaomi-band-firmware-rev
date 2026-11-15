// on_bts_hidd_connection_state_changed @ 0xc210f24  (thumb)

undefined4 on_bts_hidd_connection_state_changed(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam200ba2a0 == 0) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699512);
  }
  else {
    uVar1 = (sRam200b9726 + -1) - (short)param_2;
    func_0x0c06b0e8(6,0x2c697e28,0x2c697b8a,0x2c699512,param_2,(int)(short)uVar1);
    if ((uVar1 < 99) && (*(int *)(iRam200ba2a0 + 0x18) != 0)) {
      iVar2 = func_0x0c1bf09c();
      func_0x0c1baf58(iVar2,0x144,0x4c);
      func_0x0c1bbaba(iVar2,0x10);
      if (iVar2 != 0) {
        func_0x0c44f0f4(iVar2,0);
        func_0x0c1c2f3a(iVar2,0xff222222,0);
        func_0x0c1c2f4a(iVar2,0xff,0);
        func_0x0c1f0074(iVar2,0);
        func_0x0c434f40(iVar2,0);
        func_0x0c1c2f2a(iVar2,0);
        func_0x0c1bbaba(iVar2,0x10);
      }
      func_0x0c1c309a(iVar2,0x28,0);
      uVar3 = func_0x0c1deba0(iVar2);
      func_0x0c1e17d8(uVar3,0x2c697e47);
      func_0x0c1c2f8a(uVar3,0x99,0);
      func_0x0c1bafe2(uVar3,7,7,0);
      uVar3 = func_0x0c1debbc(iVar2);
      func_0x0c2eee14(uVar3,0x200cab7c,0x99,0);
      uVar4 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar3,uVar4,0);
      func_0x0c1e3e08(uVar3,0x2c62996e);
      uVar3 = func_0x0c1debbc(iVar2);
      func_0x0c2eee14(uVar3,0x200cab8c,0xff,0);
      uVar4 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar3,uVar4,0);
      func_0x0c1e3e08(uVar3,0x2c62996e);
      if (iVar2 != 0) {
        on_hidd_device_state_changed_callback(iVar2,(short)uVar1 * 0x18 + 0x200b9728);
        return *(undefined4 *)(iRam200ba2a0 + 0x18);
      }
    }
  }
  return 0;
}


