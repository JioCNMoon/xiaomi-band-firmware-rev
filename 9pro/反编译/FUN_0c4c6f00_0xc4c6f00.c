//  @ 0xc4c6f00  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c6f08: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c6f0c) */

void FUN_0c4c6f00(int *param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((int *)*param_1 == (int *)0x0) {
    if (param_1[1] != 0) {
      func_0x0c0e0aa0();
      param_1[1] = 0;
    }
  }
  else {
    in_lr = 0xc4c6f0d;
    param_1 = (int *)*param_1;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c070790(param_1);
  return;
}


