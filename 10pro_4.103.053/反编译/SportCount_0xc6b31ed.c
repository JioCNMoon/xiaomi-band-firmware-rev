// SportCount @ 0xc6b31ed  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b3254: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b32be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b3332: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b32c2) */
/* WARNING: Removing unreachable block (ram,0x0c6b33cc) */
/* WARNING: Removing unreachable block (ram,0x0c6b32d8) */
/* WARNING: Removing unreachable block (ram,0x0c6b3258) */
/* WARNING: Removing unreachable block (ram,0x0c6b3336) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SportCount(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c6b33e8,_DAT_0c6b33e4,_DAT_0c6b33e0);
  iVar1 = func_0x0c597298(param_1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
    return;
  }
  func_0x0c5972b8(param_1,_DAT_0c6b33ec,0);
  func_0x0c596ef0(param_1,_DAT_0c6b33ec,0);
  func_0x0c5964b8(param_1,0x10);
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c596248(uVar2,0x11c);
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(uVar2,9,0);
  return;
}


