/* Hb @ 0xc1b8d92 */

void Hb(int param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  if (unaff_r4 != (undefined4 *)0x0) {
    if (0xfffffff4 < (uint)unaff_r4[1]) {
      iVar1 = *(int *)*unaff_r4 + -1;
      *(int *)*unaff_r4 = iVar1;
      if (iVar1 < 1) {
        func_0x0c1b8234();
      }
    }
    if (0xfffffff4 < (uint)unaff_r4[3]) {
      iVar1 = *(int *)unaff_r4[2] + -1;
      *(int *)unaff_r4[2] = iVar1;
      if (iVar1 < 1) {
        func_0x0c1b8234(param_1);
      }
    }
    (**(code **)(param_1 + 4))(param_1 + 0x10);
  }
  return;
}

