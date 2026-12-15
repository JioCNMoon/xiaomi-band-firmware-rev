// FUN_0c66db6c @ 0xc66db6c  (thumb)

/* WARNING: Possible PIC construction at 0x0c66dbb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66dc00: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66dc5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66dcc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66dd12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66dd52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66dd6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66ddc6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66de4e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c66ddca) */
/* WARNING: Removing unreachable block (ram,0x0c66dd70) */
/* WARNING: Removing unreachable block (ram,0x0c66dd56) */
/* WARNING: Removing unreachable block (ram,0x0c66dd16) */
/* WARNING: Removing unreachable block (ram,0x0c66dcc8) */
/* WARNING: Removing unreachable block (ram,0x0c66dc5e) */
/* WARNING: Removing unreachable block (ram,0x0c66dc04) */
/* WARNING: Removing unreachable block (ram,0x0c66dbbc) */
/* WARNING: Removing unreachable block (ram,0x0c66de52) */

void FUN_0c66db6c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  
  iVar2 = FUN_0c66e328(param_1,0x2cdcc60c);
  if (iVar2 != 0) {
    func_0x0c596f60(param_2,0xff,0);
    uVar1 = (uint)uStack_48 >> 0x10;
    uStack_48 = CONCAT22((ushort)uVar1 & 0xff00,0x1616);
    func_0x0c5964d0(param_2,uStack_48,0);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2cc5b0ec);
    (*(code *)0x1c02afdd)(uVar3,2,0,8);
    return;
  }
  return;
}


