// FUN_0c24bf54 @ 0xc24bf54  (thumb)

int FUN_0c24bf54(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c06b0e8(6,0x2c6acc4e,0x2c6acb8b,0x2c6ad7b1);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6ad7b1);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c1f02b4(param_1);
    uVar2 = FUN_0c0645e0(*(undefined4 *)(iRam200ccaf8 + param_2 * 0x1c + 4));
    system_network_init(iVar1,0,uVar2,0,0,0,*(undefined1 *)(iRam200ccaf8 + param_2 * 0x1c + 0x10));
    *(undefined2 *)(iVar1 + 0x58) = 200;
    FUN_0c1f67f8(iVar1,2);
    FUN_0c1bbaba(iVar1,0x10);
    uVar2 = lv_led(iVar1);
    FUN_0c1baf58(uVar2,0x70,0x3c);
    FUN_0c1c309a(uVar2,0x20,0);
    FUN_0c3bdaba(uVar2,0xffffffff);
    FUN_0c1c2f4a(uVar2,0x19,0);
    FUN_0c1bafe2(uVar2,8,0xfffffff4,0);
    uVar3 = FUN_0c1debbc(uVar2);
    FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    uVar4 = FUN_0c0645e0(0x2c6ac591);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1c308a(uVar3,2,0);
    FUN_0c1bafe2(uVar3,9,0,0);
    FUN_0c1b913a(uVar3,0x58);
    FUN_0c248788(uVar3);
    FUN_0c1c11e4(uVar2,&UNK_0c2cbe7d);
    close_sync_timer(uVar2,&UNK_0c2cbe7d,7,param_2);
  }
  return iVar1;
}


