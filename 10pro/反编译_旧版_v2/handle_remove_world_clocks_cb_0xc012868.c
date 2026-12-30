// handle_remove_world_clocks_cb @ 0xc012868  (FUN_0c3a2658)

void handle_remove_world_clocks_cb(int *param_1)

{
  func_0x0c0295c4(4,0x200a09fa,0x200a0dc0,(int)cRam2cd5489c,0x200a09fa,param_1);
  if (param_1 != (int *)0x0) {
    func_0x0c0293a4(param_1 + 0x5ea);
    param_1[0x5ea] = 0;
    func_0x0c0293a4(param_1 + 0x5eb);
    param_1[0x5eb] = 0;
    if (*param_1 != 0) {
      watchface_trial_start();
    }
                    /* WARNING: Could not recover jumptable at 0x0c0128b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e0da4)(param_1);
    return;
  }
  return;
}


