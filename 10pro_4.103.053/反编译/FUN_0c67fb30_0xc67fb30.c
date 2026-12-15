// FUN_0c67fb30 @ 0xc67fb30  (thumb)

/* WARNING: Possible PIC construction at 0x0c67fc02: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67fc06) */

void FUN_0c67fb30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    func_0x0c596248(param_1,0x150,0x9c);
    FUN_0c5f6560(param_1);
    func_0x0c5965a8(param_1);
    iVar1 = func_0x0c597170(param_1);
    uVar2 = FUN_0ca41974(0x2cc5fde8);
    if (iVar1 != 0) {
      FUN_0c67f67c(iVar1,uVar2);
    }
    uVar2 = FUN_0c682aa8(param_1);
    func_0x0c596248(uVar2,0x148,0x46);
    func_0x0c597700(uVar2,0);
    func_0x0c596690(uVar2,0);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c596f00(uVar2,2,0);
    func_0x0c597290(uVar2,2,0,0x3b);
    func_0x0c5964b8(uVar2,2);
    uVar2 = func_0x0c597170(param_1);
    uVar3 = FUN_0c909348(0x2011a070);
    func_0x0c595d58(uVar2,uVar3,0);
    (*(code *)0x2c5bb5)(uVar2,0x645bad,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5fd84,0x2cc5fa10,0x2cdcd758);
  return;
}


