// FUN_0c6de8d0 @ 0xc6de8d0  (thumb)

void FUN_0c6de8d0(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  
  if (param_1[0xc] == 0) {
    return;
  }
  for (uVar6 = 0; iVar1 = iRam201356ec, uVar2 = *param_2, uVar6 < *param_1; uVar6 = uVar6 + 1) {
    FUN_0c6dccd8(uVar6 * 0x28 + uVar2 + 0x14);
  }
  if (iRam201356ec == 0) {
    return;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 < *(uint *)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(uint *)(iRam201356ec + 0x24) <= uVar2) {
    return;
  }
  uVar6 = *(uint *)(uVar2 - 4);
  iVar5 = uVar2 - 8;
  if (-1 < (int)(uVar6 << 0x1e)) {
    return;
  }
  iVar7 = iVar5 + (uVar6 >> 2);
  uVar3 = *(uint *)(iVar7 + 4);
  if (*(int *)(iRam201356ec + 0x1c) == iVar7) {
    uVar6 = uVar6 + uVar3;
    *(uint *)(uVar2 - 4) = uVar6;
    if ((int)(uVar6 * -0x80000000) < 0) {
      *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffc;
      *(int *)(iVar1 + 0x1c) = iVar5;
      return;
    }
    iVar5 = iVar5 - *(int *)(uVar2 - 8);
    iVar1 = FUN_0c6dcf92(iVar1,iVar5,0x400 < (*(uint *)(iVar5 + 4) >> 2) - 8,uVar6,unaff_r4,unaff_r5
                         ,unaff_r6,unaff_r7);
    *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) + *(int *)(uVar2 - 4) & 0xfffffffc;
    *(int *)(iVar1 + 0x1c) = iVar5;
    return;
  }
  if ((uVar6 & 1) == 0) {
    if ((uVar3 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar3 & 2) != 0) {
      *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffd;
      FUN_0c6dcf4c(iVar1,iVar5,0x400 < (uVar6 >> 2) - 8);
      *(uint *)(iVar5 + (uVar6 >> 2)) = *(uint *)(uVar2 - 4) >> 2;
      *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar1 = FUN_0c6dcf92(iRam201356ec,iVar7,0x400 < (uVar3 >> 2) - 8,uVar6,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7);
    iVar4 = *(int *)(uVar2 - 4);
    *(uint *)(uVar2 - 4) = iVar4 + (*(uint *)(iVar7 + 4) & 0xfffffffc);
    uVar6 = iVar4 * -0x80000000;
    if ((int)uVar6 < 0) goto LAB_0c6dd22a;
  }
  iVar5 = iVar5 - *(int *)(uVar2 - 8);
  iVar1 = FUN_0c6dcf92(iVar1,iVar5,0x400 < (*(uint *)(iVar5 + 4) >> 2) - 8,uVar6,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7);
  *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) + (*(uint *)(uVar2 - 4) & 0xfffffffc);
LAB_0c6dd22a:
  uVar6 = *(uint *)(iVar5 + 4);
  *(uint *)(iVar5 + 4) = uVar6 & 0xfffffffd;
  FUN_0c6dcf4c(iVar1,iVar5,0x400 < (uVar6 >> 2) - 8);
  uVar6 = *(uint *)(iVar5 + 4) >> 2;
  iVar1 = iVar5 + (*(uint *)(iVar5 + 4) >> 2);
  *(uint *)(iVar5 + uVar6) = uVar6;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}


