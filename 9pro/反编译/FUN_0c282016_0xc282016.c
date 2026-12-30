// FUN_0c282016 @ 0xc282016  (thumb)

void FUN_0c282016(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_90;
  undefined1 auStack_8c [124];
  
  uStack_90 = param_2;
  func_0x0c4349c0(auStack_8c,param_2,0x7c);
  iVar1 = btmsg_client_start();
  if (iVar1 < 0x3d) {
    uVar2 = FUN_0c0645fa(0x2c6c0a2c,0x2c6c0a16,iVar1);
  }
  else {
    iVar1 = iVar1 / 0x3c;
    uVar2 = FUN_0c0645fa(0x2c6c0a57,0x2c6c0a41,iVar1);
  }
  FUN_0c068350(&uStack_90,0x80,uVar2,iVar1);
  vibrate_custom_timer_cb(uRam200ce728,&uStack_90);
  return;
}


