// FUN_0c7c75c4 @ 0xc7c75c4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c7676: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c7704: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c767a) */
/* WARNING: Removing unreachable block (ram,0x0c7c77c6) */
/* WARNING: Removing unreachable block (ram,0x0c7c7838) */
/* WARNING: Removing unreachable block (ram,0x0c7c77dc) */
/* WARNING: Removing unreachable block (ram,0x0c7c77e6) */
/* WARNING: Removing unreachable block (ram,0x0c7c7692) */
/* WARNING: Removing unreachable block (ram,0x0c7c7844) */
/* WARNING: Removing unreachable block (ram,0x0c7c76a8) */
/* WARNING: Removing unreachable block (ram,0x0c7c76b2) */
/* WARNING: Removing unreachable block (ram,0x0c7c7708) */
/* WARNING: Removing unreachable block (ram,0x0c7c7820) */
/* WARNING: Removing unreachable block (ram,0x0c7c7734) */
/* WARNING: Removing unreachable block (ram,0x0c7c7862) */
/* WARNING: Removing unreachable block (ram,0x0c7c7764) */
/* WARNING: Removing unreachable block (ram,0x0c7c7782) */
/* WARNING: Removing unreachable block (ram,0x0c7c7828) */
/* WARNING: Removing unreachable block (ram,0x0c7c7788) */
/* WARNING: Removing unreachable block (ram,0x0c7c7796) */

void FUN_0c7c75c4(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_5c;
  
  uVar1 = FUN_0c795de4(param_1,0,0,param_2);
  func_0x0c597290(uVar1,9,0);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c596078(uVar1,0);
  uVar2 = func_0x0c5965a8(uVar1);
  if (*param_2 == 0) {
    func_0x0c5963e8(uVar2,0x2cc9e5c0);
  }
  else {
    func_0x0c5963e8(uVar2,0x2cc9e5f4);
  }
  func_0x0c597290(uVar2,2,0,0x2a);
  iVar3 = func_0x0c597170(uVar1);
  func_0x0c596248(iVar3,0x130,0x40);
  FUN_0c909364(iVar3,0x20119fc8,0xff,0);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar3,0x130,0);
    func_0x0c595b38(iVar3,2,0);
    func_0x0c596ca0(iVar3,3);
  }
  uVar1 = FUN_0ca41974(0x2cc9e628);
  func_0x0c595c20(iVar3,uVar1);
  uStack_5c = CONCAT13(uStack_5c._3_1_,0xff0000);
  uStack_5c = CONCAT22(uStack_5c._2_2_,0xe61b);
  (*(code *)0x2c5bb5)(iVar3,uStack_5c,0);
  return;
}


