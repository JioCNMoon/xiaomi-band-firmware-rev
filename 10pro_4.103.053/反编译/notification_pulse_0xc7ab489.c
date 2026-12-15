// notification_pulse @ 0xc7ab489  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void notification_pulse(int param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(*(int *)(param_1 + 0x20) + 0x34) == 0)) {
    func_0x0ca4ef40(3,0,_LAB_0c7ab4d8,_LAB_0c7ab4d4,_LAB_0c7ab4d0);
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7ab4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + 0x34))(param_2,param_2 + 4);
  return;
}


