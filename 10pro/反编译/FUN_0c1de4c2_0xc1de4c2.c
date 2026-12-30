// FUN_0c1de4c2 @ 0xc1de4c2  (thumb)

int FUN_0c1de4c2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int aiStack_2c [2];
  
  uVar8 = FUN_0c1d4e28(param_1,param_2,1);
  iVar4 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar4 != 6) {
    uVar9 = FUN_0c1d460c(param_1,aiStack_2c,piVar1,iVar4,0);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar6 = (int)uVar9;
    if (iVar6 != 0) {
      iVar2 = func_0x0c4c85b0(param_4);
      iVar7 = aiStack_2c[0] + iVar2;
      uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                        (*(undefined4 **)(param_1 + 0x10) + 4,iVar7 + 1);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      pbVar3 = (byte *)uVar9;
      if (pbVar3 != (byte *)0x0) {
        func_0x0c4c8db0(pbVar3,iVar6,aiStack_2c[0]);
        func_0x0c4c8db0(pbVar3 + aiStack_2c[0],param_4,iVar2);
        pbVar3[iVar7] = 0;
        if (((iVar7 != 0) && (*pbVar3 - 0x30 < 10)) ||
           (iVar2 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),pbVar3,iVar7), iVar2 == 0)) {
          uVar9 = FUN_0c1d4b50(param_1,pbVar3,iVar7);
          if ((int)((ulonglong)uVar9 >> 0x20) == 6) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar9);
          }
        }
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar3);
        iVar7 = *(int *)(iVar6 + -0x10) + -1;
        *(int *)(iVar6 + -0x10) = iVar7;
        uVar5 = extraout_r1;
        if (iVar7 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,iVar6 + -0x10,0xfffffff9);
          uVar5 = extraout_r1_00;
        }
        if (uVar8 < 0xfffffff500000000) {
          return iVar2;
        }
        iVar6 = *piVar1;
        *piVar1 = iVar6 + -1;
        if (0 < iVar6 + -1) {
          return iVar2;
        }
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar4);
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar2 + 0x88) == '\0') {
        *(undefined1 *)(iVar2 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar2 + 0x88) = 0;
        uVar5 = extraout_r1_02;
        if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xdc))(param_1);
          uVar5 = extraout_r1_03;
        }
      }
      iVar2 = *(int *)(iVar6 + -0x10) + -1;
      *(int *)(iVar6 + -0x10) = iVar2;
      if (iVar2 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,iVar6 + -0x10,0xfffffff9);
        uVar5 = extraout_r1_01;
      }
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar4);
    }
  }
  return 0;
}


