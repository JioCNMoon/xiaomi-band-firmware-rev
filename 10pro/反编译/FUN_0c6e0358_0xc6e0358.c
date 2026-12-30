// FUN_0c6e0358 @ 0xc6e0358  (thumb)

void FUN_0c6e0358(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  uVar1 = FUN_0c6dd07c(param_2);
  iVar7 = 0;
  FUN_0c6e0052((float)*(byte *)(param_3 + 0x54) / 10.0,param_1,param_2,uVar1);
  *param_4 = 0;
  pcVar5 = (char *)(uVar1 - 1);
  while ((int)(pcVar5 + (1 - uVar1)) < param_2) {
    if (pcVar5[1] != '\0') {
      *param_4 = *param_4 + 1;
    }
    pcVar5 = pcVar5 + 1;
    iVar7 = iVar7 + *pcVar5;
  }
  if (iVar7 != 0) {
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 == *param_4) {
      *param_4 = 0;
    }
  }
  iVar7 = iRam201356ec;
  if (iRam201356ec == 0) {
    return;
  }
  if (uVar1 == 0) {
    return;
  }
  if (uVar1 < *(uint *)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(uint *)(iRam201356ec + 0x24) <= uVar1) {
    return;
  }
  uVar3 = *(uint *)(uVar1 - 4);
  iVar6 = uVar1 - 8;
  if (-1 < (int)(uVar3 << 0x1e)) {
    return;
  }
  iVar8 = iVar6 + (uVar3 >> 2);
  uVar2 = *(uint *)(iVar8 + 4);
  if (*(int *)(iRam201356ec + 0x1c) == iVar8) {
    uVar3 = uVar3 + uVar2;
    *(uint *)(uVar1 - 4) = uVar3;
    if ((int)(uVar3 * -0x80000000) < 0) {
      *(uint *)(uVar1 - 4) = uVar3 & 0xfffffffc;
      *(int *)(iVar7 + 0x1c) = iVar6;
      return;
    }
    iVar6 = iVar6 - *(int *)(uVar1 - 8);
    iVar7 = FUN_0c6dcf92(iVar7,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar3,unaff_r4,unaff_r5
                         ,unaff_r6,unaff_r7,unaff_r8,in_lr);
    *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(uVar1 - 4) & 0xfffffffc;
    *(int *)(iVar7 + 0x1c) = iVar6;
    return;
  }
  if ((uVar3 & 1) == 0) {
    if ((uVar2 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar2 & 2) != 0) {
      *(uint *)(uVar1 - 4) = uVar3 & 0xfffffffd;
      FUN_0c6dcf4c(iVar7,iVar6,0x400 < (uVar3 >> 2) - 8);
      *(uint *)(iVar6 + (uVar3 >> 2)) = *(uint *)(uVar1 - 4) >> 2;
      *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar7 = FUN_0c6dcf92(iRam201356ec,iVar8,0x400 < (uVar2 >> 2) - 8,uVar3,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7,unaff_r8,in_lr);
    iVar4 = *(int *)(uVar1 - 4);
    *(uint *)(uVar1 - 4) = iVar4 + (*(uint *)(iVar8 + 4) & 0xfffffffc);
    uVar3 = iVar4 * -0x80000000;
    if ((int)uVar3 < 0) goto LAB_0c6dd22a;
  }
  iVar6 = iVar6 - *(int *)(uVar1 - 8);
  iVar7 = FUN_0c6dcf92(iVar7,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar3,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7,unaff_r8,in_lr);
  *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + (*(uint *)(uVar1 - 4) & 0xfffffffc);
LAB_0c6dd22a:
  uVar1 = *(uint *)(iVar6 + 4);
  *(uint *)(iVar6 + 4) = uVar1 & 0xfffffffd;
  FUN_0c6dcf4c(iVar7,iVar6,0x400 < (uVar1 >> 2) - 8);
  uVar1 = *(uint *)(iVar6 + 4) >> 2;
  iVar7 = iVar6 + (*(uint *)(iVar6 + 4) >> 2);
  *(uint *)(iVar6 + uVar1) = uVar1;
  *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
  return;
}


