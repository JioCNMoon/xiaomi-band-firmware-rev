// FUN_0c526b70 @ 0xc526b70  (thumb)

void FUN_0c526b70(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  func_0x0c4c9398(0x20118e44);
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  func_0x0c4c91b8(0x20118e44,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8820(0x20118e44,0xff);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c7b38(0x20118e44,uVar2);
  func_0x0c4c9398(0x20118e38);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c91b8(0x20118e38,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8820(0x20118e38,0xff);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c7b38(0x20118e38,uVar2);
  *unaff_r5 = 1;
  system_state_change_handle();
  iVar1 = FUN_0c98539c();
  if (0 < iVar1) {
    FUN_0c525c0c();
  }
  uRam20118de8 = FUN_0c981450(0x12,&UNK_0c5e6031,0);
  FUN_0c9d9d20(0x2cbc7e24,0,3);
  FUN_0c984e78(0x2cbc7e14);
  FUN_0c98504c(0x2cbc7e14);
  FUN_0c9b6944(*unaff_r4,&UNK_0c5e5f65);
  FUN_0c9b6924(*unaff_r4,&UNK_0c5e44e1);
  FUN_0c9b6914(*unaff_r4,&UNK_0c5e6841);
  uVar2 = *unaff_r4;
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0ca461f1;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0c9b6444(uVar2,unaff_r7 + 0xc,0);
  uRam20118ded = 0;
  return;
}


