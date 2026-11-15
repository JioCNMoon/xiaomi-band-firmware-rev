// draw_focusv2_ticket_message_page @ 0xc11cf84  (thumb)

void draw_focusv2_ticket_message_page(undefined4 *param_1)

{
  int iVar1;
  
  while (iVar1 = fetch_scene_list(param_1 + 4), iVar1 != 0) {
    FUN_0c10e620();
  }
  while (iVar1 = fetch_scene_list(param_1 + 1), iVar1 != 0) {
    FUN_0c10e620();
  }
  *(undefined1 *)(*(byte *)((int)param_1 + 0x1f) + 0x200bc7dc) = 0;
  *param_1 = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
  return;
}


