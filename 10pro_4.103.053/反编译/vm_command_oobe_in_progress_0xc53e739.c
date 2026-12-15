// vm_command_oobe_in_progress @ 0xc53e739  (thumb)

void vm_command_oobe_in_progress(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) || (*(code **)(iVar1 + 8) == (code *)0x0)) {
    return;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c53e756. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(param_2,*(undefined4 *)(iVar1 + 0xc));
  return;
}


