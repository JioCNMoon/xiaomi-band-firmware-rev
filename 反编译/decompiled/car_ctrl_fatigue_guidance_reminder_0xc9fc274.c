/* car_ctrl_fatigue_guidance_reminder @ 0xc9fc274 */

undefined4 car_ctrl_fatigue_guidance_reminder(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  iVar1 = func_0x0c9fa960(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(unaff_r5 + 0x48))();
    func_0x0c13904c(iVar1);
  }
  return uVar2;
}

