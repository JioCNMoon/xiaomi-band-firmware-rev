//  @ 0xc409ed8  (thumb)

/* WARNING: Possible PIC construction at 0x0c409ee0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c409ee4) */

void FUN_0c409ed8(int param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    in_lr = 0xc409ee5;
    param_1 = *(int *)(param_1 + 0xc);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c17fdac(param_1);
  return;
}


