//  @ 0xc24faa4  (thumb)

/* WARNING: Possible PIC construction at 0x0c24fafe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c24fb02) */
/* WARNING: Removing unreachable block (ram,0x0c24fb18) */
/* WARNING: Removing unreachable block (ram,0x0c24fb38) */
/* WARNING: Removing unreachable block (ram,0x0c24fb48) */

undefined4 FUN_0c24faa4(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined1 *unaff_r7;
  undefined4 in_lr;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [44];
  
  if (-1 >= (int)(unaff_r7 + 2)) {
    if (-1 < (int)(unaff_r7 + 2)) {
      return 0xc;
    }
    unaff_r7 = auStack_38;
    in_lr = 0xc24fb03;
    register0x00000054 = (BADSPACEBASE *)auStack_48;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
  if (iRam200cd334 != 0) {
    func_0x0c1c2784();
    iRam200cd334 = func_0x0c3be6a0(uRam200cd114);
  }
  func_0x0c1bba44(uRam200cd32c,1);
  func_0x0c1bbaba(iRam200cd334,1);
  uVar1 = func_0x0c1f1d60(iRam200cd334,0x200a5f50);
  return uVar1;
}


