/* miwear_ble_fast_conn_req_by_hdl @ 0xc7939a0 */

undefined8 miwear_ble_fast_conn_req_by_hdl(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  uVar1 = *param_1 * -0x80000000;
  param_1[1] = uVar2 + 1;
  return CONCAT44(((int)uVar2 >> 0x1f) + (*param_1 >> 1) + (uint)CARRY4(uVar2,uVar1),uVar2 + uVar1);
}

