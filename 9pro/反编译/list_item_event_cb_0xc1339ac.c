// list_item_event_cb @ 0xc1339ac  (thumb)

void list_item_event_cb(int param_1)

{
  code *pcVar1;
  
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xbdc));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbdc) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbe0));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbe0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbe4));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbe4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbe8));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbe8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbec));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbec) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbf0));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbf0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbf4));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xbf4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbf8));
  *(undefined4 *)(param_1 + 0xbf8) = 0;
  share_control_result_cb(*(undefined4 *)(param_1 + 0xbd8));
  *(undefined4 *)(param_1 + 0xbd8) = 0;
  return;
}


