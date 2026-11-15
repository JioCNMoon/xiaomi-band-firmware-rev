/* hrs_gatt_service_register @ 0xc4c5b74 */

void hrs_gatt_service_register(uint param_1,uint param_2,int param_3,int param_4)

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
  uVar1 = func_0x0c125c8c(uRam0c4c5bc4);
  *(undefined4 *)(unaff_r5 + 0x18) = uVar1;
  return;
}

