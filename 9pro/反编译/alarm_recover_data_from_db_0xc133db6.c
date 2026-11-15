// alarm_recover_data_from_db @ 0xc133db6  (thumb)

void alarm_recover_data_from_db(void)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c13c810(unaff_r4 + 0x280);
  func_0x0c124d9c();
  pcVar1 = *(code **)(*(int *)(unaff_r4 + 0x230) + 0x30);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  on_create();
  if ((*(int *)(unaff_r4 + 0x2ac) != 0) && (*(int *)(*(int *)(unaff_r4 + 0x2ac) + 0x1b8) != 0)) {
    *(undefined4 *)(unaff_r5 + 0x124) = 0;
    (*pcRam200a19cc)(*(undefined4 *)(*(int *)(unaff_r4 + 0x2ac) + 0x1b8));
    *(undefined4 *)(*(int *)(unaff_r4 + 0x2ac) + 0x1b8) = 0;
  }
  FUN_0c130954(unaff_r5 + 0x914);
  (**(code **)(iRam200a1a08 + 0x40))();
  *(undefined1 *)(unaff_r4 + 0x158) = 0;
  if (*(int *)(unaff_r4 + 0x134) != -1) {
    func_0x0c476050();
  }
  if (*(int *)(unaff_r4 + 0x130) != -1) {
    func_0x0c476050();
  }
  if (*(int *)(unaff_r4 + 0x138) != -1) {
    func_0x0c476050();
  }
  if (*(int *)(unaff_r4 + 0x13c) != -1) {
    func_0x0c476050();
  }
  func_0x0c124d4c();
  miwear_pb_msg_get_installed_list();
  return;
}


