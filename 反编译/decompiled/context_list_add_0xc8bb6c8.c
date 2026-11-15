/* context_list_add @ 0xc8bb6c8 */

void context_list_add(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0xd0) = param_1;
  *(undefined4 *)(unaff_r4 + 0xd4) = param_2;
  *(undefined4 *)(unaff_r4 + 0xd8) = param_3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar1 = unaff_r4 + 0xd1;
  }
  *unaff_r5 = iVar1;
  return;
}

