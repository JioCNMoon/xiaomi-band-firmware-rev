/* media_data_init @ 0xc9432f4 */

void media_data_init(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  
  while (func_0x0c6888b8(param_1,param_2), param_1 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*param_1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1f)) break;
      func_0x0c6888b8(param_1[9],param_1[7] & 0xfffffffe);
      func_0x0c6888b8(param_1,0x2c);
      param_1 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c943320;
    }
    param_2 = 0x2c;
  }
LAB_0c943320:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}

