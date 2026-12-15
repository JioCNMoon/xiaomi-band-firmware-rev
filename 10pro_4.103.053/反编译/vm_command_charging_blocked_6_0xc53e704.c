// vm_command_charging_blocked_6 @ 0xc53e704  (thumb)

void vm_command_charging_blocked_6(int param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((puVar1 != (undefined4 *)0x0) && ((code *)*puVar1 != (code *)0x0)) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    if ((int)((uint)*param_4 << 0x1f) < 0) {
      param_4 = *(byte **)(param_4 + 8);
    }
    else {
      param_4 = param_4 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c53e730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)(param_2,param_3,param_4,puVar1[3]);
    return;
  }
  return;
}


