// FUN_0c6de484 @ 0xc6de484  (thumb)

void FUN_0c6de484(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar9;
  undefined4 in_lr;
  
  iVar9 = param_3[2];
  iVar8 = *param_3;
  iVar7 = param_3[1];
  iVar5 = iVar8 * param_2;
  if (iVar5 < 0) {
    iVar5 = iVar5 + 7;
  }
  iVar5 = (iVar5 >> 3) + 1;
  uVar1 = FUN_0c6dd07c(iVar5);
  func_0x0c4c8980(uVar1,0,iVar5);
  FUN_0c6de20a(param_1,param_2,iVar8,iVar7,param_4,uVar1);
  uVar2 = FUN_0c6de3ce(uVar1,extraout_r1,iVar8,iVar9);
  uVar3 = FUN_0c6de44a(uVar1,param_2,uVar2,param_5);
  iVar5 = iRam201356ec;
  if (iRam201356ec == 0) {
    return;
  }
  if (uVar3 == 0) {
    return;
  }
  if (uVar3 < *(uint *)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(uint *)(iRam201356ec + 0x24) <= uVar3) {
    return;
  }
  uVar6 = *(uint *)(uVar3 - 4);
  iVar7 = uVar3 - 8;
  if (-1 < (int)(uVar6 << 0x1e)) {
    return;
  }
  iVar8 = iVar7 + (uVar6 >> 2);
  uVar4 = *(uint *)(iVar8 + 4);
  if (*(int *)(iRam201356ec + 0x1c) == iVar8) {
    uVar6 = uVar6 + uVar4;
    *(uint *)(uVar3 - 4) = uVar6;
    if ((int)(uVar6 * -0x80000000) < 0) {
      *(uint *)(uVar3 - 4) = uVar6 & 0xfffffffc;
      *(int *)(iVar5 + 0x1c) = iVar7;
      return;
    }
    iVar7 = iVar7 - *(int *)(uVar3 - 8);
    iVar5 = FUN_0c6dcf92(iVar5,iVar7,0x400 < (*(uint *)(iVar7 + 4) >> 2) - 8,uVar6,unaff_r4,unaff_r5
                         ,unaff_r6,unaff_r7,unaff_r8,in_lr);
    *(uint *)(iVar7 + 4) = *(int *)(iVar7 + 4) + *(int *)(uVar3 - 4) & 0xfffffffc;
    *(int *)(iVar5 + 0x1c) = iVar7;
    return;
  }
  if ((uVar6 & 1) == 0) {
    if ((uVar4 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar4 & 2) != 0) {
      *(uint *)(uVar3 - 4) = uVar6 & 0xfffffffd;
      FUN_0c6dcf4c(iVar5,iVar7,0x400 < (uVar6 >> 2) - 8);
      *(uint *)(iVar7 + (uVar6 >> 2)) = *(uint *)(uVar3 - 4) >> 2;
      *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar5 = FUN_0c6dcf92(iRam201356ec,iVar8,0x400 < (uVar4 >> 2) - 8,uVar6,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7,unaff_r8,in_lr);
    iVar9 = *(int *)(uVar3 - 4);
    *(uint *)(uVar3 - 4) = iVar9 + (*(uint *)(iVar8 + 4) & 0xfffffffc);
    uVar6 = iVar9 * -0x80000000;
    if ((int)uVar6 < 0) goto LAB_0c6dd22a;
  }
  iVar7 = iVar7 - *(int *)(uVar3 - 8);
  iVar5 = FUN_0c6dcf92(iVar5,iVar7,0x400 < (*(uint *)(iVar7 + 4) >> 2) - 8,uVar6,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7,unaff_r8,in_lr);
  *(uint *)(iVar7 + 4) = *(int *)(iVar7 + 4) + (*(uint *)(uVar3 - 4) & 0xfffffffc);
LAB_0c6dd22a:
  uVar3 = *(uint *)(iVar7 + 4);
  *(uint *)(iVar7 + 4) = uVar3 & 0xfffffffd;
  FUN_0c6dcf4c(iVar5,iVar7,0x400 < (uVar3 >> 2) - 8);
  uVar3 = *(uint *)(iVar7 + 4) >> 2;
  iVar5 = iVar7 + (*(uint *)(iVar7 + 4) >> 2);
  *(uint *)(iVar7 + uVar3) = uVar3;
  *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffe;
  return;
}


