// bt_sal_gatt_client_set_phy @ 0xc1fa8c5  (thumb)

void bt_sal_gatt_client_set_phy(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
    return;
  }
  piVar1 = (int *)**(undefined4 **)(param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0c1fa8de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(param_1 + 0x1c),param_2);
  return;
}


