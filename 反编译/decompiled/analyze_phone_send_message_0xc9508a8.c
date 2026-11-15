/* analyze_phone_send_message @ 0xc9508a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void analyze_phone_send_message(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0ca00a9c(param_2,_DAT_0c9508dc);
  if (iVar1 != 0) {
    func_0x0ca00594();
    return;
  }
  func_0x0ca00114();
  iVar1 = func_0x0ca00b2c(*(undefined4 *)(unaff_r4 + 0x25c),0x10);
  if (iVar1 != 0) {
    return;
  }
  func_0x0c908a08(1,uRam0c9508e4,uRam0c9508e0);
  return;
}

