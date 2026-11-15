/* UK @ 0xc03d970 */

int UK(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
      undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int unaff_r4;
  
  param_7 = param_4;
  iVar1 = func_0x0c0442a0(param_1,&param_7);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    if (*(int *)(unaff_r4 + 0x24) != 0) {
      param_8 = *(undefined4 *)(unaff_r4 + 0x4c);
      iVar1 = func_0x0c0442a0(3,&param_8);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined4 *)(unaff_r4 + 0x44) = 0;
    }
    param_6 = *(int *)(unaff_r4 + 0x10);
    if (param_6 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c0442a0(3,&param_6);
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r4 + 0x10) = 0;
        *(undefined4 *)(unaff_r4 + 0x14) = 0;
      }
    }
  }
  return iVar1;
}

