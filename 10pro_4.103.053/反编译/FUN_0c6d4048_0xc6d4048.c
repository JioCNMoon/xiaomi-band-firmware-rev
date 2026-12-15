// FUN_0c6d4048 @ 0xc6d4048  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d40ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d40f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d4150: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d40fa) */
/* WARNING: Removing unreachable block (ram,0x0c6d40ce) */
/* WARNING: Removing unreachable block (ram,0x0c6d4154) */
/* WARNING: Removing unreachable block (ram,0x0c6d40e4) */
/* WARNING: Removing unreachable block (ram,0x0c6d40ea) */
/* WARNING: Removing unreachable block (ram,0x0c6d416e) */
/* WARNING: Removing unreachable block (ram,0x0c6d4110) */
/* WARNING: Removing unreachable block (ram,0x0c6d4114) */
/* WARNING: Removing unreachable block (ram,0x0c6d411c) */
/* WARNING: Removing unreachable block (ram,0x0c6d4128) */
/* WARNING: Removing unreachable block (ram,0x0c6d40f0) */
/* WARNING: Removing unreachable block (ram,0x0c6d415a) */

void FUN_0c6d4048(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (iVar1 = func_0x0c597210(*(int *)(param_1 + 0x30),0), iVar1 != 0)) {
    iVar2 = func_0x0c597210(iVar1,0);
    iVar3 = func_0x0c597210(iVar1,1);
    func_0x0c597210(iVar1,2);
    func_0x0c597210(*(undefined4 *)(param_1 + 0x30),1);
    uStack_2c = FUN_0ca41974(0x2cc6e330);
    FUN_0ca41974(0x2cc6e344);
    if (*(char *)(param_1 + 0xc2) == '\x01') {
      uStack_2c = FUN_0ca41974(0x2cc6e35c);
      uVar5 = 0x35;
      uVar4 = 0x2cc4cdd0;
    }
    else {
      uVar5 = 0x34;
      uVar4 = 0x2cc49884;
    }
    if (iVar2 != 0) {
      func_0x0c5963e8(iVar2,uVar4);
      func_0x0c597290(iVar2,2,0,uVar5);
    }
    if (iVar3 != 0) {
      (*(code *)0x1c075625)(iVar3,uStack_2c);
      return;
    }
  }
  return;
}


