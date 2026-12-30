// FUN_0c522da4 @ 0xc522da4  (thumb)

void FUN_0c522da4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20118da4 == 0) {
    iVar2 = FUN_0c9b6da0();
    if (iVar2 != 0) {
      iRam20118da4 = FUN_0c9b6414();
      func_0x0c4c83f0(iRam20118da4,&UNK_0c5e2275,0x24,0);
      uVar1 = iRam20118da4;
      if (iRam20118d7c == 0) {
        iRam20118d7c = FUN_0c9ae7d4(0xe0000006,0x2cbc78e0);
      }
      if (cRam20118d11 == '\0') {
        func_0x0c4c9398(0x20118d50);
        func_0x0c4c91b8(0x20118d50,0x999999);
        func_0x0c4c8820(0x20118d50,0xff);
        uVar3 = Keyboard(0x2010cef8);
        func_0x0c4c7b38(0x20118d50,uVar3);
        func_0x0c4c9398(0x20118d44);
        func_0x0c4c91b8(0x20118d44,0xffffff);
        func_0x0c4c8820(0x20118d44,0xff);
        uVar3 = Keyboard(0x2010cef8);
        func_0x0c4c7b38(0x20118d44,uVar3);
        cRam20118d11 = '\x01';
      }
      if (param_1 != 0) {
        FUN_0c52282c(uVar1);
      }
      uRam20118d14 = FUN_0c981450(0x12,&UNK_0c5e2d75,0,uVar1);
      FUN_0c9d9d20(0x2cbc7838,0,3);
      FUN_0c9b6944(iRam20118da4,&UNK_0c5e2491);
      FUN_0c9b6924(iRam20118da4,&UNK_0c5e2189);
      FUN_0c9b6914(iRam20118da4,&UNK_0c5e2161);
      puStack_24 = &UNK_0ca461f1;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c9b6444(iRam20118da4,&puStack_24);
      return;
    }
    FUN_0c130d20(3,0x2cbc3d7c,0x2cbae980,0x2cd2dd74);
  }
  else if (param_1 != 0) {
    FUN_0c52282c(iRam20118da4);
    return;
  }
  return;
}


