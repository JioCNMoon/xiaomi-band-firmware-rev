// FUN_0c5260a8 @ 0xc5260a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5260a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20118f00 == 0) {
    iVar1 = FUN_0c9b6da0();
    if (iVar1 != 0) {
      iRam20118f00 = FUN_0c9b6414();
      func_0x0c4c83f0(iRam20118f00,&UNK_0c5e45bd,0x24,0);
      uVar2 = iRam20118f00;
      if (iRam20118ec8 == 0) {
        iRam20118ec8 = FUN_0c9ae7d4(0xe0000006,_FUN_0c526254);
      }
      if (cRam20118de5 == '\0') {
        func_0x0c4c9398(0x20118e44);
        func_0x0c4c91b8(0x20118e44,0x999999);
        func_0x0c4c8820(0x20118e44,0xff);
        uVar3 = Keyboard(0x2010cef8);
        func_0x0c4c7b38(0x20118e44,uVar3);
        func_0x0c4c9398(0x20118e38);
        func_0x0c4c91b8(0x20118e38,0xffffff);
        func_0x0c4c8820(0x20118e38,0xff);
        uVar3 = Keyboard(0x2010cef8);
        func_0x0c4c7b38(0x20118e38,uVar3);
        cRam20118de5 = '\x01';
      }
      system_state_change_handle();
      if (param_1 != 0) {
        FUN_0c525908(uVar2);
      }
      iVar1 = FUN_0c98539c();
      if (0 < iVar1) {
        FUN_0c525c0c();
      }
      uVar2 = FUN_0c981450(0x12,&UNK_0c5e6031,0,uVar2);
      *_FUN_0c52621c = uVar2;
      FUN_0c9d9d20(0x2cbc7e24,0,3);
      FUN_0c984e78(0x2cbc7e14);
      FUN_0c98504c(0x2cbc7e14);
      FUN_0c9b6944(iRam20118f00,&UNK_0c5e5f65);
      FUN_0c9b6924(iRam20118f00,&UNK_0c5e44e1);
      FUN_0c9b6914(iRam20118f00,&UNK_0c5e6841);
      uStack_24 = _FUN_0c526234;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c9b6444(iRam20118f00,&uStack_24,0);
      uRam20118ded = 0;
      return;
    }
    FUN_0c130d20(3,0x2cbc3d7c,0x2cbae980,0x2cd2e060);
  }
  else {
    if (param_1 != 0) {
      FUN_0c525908(iRam20118f00);
      return;
    }
    iVar1 = FUN_0c98539c();
    if (0 < iVar1) {
      FUN_0c525c0c();
    }
  }
  return;
}


