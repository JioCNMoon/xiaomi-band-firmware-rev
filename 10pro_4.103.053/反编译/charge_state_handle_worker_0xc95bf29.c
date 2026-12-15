// charge_state_handle_worker @ 0xc95bf29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 charge_state_handle_worker(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95bf54);
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
      return 0;
    }
    func_0x0ca4ef40(3,0,_DAT_0c95bf58);
  }
  return 0xffffffea;
}


