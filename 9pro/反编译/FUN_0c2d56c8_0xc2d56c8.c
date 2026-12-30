// FUN_0c2d56c8 @ 0xc2d56c8  (thumb)

undefined4 FUN_0c2d56c8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  char acStack_34 [8];
  undefined1 auStack_2c [24];
  
  FUN_0c2ea340(acStack_34,9);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar1,0x200c90a8,0xff);
  get_connect_state(uVar1,2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1baf58(uVar1,0x130,0x30);
  func_0x0c4349c0(auStack_2c,0);
  uVar3 = (uint)*(byte *)(param_2 + 0x4e);
  if (acStack_34[0] == '\x01') {
    if (uVar3 < 0xd) {
      if (uVar3 == 0) {
        uVar3 = 0xc;
      }
      uVar2 = FUN_0c0645e0(0x2c6e1fdd);
      uVar4 = *(undefined1 *)(param_2 + 0x4f);
    }
    else {
      uVar2 = FUN_0c0645e0(0x2c6e1f46);
      uVar4 = *(undefined1 *)(param_2 + 0x4f);
      uVar3 = uVar3 - 0xc;
    }
  }
  else {
    uVar4 = *(undefined1 *)(param_2 + 0x4f);
    uVar2 = 0x2c6bc2c8;
  }
  FUN_0c068350(auStack_2c,0x14,uVar2,uVar3,uVar4);
  vibrate_custom_timer_cb(uVar1,auStack_2c);
  return uVar1;
}


