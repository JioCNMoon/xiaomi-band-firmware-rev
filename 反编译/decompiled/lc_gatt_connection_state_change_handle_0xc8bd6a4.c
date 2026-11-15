/* lc_gatt_connection_state_change_handle @ 0xc8bd6a4 */

void lc_gatt_connection_state_change_handle(void)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  int in_lr;
  
  unaff_r7[2] = in_r3;
  unaff_r7[3] = in_r3;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = 0;
  (**(code **)(in_lr + 0x10))();
  return;
}

