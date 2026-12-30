// FUN_0c7e1074 @ 0xc7e1074  (thumb)

undefined4 FUN_0c7e1074(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r10;
  undefined8 uVar2;
  
  iVar1 = FUN_0c7d63b8();
  if (iVar1 == 0) {
    FUN_0c7d63f8();
    unaff_r10 = 0;
    param_2 = 3;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r10;
  *(undefined4 *)(unaff_r4 + 0xc) = param_2;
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


