// FUN_0c0f3974 @ 0xc0f3974  (thumb)

void FUN_0c0f3974(int param_1)

{
  undefined1 uVar1;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = uRam2c649514;
  if (param_1 != 0) {
    *(undefined4 *)(unaff_r7 + 0x68) = uRam2c649510;
    *(undefined1 *)(unaff_r7 + 0x6c) = uVar1;
    *(undefined1 *)(unaff_r7 + 0x69) = *(undefined1 *)(unaff_r8 + 2);
    (**(code **)(unaff_r6 + 0x14))();
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


