// updata_item_obj_by_type @ 0xc89cbac  (FUN_0c3a2658)

undefined4 *
updata_item_obj_by_type
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *unaff_r5;
  int *piVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_4 = 0x2cdb298c;
    unaff_r5 = (int *)param_1[4];
  }
  *param_1 = param_4;
  if ((unaff_r5 != (int *)0x0) && (iVar1 = unaff_r5[1], unaff_r5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r5 + 8))(unaff_r5);
    func_0x0c15ca60(unaff_r5);
  }
  piVar2 = (int *)param_1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
    return param_1;
  }
  return param_1;
}


