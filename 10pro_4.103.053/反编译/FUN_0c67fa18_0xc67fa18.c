// FUN_0c67fa18 @ 0xc67fa18  (thumb)

/* WARNING: Possible PIC construction at 0x0c67fa68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67fa82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67fa9c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67fa86) */
/* WARNING: Removing unreachable block (ram,0x0c67fa6c) */
/* WARNING: Removing unreachable block (ram,0x0c67faa0) */

void FUN_0c67fa18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    func_0x0c596248(param_1,0x150,0x9c);
    FUN_0c5f6560(param_1);
    func_0x0c5965a8(param_1);
    iVar1 = func_0x0c597170(param_1);
    uVar2 = FUN_0ca41974(0x2cc5fda0);
    if (iVar1 != 0) {
      FUN_0c67f67c(iVar1,uVar2);
    }
    uVar2 = FUN_0c67f9a8(param_1);
    func_0x0c5964c0(uVar2,0xae);
    (*(code *)0x1c02afdd)(uVar2,1,6,0x2f);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5fd84,0x2cc5fa10,0x2cdcd6bc);
  return;
}


