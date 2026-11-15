/* missed_reminder_start @ 0xc33c0be */

void missed_reminder_start(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x3fc) = param_3;
  *(undefined1 *)(unaff_r4 + 0x3f8) = 2;
  return;
}

