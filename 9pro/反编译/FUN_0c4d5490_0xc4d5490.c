//  @ 0xc4d5490  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d54b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d54b6) */
/* WARNING: Removing unreachable block (ram,0x0c4d54c4) */
/* WARNING: Removing unreachable block (ram,0x0c4d54c0) */

void FUN_0c4d5490(int param_1)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined1 auStack_28 [20];
  
  iVar1 = *(int *)(param_1 + 0x74);
  func_0x0c0ec354(*(undefined4 *)(iVar1 + 0xf0));
  iVar1 = *(int *)(iVar1 + 0xf0);
  if (0xfff < *(uint *)(param_1 + 0x1a)) {
    unaff_r7 = *(undefined4 *)(param_1 + 0x2c);
    in_lr = 0xc4d54b7;
    register0x00000054 = (BADSPACEBASE *)auStack_28;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


