/* touch_double_click @ 0xc5c6074 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void touch_double_click(void)

{
  undefined4 uVar1;
  code *in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (*in_r3)();
  func_0x0c130d74(6,_DAT_0c5c6090,*(undefined4 *)(unaff_r7 + 4),uVar1);
  if (unaff_r4 != *(int **)(unaff_r5 + 0x28)) {
    (**(code **)(**(int **)(unaff_r5 + 0x28) + 0xc))();
    *(int **)(unaff_r5 + 0x28) = unaff_r4;
    if (*(code **)(*unaff_r4 + 8) != pcRam0c5c6094) {
      (**(code **)(*unaff_r4 + 8))();
      return;
    }
  }
  return;
}

