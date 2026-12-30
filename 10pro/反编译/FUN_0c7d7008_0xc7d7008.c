// FUN_0c7d7008 @ 0xc7d7008  (thumb)

void FUN_0c7d7008(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  ulonglong uVar5;
  
  iVar1 = FUN_0c1bdb14();
  iVar2 = FUN_0c1d460c(param_1,0,param_3,param_4,0);
  if (iVar2 == 0) {
    FUN_0c85475c(3,0x2cc95e14,0x2cc95dec,0x392);
  }
  else {
    FUN_0c85475c(3,0x2cc95dfc,0x2cc95dec,0x38b,iVar2);
    FUN_0c1b8848(param_1,iVar2);
  }
  if (iVar1 != 0) {
    uVar5 = FUN_0c1d7028(param_1,0x2cc0a9f0,param_3,param_4,0x2cc0a9f0);
    iVar1 = (int)(uVar5 >> 0x20);
    piVar3 = (int *)uVar5;
    if (iVar1 != 3) {
      iVar2 = FUN_0c1d460c(param_1,0,piVar3,iVar1,0);
      if (iVar2 == 0) {
        FUN_0c85475c(3,0x2cc95e14,0x2cc95dec,0x392);
        uVar4 = extraout_r1_01;
      }
      else {
        FUN_0c85475c(3,0x2cc95dfc,0x2cc95dec,0x38b,iVar2);
        FUN_0c1b8848(param_1,iVar2);
        uVar4 = extraout_r1;
      }
      if (0xfffffff4ffffffff < uVar5) {
        FUN_0c2147f8(param_1,uVar4,piVar3,iVar1);
        iVar2 = *piVar3;
        *piVar3 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1bad94(param_1,extraout_r1_00,piVar3,iVar1);
        }
      }
    }
  }
  return;
}


