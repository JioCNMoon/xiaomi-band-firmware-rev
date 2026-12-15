// FUN_0c7636c0 @ 0xc7636c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c8abba8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbb6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbd6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbe8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abc0e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abc1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8abc12) */
/* WARNING: Removing unreachable block (ram,0x0c8abbec) */
/* WARNING: Removing unreachable block (ram,0x0c8abbda) */
/* WARNING: Removing unreachable block (ram,0x0c8abbc8) */
/* WARNING: Removing unreachable block (ram,0x0c595e50) */
/* WARNING: Removing unreachable block (ram,0x0c8abbba) */
/* WARNING: Removing unreachable block (ram,0x0c8abbac) */
/* WARNING: Removing unreachable block (ram,0x0c8abc20) */

void FUN_0c7636c0(int param_1)

{
  undefined4 uVar1;
  
  if ((piRam2010dffc != (int *)0x0) && (*piRam2010dffc != 0)) {
    (*(code *)*puRam200eade4)(*piRam2010dffc,param_1);
  }
  if (param_1 == 0) {
    func_0x0c5974a8();
    uVar1 = func_0x0c596320();
  }
  else {
    func_0x0c5974a8();
    uVar1 = func_0x0c596320();
  }
  (*(code *)0x2c6c89)(uVar1,&UNK_0c8ab6fd);
  return;
}


