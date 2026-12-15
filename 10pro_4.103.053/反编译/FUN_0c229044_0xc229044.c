// FUN_0c229044 @ 0xc229044  (thumb)

undefined8
FUN_0c229044(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  if (param_4 - 2U < 2) {
    uVar8 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar8 = FUN_0c21a550();
  }
  iVar5 = (int)(uVar8 >> 0x20);
  piVar7 = (int *)uVar8;
  if (iVar5 != 6) {
    uVar9 = FUN_0c21a550(param_1,0,*param_6,param_6[1],0);
    iVar6 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar6 != 6) {
      uVar10 = FUN_0c211a50(piVar7,piVar1);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar2 = (undefined4)uVar10;
      if ((0xfffffff4ffffffff < uVar8) && (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar7,iVar5);
        uVar3 = extraout_r1;
      }
      if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar6);
      }
      uVar3 = 0;
      goto LAB_0c2290a0;
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar7,iVar5);
    }
  }
  uVar2 = 0;
  uVar3 = 6;
LAB_0c2290a0:
  return CONCAT44(uVar3,uVar2);
}


