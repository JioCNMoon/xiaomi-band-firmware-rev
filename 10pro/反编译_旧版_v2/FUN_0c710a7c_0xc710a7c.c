// FUN_0c710a7c @ 0xc710a7c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c710a84: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c710a88) */

void FUN_0c710a7c(int param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c5f9cf0();
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  else {
    in_lr = 0xc710a89;
    param_1 = *(int *)(param_1 + 4);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c138ff8(param_1);
  return;
}


