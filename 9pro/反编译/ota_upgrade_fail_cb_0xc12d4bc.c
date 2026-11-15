// ota_upgrade_fail_cb @ 0xc12d4bc  (thumb)

void ota_upgrade_fail_cb(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    func_0x0c45c87c(param_1,3);
  }
  update_message_row_from_list(param_2);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    func_0x0c13471a(param_1,3);
  }
  return;
}


