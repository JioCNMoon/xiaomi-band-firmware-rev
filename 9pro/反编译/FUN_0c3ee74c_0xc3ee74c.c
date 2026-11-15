// FUN_0c3ee74c @ 0xc3ee74c  (thumb)

/* WARNING: Possible PIC construction at 0x0c3ee75e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3ee762) */

void FUN_0c3ee74c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_10;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(short *)(param_1 + 2) != 0) && (*(int *)(param_1 + 4) != 0)) {
    in_lr = 0xc3ee763;
    param_1 = *(int *)(param_1 + 4);
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  uStack_10 = param_4;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  (*pcRam200a08f4)(param_1);
  return;
}


