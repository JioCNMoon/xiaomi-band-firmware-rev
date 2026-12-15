// FUN_0c24c51c @ 0xc24c51c  (thumb)

ulonglong FUN_0c24c51c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,ulonglong *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  uint *puStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  if (param_4 != -1) {
    uVar8 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar8;
  }
  if (param_7 == 0) {
    iVar6 = (int)*param_6;
    iVar7 = *(int *)((int)param_6 + 4);
    if (((iVar7 == -1) && (*(short *)(iVar6 + 6) == 0x2a)) && (*(int *)(iVar6 + 0x20) != 0)) {
      iVar11 = param_7;
      uVar8 = FUN_0c223e3c();
      iVar3 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if (iVar3 == 6) {
        return uVar8;
      }
      uVar9 = FUN_0c21609c(param_1,iVar3,piVar1,iVar3,param_3,0xffffffff,iVar6,iVar7,iVar11);
      if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar1,iVar3);
      }
      if ((int)uVar9 != 0) {
        uVar8 = *param_6;
        if (*(uint *)((int)param_6 + 4) < 0xfffffff5) {
          return *param_6;
        }
        **(int **)param_6 = **(int **)param_6 + 1;
        return uVar8;
      }
    }
  }
  uVar8 = FUN_0c24bf1c(param_1,&puStack_38,param_3,0xffffffff);
  iVar6 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar6 != 6) {
    uVar10 = FUN_0c21b9d8(param_1,1,(&puStack_38)[param_7 * 2],(&uStack_34)[param_7 * 2],0,3,0,3,1,
                          param_6,2);
    uVar4 = (uint)(uVar10 >> 0x20);
    piVar2 = (int *)uVar10;
    uVar5 = uVar4;
    if (0xfffffff4 < uStack_34) {
      uVar5 = *puStack_38 - 1;
      *puStack_38 = uVar5;
      if ((int)uVar5 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        uVar5 = extraout_r1_00;
      }
    }
    if (0xfffffff4 < uStack_2c) {
      uVar5 = *puStack_30 - 1;
      *puStack_30 = uVar5;
      if ((int)uVar5 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        uVar5 = extraout_r1;
      }
    }
    if (uVar4 == 6) {
      if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar6);
      }
      uVar8 = CONCAT44(6,piVar2);
    }
    else if ((0xfffffff4ffffffff < uVar10) &&
            (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar2,uVar4);
    }
  }
  return uVar8;
}


