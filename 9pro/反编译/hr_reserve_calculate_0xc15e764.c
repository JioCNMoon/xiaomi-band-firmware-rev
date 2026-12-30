// hr_reserve_calculate @ 0xc15e764  (thumb)

undefined8
hr_reserve_calculate
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined8 *param_6,undefined4 *param_7,int param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  pbVar4 = (byte *)FUN_0c152346(param_3,param_4,0x28,param_4,param_4);
  *param_7 = 1;
  if (pbVar4 == (byte *)0x0) {
    uVar5 = 0x2c661ec6;
LAB_0c15e788:
    uVar11 = FUN_0c14d222(param_1,uVar5);
    return uVar11;
  }
  uVar9 = (uint)*pbVar4;
  if (uVar9 == 3) {
    uVar5 = 0x2c661ed6;
    goto LAB_0c15e788;
  }
  if (uVar9 < 4) {
    if (1 < uVar9 - 1) goto LAB_0c15e7a0;
    piVar8 = *(int **)param_6;
    uVar9 = *(uint *)((int)param_6 + 4);
    if (0xfffffff4 < uVar9) {
      *piVar8 = *piVar8 + 1;
    }
    if ((param_8 == 2) && (*pbVar4 == 1)) {
      FUN_0c14c184(param_1);
      uVar5 = 1;
      goto LAB_0c15e7e2;
    }
    iVar7 = *(int *)(pbVar4 + 0x44);
    *(int **)(iVar7 + -8) = piVar8;
    *(uint *)(iVar7 + -4) = uVar9;
    piVar8 = *(int **)(pbVar4 + 0x44);
    *piVar8 = param_8;
    piVar8[1] = 0;
    *(int *)(pbVar4 + 0x44) = *(int *)(pbVar4 + 0x44) + 8;
  }
  else {
    if (uVar9 == 4) goto LAB_0c15e7b4;
LAB_0c15e7a0:
    if (param_8 != 0) {
      sports_run_course_timer_resume(*(undefined4 *)(param_1 + 0x18),pbVar4);
LAB_0c15e7b4:
      if (param_8 == 1) {
        uVar11 = *param_6;
        if (*(uint *)((int)param_6 + 4) < 0xfffffff5) {
          return *param_6;
        }
        **(int **)param_6 = **(int **)param_6 + 1;
        return uVar11;
      }
      if (param_8 == 2) {
        if (0xfffffff4 < *(uint *)((int)param_6 + 4)) {
          **(int **)param_6 = **(int **)param_6 + 1;
        }
        uVar11 = FUN_0c14c184(param_1);
        return uVar11;
      }
      return 0x300000000;
    }
  }
  uVar5 = 0;
LAB_0c15e7e2:
  *(undefined4 *)(pbVar4 + 0x14) = uVar5;
  *pbVar4 = 3;
  uVar11 = get_gps_from_mobile_cb(param_1,pbVar4 + 8);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  *pbVar4 = 1;
  if (iVar6 == 6) {
    sports_run_course_timer_resume(*(undefined4 *)(param_1 + 0x18),pbVar4);
    return CONCAT44(6,iVar7);
  }
  iVar10 = *(int *)(pbVar4 + 0x44);
  puVar1 = (undefined8 *)(iVar10 + -8);
  uVar3 = *puVar1;
  uVar2 = *puVar1;
  uVar11 = *puVar1;
  *(undefined4 *)(iVar10 + -8) = 0;
  *(undefined4 *)(iVar10 + -4) = 3;
  if (iVar6 == 0) {
    if (iVar7 != 2) {
      *param_7 = 0;
      return uVar2;
    }
    *pbVar4 = 2;
    *param_7 = 2;
    return uVar3;
  }
  FUN_0c14c0d0(param_1,3,iVar7,iVar6);
  sports_run_course_timer_resume(*(undefined4 *)(param_1 + 0x18),pbVar4);
  return uVar11;
}


