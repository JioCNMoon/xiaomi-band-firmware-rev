// FUN_0c66d1a4 @ 0xc66d1a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c66d22c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66d274: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66d2c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66d368: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c66d3b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c66d36c) */
/* WARNING: Removing unreachable block (ram,0x0c66d2c8) */
/* WARNING: Removing unreachable block (ram,0x0c66d278) */
/* WARNING: Removing unreachable block (ram,0x0c66d230) */
/* WARNING: Removing unreachable block (ram,0x0c66d3ba) */

void FUN_0c66d1a4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  
  iVar2 = FUN_0c66e328(param_1,0x2cdcc658);
  if (iVar2 != 0) {
    func_0x0c596f60(param_2,0xff,0);
    uVar1 = (uint)uStack_48 >> 0x10;
    uStack_48 = CONCAT22((ushort)uVar1 & 0xff00,0x1616);
    func_0x0c5964d0(param_2,uStack_48,0);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2cc5b0b0);
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x2011a148);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c595c20(uVar3,0x2cbd9654);
    func_0x0c597290(uVar3,2,0,0xc0);
    (*(code *)0x1c029299)(uVar3,1);
    return;
  }
  return;
}


