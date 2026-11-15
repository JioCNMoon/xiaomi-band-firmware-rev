// grad_compare_cb @ 0xc04a50e  (FUN_0c3a2658)

undefined4 grad_compare_cb(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *extraout_r1;
  
  if (param_2 == (undefined4 *)0x0) {
    func_0x0c026cd0(0x11,0x200c354e,0x200c3533);
    param_3 = 0x200c3549;
    func_0x0c04ced4(0x200c3533,0xd07);
    param_2 = extraout_r1;
  }
  *param_2 = 0;
  if (cRam200f8abc != '\0') {
    if (0x13 < param_3) {
      return 3;
    }
    if (*(char *)(param_3 * 0x2c + 0x200f8ac0) != '\0') {
      *param_2 = *(undefined4 *)(param_3 * 0x2c + 0x200f8ac4);
      return 0;
    }
  }
  return 7;
}


