// FUN_0c6dd6fc @ 0xc6dd6fc  (thumb)

void FUN_0c6dd6fc(int param_1,int param_2,int param_3,int *param_4,char param_5,int param_6,
                 int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 *puVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined2 *puVar9;
  undefined4 in_lr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar1 = (undefined4 *)FUN_0c6dd07c((param_3 + 1) * 4);
  if (param_5 == '\0') {
    func_0x0c4c8db0(puVar1,param_1);
  }
  else {
    puVar9 = (undefined2 *)(param_1 + -2);
    for (puVar7 = puVar1; puVar7 != puVar1 + param_2; puVar7 = puVar7 + 1) {
      puVar9 = puVar9 + 1;
      uVar3 = FUN_0c6dca62(*puVar9);
      *puVar7 = uVar3;
    }
  }
  FUN_0c6dd5b0(puVar1,param_2,param_3);
  if (param_6 == 0) {
    for (puVar7 = puVar1; puVar7 != puVar1 + param_3; puVar7 = puVar7 + 1) {
      uVar10 = FUN_0c67ddfc(*puVar7);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar10 = fusion_center_subscribe_all((int)uVar10,uVar3,(int)uVar10,uVar3);
      uVar11 = FUN_0c67ddb8(param_2);
      _fusion_center_update_image
                ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                 (int)((ulonglong)uVar11 >> 0x20));
      uVar3 = FUN_0c67e49c();
      *puVar7 = uVar3;
    }
  }
  if (*param_4 == 0) {
    iVar2 = FUN_0c6dd260(puVar1,param_7 << 2);
    *param_4 = iVar2;
    return;
  }
  func_0x0c4c8db0(*param_4,puVar1);
  iVar2 = iRam201356ec;
  if (iRam201356ec == 0) {
    return;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (puVar1 < *(undefined4 **)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(undefined4 **)(iRam201356ec + 0x24) <= puVar1) {
    return;
  }
  uVar5 = puVar1[-1];
  puVar7 = puVar1 + -2;
  if (-1 < (int)(uVar5 << 0x1e)) {
    return;
  }
  iVar8 = (int)puVar7 + (uVar5 >> 2);
  uVar4 = *(uint *)(iVar8 + 4);
  if (*(int *)(iRam201356ec + 0x1c) == iVar8) {
    uVar5 = uVar5 + uVar4;
    puVar1[-1] = uVar5;
    if ((int)(uVar5 * -0x80000000) < 0) {
      puVar1[-1] = uVar5 & 0xfffffffc;
      *(undefined4 **)(iVar2 + 0x1c) = puVar7;
      return;
    }
    iVar8 = (int)puVar7 - puVar1[-2];
    iVar2 = FUN_0c6dcf92(iVar2,iVar8,0x400 < (*(uint *)(iVar8 + 4) >> 2) - 8,uVar5,unaff_r4,unaff_r5
                         ,unaff_r6,unaff_r7,unaff_r8,in_lr);
    *(uint *)(iVar8 + 4) = *(int *)(iVar8 + 4) + puVar1[-1] & 0xfffffffc;
    *(int *)(iVar2 + 0x1c) = iVar8;
    return;
  }
  if ((uVar5 & 1) == 0) {
    if ((uVar4 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar4 & 2) != 0) {
      puVar1[-1] = uVar5 & 0xfffffffd;
      FUN_0c6dcf4c(iVar2,puVar7,0x400 < (uVar5 >> 2) - 8);
      *(uint *)((int)puVar7 + (uVar5 >> 2)) = (uint)puVar1[-1] >> 2;
      *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar2 = FUN_0c6dcf92(iRam201356ec,iVar8,0x400 < (uVar4 >> 2) - 8,uVar5,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7,unaff_r8,in_lr);
    iVar6 = puVar1[-1];
    puVar1[-1] = iVar6 + (*(uint *)(iVar8 + 4) & 0xfffffffc);
    uVar5 = iVar6 * -0x80000000;
    if ((int)uVar5 < 0) goto LAB_0c6dd22a;
  }
  puVar7 = (undefined4 *)((int)puVar7 - puVar1[-2]);
  iVar2 = FUN_0c6dcf92(iVar2,puVar7,0x400 < ((uint)puVar7[1] >> 2) - 8,uVar5,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7,unaff_r8,in_lr);
  puVar7[1] = puVar7[1] + (puVar1[-1] & 0xfffffffc);
LAB_0c6dd22a:
  uVar5 = puVar7[1];
  puVar7[1] = uVar5 & 0xfffffffd;
  FUN_0c6dcf4c(iVar2,puVar7,0x400 < (uVar5 >> 2) - 8);
  uVar4 = (uint)puVar7[1] >> 2;
  uVar5 = (uint)puVar7[1] >> 2;
  *(uint *)((int)puVar7 + uVar4) = uVar4;
  *(uint *)((int)puVar7 + uVar5 + 4) = *(uint *)((int)puVar7 + uVar5 + 4) & 0xfffffffe;
  return;
}


