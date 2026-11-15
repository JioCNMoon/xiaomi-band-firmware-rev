/* widget12_watchface_update @ 0xc7fc29c */

void widget12_watchface_update(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *piVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if ((unaff_r5 != (int *)0x0) && (iVar1 = unaff_r5[1], unaff_r5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r5 + 8))();
    func_0x0c15cab4();
  }
  piVar2 = (int *)unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15cab4(piVar2);
  }
  return;
}

