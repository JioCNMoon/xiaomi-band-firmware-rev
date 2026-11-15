/* get_charger_state @ 0xc7a2480 */

void get_charger_state(int param_1,undefined4 param_2,int param_3)

{
  *(short *)(*(ushort *)(param_3 + 2) + 0x3e) = (short)param_1;
  if (param_1 != 0) {
    func_0x0c7a57c0();
    return;
  }
  func_0x0c7a19cc(3,uRam0c7a24a8,uRam0c7a24a4,0x17e);
  return;
}

