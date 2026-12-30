// watchface_trial_start @ 0xc010b94  (thumb)

void watchface_trial_start(int param_1)

{
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x1c);
    (*pcRam200e0da4)();
  }
  return;
}


