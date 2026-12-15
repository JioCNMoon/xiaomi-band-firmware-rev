// FUN_0c67ef58 @ 0xc67ef58  (thumb)

/* WARNING: Possible PIC construction at 0x0c67efdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67f194: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67efe0) */
/* WARNING: Removing unreachable block (ram,0x0c67f00c) */
/* WARNING: Removing unreachable block (ram,0x0c67f012) */
/* WARNING: Removing unreachable block (ram,0x0c67f020) */
/* WARNING: Removing unreachable block (ram,0x0c67f028) */
/* WARNING: Removing unreachable block (ram,0x0c67f03a) */
/* WARNING: Removing unreachable block (ram,0x0c67f03e) */
/* WARNING: Removing unreachable block (ram,0x0c67f044) */
/* WARNING: Removing unreachable block (ram,0x0c67f1f4) */
/* WARNING: Removing unreachable block (ram,0x0c67f04c) */
/* WARNING: Removing unreachable block (ram,0x0c67f0ac) */
/* WARNING: Removing unreachable block (ram,0x0c67f0b2) */
/* WARNING: Removing unreachable block (ram,0x0c67f10c) */
/* WARNING: Removing unreachable block (ram,0x0c67f10e) */
/* WARNING: Removing unreachable block (ram,0x0c67f1da) */
/* WARNING: Removing unreachable block (ram,0x0c67f128) */
/* WARNING: Removing unreachable block (ram,0x0c67f1be) */
/* WARNING: Removing unreachable block (ram,0x0c67f12c) */
/* WARNING: Removing unreachable block (ram,0x0c67f18e) */

void FUN_0c67ef58(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_f0;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c596478();
    if ((iVar1 != 0) && (iVar1 = func_0x0c596478(param_1), iVar1 != 2)) {
      func_0x0c5972e8(param_1);
    }
    iVar1 = func_0x0c596478(param_1);
    if (iVar1 == 0) {
      func_0x0c597170(param_1);
      func_0x0c597170(param_1);
    }
    uVar2 = func_0x0c597210(param_1,0);
    func_0x0c597210(param_1,1);
    uStack_f0 = CONCAT13(uStack_f0._3_1_,0x820000);
    uStack_f0 = CONCAT22(uStack_f0._2_2_,0x77e5);
    func_0x0c5966a0(uVar2,uStack_f0,0);
    uVar3 = FUN_0c909348(0x2011a070);
    func_0x0c595d58(uVar2,uVar3,0);
    if (param_3 == 0) {
      uVar3 = FUN_0ca41974(0x2cc5faa8);
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc5fa84);
    }
    (*(code *)0x1c075625)(uVar2,uVar3);
    return;
  }
  return;
}


