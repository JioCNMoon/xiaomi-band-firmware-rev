//  @ 0xc2049fc  (thumb)

void FUN_0c2049fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 unaff_d12;
  undefined8 in_d23;
  int in_stack_00000300;
  
  VectorHalvingSubtract(in_d23,unaff_d12,1,1);
  iVar3 = in_stack_00000300 + 0x1ae;
  uRam200ca344 = 2;
  func_0x0c3b466c(0x1e0005,2,1,0x21022200);
  func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c694b7c);
  func_0x0c1c2cf2(0xf7be4628);
  uVar1 = func_0x0c1bf09c(0xf7be4628);
  func_0x0c2f3ac0();
  FUN_0c1f0074(uVar1,iVar3,iVar3);
  func_0x0c1bbaba(uVar1,0x10);
  func_0x0c1baf58(uVar1,0x150,0x1e0);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,0x2c693620);
  FUN_0c1efff6(uVar2);
  uVar1 = FUN_0c1debbc(uVar1);
  func_0x0c1baf58(uVar1,0x140,0x27d1);
  func_0x0c1bafe2(uVar1,2,iVar3,0xf8);
  func_0x0c1c2f4a(uVar1,iVar3,iVar3);
  func_0x0c1c303a(uVar1,0xffffffff,iVar3);
  uVar2 = func_0x0c2f3b20(0x200c9c94);
  func_0x0c1c305a(uVar1,uVar2,iVar3);
  func_0x0c1c308a(uVar1,2,iVar3);
  uVar2 = func_0x0c0645e0(0x2c69364d);
  vibrate_custom_timer_cb(uVar1,uVar2);
  func_0x0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c694b7c);
  return;
}


