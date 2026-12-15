// notification_anti_pulse @ 0xc7ab455  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void notification_anti_pulse(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x20) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0x38),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    func_0x0ca4ef40(3,0,_LAB_0c7ab484,_LAB_0c7ab480,_LAB_0c7ab47c);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7ab45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


