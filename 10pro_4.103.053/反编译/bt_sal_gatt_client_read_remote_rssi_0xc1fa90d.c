// bt_sal_gatt_client_read_remote_rssi @ 0xc1fa90d  (thumb)

void bt_sal_gatt_client_read_remote_rssi(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    return;
  }
  piVar1 = (int *)**(undefined4 **)(param_1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c1fa926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(param_1 + 0x14),0);
  return;
}


