/* call_info @ 0xc33ab80 */

undefined4 call_info(int param_1)

{
  int unaff_r4;
  
  if (param_1 != 0) {
    func_0x0c130d74(3,uRam0c33abcc,uRam0c33abc8,param_1);
  }
  (**(code **)(unaff_r4 + 0x1c))();
  return 0;
}

