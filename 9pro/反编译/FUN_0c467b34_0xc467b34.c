//  @ 0xc467b34  (thumb)

/* WARNING: Possible PIC construction at 0x0c467b3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c467b62: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c467b50) */
/* WARNING: Removing unreachable block (ram,0x0c467b40) */
/* WARNING: Removing unreachable block (ram,0x0c467b66) */

void FUN_0c467b34(void)

{
  int unaff_r4;
  undefined4 unaff_r7;
  undefined4 uVar1;
  undefined4 in_stack_00000004;
  
  if (*(int *)(unaff_r4 + 0x34) == 0) {
    if (*(int *)(unaff_r4 + 0x38) == 0) {
      register0x00000054 = (BADSPACEBASE *)&stack0x00000008;
      uVar1 = in_stack_00000004;
    }
    else {
      func_0x0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x16));
      uVar1 = 0xc467b67;
    }
  }
  else {
    uVar1 = 0xc467b41;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar1;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  (*pcRam200a08f4)();
  return;
}


