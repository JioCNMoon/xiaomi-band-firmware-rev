// FUN_0c50c3ac @ 0xc50c3ac  (thumb)

void FUN_0c50c3ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cbc1e80,0x2cbc1d80,0x2cd2c5b4,param_4);
  uRam20117700 = 1;
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    Title();
  }
  uRam201176f8 = FUN_0c131664(0);
  FUN_0c503908();
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  uRam20117700 = 0;
  uRam20117704 = FUN_0c9a0594(param_2);
  FUN_0c9a05b0(uRam20117704,0x200d8260);
  FUN_0c9a05b0(uRam20117704,0x200d8324);
  FUN_0c9a05b0(uRam20117704,0x200d8354);
  FUN_0c9a05b0(uRam20117704,0x200d82f4);
  FUN_0c9a05b0(uRam20117704,0x200d8388);
  FUN_0c9a05b0(uRam20117704,0x200d83b8);
  FUN_0c9a13dc(uRam20117704,1);
  FUN_0c9a141c(uRam20117704,1);
  FUN_0c9a3894(uRam20117704,1);
  FUN_0c9a38c8(uRam20117704,6);
  func_0x0c4c83f0(uRam20117704,&UNK_0c5cc011,9,0);
  func_0x0c4c83f0(uRam20117704,&UNK_0c5cc011,0xb,0);
  FUN_0c9a0878(uRam20117704);
  uVar2 = FUN_0c9a0d28(uRam20117704);
  ls_prop_change_sleep_state_cb(uVar2,6);
  FUN_0c998768(uVar2,1);
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  on_pressure_create(uVar2,6);
  click_cont_evnet_cb(uVar2,0xe);
  FUN_0c998b4c(uVar2,0xe);
  FUN_0c998bec(uVar2,0xe);
  uv_topic_activity_manager_cb(uVar2,0xe);
  func_0x0c4c7980(uVar2,8);
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c92b0(uVar2,0xfffffffc);
  }
  else {
    func_0x0c4c92b0(uVar2,0xfffffec2);
  }
  func_0x0c4c7c48(uVar2,3);
  FUN_0c998d4c(uVar2,1);
  return;
}


