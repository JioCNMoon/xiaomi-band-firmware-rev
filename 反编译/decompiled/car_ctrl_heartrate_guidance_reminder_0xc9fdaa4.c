/* car_ctrl_heartrate_guidance_reminder @ 0xc9fdaa4 */

int car_ctrl_heartrate_guidance_reminder(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x5c);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x58);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x54);
  iVar1 = func_0x0c9fdeb0();
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c9fdaf4,uRam0c9fdaf0,uRam0c9fdaec);
    iVar1 = -1;
  }
  return iVar1;
}

