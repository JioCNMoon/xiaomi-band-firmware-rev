//  @ 0xc3ee758  (thumb)

/* WARNING: Possible PIC construction at 0x0c3ee75e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3ee762) */

void FUN_0c3ee758(void)

{
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 uVar1;
  undefined4 in_stack_0000000c;
  
  if (unaff_r5 == 0) {
    register0x00000054 = (BADSPACEBASE *)&stack0x00000010;
    uVar1 = in_stack_0000000c;
  }
  else {
    uVar1 = 0xc3ee763;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar1;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  (*pcRam200a08f4)();
  return;
}


