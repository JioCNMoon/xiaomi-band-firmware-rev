// FUN_0c5e3644 @ 0xc5e3644  (thumb)

void FUN_0c5e3644(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c83f8(param_1,0xff,0);
  func_0x0c4c93c0(param_1,0x71,0);
  uVar1 = FUN_0c125c38(0x2cbf8b20);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,1,0,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6a2d01,7,0);
  if (cRam20124129 != '\0') {
    cRam20124129 = '\0';
    FUN_0c130d20(6,0x2cbf8b40,0x2cbf71b0,0x2cd42f30);
    uRam201243b0 = uRam20124130;
    uRam201243b4 = uRam20124134;
    uRam201243a8 = uRam20124138;
    uRam201243aa = uRam2012413a;
  }
  uRam200de228 = FUN_0c125c38(0x2cbf8b64);
  uVar3 = uRam201243b4;
  uVar1 = uRam201243b0;
  iVar2 = FUN_0c67e3a4(uRam201243b0,uRam201243b4,0,0x40320000);
  if (iVar2 == 0) {
    iVar2 = FUN_0c67e3b8(uVar1,uVar3,0,0x40400000);
    if (iVar2 == 0) {
      FUN_0c12a8bc(0x20124380,0x10,0x2cbf89e0);
      uRam200de23c = 0x20124380;
    }
    else {
      uRam200de23c = FUN_0c125c38(0x2cbf89c8);
    }
  }
  else {
    uRam200de23c = FUN_0c125c38(0x2cbf89b0);
  }
  uRam200de240 = FUN_0c125c38(0x2cbf8b80);
  uRam200de250 = FUN_0c125c38(0x2cbf8b98);
  iVar2 = 0;
  puVar4 = (undefined4 *)0x200de224;
  while( true ) {
    while( true ) {
      uVar1 = FUN_0c408514(param_1);
      *puVar4 = uVar1;
      func_0x0c4c8628(uVar1,puVar4[3],puVar4[4]);
      FUN_0c408560(*puVar4,0,puVar4[1],puVar4[2],0,0,0);
      if (iVar2 != 0) break;
      func_0x0c4c8ef0(uRam200de224,param_1,2,0,0x38);
      iVar2 = 1;
      puVar4 = puVar4 + 5;
    }
    func_0x0c4c8ef0(*puVar4,puVar4[-5],0xe,0,8);
    uVar1 = uRam200de224;
    if (iVar2 == 2) break;
    iVar2 = 2;
    puVar4 = puVar4 + 5;
  }
  uVar3 = FUN_0c408ae0(uRam200de224);
  func_0x0c4c8830(uVar3,1,0);
  uRam20124398 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c8960(uRam20124398,2);
  func_0x0c4c83f0(uRam20124398,&UNK_0c6a35a9,7,0);
  func_0x0c4c9188(uRam20124398,8,0xfffffff6,0);
  uVar1 = uRam200de238;
  uVar3 = FUN_0c408ad0(uRam200de238);
  func_0x0c4c8628(uVar3,uRam200de244,uRam200de248);
  func_0x0c4c9188(uVar3,9,0);
  uVar3 = FUN_0c408ae0(uVar1);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,5,0,0xffffffe4);
  uVar3 = FUN_0c408b30(uVar1);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c9188(uVar3,1,0xc,0x10);
  FUN_0c3ff898(uVar3,0x2010ce5c,0xff,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  func_0x0c4c8a70(uVar3,0x999999,0);
  uRam201243a0 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uRam201243a0,0x2cbf8bb8);
  epoll_setup(uRam201243a0,&UNK_0c6a2e11);
  func_0x0c4c9188(uRam201243a0,4,10,0xfffffff2);
  uRam201243a4 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uRam201243a4,0x2cbf8bdc);
  epoll_setup(uRam201243a4,&UNK_0c6a2dbd);
  func_0x0c4c9188(uRam201243a4,6,0xfffffff6,0xfffffff2);
  uVar1 = uRam200de24c;
  uVar3 = FUN_0c408ae0(uRam200de24c);
  func_0x0c4c8830(uVar3,1,0);
  uRam2012439c = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c8960(uRam2012439c,2);
  func_0x0c4c83f0(uRam2012439c,&UNK_0c6a3509,7,0);
  func_0x0c4c9188(uRam2012439c,8,0xfffffff6,0);
  FUN_0c5e2d28();
  epoll_pwait();
  if (iRam20124300 != 0) {
    uStack_6c = 1;
    uStack_68 = 10;
    uStack_64 = 7;
    uStack_5c = 0xb;
    uStack_98 = 4;
    puStack_94 = &uStack_88;
    uStack_78 = 1;
    uStack_74 = 1;
    uStack_80 = 3;
    uStack_88 = 7;
    uStack_7c = 7;
    uStack_70 = 7;
    iStack_84 = iVar2;
    iStack_60 = iVar2;
    (**(code **)(iRam20124300 + 0x1c))(uRam20124304,&uStack_98,&UNK_0c6a3215,0);
    uStack_90 = 4;
    uStack_34 = 7;
    uStack_50 = 3;
    uStack_2c = 0xb;
    puStack_8c = &uStack_58;
    uStack_48 = 1;
    uStack_44 = 1;
    uStack_40 = 7;
    uStack_3c = 1;
    uStack_58 = 7;
    uStack_4c = 7;
    uStack_38 = 10;
    iStack_54 = iVar2;
    iStack_30 = iVar2;
    (**(code **)(iRam20124300 + 0x24))(uRam20124304,&uStack_90,&UNK_0c6a2fd9,0);
  }
  if (iRam20124394 == 0) {
    uRam20124390 = 0;
    iRam20124394 = report_screen_on_count_power_event(0x88);
    if (iRam20124394 == 0) {
      FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd42f30);
      return;
    }
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,iRam20124394);
  }
  uRam201243cc = 0;
  uRam201243c8 = 0;
  uRam201243c4 = 0;
  uRam201243c0 = 0;
  uRam201243bc = 0;
  uRam201243b8 = 0;
  return;
}


