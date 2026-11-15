/* SFBF @ 0xc21e5e0 */

void SFBF(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)(param_1 + 0x5c) = param_4 & 0xfffffffb;
  *(undefined4 *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if ((int)(param_4 << 0x1c) < 0) {
    *(int *)(unaff_r5 + 4) = *(int *)(unaff_r5 + 4) + -1;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  **(int **)(param_1 + 0x6c) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x6c);
  if (*(int *)(unaff_r4 + 0x18) == 0) {
    if (*(int *)(unaff_r4 + 0x10) == unaff_r4 + 0x10) {
      func_0x0c21d0c8();
      return;
    }
  }
  return;
}

