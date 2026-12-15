// FUN_0c67fcb0 @ 0xc67fcb0  (thumb)

/* WARNING: Possible PIC construction at 0x0c67fd4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67fdaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67fe18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67fe6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67fe1c) */
/* WARNING: Removing unreachable block (ram,0x0c67fdae) */
/* WARNING: Removing unreachable block (ram,0x0c67fd4e) */
/* WARNING: Removing unreachable block (ram,0x0c67fe70) */

void FUN_0c67fcb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    func_0x0c596248(param_1,0x150,0x9c);
    FUN_0c5f6560(param_1);
    func_0x0c5965a8(param_1);
    iVar1 = func_0x0c597170(param_1);
    uVar2 = FUN_0ca41974(0x2cc5fe30);
    if (iVar1 != 0) {
      FUN_0c67f67c(iVar1,uVar2);
    }
    uVar2 = FUN_0c67f9a8(param_1);
    func_0x0c5964c0(uVar2,0xa2);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c596f00(uVar2,0);
    func_0x0c596128(uVar2,1);
    func_0x0c595d68(uVar2,0,0);
    (*(code *)0x1c02afdd)(uVar2,0,4,0x36);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5fd84,0x2cc5fa10,0x2cdcd7fc);
  return;
}


