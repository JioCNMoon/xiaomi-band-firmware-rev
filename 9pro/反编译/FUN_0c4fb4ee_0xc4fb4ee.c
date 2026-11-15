//  @ 0xc4fb4ee  (thumb)

/* WARNING: Possible PIC construction at 0x0c4fb50e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb520: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb52e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb53c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb548: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb554: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb560: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb57a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4fb58c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4fb57e) */
/* WARNING: Removing unreachable block (ram,0x0c4fb584) */
/* WARNING: Removing unreachable block (ram,0x0c4fb564) */
/* WARNING: Removing unreachable block (ram,0x0c4fb5a0) */
/* WARNING: Removing unreachable block (ram,0x0c4fb568) */
/* WARNING: Removing unreachable block (ram,0x0c4fb58a) */
/* WARNING: Removing unreachable block (ram,0x0c4fb56c) */
/* WARNING: Removing unreachable block (ram,0x0c4fb558) */
/* WARNING: Removing unreachable block (ram,0x0c4fb54c) */
/* WARNING: Removing unreachable block (ram,0x0c4fb540) */
/* WARNING: Removing unreachable block (ram,0x0c4fb532) */
/* WARNING: Removing unreachable block (ram,0x0c4fb512) */
/* WARNING: Removing unreachable block (ram,0x0c4fb518) */
/* WARNING: Removing unreachable block (ram,0x0c4fb590) */

void FUN_0c4fb4ee(int *param_1)

{
  int iVar1;
  
  func_0x0c4fbde0();
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    func_0x0c4fbede(*param_1);
    iVar1 = *param_1;
  }
  else if (*(int *)(iVar1 + 0x10) != 0) {
    func_0x0c4fbdb0(**(undefined4 **)(iVar1 + 0x10));
    iVar1 = **(int **)(iVar1 + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x0c4fc938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200af2fc)(iVar1);
  return;
}


