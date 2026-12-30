// FUN_0c97ad4c @ 0xc97ad4c  (thumb)

void FUN_0c97ad4c(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  func_0x0ca00c08();
  iVar1 = (**(code **)(unaff_r9 + 0x54))();
  if (iVar1 == 0) {
    iVar1 = unaff_r7 + 0xa0;
    uVar2 = *(undefined1 *)(unaff_r7 + 0xc0);
  }
  else {
    uVar2 = 0;
    FUN_0c130d20(3,0x2cca8a48,iVar1);
    iVar1 = 0;
    unaff_r6 = 0;
  }
  *(undefined1 *)(unaff_r7 + 0x60) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x50) = 2;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r6;
  *(int *)(unaff_r7 + 0x5c) = iVar1;
  *(undefined2 *)(unaff_r7 + 0x52) = 3;
  FUN_0c130d20(6,0x2cca8a74);
  watchface_config_add_album_image();
  return;
}


