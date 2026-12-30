// FUN_0c7e0ff4 @ 0xc7e0ff4  (thumb)

undefined4 FUN_0c7e0ff4(void)

{
  int iVar1;
  int unaff_r4;
  undefined8 uVar2;
  
  uVar2 = app_flashlight_subscribe_task();
  iVar1 = FUN_0c7d63b8();
  if (iVar1 == 0) {
    FUN_0c7d63f8();
    uVar2 = 0x300000000;
  }
  *(undefined8 *)(unaff_r4 + 0x10) = uVar2;
  uVar2 = app_flashlight_subscribe_task();
  iVar1 = FUN_0c7d63b8();
  if (iVar1 == 0) {
    FUN_0c7d63f8();
    uVar2 = 0x300000000;
  }
  *(undefined8 *)(unaff_r4 + 0x18) = uVar2;
  return 1;
}


