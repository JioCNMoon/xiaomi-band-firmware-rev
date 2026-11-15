/* gattc_service_subscribed_callback @ 0xc309938 */

/* WARNING: Removing unreachable block (ram,0x0c309934) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gattc_service_subscribed_callback
               (undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *unaff_r4;
  int *unaff_r5;
  
  *param_4 = param_3 + -1;
  if (param_3 == 0) {
    if (*(code **)(*unaff_r5 + 8) == pcRam0c309988) {
      if ((int *)unaff_r5[3] != (int *)0x0) {
        (**(code **)(*(int *)unaff_r5[3] + 4))();
      }
    }
    else {
      (**(code **)(*unaff_r5 + 8))();
    }
    func_0x0c15cab4();
  }
  func_0x0c150ff4(unaff_r4 + 2);
  *unaff_r4 = _DAT_0c309984;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

