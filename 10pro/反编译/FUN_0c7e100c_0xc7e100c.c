// FUN_0c7e100c @ 0xc7e100c  (thumb)

undefined4 FUN_0c7e100c(void)

{
  int iVar1;
  int unaff_r4;
  undefined8 uVar2;
  
  FUN_0c7d63f8();
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  *(undefined4 *)(unaff_r4 + 0x14) = 3;
  uVar2 = app_flashlight_subscribe_task();
  iVar1 = FUN_0c7d63b8();
  if (iVar1 == 0) {
    FUN_0c7d63f8();
    uVar2 = 0x300000000;
  }
  *(undefined8 *)(unaff_r4 + 0x18) = uVar2;
  return 1;
}


