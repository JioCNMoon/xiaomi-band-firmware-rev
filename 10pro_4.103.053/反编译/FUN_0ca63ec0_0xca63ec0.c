// FUN_0ca63ec0 @ 0xca63ec0  (thumb)

void FUN_0ca63ec0(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_r12;
  undefined4 in_lr;
  
  param_3[2] = in_r12;
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if (uVar6 == 0) {
    if (iRam200b8060 != param_2) goto LAB_0ca63ee2;
LAB_0ca63f9a:
    uVar6 = param_3[2];
  }
  else {
    if (iRam200b9284 == param_2) goto LAB_0ca63f9a;
LAB_0ca63ee2:
    if (*(uint **)(param_2 + 0xcc) == (uint *)0x0) {
      uVar6 = getProcessStackPointer();
    }
    else {
      uVar6 = **(uint **)(param_2 + 0xcc);
    }
    if ((*(uint *)(param_2 + 0x78) < uVar6) &&
       (uVar7 = *(uint *)(param_2 + 0x78) + *(int *)(param_2 + 0x70), uVar6 < uVar7))
    goto LAB_0ca63f2c;
    iVar2 = FUN_0c9e79a0(param_2);
    param_3[4] = iVar2;
    uVar6 = (*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x70)) - iVar2;
    param_3[2] = uVar6;
  }
  if (uVar6 == 0) {
    uVar6 = *(uint *)(param_2 + 0x74);
    param_3[2] = uVar6;
    uVar7 = (*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x74)) + *(int *)(param_2 + 0x70) + uVar6
    ;
  }
  else {
    uVar7 = param_3[4] + uVar6;
  }
LAB_0ca63f2c:
  uVar6 = uVar6 & 0xffffffc0;
  uVar7 = (uVar7 + 0x3f) - uVar6 & 0xffffffc0;
  param_3[4] = uVar7;
  param_3[2] = uVar6;
  *param_3 = 1;
  uVar3 = *param_4;
  uVar4 = uVar3 + 0x3ff;
  if ((int)(param_4[1] + (uint)(0xfffffc00 < uVar3)) < 0) {
    uVar4 = uVar3 + 0x7fe;
  }
  param_3[1] = uVar4 & 0xfffffc00;
  param_3[3] = uVar6;
  param_3[5] = uVar7;
  param_3[6] = 7;
  uVar7 = uVar7 + 0x3ff & 0xfffffc00;
  uVar6 = *param_4;
  *param_4 = uVar6 + uVar7;
  param_4[1] = param_4[1] + (uint)CARRY4(uVar6,uVar7);
  uVar6 = 0;
  do {
    pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0xc);
    iVar2 = (*pcVar5)(*(int *)(param_1 + 4),param_3,0x20 - uVar6,pcVar5,uVar7,unaff_r4,unaff_r5,
                      unaff_r6,unaff_r7,in_lr);
    param_3 = (undefined4 *)((int)param_3 + iVar2);
    if (iVar2 < 0) break;
    uVar6 = uVar6 + iVar2;
  } while (uVar6 < 0x20);
  uVar7 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar7 + uVar6;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar7,uVar6);
  return;
}


