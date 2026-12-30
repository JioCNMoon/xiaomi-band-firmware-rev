// EVENT_MIWEAR_BOND_START @ 0xc37b59c  (thumb)

void EVENT_MIWEAR_BOND_START(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cb73438,0x2cb73764,param_2);
  (**(code **)(*param_1 + 0x58))(param_1,0x1f);
  if ((char)param_1[0x20] == '\0') {
    (**(code **)(*param_1 + 0x58))(param_1,0x20);
    iVar1 = EVENT_BLE_PAIR_REQ(param_1);
  }
  else {
    FUN_0c130d20(6,0x2cb738cc,0x2cb73764,*(undefined4 *)(param_1[0x1c] + 0xc));
    iVar1 = EVENT_BLE_PAIR_REQ(param_1);
  }
  if ((iVar1 != 0) && (-1 < param_1[4])) {
    FUN_0c2297a0(param_1[4],param_1 + 0x1e,uRam2cdc30a4);
    FUN_0c130d20(7,0x2cb7389c,0x2cb73764,(char)param_1[0x1f],param_1[0x1e]);
    return;
  }
  return;
}


