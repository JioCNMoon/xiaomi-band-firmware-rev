// panel_init_pin @ 0xc814ef4  (thumb)

void panel_init_pin(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_2,param_3);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c814f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3);
    return;
  }
  return;
}


