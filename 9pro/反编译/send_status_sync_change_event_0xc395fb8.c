// send_status_sync_change_event @ 0xc395fb8  (thumb)

undefined4 send_status_sync_change_event(int param_1)

{
  func_0x0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
  }
  return 0;
}


