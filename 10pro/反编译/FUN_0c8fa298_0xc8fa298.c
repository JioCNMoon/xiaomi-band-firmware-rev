// FUN_0c8fa298 @ 0xc8fa298  (thumb)

undefined4
FUN_0c8fa298(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint in_r12;
  int in_lr;
  
  while( true ) {
    *param_1 = param_3;
    if (param_4 <= param_2) break;
    param_3 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  unaff_r6[0x98] = (int)(param_4 + (in_r12 >> 2) + 1);
  if (in_lr != 0) {
    func_0x0ca00680((int)param_4 - in_lr);
  }
  piVar1 = unaff_r5;
  if ((unaff_r4 <= (undefined4 *)(unaff_r7 + 0xcU)) &&
     ((undefined4 *)(unaff_r7 + 0xcU) < (undefined4 *)unaff_r6[0x98])) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
  }
  *unaff_r4 = piVar1;
  (**(code **)(*unaff_r5 + 0xd0))();
  func_0x0ca00748(unaff_r5[5],unaff_r6[5]);
  (**(code **)(*unaff_r6 + 0xdc))();
  return 0;
}


