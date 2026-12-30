// FUN_0c526ab8 @ 0xc526ab8  (thumb)

void FUN_0c526ab8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int unaff_r7;
  
  if (*unaff_r4 == 0) {
    iVar1 = FUN_0c9b6da0();
    if (iVar1 != 0) {
      iVar1 = FUN_0c9b6414();
      *unaff_r4 = iVar1;
      func_0x0c4c83f0(iVar1,&UNK_0c5e45bd,0x24,0);
      iVar1 = *unaff_r4;
      if (iRam20118ec8 == 0) {
        iRam20118ec8 = FUN_0c9ae7d4(0xe0000006,0x2cbc78e0);
      }
      if (cRam20118de5 == '\0') {
        func_0x0c4c9398(0x20118e44);
        *(undefined2 *)(unaff_r7 + 8) = 0x9999;
        *(undefined1 *)(unaff_r7 + 10) = 0x99;
        func_0x0c4c91b8(0x20118e44,*(undefined4 *)(unaff_r7 + 8));
        func_0x0c4c8820(0x20118e44,0xff);
        uVar3 = Keyboard(0x2010cef8);
        func_0x0c4c7b38(0x20118e44,uVar3);
        func_0x0c4c9398(0x20118e38);
        *(undefined2 *)(unaff_r7 + 4) = 0xffff;
        *(undefined1 *)(unaff_r7 + 6) = 0xff;
        func_0x0c4c91b8(0x20118e38,*(undefined4 *)(unaff_r7 + 4));
        func_0x0c4c8820(0x20118e38,0xff);
        uVar3 = Keyboard(0x2010cef8);
        func_0x0c4c7b38(0x20118e38,uVar3);
        cRam20118de5 = '\x01';
      }
      system_state_change_handle();
      iVar2 = FUN_0c98539c();
      if (0 < iVar2) {
        FUN_0c525c0c();
      }
      uRam20118de8 = FUN_0c981450(0x12,&UNK_0c5e6031,0,iVar1);
      FUN_0c9d9d20(0x2cbc7e24,0,3);
      FUN_0c984e78(0x2cbc7e14);
      FUN_0c98504c(0x2cbc7e14);
      FUN_0c9b6944(*unaff_r4,&UNK_0c5e5f65);
      FUN_0c9b6924(*unaff_r4,&UNK_0c5e44e1);
      FUN_0c9b6914(*unaff_r4,&UNK_0c5e6841);
      iVar1 = *unaff_r4;
      *(undefined **)(unaff_r7 + 0xc) = &UNK_0ca461f1;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      FUN_0c9b6444(iVar1,unaff_r7 + 0xc,0);
      uRam20118ded = 0;
      return;
    }
    FUN_0c130d20(3,0x2cbc3d7c,0x2cbae980,0x2cd2e060);
  }
  else {
    iVar1 = FUN_0c98539c();
    if (0 < iVar1) {
      FUN_0c525c0c();
      return;
    }
  }
  return;
}


