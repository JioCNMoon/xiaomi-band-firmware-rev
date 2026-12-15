// FUN_0c81a94c @ 0xc81a94c  (thumb)

/* WARNING: Possible PIC construction at 0x0c81aa24: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81aa28) */
/* WARNING: Removing unreachable block (ram,0x0c81aadc) */
/* WARNING: Removing unreachable block (ram,0x0c81aa5c) */
/* WARNING: Removing unreachable block (ram,0x0c819884) */
/* WARNING: Removing unreachable block (ram,0x0c819892) */
/* WARNING: Removing unreachable block (ram,0x0c819898) */
/* WARNING: Removing unreachable block (ram,0x0c819906) */
/* WARNING: Removing unreachable block (ram,0x0c8198d4) */
/* WARNING: Removing unreachable block (ram,0x0c8198e2) */

void FUN_0c81a94c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2ccaec78,0x2ccc1534,0x2cdebe90);
  piVar1 = (int *)FUN_0c81e0f4();
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebe90);
    return;
  }
  iVar2 = FUN_0c81e0f4();
  uVar4 = *(undefined4 *)(iVar2 + 8);
  func_0x0c5972e8(iVar5);
  iRam2011516c = func_0x0c596910(0x5ec);
  if (iRam2011516c != 0) {
    *(undefined4 *)(iRam2011516c + 0x5e4) = 0x5db;
    uVar3 = func_0x0c597170(iVar5);
    FUN_0c909364(uVar3,0x20119f74,0x99,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c596ca0(uVar3,0);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c595b38(uVar3,1,0);
    func_0x0c597290(uVar3,2,0,0x18);
    func_0x0c595c20(uVar3,uVar4);
    uVar4 = func_0x0c597170(iVar5);
    func_0x0c596248(uVar4,0x144,0x200007d1);
    uVar3 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar4,uVar3,0);
    (*(code *)0x2c6c0d)(uVar4,&UNK_0c81ab41,0x27,iRam2011516c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc866c0,0x2ccc1534,0x2cdebe90);
  return;
}


