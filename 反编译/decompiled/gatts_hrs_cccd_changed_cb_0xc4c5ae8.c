/* gatts_hrs_cccd_changed_cb @ 0xc4c5ae8 */

void gatts_hrs_cccd_changed_cb(uint param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  uint uStack00000000;
  
  uStack00000000 =
       (uint)((ulonglong)param_1 * (ulonglong)(uint)(param_3 - unaff_r4 * param_4) >> 0x23);
  if ((4 < param_3 + (param_2 >> 3) * -10) &&
     (uStack00000000 = uStack00000000 + 1 & 0xff, uStack00000000 == 10)) {
    uStack00000000 = 0;
  }
  func_0x0c12a910();
  uVar1 = func_0x0c125c8c(uRam0c4c5b38);
  *(undefined4 *)(unaff_r5 + 0x18) = uVar1;
  return;
}

