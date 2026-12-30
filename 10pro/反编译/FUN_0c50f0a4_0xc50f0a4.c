// FUN_0c50f0a4 @ 0xc50f0a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50f0a4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined *puStack_78;
  undefined1 auStack_74 [32];
  undefined4 *puStack_54;
  undefined *puStack_48;
  undefined1 auStack_44 [32];
  undefined4 *puStack_24;
  
  FUN_0c130d20(6,_FUN_0c50f1ec,0x2cbc2fe4,0x2cd2c930);
  (*(code *)*puRam200eb688)(param_1,0);
  if (param_3 != (undefined4 *)0x0) {
    uRam2011778c = *param_3;
    uRam20117790 = param_3[1];
  }
  uRam201177f9 = (undefined1)uRam20117790;
  uRam201178cc = param_2;
  uRam201178d0 = param_1;
  uRam201178d8 = FUN_0c9a0594(param_2);
  FUN_0c9a13dc(uRam201178d8,0);
  FUN_0c9a141c(uRam201178d8,1);
  func_0x0c4c8980(auStack_74,0,0x2c);
  puStack_78 = &UNK_0c5cf025;
  puStack_54 = param_3;
  func_0x0c4c8980(auStack_44,0,0x2c);
  puStack_48 = &UNK_0c5cf225;
  puStack_24 = param_3;
  FUN_0c9a05b0(uRam201178d8,&puStack_48);
  FUN_0c9a05b0(uRam201178d8,&puStack_78);
  FUN_0c9a0878(uRam201178d8);
  FUN_0c9a31d0(uRam201178d8,1,0);
  iRam20117828 = FUN_0c9ae7d4(0xe0000006,0x2cbc3020);
  if (iRam20117828 != 0) {
    FUN_0c9ae9dc();
  }
  uVar1 = FUN_0c9a0d28(uRam201178d8);
  func_0x0c4c91b0(uVar1,1);
  ls_prop_change_sleep_state_cb(uVar1,2);
  FUN_0c998768(uVar1,0);
  func_0x0c4c8628(uVar1,0x146,0x1d6);
  on_pressure_create(uVar1,2);
  click_cont_evnet_cb(uVar1,0xc);
  FUN_0c998b4c(uVar1,10);
  FUN_0c998bec(uVar1,8);
  FUN_0c9988b4(uVar1,0xb4);
  FUN_0c998954(uVar1,0);
  iRam20117794 = FUN_0c4c2fc4();
  if (0 < iRam20117794) {
    FUN_0c130d20(6,0x2cbc302c,0x2cbc2fe4,0x2cd2c930,iRam20117794);
    FUN_0c4c2ed4(1);
    FUN_0c4be240(0x18);
  }
  FUN_0c4bec1c(uRam20117790._2_2_,0);
  return;
}


