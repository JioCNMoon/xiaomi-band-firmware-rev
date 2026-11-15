/* jSE @ 0xc0a9a18 */

void jSE(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  code *unaff_r9;
  
  if (param_4 != 0) {
    iVar1 = (**(code **)(param_1 + 0x1c))(param_1,param_2,*(undefined4 *)(unaff_r4[2] + 8),0);
    if (iVar1 != 0) {
      return;
    }
    param_1 = unaff_r4[1];
    param_2 = *unaff_r4;
    unaff_r9 = *(code **)(param_1 + 0x18);
  }
  *(undefined4 *)(unaff_r7 + 4) = 0;
  iVar1 = (*unaff_r9)(param_1,param_2);
  if (unaff_r5 != (undefined4 *)0x0) {
    *unaff_r5 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((*(int *)(unaff_r4[1] + 4) != 0) && (iVar1 == 0)) {
    *(int *)(unaff_r4[2] + 8) = *(int *)(unaff_r4[2] + 8) + *(int *)(unaff_r7 + 4);
  }
  return;
}

