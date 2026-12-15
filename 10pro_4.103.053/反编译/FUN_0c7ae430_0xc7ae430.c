// FUN_0c7ae430 @ 0xc7ae430  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ae4a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ae4e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ae4ec) */

void FUN_0c7ae430(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_0c90820c();
  uVar5 = (int)param_2 / 0x3c;
  uVar6 = (int)param_2 % 0x3c;
  if (iVar2 == 0) {
    if ((0xe0f < param_2) ||
       (iVar2 = func_0x0c596728(param_1,1), uVar4 = uVar5, uVar5 = uVar6, iVar2 == 0)) {
      uVar3 = 0x2cbef4ac;
      uVar4 = (int)param_2 / 0xe10;
      uVar5 = (param_2 % 0xe10) / 0x3c;
      goto SUB_0c5973b8;
    }
  }
  else {
    uVar4 = uVar6;
    if ((0xe0f < param_2) || (iVar2 = func_0x0c596728(param_1,1), iVar2 == 0)) {
      uVar3 = 0x2cbef4ac;
      uVar5 = (param_2 % 0xe10) / 0x3c;
      goto SUB_0c5973b8;
    }
  }
  uVar3 = 0x2cc651a8;
SUB_0c5973b8:
  (*(code *)0x1c0756b1)(iVar1,uVar3,uVar4,uVar5);
  return;
}


