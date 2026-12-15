// FUN_0c7d8bb8 @ 0xc7d8bb8  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c8abbba) */
/* WARNING: Removing unreachable block (ram,0x0c8abbac) */
/* WARNING: Removing unreachable block (ram,0x0c8abc20) */
/* WARNING: Removing unreachable block (ram,0x0c8abc04) */

void FUN_0c7d8bb8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((piRam201121cc == (int *)0x0) || (iVar1 = *piRam201121cc, iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca29fc,0x2cc946f0,0x2cde6ec4);
    return;
  }
  if (iRam201121c8 != 0) {
    iVar1 = func_0x0c597068(iRam201121c8);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = *piRam201121cc;
  }
  func_0x0c597298(iVar1);
  iVar1 = func_0x0c597298();
  if (iVar1 != 0) {
    FUN_0c8abb98(0);
    uVar2 = FUN_0ca41974(0x2cca2a4c);
    iVar1 = FUN_0c5f91d0(iVar1,0);
    uStack_34 = 0xc7d8b0d;
    uStack_24 = 0xc7d8951;
    uStack_38 = 0;
    uStack_1c = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    iStack_2c = iVar1;
    FUN_0c5f9294(iVar1,1,0x2cc9dc74,uVar2,0,&uStack_38,2);
    iRam201121c8 = iVar1;
    if (iVar1 != 0) {
      (*(code *)0x2c6c0d)(iVar1,0xc7d88e5,0x27,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cca2a64,0x2cc946f0,0x2cde6ec4);
    func_0x0c5974a8();
    uVar2 = func_0x0c596320();
    (*(code *)0x2c6c89)(uVar2,&UNK_0c8ab6fd);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca2a24,0x2cc946f0,0x2cde6ec4);
  return;
}


