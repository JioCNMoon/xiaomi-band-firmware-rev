/* report_metronome_train_event @ 0xc5c5c38 */

void report_metronome_train_event(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  func_0x0c130d74(7,uRam0c5c5c5c,uVar1);
  (**(code **)(**(int **)(unaff_r4 + 0x28) + 0x28))(*(int **)(unaff_r4 + 0x28),param_2);
  return;
}

