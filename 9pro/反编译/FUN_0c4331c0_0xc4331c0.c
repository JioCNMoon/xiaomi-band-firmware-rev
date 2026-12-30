// FUN_0c4331c0 @ 0xc4331c0  (thumb)

void FUN_0c4331c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  FUN_0c068350();
  iVar1 = FUN_0c2407dc(1);
  func_0x0c4349c0(unaff_r7 + 0x10,0);
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0c2c59cd;
  uVar2 = FUN_0c0645e0(0x2c76dd42);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  uVar2 = FUN_0c0645e0(0x2c76dd51);
  wrist_wear_status_init(iVar1,1,0x2c76dd6a,uVar2);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(iVar1,uVar2,0xa0000);
  uVar2 = FUN_0c2f3b20(0x200c90a0);
  FUN_0c1c305a(iVar1,uVar2,0xb0000);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x38),0xe,0);
  FUN_0c070790();
  uRam200cbf07 = 1;
  return;
}


