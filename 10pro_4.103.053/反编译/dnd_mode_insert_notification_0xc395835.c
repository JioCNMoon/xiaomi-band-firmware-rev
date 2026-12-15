// dnd_mode_insert_notification @ 0xc395835  (thumb)

void dnd_mode_insert_notification(int param_1,undefined4 *param_2)

{
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    *(undefined4 *)*param_2 = *(undefined4 *)(param_1 + 8);
  }
  return;
}


