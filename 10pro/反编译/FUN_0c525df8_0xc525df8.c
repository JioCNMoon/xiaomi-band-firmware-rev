// FUN_0c525df8 @ 0xc525df8  (thumb)

void FUN_0c525df8(void)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  func_0x0c4c7ba8(uRam20118edc);
  if (bRam20118e1b < 6) {
    return;
  }
  FUN_0c5241e0();
  iVar1 = FUN_0c4aef1c();
  if (iVar1 == 0) {
    iVar1 = data_manager_value_equals(0x20118e14);
    if ((iVar1 == 0) || (iVar1 = FUN_0c984ac8(0x2cbc7e14,0x20118e14), iVar1 == 0)) {
      iVar1 = FUN_0c98539c();
      if (iVar1 < 1) {
        LOG10E(0xf);
      }
      func_0x0c4c91b0(uRam20118ec4,1);
      func_0x0c4c8960(uRam20118ec0,1);
      FUN_0c125c38(0x2cbae274);
      FUN_0c524254();
      func_0x0c4c8bf8(uRam20118ec4,3);
      iVar1 = FUN_0c98539c();
      if (0 < iVar1) {
        FUN_0c525c0c();
        LOG10E(0x11);
      }
    }
    else {
      uRam20118ded = 1;
    }
    uRam20118e14 = 0;
  }
  else {
    iVar1 = data_manager_value_equals(0x20118e14);
    if ((iVar1 == 0) || (iVar1 = FUN_0c984ac8(0x2cbc80e4,0x20118e14), iVar1 == 0)) {
      FUN_0c4aef30(1);
      iVar1 = FUN_0c98539c();
      if (iVar1 < 1) {
        LOG10E(0xf);
      }
      func_0x0c4c91b0(uRam20118ec4,1);
      func_0x0c4c8960(uRam20118ec0,1);
      FUN_0c125c38(0x2cbae274);
      FUN_0c524254();
      func_0x0c4c8bf8(uRam20118ec4,3);
      iVar1 = FUN_0c98539c();
      if (0 < iVar1) {
        FUN_0c525c0c();
        LOG10E(0x11);
      }
    }
    else {
      func_0x0c4c8980(auStack_44,0,0x2c);
      puStack_30 = &UNK_0ca461f1;
      puStack_24 = &UNK_0ca4621d;
      uStack_40 = 0x160041;
      (*pcRam200eb6e4)(auStack_44);
      FUN_0c9b6df8();
      FUN_0c4aef30(0);
      FUN_0c981584(0x160001,0);
    }
  }
  bRam20118e1b = 0;
  return;
}


