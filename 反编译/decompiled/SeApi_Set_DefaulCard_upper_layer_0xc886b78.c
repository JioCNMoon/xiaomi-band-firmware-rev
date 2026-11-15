/* SeApi_Set_DefaulCard_upper_layer @ 0xc886b78 */

void SeApi_Set_DefaulCard_upper_layer(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  
  while (func_0x0c6888b8(param_1,param_2), param_1 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*param_1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) break;
      func_0x0c6888b8(param_1[5],param_1[3] & 0xfffffffe);
      func_0x0c6888b8(param_1,0x18);
      param_1 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c886ba4;
    }
    param_2 = 0x18;
  }
LAB_0c886ba4:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}

