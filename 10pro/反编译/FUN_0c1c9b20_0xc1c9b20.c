// FUN_0c1c9b20 @ 0xc1c9b20  (thumb)

undefined8 FUN_0c1c9b20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  undefined4 extraout_r1_01;
  uint uVar6;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_120 [256];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x88) == '\0') {
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == -1)) {
      uVar1 = *(ushort *)(*(int *)(iVar4 + 8) + 6);
      if (uVar1 == 0x2d) {
LAB_0c1c9d16:
        iVar4 = *(int *)(*(int *)(iVar4 + 8) + 0x20);
        FUN_0c12aa44(auStack_120,0x100,param_3,param_4);
        iVar5 = param_1 + param_2 * 8;
        uVar8 = FUN_0c1e167c(param_1,extraout_r1_05,*(undefined4 *)(iVar5 + 0x58),
                             *(undefined4 *)(iVar5 + 0x5c),3);
        bVar2 = iVar4 == 0;
        if ((int)((ulonglong)uVar8 >> 0x20) != 6) goto LAB_0c1c9b96;
        uVar8 = 0x200000000;
      }
      else {
        if (uVar1 < 0x2e) {
          if ((uVar1 == 0xd) || (uVar1 == 0x10)) goto LAB_0c1c9d16;
        }
        else if (uVar1 == 0x31) goto LAB_0c1c9d16;
        FUN_0c12aa44(auStack_120,0x100,param_3,param_4);
        iVar4 = param_1 + param_2 * 8;
        uVar8 = FUN_0c1e167c(param_1,extraout_r1,*(undefined4 *)(iVar4 + 0x58),
                             *(undefined4 *)(iVar4 + 0x5c),3);
        if ((int)((ulonglong)uVar8 >> 0x20) == 6) goto LAB_0c1c9d60;
        bVar2 = true;
LAB_0c1c9b96:
        uVar3 = func_0x0c4c85b0(auStack_120);
        uVar9 = FUN_0c1d4b50(param_1,auStack_120,uVar3);
        uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
        FUN_0c1c86a8(param_1,uVar6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x35);
        uVar3 = extraout_r1_00;
        if (0xfffffff4 < uVar6) goto LAB_0c1c9c70;
      }
      goto joined_r0x0c1c9c8c;
    }
    FUN_0c12aa44(auStack_120,0x100,param_3,param_4);
    iVar4 = param_1 + param_2 * 8;
    uVar8 = FUN_0c1e167c(param_1,extraout_r1_03,*(undefined4 *)(iVar4 + 0x58),
                         *(undefined4 *)(iVar4 + 0x5c),3);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar4 == 6) {
LAB_0c1c9d60:
      uVar8 = 0x200000000;
    }
    else {
      uVar3 = func_0x0c4c85b0(auStack_120);
      uVar9 = FUN_0c1d4b50(param_1,auStack_120,uVar3);
      uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
      FUN_0c1c86a8(param_1,uVar6,(int)uVar8,iVar4,0x35);
      if (0xfffffff4 < uVar6) {
        bVar2 = true;
        uVar3 = extraout_r1_04;
        goto LAB_0c1c9c70;
      }
    }
  }
  else {
    FUN_0c12aa44(auStack_120,0x100);
    iVar4 = param_1 + param_2 * 8;
    uVar8 = FUN_0c1e167c(param_1,extraout_r1_01,*(undefined4 *)(iVar4 + 0x58),
                         *(undefined4 *)(iVar4 + 0x5c),3);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar4 == 6) {
      uVar8 = 0x200000000;
      goto LAB_0c1c9bda;
    }
    uVar3 = func_0x0c4c85b0(auStack_120);
    uVar9 = FUN_0c1d4b50(param_1,auStack_120,uVar3);
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    FUN_0c1c86a8(param_1,uVar6,(int)uVar8,iVar4,0x35);
    if (uVar6 < 0xfffffff5) goto LAB_0c1c9bda;
    bVar2 = false;
    uVar3 = extraout_r1_02;
LAB_0c1c9c70:
    piVar7 = (int *)uVar9;
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar7,(int)((ulonglong)uVar9 >> 0x20));
    }
joined_r0x0c1c9c8c:
    if (!bVar2) goto LAB_0c1c9bda;
  }
  FUN_0c1c9620(param_1,0,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0,0);
LAB_0c1c9bda:
  iVar4 = *(int *)(param_1 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar4 + 0x84)) &&
     (iVar5 = **(int **)(iVar4 + 0x80) + -1, **(int **)(iVar4 + 0x80) = iVar5, iVar5 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined8 *)(iVar4 + 0x80) = uVar8;
  return 0x600000000;
}


