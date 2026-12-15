// bt_sal_gatt_client_read_phy_3 @ 0xc1fa8e4  (thumb)

void bt_sal_gatt_client_read_phy_3(int param_1,uint param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c1fa902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(param_1 + 0x14),param_2 ^ 1);
    return;
  }
  return;
}


