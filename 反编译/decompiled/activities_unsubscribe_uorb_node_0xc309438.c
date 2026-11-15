/* activities_unsubscribe_uorb_node @ 0xc309438 */

undefined4 * activities_unsubscribe_uorb_node(undefined4 *param_1)

{
  *param_1 = uRam0c30945c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  func_0x0c6888b8(param_1,0xc);
  return param_1;
}

