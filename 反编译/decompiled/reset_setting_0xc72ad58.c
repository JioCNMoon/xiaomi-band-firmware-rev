/* reset_setting @ 0xc72ad58 */

void reset_setting(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -4);
    param_4[1] = iVar1;
    if (iVar1 == 0) {
      *param_4 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + -8) = 0;
    }
    *(undefined4 *)(param_1 + -4) = 0;
  }
  return;
}

