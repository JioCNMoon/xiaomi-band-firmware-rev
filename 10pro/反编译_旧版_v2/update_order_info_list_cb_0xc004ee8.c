// update_order_info_list_cb @ 0xc004ee8  (FUN_0c3a2658)

byte update_order_info_list_cb(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar4 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  do {
    do {
      if (*(char *)(param_1 + 0x200b1062) == '\0') {
        uVar1 = set_init_state(param_1);
        uStack_1c._0_3_ = CONCAT12(uVar1,(undefined2)uStack_1c);
      }
      else {
        hidden_and_show_app_cb
                  (param_1,(int)&uStack_1c + 2,(int)&uStack_1c + 3,*(char *)(param_1 + 0x200b1062),
                   iVar4);
        uStack_1c._0_3_ = CONCAT12(uStack_1c._2_1_ | uStack_1c._3_1_,(undefined2)uStack_1c);
      }
      bVar3 = uStack_1c._2_1_ & 1;
      if ((uStack_1c & 0x10000) == 0) {
        return bVar3;
      }
    } while (param_2 == 0);
    if (*(char *)(param_1 + 0x200b1044) == '\0') {
      iVar2 = func_0x0c04d4a4();
    }
    else {
      iVar2 = func_0x0c04d4bc(param_1 * 0xc + 0x200b1048,3);
    }
  } while (iVar2 == 0);
  FUN_0c004368(param_1);
  image_coord_y(param_1,0x75,0);
  func_0x0c0291f0(0x28);
  return bVar3;
}


