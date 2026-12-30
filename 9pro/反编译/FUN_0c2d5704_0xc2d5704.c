// FUN_0c2d5704 @ 0xc2d5704  (thumb)

void FUN_0c2d5704(void)

{
  undefined4 uVar1;
  int unaff_r5;
  uint uVar2;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c1baf58();
  func_0x0c4349c0(unaff_r7 + 0x14,0);
  uVar2 = (uint)*(byte *)(unaff_r6 + 0x4e);
  if (unaff_r5 == 1) {
    if (uVar2 < 0xd) {
      if (uVar2 == 0) {
        uVar2 = 0xc;
      }
      *(uint *)(unaff_r7 + 4) = uVar2;
      uVar1 = FUN_0c0645e0(0x2c6e1fdd);
      uVar2 = *(uint *)(unaff_r7 + 4);
    }
    else {
      uVar1 = FUN_0c0645e0(0x2c6e1f46);
      uVar2 = uVar2 - 0xc;
    }
  }
  else {
    uVar1 = 0x2c6bc2c8;
  }
  FUN_0c068350(unaff_r7 + 0x14,0x14,uVar1,uVar2);
  vibrate_custom_timer_cb();
  return;
}


