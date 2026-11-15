// insert_item_to_list @ 0xc133d8c  (thumb)

void insert_item_to_list(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if ((*(int *)(param_2 + 0x25c) == 0) || (param_3 != 0)) {
    if (*(int *)(param_2 + 0x44) != 0) {
      ota_upgrade_fail_cb(param_1);
      *(undefined4 *)(param_2 + 0x44) = 0;
    }
    func_0x0c13c810(param_2 + 0x26c);
    func_0x0c13c810(param_2 + 0x280);
    if (*(char *)(param_2 + 0x2e0) != '\0') {
      param_3 = 1;
    }
    func_0x0c124d9c(param_1,param_2);
    pcVar1 = *(code **)(*(int *)(param_2 + 0x230) + 0x30);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_2,param_3,pcVar1,param_4);
    }
    on_create(param_1,0x2c656903,*(undefined4 *)(param_2 + 0x40));
    if ((*(int *)(param_2 + 0x2ac) != 0) && (*(int *)(*(int *)(param_2 + 0x2ac) + 0x1b8) != 0)) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      (*pcRam200a19cc)(*(undefined4 *)(*(int *)(param_2 + 0x2ac) + 0x1b8));
      *(undefined4 *)(*(int *)(param_2 + 0x2ac) + 0x1b8) = 0;
    }
    FUN_0c130954(param_1 + 0x914);
    (**(code **)(iRam200a1a08 + 0x40))(param_1,param_2,0);
    *(undefined1 *)(param_2 + 0x158) = 0;
    if (*(int *)(param_2 + 0x134) != -1) {
      func_0x0c476050(param_1,param_2);
    }
    if (*(int *)(param_2 + 0x130) != -1) {
      func_0x0c476050(param_1,param_2);
    }
    if (*(int *)(param_2 + 0x138) != -1) {
      func_0x0c476050(param_1,param_2);
    }
    if (*(int *)(param_2 + 0x13c) != -1) {
      func_0x0c476050(param_1,param_2);
    }
    func_0x0c124d4c(param_1);
    miwear_pb_msg_get_installed_list(param_2);
  }
  return;
}


