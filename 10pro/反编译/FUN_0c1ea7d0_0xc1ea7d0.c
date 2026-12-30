// FUN_0c1ea7d0 @ 0xc1ea7d0  (thumb)

undefined8 FUN_0c1ea7d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 *in_stack_00000004;
  ulonglong uStack_30;
  
  uVar9 = in_stack_00000004[1];
  uVar8 = in_stack_00000004[3];
  piVar11 = (int *)*in_stack_00000004;
  piVar12 = (int *)in_stack_00000004[2];
  if ((uVar9 & uVar8) == 0xffffffff) {
    uVar13 = FUN_0c1e167c(param_1,param_2,0,2,0x29);
    iVar4 = (int)(uVar13 >> 0x20);
    iVar5 = (int)uVar13;
    if (iVar4 == 6) {
      return 0x600000000;
    }
    uVar15 = FUN_0c1d3ac4(param_1,0x18);
    puVar1 = (undefined4 *)uVar15;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c1b8294(param_1,(int)((ulonglong)uVar15 >> 0x20),iVar5,iVar4);
      return 0x600000000;
    }
    *piVar11 = *piVar11 + 1;
    *puVar1 = piVar11;
    puVar1[1] = uVar9;
    *piVar12 = *piVar12 + 1;
    puVar1[2] = piVar12;
    puVar1[3] = uVar8;
    uVar8 = (uint)*(ushort *)((int)piVar11 + 6);
    if (uVar8 == 0xd) {
      uVar3 = 1;
    }
    else if (uVar8 == 0x29) {
      uVar3 = *(undefined1 *)(piVar11[8] + 0x10);
    }
    else {
      iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar8 * 0x18 + 0x10);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      uVar3 = (undefined1)iVar6;
    }
    *(undefined1 *)(puVar1 + 4) = uVar3;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    if (iVar4 == -1) {
      *(undefined4 **)(iVar5 + 0x20) = puVar1;
      *(byte *)(iVar5 + 5) =
           *(byte *)(iVar5 + 5) & 0xef |
           (byte)((((uint)*(byte *)((int)piVar11 + 5) << 0x1b) >> 0x1f) << 4);
      uStack_30 = uVar13;
      uVar14 = FUN_0c1e9e3c(param_1,&UNK_0c27934d,0,0,&uStack_30);
      iVar5 = (int)(uVar14 >> 0x20);
      if (iVar5 == 6) goto LAB_0c1ea938;
      goto LAB_0c1ea820;
    }
  }
  else {
    uVar13 = ActResBP(param_1,0x2cb3bc8c);
    if ((int)(uVar13 >> 0x20) == 6) {
      return 0x600000000;
    }
  }
  uStack_30 = uVar13;
  uVar14 = FUN_0c1e9e3c(param_1,&UNK_0c27934d,0,0,&uStack_30);
  if ((int)(uVar14 >> 0x20) == 6) {
    if (uVar13 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar5 = 6;
LAB_0c1ea938:
    piVar11 = (int *)uVar13;
    iVar4 = *piVar11;
    *piVar11 = iVar4 + -1;
    if (0 < iVar4 + -1) {
      return 0x600000000;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar11,(int)(uVar13 >> 0x20));
    return 0x600000000;
  }
LAB_0c1ea820:
  uVar10 = (undefined4)(uVar14 >> 0x20);
  piVar12 = (int *)uVar14;
  uVar7 = (undefined4)(uVar13 >> 0x20);
  piVar11 = (int *)uVar13;
  uVar15 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  if (iVar5 == 6) {
    uVar2 = 6;
    if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar11, *piVar11 = iVar5 + -1, iVar5 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar11,uVar7);
      uVar2 = extraout_r1_02;
    }
    if ((0xfffffff4ffffffff < uVar14) && (iVar5 = *piVar12, *piVar12 = iVar5 + -1, iVar5 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar12,uVar10);
    }
    return 0x600000000;
  }
  FUN_0c1c86a8(param_1,iVar5,(int)uVar15,iVar5,0x85);
  uVar2 = extraout_r1;
  if ((0xfffffff4ffffffff < uVar13) && (iVar4 = *piVar11, *piVar11 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar11,uVar7);
    uVar2 = extraout_r1_01;
  }
  FUN_0c1c86a8(param_1,uVar2,(int)uVar15,iVar5,0x86);
  if (0xfffffff4ffffffff < uVar14) {
    iVar5 = *piVar12;
    *piVar12 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar12,uVar10);
      return uVar15;
    }
    return uVar15;
  }
  return uVar15;
}


