// FUN_0c62cc5c @ 0xc62cc5c  (thumb)

void FUN_0c62cc5c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar8 = FUN_0c1bda60();
  uVar6 = (undefined4)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  iVar2 = FUN_0c1bdb14(param_1,uVar6,piVar1,uVar6);
  uVar3 = FUN_0c12bc8c(2);
  iVar4 = FUN_0c1d460c(param_1,0,piVar1,uVar6,0);
  if (iVar4 == 0) {
    FUN_0c12b54c(0x2cc0685c,1,0xc,uVar3);
    iVar4 = extraout_r1_04;
  }
  else {
    FUN_0c12b9ac(uVar3,0x2ccbbf4c,iVar4);
    FUN_0c1b8848(param_1,iVar4);
    iVar4 = extraout_r1;
  }
  if (iVar2 != 0) {
    uVar9 = FUN_0c1d7028(param_1,0x2cc0a9f0,piVar1,uVar6,0x2cc0a9f0);
    iVar2 = (int)(uVar9 >> 0x20);
    piVar5 = (int *)uVar9;
    iVar4 = iVar2;
    if (iVar2 != 3) {
      uVar3 = FUN_0c12bc8c(2);
      iVar4 = FUN_0c1d460c(param_1,0,piVar5,iVar2,0);
      if (iVar4 == 0) {
        FUN_0c12b54c(0x2cc0685c,1,0xc,uVar3);
        iVar4 = extraout_r1_05;
      }
      else {
        FUN_0c12b9ac(uVar3,0x2ccbbf4c,iVar4);
        FUN_0c1b8848(param_1,iVar4);
        iVar4 = extraout_r1_00;
      }
      if (0xfffffff4ffffffff < uVar9) {
        FUN_0c2147f8(param_1,iVar4,piVar5,iVar2);
        iVar7 = *piVar5;
        *piVar5 = iVar7 + -1;
        iVar4 = extraout_r1_01;
        if (iVar7 + -1 < 1) {
          FUN_0c1bad94(param_1,extraout_r1_01,piVar5,iVar2);
          iVar4 = extraout_r1_02;
        }
      }
    }
  }
  if (0xfffffff4ffffffff < uVar8) {
    FUN_0c2147f8(param_1,iVar4,piVar1,uVar6);
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1bad94(param_1,extraout_r1_03,piVar1,uVar6);
    }
  }
  return;
}


