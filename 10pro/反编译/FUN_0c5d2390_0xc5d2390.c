// FUN_0c5d2390 @ 0xc5d2390  (thumb)

void FUN_0c5d2390(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined1 auStack_70 [40];
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [44];
  
  FUN_0c5d10f4(0xd);
  uVar1 = FUN_0c9a0594(param_2);
  FUN_0c9a141c(uVar1,1);
  FUN_0c9a13dc(uVar1,0);
  FUN_0c9a3894(uVar1,1);
  func_0x0c4c8980(auStack_70,0,0x28);
  puStack_78 = &UNK_0c692479;
  puStack_74 = &UNK_0c692021;
  func_0x0c4c8980(auStack_40,0,0x28);
  puStack_48 = &UNK_0c69290d;
  puStack_44 = &UNK_0c691fc5;
  FUN_0c9a05b0(uVar1,&puStack_78);
  FUN_0c9a05b0(uVar1,&puStack_48);
  FUN_0c9a0878(uVar1);
  uVar1 = FUN_0c9a0d28(uVar1);
  ls_prop_change_sleep_state_cb(uVar1,2);
  FUN_0c998768(uVar1,0);
  func_0x0c4c8628(uVar1,0x146,0x1d6);
  on_pressure_create(uVar1,2);
  click_cont_evnet_cb(uVar1,0xc);
  FUN_0c998b4c(uVar1,10);
  FUN_0c998bec(uVar1,8);
  FUN_0c9988b4(uVar1,0xb4);
  FUN_0c998d4c(uVar1,1);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  return;
}


