// sport_set_algo_start_cfg @ 0xc1614cc  (thumb)

int sport_set_algo_start_cfg(int param_1)

{
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  
  if (param_1 < 0) {
    param_1 = -1;
  }
  else {
    *unaff_r6 = 1;
    *unaff_r8 = unaff_r5;
  }
  return param_1;
}


