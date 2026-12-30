// FUN_0c1d7cde @ 0xc1d7cde  (thumb)

undefined4 FUN_0c1d7cde(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  *(undefined1 *)(param_2 + 0x54) = 1;
  if (0 < *(int *)(param_2 + 0x14)) {
    do {
      iVar3 = *(int *)(param_2 + 0x10);
      uVar7 = *(undefined4 *)(iVar3 + param_4 * 8);
      uVar8 = FUN_0c1d4e28(param_1,*(undefined4 *)(param_2 + 4),1);
      iVar2 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      uVar9 = FUN_0c1d460c(param_1,0,piVar1,iVar2,0);
      iVar6 = (int)uVar9;
      if ((0xfffffff4ffffffff < uVar8) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar1,iVar2);
      }
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      uVar8 = FUN_0c1d4e28(param_1,uVar7,1);
      iVar2 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if (iVar2 == 6) {
        uVar7 = 6;
LAB_0c1d7dd6:
        iVar2 = *(int *)(iVar6 + -0x10) + -1;
        *(int *)(iVar6 + -0x10) = iVar2;
        if (iVar2 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,(int *)(iVar6 + -0x10),0xfffffff9);
        }
        return 0xffffffff;
      }
      uVar9 = FUN_0c1d460c(param_1,0,piVar1,iVar2,0);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar4 = (int)uVar9;
      if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piVar1,iVar2);
        uVar7 = extraout_r1;
      }
      if (iVar4 == 0) goto LAB_0c1d7dd6;
      iVar2 = FUN_0c1d7adc(param_1,iVar6,iVar4);
      iVar5 = *(int *)(iVar6 + -0x10) + -1;
      *(int *)(iVar6 + -0x10) = iVar5;
      if (iVar5 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,iVar6 + -0x10,0xfffffff9);
      }
      iVar6 = *(int *)(iVar4 + -0x10) + -1;
      *(int *)(iVar4 + -0x10) = iVar6;
      if (iVar6 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,iVar4 + -0x10,0xfffffff9);
      }
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      *(int *)(iVar3 + param_4 * 8 + 4) = iVar2;
      iVar2 = FUN_0c1d7cd4(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      param_4 = param_4 + 1;
    } while (param_4 < *(int *)(param_2 + 0x14));
  }
  return 0;
}


