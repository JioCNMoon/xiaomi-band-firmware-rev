// miwear_bluetooth @ 0xc7108fc  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c710904: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c71091c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c710908) */
/* WARNING: Removing unreachable block (ram,0x0c710920) */

void miwear_bluetooth(int *param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((int *)*param_1 == (int *)0x0) {
    if (param_1[1] != 0) {
      func_0x0c5f9cf0();
      param_1[1] = 0;
    }
    if ((int *)param_1[2] != (int *)0x0) {
      in_lr = 0xc710921;
      param_1 = (int *)param_1[2];
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    }
  }
  else {
    in_lr = 0xc710909;
    param_1 = (int *)*param_1;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c138ff8(param_1);
  return;
}


