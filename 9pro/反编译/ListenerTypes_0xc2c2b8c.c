// ListenerTypes @ 0xc2c2b8c  (thumb)

void ListenerTypes(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c2c1eb4();
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x14));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x18));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x1c));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x30));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0xc));
  FUN_0c1c308a(*(undefined4 *)(iRam200cf900 + 0x30),0);
  uVar2 = *(undefined4 *)(iRam200cf900 + 0x30);
  uVar1 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar2,uVar1,0);
  uVar2 = *(undefined4 *)(iRam200cf900 + 0x30);
  uVar1 = FUN_0c0645e0(0x2c6d8cd5);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x30),2,0,0xe4);
  if (*(int *)(iRam200cf900 + 0x18) == 0) {
    FUN_0c06b0e8(3,0x2c6d8ce0,0x2c6e44b8,0x2c6d9b36);
  }
  else {
    FUN_0c3dcaec(0x2c6d8c28);
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    FUN_0c1d86bc();
    FUN_0c1dbae8(iRam200cfe04);
    FUN_0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x1c),2,0,0x168);
    FUN_0c1c308a(*(undefined4 *)(iRam200cf900 + 0x1c),0);
    FUN_0c46e654(*(undefined4 *)(iRam200cf900 + 0x40));
    FUN_0c472374(*(undefined4 *)(iRam200cf900 + 0x18));
    FUN_0c2bc188(0);
    uRam200cf81c = 1;
    FUN_0c2c0858();
  }
  return;
}


