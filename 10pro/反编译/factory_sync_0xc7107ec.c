// factory_sync @ 0xc7107ec  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c7107f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c71080c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c710824: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c710810) */
/* WARNING: Removing unreachable block (ram,0x0c7107f8) */
/* WARNING: Removing unreachable block (ram,0x0c710828) */

void factory_sync(int param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c5f9cf0();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        func_0x0c5f9cf0();
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        in_lr = 0xc710829;
        param_1 = *(int *)(param_1 + 0x18);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
      }
    }
    else {
      in_lr = 0xc710811;
      param_1 = *(int *)(param_1 + 0xc);
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    }
  }
  else {
    in_lr = 0xc7107f9;
    param_1 = *(int *)(param_1 + 4);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c138ff8(param_1);
  return;
}


