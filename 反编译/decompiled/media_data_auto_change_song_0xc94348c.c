/* media_data_auto_change_song @ 0xc94348c */

void media_data_auto_change_song(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  
  while (func_0x0c6888b8(param_1,param_2), param_1 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*param_1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) break;
      func_0x0c6888b8(param_1[4],param_1[2] & 0xfffffffe);
      func_0x0c6888b8(param_1,0x20);
      param_1 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c9434b8;
    }
    param_2 = 0x20;
  }
LAB_0c9434b8:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}

