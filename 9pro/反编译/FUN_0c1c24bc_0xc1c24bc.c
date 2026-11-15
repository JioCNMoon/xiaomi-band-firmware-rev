//  @ 0xc1c24bc  (thumb)

void FUN_0c1c24bc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_54;
  undefined *puStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  
  if (param_2 != 0 || param_3 != 0) {
    if (param_4 == 1) {
      uVar1 = send_search_devices_cmd();
      func_0x0c1d9218(&uStack_64);
      puStack_54 = &UNK_0c240b11;
      uStack_64 = param_1;
      if (param_2 != 0) {
        iVar2 = func_0x0c1d78fc(uVar1);
        uStack_38 = func_0x0c1d79bc((iVar2 << 1) >> 2,0,param_2);
        if (399 < uStack_38) {
          uStack_38 = 400;
        }
        if (uStack_38 < 200) {
          uStack_38 = 200;
        }
        iStack_44 = FUN_0c1bbcc8(param_1);
        iStack_3c = param_2 - iStack_44;
        iStack_44 = -iStack_44;
        puStack_60 = &UNK_0c240b6f;
        puStack_48 = &UNK_0c25831f;
        iStack_40 = iStack_44;
        iVar2 = FUN_0c1c0ad4(param_1,9,&uStack_64);
        if (iVar2 != 1) {
          return;
        }
        func_0x0c1dbb58(&uStack_64);
      }
      if (param_3 != 0) {
        iVar2 = func_0x0c1d7920(uVar1);
        uStack_38 = func_0x0c1d79bc((iVar2 << 1) >> 2,0,param_3);
        if (399 < uStack_38) {
          uStack_38 = 400;
        }
        if (uStack_38 < 200) {
          uStack_38 = 200;
        }
        iStack_3c = FUN_0c1bbd02(param_1);
        iStack_44 = -iStack_3c;
        iStack_3c = param_3 - iStack_3c;
        puStack_60 = &UNK_0c2424a1;
        puStack_48 = &UNK_0c25831f;
        iStack_40 = iStack_44;
        iVar2 = FUN_0c1c0ad4(param_1,9,&uStack_64);
        if (iVar2 == 1) {
          func_0x0c1dbb58(&uStack_64);
        }
      }
    }
    else {
      func_0x0c1d8710(param_1,&UNK_0c2424a1);
      func_0x0c1d8710(param_1,&UNK_0c240b6f);
      iVar2 = FUN_0c1c0ad4(param_1,9,0);
      if ((iVar2 == 1) && (iVar2 = delay_update_view_cb(param_1,param_2,param_3), iVar2 == 1)) {
        FUN_0c1c0ad4(param_1,10,0);
      }
    }
  }
  return;
}


