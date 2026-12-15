// FUN_0c24d8dc @ 0xc24d8dc  (thumb)

ulonglong FUN_0c24d8dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,ulonglong *param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  uint uStack_2c;
  
  piVar5 = *(int **)param_6;
  uVar6 = *(uint *)((int)param_6 + 4);
  uVar8 = *param_6;
  uVar9 = *param_6;
  if (param_4 == -1) {
    uVar7 = FUN_0c226d0c();
  }
  else {
    uVar7 = FUN_0c22687c(param_1,0x2cbe2f54);
  }
  iVar1 = (int)(uVar7 >> 0x20);
  uVar10 = CONCAT44(iVar1,piVar5);
  piVar4 = (int *)uVar7;
  if (iVar1 == 6) {
    return uVar7;
  }
  if (uVar6 != 0xffffffff) {
    uStack_40._4_4_ = uVar6;
    if (uVar6 < 0xfffffff5) goto LAB_0c24d916;
    goto LAB_0c24d9d2;
  }
  uVar3 = (uint)*(ushort *)((int)piVar5 + 6);
  if (uVar3 != 0xd) {
    if (uVar3 == 0x29) {
      if (*(char *)(piVar5[8] + 0x10) != '\0') goto LAB_0c24d9fe;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
    goto LAB_0c24d9fe;
LAB_0c24d9d2:
    *piVar5 = *piVar5 + 1;
    *piVar5 = *piVar5 + 1;
    uStack_40._4_4_ = uVar6;
    uVar10 = CONCAT44(iVar1,piVar5);
    uVar8 = uVar9;
    uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
LAB_0c24d916:
    uStack_40._0_4_ = (int *)uVar10;
    uStack_48 = uVar8;
    if ((0xfffffff4ffffffff < uVar7) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),piVar4,iVar1);
    }
    uVar8 = FUN_0c223e3c(param_1,0x81,param_3,param_4,0x81);
    iVar1 = (int)(uVar8 >> 0x20);
    piVar5 = (int *)uVar8;
    if (iVar1 == 6) {
      uVar9 = CONCAT44(6,piVar5);
    }
    else {
      uVar9 = FUN_0c21b9d8(param_1,2,piVar5,iVar1,param_3,param_4,0,3,2,&uStack_48,2);
      if ((0xfffffff4ffffffff < uVar8) && (iVar2 = *piVar5, *piVar5 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar9 >> 0x20),piVar5,iVar1);
      }
    }
    if ((0xfffffff4ffffffff < uStack_48) &&
       (iVar1 = *(int *)uStack_48, *(int *)uStack_48 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if ((0xfffffff4 < uStack_40._4_4_) &&
       (iVar1 = *(int *)uStack_40, *(int *)uStack_40 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      return uVar9;
    }
    return uVar9;
  }
LAB_0c24d9fe:
  piStack_30 = piVar5;
  uStack_2c = uVar6;
  uStack_38 = uVar7;
  uVar8 = FUN_0c24bda8(param_1,0xc24c1c9,1,0,&uStack_38);
  uStack_48._4_4_ = (int)(uVar8 >> 0x20);
  if (uStack_48._4_4_ != 6) {
    uStack_48 = uVar8;
    uVar10 = FUN_0c24bda8(param_1,0xc24c1c9,1,1,&uStack_38);
    uStack_40._4_4_ = (uint)((ulonglong)uVar10 >> 0x20);
    uVar8 = uStack_48;
    if (uStack_40._4_4_ != 6) goto LAB_0c24d916;
    uStack_40 = uVar10;
    FUN_0c214a60(param_1,6,(int *)uStack_48,uStack_48._4_4_);
    uVar8 = CONCAT44(extraout_r1,(int *)uStack_48);
  }
  uStack_48._0_4_ = (int *)uVar8;
  if ((0xfffffff4ffffffff < uVar7) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piVar4,iVar1);
  }
  return 0x600000000;
}


