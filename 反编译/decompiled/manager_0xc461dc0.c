/* manager @ 0xc461dc0 */

undefined1 manager(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *param_4 = param_3;
  param_4[1] = (int)param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r7;
  uVar1 = (uint)*(byte *)(unaff_r5 + 0x16);
  *(int *)param_3 = param_3;
  *(int *)(param_3 + 4) = unaff_r5;
  *(int *)(param_3 + 8) = unaff_r6;
  *param_4 = param_3;
  param_4[1] = unaff_r6;
  param_4[2] = (int)(param_4 + 2);
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r6;
  if (uVar1 == 0) {
    func_0x0c130d74(3,uRam0c461e10,uRam0c461e0c,uRam0c461e08,uRam0c461e04);
    return 0;
  }
  if (*(char *)(uVar1 + 0x11c) == '\0') {
    return 0;
  }
  return *(undefined1 *)(uVar1 + 0x11d);
}

