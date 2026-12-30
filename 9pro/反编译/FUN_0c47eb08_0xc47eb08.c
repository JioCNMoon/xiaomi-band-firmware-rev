// FUN_0c47eb08 @ 0xc47eb08  (thumb)

void FUN_0c47eb08(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  longlong lVar21;
  int iStack_a8;
  uint uStack_9c;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [6];
  undefined1 auStack_3e [6];
  undefined1 auStack_38 [12];
  
  if (*(char *)(param_1 + 5) != '\0') {
    return;
  }
  FUN_0c147288(&iStack_58);
  iVar15 = iStack_50;
  iVar11 = iStack_58;
  iVar10 = iStack_50 - iRam200e2900;
  iVar6 = iStack_58 - iRam200e28f8;
  if (cRam200e2796 == '\0') {
    cRam200e2796 = '\x01';
    FUN_0c06b98e(0x2c79d0a3,*(undefined4 *)(param_1 + 8));
  }
  if ((param_3 == 0) && (iVar6 * 1000 + iVar10 / 1000 < 0x1f5)) {
    return;
  }
  iVar6 = ((iVar11 - *param_2) * 1000 + (iVar15 - param_2[2]) / 1000) / 1000;
  uStack_84 = 0x2d2d;
  uStack_80 = 0x2d2d;
  iRam200e28f8 = iStack_58;
  uRam200e28fc = uStack_54;
  iRam200e2900 = iStack_50;
  uRam200e2904 = uStack_4c;
  bVar16 = true;
  iStack_8c = iRam200bdc44;
  uStack_90 = uRam200bdc50;
  iStack_94 = iRam200bdc54;
  uStack_9c = 0;
  iStack_a8 = 0;
  bVar1 = true;
  uVar5 = uRam200bdc40;
  for (piVar9 = (int *)iRam200bdc28; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    bVar17 = CARRY4(uVar5,piVar9[0x4a]);
    uVar5 = uVar5 + piVar9[0x4a];
    iStack_8c = iStack_8c + piVar9[0x4b] + (uint)bVar17;
    bVar17 = CARRY4(uStack_90,piVar9[0x4e]);
    uStack_90 = uStack_90 + piVar9[0x4e];
    iStack_94 = iStack_94 + piVar9[0x4f] + (uint)bVar17;
    uVar13 = piVar9[0x48];
    if (uVar13 == 0 && piVar9[0x49] == 0) {
      bVar1 = false;
    }
    else if (*(char *)(piVar9 + 0x50) == '\0') {
      bVar17 = CARRY4(uRam200bdc48,uVar13);
      uRam200bdc48 = uRam200bdc48 + uVar13;
      iRam200bdc4c = piVar9[0x49] + iRam200bdc4c + (uint)bVar17;
      *(undefined1 *)(piVar9 + 0x50) = 1;
    }
    uVar13 = piVar9[0x4c];
    if (uVar13 == 0 && piVar9[0x4d] == 0) {
      bVar16 = false;
    }
    else if (*(char *)((int)piVar9 + 0x141) == '\0') {
      bVar17 = CARRY4(uRam200bdc58,uVar13);
      uRam200bdc58 = uRam200bdc58 + uVar13;
      iRam200bdc5c = piVar9[0x4d] + iRam200bdc5c + (uint)bVar17;
      *(undefined1 *)((int)piVar9 + 0x141) = 1;
    }
    if (*(char *)((int)piVar9 + 0x10d) != '\0') {
      bVar17 = 0xfffffffe < uStack_9c;
      uStack_9c = uStack_9c + 1;
      iStack_a8 = iStack_a8 + (uint)bVar17;
    }
  }
  if ((bVar1) && (uRam200bdc48 != 0 || iRam200bdc4c != 0)) {
    FUN_0c486984((int)((ulonglong)uVar5 * 100),
                 iStack_8c * 100 + (int)((ulonglong)uVar5 * 100 >> 0x20));
    FUN_0c13665c(&uStack_84,4,0x2c79d0e6);
  }
  if ((bVar16) && (uRam200bdc58 != 0 || iRam200bdc5c != 0)) {
    FUN_0c486984((int)((ulonglong)uStack_90 * 100),
                 iStack_94 * 100 + (int)((ulonglong)uStack_90 * 100 >> 0x20));
    FUN_0c13665c(&uStack_80,4,0x2c79d0e6);
  }
  *(uint *)(uRam200e27b0 * 0x20 + 0x200e27b8) = uVar5;
  iVar10 = uRam200e27b0 * 0x20;
  *(int *)(iVar10 + 0x200e27bc) = iStack_8c;
  *(uint *)(iVar10 + 0x200e27c0) = uStack_90;
  *(int *)(iVar10 + 0x200e27c4) = iStack_94;
  *(int *)(iVar10 + 0x200e27c8) = iStack_58;
  *(undefined4 *)(iVar10 + 0x200e27cc) = uStack_54;
  *(int *)(iVar10 + 0x200e27d0) = iStack_50;
  *(undefined4 *)(iVar10 + 0x200e27d4) = uStack_4c;
  uRam200e27b0 = uRam200e27b0 + 1;
  if (uRam200e27b0 < 10) {
    if (cRam200e2797 == '\0') {
      iVar10 = (iVar11 - *param_2) * 1000 + (iVar15 - param_2[2]) / 1000;
      uVar13 = uVar5;
      iVar11 = iStack_8c;
      uVar14 = uStack_90;
      iVar15 = iStack_94;
      goto LAB_0c47ecc4;
    }
  }
  else {
    cRam200e2797 = '\x01';
    uRam200e27b0 = 0;
  }
  iVar7 = uRam200e27b0 * 0x20;
  iVar10 = (iVar11 - *(int *)(iVar7 + 0x200e27c8)) * 1000 +
           (iVar15 - *(int *)(iVar7 + 0x200e27d0)) / 1000;
  uVar13 = uVar5 - *(uint *)(iVar7 + 0x200e27b8);
  iVar11 = (iStack_8c - *(int *)(iVar7 + 0x200e27bc)) -
           (uint)(uVar5 < *(uint *)(iVar7 + 0x200e27b8));
  uVar14 = uStack_90 - *(uint *)(iVar7 + 0x200e27c0);
  iVar15 = (iStack_94 - *(int *)(iVar7 + 0x200e27c4)) -
           (uint)(uStack_90 < *(uint *)(iVar7 + 0x200e27c0));
LAB_0c47ecc4:
  if (iVar10 == 0) {
    iVar10 = 1;
  }
  uVar18 = FUN_0c486004(iVar10);
  uVar18 = FUN_0c48632c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x408f4000);
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = FUN_0c48607c(uVar13,iVar11);
  FUN_0c48632c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar4);
  lVar20 = FUN_0c486aa4();
  iVar10 = (int)((ulonglong)lVar20 >> 0x20);
  uVar19 = FUN_0c48607c(uVar14,iVar15);
  FUN_0c48632c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar4);
  lVar21 = FUN_0c486aa4();
  iVar11 = iRam200bdc4c;
  uVar13 = uRam200bdc48;
  iVar15 = (int)((ulonglong)lVar21 >> 0x20);
  bVar16 = (uint)lVar20 < (uint)lVar21;
  if ((int)((iVar10 - iVar15) - (uint)bVar16) < 0 !=
      (SBORROW4(iVar10,iVar15) != SBORROW4(iVar10 - iVar15,(uint)bVar16))) {
    lVar20 = lVar21;
  }
  uVar4 = (undefined4)((ulonglong)lVar20 >> 0x20);
  uVar8 = (undefined4)lVar20;
  if ((bVar1) && (lVar20 != 0)) {
    uVar18 = FUN_0c486984(uRam200bdc48,iRam200bdc4c,uVar8,uVar4);
    uVar19 = FUN_0c486984(uVar13 - uVar5,(iVar11 - iStack_8c) - (uint)(uVar13 < uVar5),uVar8,uVar4);
    uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
    FUN_0c13d830(auStack_7c,uVar2,(int)uVar19,uVar2);
    FUN_0c13d830(auStack_70,extraout_r1,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar2 = extraout_r1_00;
  }
  else {
    FUN_0c0669b4(auStack_7c,0x2c6577a3);
    FUN_0c0669b4(auStack_70,0x2c6577a3);
    uVar2 = extraout_r1_01;
  }
  FUN_0c13d830(auStack_64,uVar2,iVar6,iVar6 >> 0x1f);
  uVar12 = *(undefined4 *)(param_1 + 8);
  uVar2 = server_sent_cb(uVar5,iStack_8c,auStack_44);
  uVar3 = server_sent_cb(uStack_90,iStack_94,auStack_3e);
  uVar18 = uRam200bdb18;
  uVar4 = server_sent_cb(uVar8,uVar4,auStack_38);
  uVar8 = 0x2c62929c;
  if (param_3 == 0) {
    uVar8 = 0x2c62996e;
  }
  FUN_0c1386ec(uVar12,0x2c79d0ec,&uStack_84,&uStack_80,uVar2,uVar3,uVar18,uStack_9c,iStack_a8,
               auStack_70,auStack_64,auStack_7c,uVar4,uVar8);
  return;
}


