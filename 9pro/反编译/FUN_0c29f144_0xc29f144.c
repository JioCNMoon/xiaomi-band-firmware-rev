// FUN_0c29f144 @ 0xc29f144  (thumb)

void FUN_0c29f144(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  
  vibrate_custom_timer_cb();
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar3 + 0xa8c00;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar3);
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar1 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar1,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb();
  iVar2 = watch_stress();
  if (iVar2 == 1) {
    FUN_0c1bafe2();
  }
  else {
    FUN_0c1bafe2();
  }
  FUN_0c1bafe2();
  return;
}


