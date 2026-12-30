// FUN_0c8fa758 @ 0xc8fa758  (thumb)

undefined4 FUN_0c8fa758(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  char in_CY;
  
  while (in_CY == '\0') {
    *param_2 = *param_4;
    in_CY = unaff_r5 <= param_4 + 1;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  }
  unaff_r8[0x98] = ((int)unaff_r5 + (-1 - unaff_r4) & 0xfffffffcU) + 4 + (int)unaff_r5;
  if (param_3 != 0) {
    func_0x0ca00680((int)unaff_r5 - param_3);
  }
  piVar1 = unaff_r6;
  if ((unaff_r9 <= (undefined4 *)(unaff_r7 + 0xc)) &&
     ((undefined4 *)(unaff_r7 + 0xc) < (undefined4 *)unaff_r8[0x98])) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
  }
  *unaff_r9 = piVar1;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


