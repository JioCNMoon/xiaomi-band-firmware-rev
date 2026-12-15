// FUN_0c6e5a08 @ 0xc6e5a08  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e5788: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e57c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e5824: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e586a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e58ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e586e) */
/* WARNING: Removing unreachable block (ram,0x0c6e5828) */
/* WARNING: Removing unreachable block (ram,0x0c6e5842) */
/* WARNING: Removing unreachable block (ram,0x0c6e57c4) */
/* WARNING: Removing unreachable block (ram,0x0c6e578c) */
/* WARNING: Removing unreachable block (ram,0x0c6e5838) */
/* WARNING: Removing unreachable block (ram,0x0c6e5794) */
/* WARNING: Removing unreachable block (ram,0x0c6e579e) */
/* WARNING: Removing unreachable block (ram,0x0c6e57a4) */
/* WARNING: Removing unreachable block (ram,0x0c6e57ca) */
/* WARNING: Removing unreachable block (ram,0x0c6e57a8) */
/* WARNING: Removing unreachable block (ram,0x0c6e58b2) */
/* WARNING: Removing unreachable block (ram,0x0c6e5832) */
/* WARNING: Removing unreachable block (ram,0x0c6e58d8) */

void FUN_0c6e5a08(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_50 [64];
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x18e) == '\0') {
    func_0x0c596e18(acStack_50,0,0x40);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam201098e0 + 0x28));
    if (iVar2 != 0) {
      FUN_0ca4ecfc(acStack_50,iVar2,0x40);
    }
    if ((acStack_50[0] == '\0') || (iVar2 = func_0x0c597140(acStack_50,param_2), iVar2 != 0)) {
      FUN_0c6e5034(param_1,param_2);
    }
    else {
      FUN_0c6e5748(param_1,param_2);
    }
    return;
  }
  uVar1 = func_0x0c597170();
  func_0x0c596248(uVar1,0x130,0x30);
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596ca0(uVar1,3);
  (*(code *)0x1c02afdd)(uVar1,2,0,0x1e);
  return;
}


