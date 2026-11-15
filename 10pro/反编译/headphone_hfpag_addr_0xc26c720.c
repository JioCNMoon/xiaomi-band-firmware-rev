// headphone_hfpag_addr @ 0xc26c720  (FUN_0c3a2658)

void headphone_hfpag_addr(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    (**(code **)(iRam200c9c74 + 0x48))();
    param_1[3] = 0;
    param_1[5] = 0;
    func_0x0c26c460(param_1 + 8);
    (*pcRam200c9aec)(*param_1);
    *param_1 = 0;
    (*pcRam200c9aec)(param_1[1]);
    param_1[1] = 0;
  }
  return;
}


