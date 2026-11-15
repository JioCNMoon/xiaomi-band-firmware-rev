//  @ 0xc10f714  (thumb)

void FUN_0c10f714(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = uRam200a1990;
  uRam200a1990 = 0;
  while( true ) {
    FUN_0c0ffd16(param_1,0);
    iVar2 = FUN_0c10f64c(param_1,1);
    if (iVar2 == 0) break;
    uVar3 = FUN_0c0fff38(param_1,0xffffffff,0);
    uVar4 = tail_add_content(param_1,0x2c64d044,uVar3);
    uStack_2c = func_0x0c434888();
    uStack_30 = uVar4;
    iVar2 = FUN_0c109f30(param_1,&UNK_0c17e315,&uStack_30,0x2c64b405,0);
    if (iVar2 == 0) {
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      FUN_0c0ffd16(param_1,0xfffffffe);
      iVar2 = 0;
    }
    else {
      FUN_0c0ffd16(param_1,0xfffffffd);
      while( true ) {
        uStack_30 = FUN_0c0fff38(param_1,1,&uStack_34);
        uStack_2c = uStack_34;
        iVar2 = FUN_0c109f30(param_1,&UNK_0c17e315,&uStack_30,0x2c64b405,0);
        if (iVar2 != 3) break;
        iVar6 = FUN_0c0fff38(param_1,0xffffffff,&uStack_30);
        if ((uStack_30 < 5) ||
           (iVar6 = func_0x0c434c78(iVar6 + (uStack_30 - 5),0x2c64aee8), iVar6 != 0)) break;
        FUN_0c0ffd16(param_1,0xfffffffe);
        iVar6 = FUN_0c10f64c(param_1,0);
        if (iVar6 == 0) break;
        update_bar_color(param_1,0x2c62929c);
        FUN_0c0ffd9e(param_1,0xfffffffe,1);
        FUN_0c10a4da(param_1,3);
      }
    }
    FUN_0c0ffd9e(param_1,1,0xffffffff);
    FUN_0c0ffd16(param_1,0xfffffffe);
    if (iVar2 == -1) break;
    if ((iVar2 == 0) && (iVar2 = common_settings_ecb(param_1,0,0xffffffff), iVar2 == 0)) {
      iVar2 = FUN_0c0ffd04(param_1);
      if (0 < iVar2) {
        FUN_0c1009a8(param_1,0x14,0x2c64d00f);
        default_pause_btn_click_handler(param_1,0x2c64d023);
        FUN_0c0ffd9e(param_1,1);
        iVar2 = default_control_btn_click_handler(param_1,iVar2,0,0,0,0);
        uVar3 = uRam200a1990;
        if (iVar2 != 0) {
          uVar5 = FUN_0c0fff38(param_1,0xffffffff,0);
          uVar5 = tail_add_content(param_1,0x2c64d029,uVar5);
          FUN_0c10f3dc(uVar3,uVar5);
        }
      }
    }
    else {
      FUN_0c10f428(param_1);
    }
  }
  FUN_0c0ffd16(param_1,0);
  iVar2 = func_0x0c06f4ac();
  func_0x0c06b7aa(0x2c62929c,1,1,iVar2 + 0x138);
  iVar2 = func_0x0c06f4ac();
  func_0x0c06a2d0(iVar2 + 0x138);
  uRam200a1990 = uVar1;
  return;
}


