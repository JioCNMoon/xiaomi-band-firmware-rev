// create_bottom_item @ 0xc18c38c  (thumb)

void create_bottom_item(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  iVar1 = (**(code **)(*param_1 + 0x48))();
  if (iVar1 != 0) {
    iVar1 = func_0x0c2fe30c(iVar1,7,0x1b6);
    if (iVar1 < 1) {
      func_0x0c06b0e8(3,0x2c6721fd,0x2c6710ab,param_2,iVar1);
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x38))(param_1,param_2);
      if (iVar2 != 0) {
        watchface_manager_deal_edit_request(param_1,iVar2);
        func_0x0c301460(iVar1,extraout_r1,0,0);
        func_0x0c2fe1f4(iVar1,extraout_r1_00,0,0,0);
        func_0x0c2ff0fc(iVar1,iVar2 + 4,0x18);
        func_0x0c06b0e8(3,0x2c672210,0x2c6710ab,param_2);
      }
      func_0x0c2ffe20(iVar1);
      func_0x0c2fdba4(iVar1);
    }
  }
  return;
}


