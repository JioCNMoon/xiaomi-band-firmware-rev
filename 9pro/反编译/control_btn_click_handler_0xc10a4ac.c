// control_btn_click_handler @ 0xc10a4ac  (thumb)

undefined4
control_btn_click_handler
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c0ffec8(param_1,1,5,param_4,param_4);
  FUN_0c0ffd16(param_1,2);
  iVar1 = FUN_0c10a3b0(param_1,1);
  if (iVar1 == 0) {
    FUN_0c106ea8(param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


