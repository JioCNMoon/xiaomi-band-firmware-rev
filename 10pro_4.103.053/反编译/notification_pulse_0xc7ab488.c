// notification_pulse @ 0xc7ab488  (thumb)

void notification_pulse(int param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(*(int *)(param_1 + 0x20) + 0x34) != 0)) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7ab4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x20) + 0x34))(param_2,param_2 + 4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a7d8,0x2cc9a444,0x2cde42c4);
  return;
}


