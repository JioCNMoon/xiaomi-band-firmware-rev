/* updata_item_obj_by_type @ 0xc89cbac */

/* WARNING: Removing unreachable block (ram,0x0c89cba8) */

void updata_item_obj_by_type(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  *param_4 = param_3 + -1;
  if (param_3 == 0) {
    (**(code **)(*unaff_r6 + 8))();
    func_0x0c15cab4();
  }
  *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x14) + 0x10) + 0x24) = unaff_r5;
  (**(code **)(**(int **)(unaff_r4 + 0x14) + 0x68))(*(int **)(unaff_r4 + 0x14),unaff_r7 + 0x10);
  func_0x0c89497c(unaff_r7 + 0x10);
  return;
}

