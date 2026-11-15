/* addAsyncCallbacks @ 0xc4eb144 */

void addAsyncCallbacks(undefined4 param_1,undefined4 param_2,int param_3,short param_4)

{
  undefined4 *in_pc;
  undefined4 in_register_000003fc;
  
  *in_pc = in_register_000003fc;
  if ((ushort)(param_4 - 1U) < 0x1b4) {
    func_0x0c4e1008(param_1,param_2,param_3 + 0x88);
    func_0x0c130d74(6,uRam0c4eb194,uRam0c4eb190,uRam0c4eb18c);
    func_0x0c4e0d4c();
    func_0x0c4e1228();
  }
  func_0x0c4c8c4c();
  func_0x0c3ff8d0(uRam0c4eb184);
  func_0x0c4c813c();
  return;
}

