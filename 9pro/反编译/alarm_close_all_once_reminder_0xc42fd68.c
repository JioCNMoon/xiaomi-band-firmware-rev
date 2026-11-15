// alarm_close_all_once_reminder @ 0xc42fd68  (thumb)

void alarm_close_all_once_reminder(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [128];
  
  uVar1 = func_0x0c2a56ac();
  func_0x0c1b913a(uVar1,0x148);
  func_0x0c434fe4(uVar1,0x11c);
  func_0x0c1c2f3a(uVar1,0xff000000,0);
  func_0x0c1bc8b8(uVar1,param_1,2,0,0);
  func_0x0c1c1158(uVar1,&UNK_0c336b09,7,0);
  uVar2 = func_0x0c1debbc(uVar1);
  func_0x0c1b913a(uVar2,0x138);
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1bc8b8(uVar2,uVar1,2,0,0);
  func_0x0c1c308a(uVar2,2,0);
  uVar3 = func_0x0c0645e0(0x2c6d7a0e);
  func_0x0c1e3e08(uVar2,uVar3);
  uVar3 = func_0x0c1f0224(uVar1);
  uVar4 = func_0x0c2f3b20(0x200c9088);
  func_0x0c1f1e9c(uVar3,uVar4,0xffff2750,0x2c7af0ac,*(undefined1 *)(param_2 + 0x11));
  uVar4 = func_0x0c2f3b20(0x200c9088);
  func_0x0c1f1e9c(uVar3,uVar4,0xffff2750,0x2c64bb12,0x2c63643d);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
  uVar2 = func_0x0c1debbc(uVar1);
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x7c);
  func_0x0c1c303a(uVar2,0xffffffff,0);
  func_0x0c1b913a(uVar2,0x138);
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar4,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,8);
  uVar3 = func_0x0c0645e0(0x2c6d9416);
  func_0x0c068350(&uStack_a8,0x7f,uVar3,*(undefined1 *)(param_2 + 0x10));
  func_0x0c1e3e08(uVar2,&uStack_a8);
  uVar2 = func_0x0c0645e0(0x2c76caf1);
  uVar2 = func_0x0c2a4fc4(param_1,uVar2,&UNK_0c336a95,0);
  func_0x0c1baf58(uVar2,0xf0,0x60);
  func_0x0c1c309a(uVar2,0x32,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0,8);
  uVar1 = func_0x0c3bda80(uVar2);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar3,0);
  uVar1 = func_0x0c0645e0(0x2c6d446a);
  uVar1 = func_0x0c2a4fc4(param_1,uVar1,&UNK_0c336a95,1);
  func_0x0c1baf58(uVar1,0xf0,0x60);
  func_0x0c1c309a(uVar1,0x32,0);
  uVar3 = func_0x0c3bda80(uVar1);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar4,0);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0,8);
  func_0x0c1c2efa(param_1,4,0);
  return;
}


