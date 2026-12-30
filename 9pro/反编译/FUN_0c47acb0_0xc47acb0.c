// FUN_0c47acb0 @ 0xc47acb0  (thumb)

void FUN_0c47acb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0c474846(*param_1);
  if (iVar1 != 0) {
    FUN_0c06b0e8(4,0x2c79bd8a,0x2c63f68f,0x2c79e953);
    FUN_0c1c2784();
    FUN_0c1c2cf2();
  }
  uVar2 = FUN_0c258796();
  iVar1 = FUN_0c1c073c(uVar2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c1deba0(uVar2);
  }
  ingore_call_or_msg(iVar1,0x2c79bda0);
  FUN_0c1bafe2(iVar1,2,0,0x9b);
  iVar1 = FUN_0c1c073c(uVar2,1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c1debbc(uVar2);
    FUN_0c2eee14(iVar1,0x200c90b8,0x99,0);
  }
  FUN_0c1b913a(iVar1,0x130);
  FUN_0c1c308a(iVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c79bdcd);
  vibrate_custom_timer_cb(iVar1,uVar2);
  FUN_0c1bafe2(iVar1,2,0,0x115);
  pcVar3 = *(code **)(iRam200a1de8 + 0x24);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + 0x24);
  (*pcVar3)(0x1d);
  FUN_0c473de8();
  return;
}


