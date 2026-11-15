//  @ 0xc4c6bf8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c6c00: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c6c18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c6c30: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c6c1c) */
/* WARNING: Removing unreachable block (ram,0x0c4c6c04) */
/* WARNING: Removing unreachable block (ram,0x0c4c6c34) */

void FUN_0c4c6bf8(int param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c0e0aa0();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        func_0x0c0e0aa0();
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        in_lr = 0xc4c6c35;
        param_1 = *(int *)(param_1 + 0x18);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
      }
    }
    else {
      in_lr = 0xc4c6c1d;
      param_1 = *(int *)(param_1 + 0xc);
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    }
  }
  else {
    in_lr = 0xc4c6c05;
    param_1 = *(int *)(param_1 + 4);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c070790(param_1);
  return;
}


