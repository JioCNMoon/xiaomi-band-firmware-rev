// __call @ 0xc05afa0  (thumb)

void __call(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [176];
  
  gattc_slave_device_init(param_4,param_3);
  uVar4 = 0;
  do {
    if ((uVar4 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 8;
    }
    bVar1 = system_event_poll_callback((uVar4 & 0xfe) + 0x100,uVar2);
    uVar3 = (uint)bVar1;
    if (uVar3 < 8) {
      uVar2 = bluelet_rfcomm_disconnect(uVar3 * 2 + 0x1ec);
      *(short *)(uVar3 * 2 + 0x200b5722) = (short)uVar2;
      uStack_d4 = 0;
      func_0x0c4349c0(auStack_d0,0,0xb0);
      FUN_0c068350(&uStack_d4,0xb4,0x2c5de1c0,0x2c5de4aa,uVar3,uVar2);
      FUN_0c058904(&uStack_d4);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 8);
  return;
}


