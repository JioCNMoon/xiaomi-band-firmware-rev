//  @ 0xc1fab74  (thumb)

void FUN_0c1fab74(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  
  func_0x0c1bbaba();
  func_0x0c1baf58();
  if (*unaff_r4 != 0) {
    func_0x0c06b0e8(3,0x2c68effc,0x2c68a8b2,0x2c69147e);
    func_0x0c3cc800(*unaff_r4,2);
    func_0x0c3cbc80(*unaff_r4,uRam200b5ca4);
    func_0x0c3cce14(*unaff_r4,2);
    func_0x0c3cbcc4(*unaff_r4,2);
    func_0x0c3cbd10(*unaff_r4,2);
  }
  uVar1 = FUN_0c1debbc();
  func_0x0c1baf58(uVar1,0x144,0x27d1);
  func_0x0c1bafe2(uVar1,2,0,0x26);
  uVar2 = func_0x0c2f3b20(0x200c9c94);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1c304a(uVar1,0xff,0);
  uVar2 = func_0x0c0645e0(0x2c68f037);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = FUN_0c1debbc();
  func_0x0c1baf58(uVar2,0x144,0x27d1);
  uVar3 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1c304a(uVar2,0xff,0);
  uVar3 = func_0x0c0645e0(0x2c68f04d);
  vibrate_custom_timer_cb(uVar2,uVar3);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  uVar1 = func_0x0c3bda64();
  func_0x0c1baf58(uVar1,0x144,0x58);
  func_0x0c1c309a(uVar1,100,0);
  func_0x0c1c2f3a(uVar1,0xff0d84ff,0);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar1,uVar3,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
  func_0x0c433cf8(uVar1);
  uVar2 = func_0x0c0645e0(0x2c693468);
  func_0x0c3bdb78(uVar1,uVar2);
  func_0x0c1c1158(uVar1,&UNK_0c277881,7,0);
  func_0x0c1c2efa();
  return;
}


