/* car_ctrl_get_heartrate_sw @ 0xc9fdcd8 */

void car_ctrl_get_heartrate_sw(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x5c);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x58);
  iVar1 = func_0x0c9fdeb0();
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c9fdd28,uRam0c9fdd24,uRam0c9fdd20);
  }
  return;
}

