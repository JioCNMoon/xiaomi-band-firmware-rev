// goto_sport_waiting_page @ 0xc7d70f0  (thumb)

void goto_sport_waiting_page
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_0c1bda60();
  uVar2 = (undefined4)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  FUN_0c7d7008(param_1,uVar2,piVar1,uVar2,param_4);
  if (0xfffffff4ffffffff < uVar4) {
    FUN_0c2147f8(param_1,extraout_r1,piVar1,uVar2);
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1bad94(param_1,extraout_r1_00,piVar1,uVar2);
      return;
    }
  }
  return;
}


