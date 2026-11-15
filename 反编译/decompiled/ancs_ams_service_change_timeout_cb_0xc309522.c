/* ancs_ams_service_change_timeout_cb @ 0xc309522 */

void ancs_ams_service_change_timeout_cb(void)

{
  undefined4 in_r3;
  undefined4 *unaff_r4;
  
  *unaff_r4 = in_r3;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

