/* wrist_drop @ 0xc5c6044 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wrist_drop(undefined4 param_1,code *param_2,undefined4 param_3,code *param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = _DAT_0c5c608c;
  if (param_4 != param_2) {
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    uVar1 = (*param_4)();
    param_1 = *(undefined4 *)(unaff_r7 + 4);
  }
  func_0x0c130d74(6,_DAT_0c5c6090,param_1,uVar1);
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

