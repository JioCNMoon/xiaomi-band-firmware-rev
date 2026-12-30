// FUN_0c1f5238 @ 0xc1f5238  (thumb)

int * FUN_0c1f5238(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  int *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint *puStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  if (param_4 != -1) {
    piVar7 = (int *)ActResBP(param_1,0x2cb3bc8c);
    return piVar7;
  }
  if (param_7 == 0) {
    uVar9 = *(undefined8 *)param_6;
    if (((param_6[1] == -1) && (*(short *)(*param_6 + 6) == 0x2a)) &&
       (*(int *)(*param_6 + 0x20) != 0)) {
      iVar5 = param_7;
      uVar8 = FUN_0c1c7794();
      iVar6 = (int)(uVar8 >> 0x20);
      piVar7 = (int *)uVar8;
      if (iVar6 == 6) {
        return piVar7;
      }
      uVar9 = FUN_0c1b9850(param_1,iVar6,piVar7,iVar6,param_3,0xffffffff,uVar9,iVar5);
      if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar7, *piVar7 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar7,iVar6);
      }
      if ((int)uVar9 != 0) {
        piVar7 = (int *)*param_6;
        if ((uint)param_6[1] < 0xfffffff5) {
          return piVar7;
        }
        *piVar7 = *piVar7 + 1;
        return piVar7;
      }
    }
  }
  uVar8 = FUN_0c1f4c34(param_1,&puStack_38,param_3,0xffffffff);
  iVar5 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  piVar7 = piVar1;
  if (iVar5 != 6) {
    uVar10 = FUN_0c1bf0a8(param_1,1,(&puStack_38)[param_7 * 2],(&uStack_34)[param_7 * 2],0x300000000
                          ,0x300000000,1,param_6,2);
    uVar3 = (uint)(uVar10 >> 0x20);
    piVar2 = (int *)uVar10;
    uVar4 = uVar3;
    if (0xfffffff4 < uStack_34) {
      uVar4 = *puStack_38 - 1;
      *puStack_38 = uVar4;
      if ((int)uVar4 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        uVar4 = extraout_r1_00;
      }
    }
    if (0xfffffff4 < uStack_2c) {
      uVar4 = *puStack_30 - 1;
      *puStack_30 = uVar4;
      if ((int)uVar4 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        uVar4 = extraout_r1;
      }
    }
    if (uVar3 == 6) {
      piVar7 = piVar2;
      if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar5);
      }
    }
    else if ((0xfffffff4ffffffff < uVar10) &&
            (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar2,uVar3);
    }
  }
  return piVar7;
}


