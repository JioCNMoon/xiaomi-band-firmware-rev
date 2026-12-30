// FUN_0c1f1e14 @ 0xc1f1e14  (thumb)

ulonglong FUN_0c1f1e14(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined4 uStack_88;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_6c;
  uint uStack_68;
  int iStack_64;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 0x12)) {
    uVar1 = FUN_0c1b4970(*(int *)(param_1 + 0x10),&uStack_68,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1b4));
    ActResBP(param_1,0x2cb3b074,uVar1);
    return 0x600000000;
  }
  uVar18 = FUN_0c1bdc28(param_1,0,*param_6,param_6[1],0);
  iVar6 = (int)(uVar18 >> 0x20);
  piVar2 = (int *)uVar18;
  if (iVar6 == 6) {
    return uVar18;
  }
  uVar19 = FUN_0c1c7794(param_1,0x57,param_3,0xffffffff,0x57);
  iVar14 = (int)((ulonglong)uVar19 >> 0x20);
  if (iVar14 == 6) {
LAB_0c1f1f2e:
    if ((0xfffffff4ffffffff < uVar18) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar14,piVar2,iVar6);
    }
    return 0x600000000;
  }
  uVar19 = FUN_0c1c5b3c(param_1,&uStack_68,(int)uVar19,iVar14);
  iVar14 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 != 0) goto LAB_0c1f1f2e;
  iVar14 = *(int *)(param_3 + 0x24) + 0x10;
  uVar3 = FUN_0c217ca4(iVar14);
  uVar3 = uVar3 & 0x21;
  if (uVar3 == 0) {
    uStack_68 = 0;
    iStack_64 = 0;
  }
  uVar4 = FUN_0c217c94(iVar14);
  if ((int)uVar4 < 1) {
    piStack_6c = (int *)0x0;
  }
  else {
    uVar19 = FUN_0c1d3ac4(param_1,uVar4 * 8);
    piStack_6c = (int *)uVar19;
    if (piStack_6c == (int *)0x0) {
      FUN_0c1b8294(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar2,iVar6);
      return 0x600000000;
    }
  }
  uVar10 = (uint)(*(byte *)((int)piVar2 + 7) >> 7);
  if (-iStack_64 < (int)(uint)((piVar2[1] & 0x7fffffffU) < uStack_68)) {
LAB_0c1f1ee6:
    uVar19 = FUN_0c1df45c(param_1,0,param_3,0xffffffff,0x57);
    uVar1 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if (-1 < (int)uVar19) {
LAB_0c1f1f0a:
      if ((0xfffffff4ffffffff < uVar18) &&
         (iVar14 = *piVar2, *piVar2 = iVar14 + -1, iVar14 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar1,piVar2,iVar6);
      }
      uVar20 = 0x200000000;
      goto LAB_0c1f1f22;
    }
LAB_0c1f219e:
    uVar19 = 0x300000000;
    uVar20 = 0x200000000;
  }
  else {
    piVar9 = piVar2 + 4;
    uVar23 = uVar10;
    uVar19 = FUN_0c217be0(piStack_6c,iVar14,piVar9,uStack_68,piVar2[1] & 0x7fffffffU,uVar10,param_1)
    ;
    uVar1 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar5 = (int)uVar19;
    if (iVar5 != 1) {
      if (-1 < iVar5) {
        if ((iVar5 == 2) || (uVar3 != 0)) goto LAB_0c1f1ee6;
        goto LAB_0c1f1f0a;
      }
      FUN_0c1cfd50(param_1,0x2cb3b878);
      goto LAB_0c1f219e;
    }
    if ((uVar3 != 0) &&
       (iVar5 = FUN_0c1df45c(param_1,0x57,param_3,0xffffffff,0x57,uVar23,
                             piStack_6c[1] - (int)piVar9 >> uVar10,0,0x4000), iVar5 < 0))
    goto LAB_0c1f219e;
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar20 = FUN_0c1f02fc(param_1);
    iVar5 = (int)(uVar20 >> 0x20);
    uVar1 = (undefined4)uVar20;
    if (iVar5 == 6) {
      uVar19 = 0x300000000;
    }
    else {
      uVar19 = FUN_0c217cb4(iVar14);
      pcVar15 = (char *)uVar19;
      if (pcVar15 == (char *)0x0) {
        uVar19 = 0x300000000;
      }
      else {
        uVar19 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar19 >> 0x20),0,2,1);
        if ((int)((ulonglong)uVar19 >> 0x20) == 6) goto LAB_0c1f2152;
      }
      uStack_88 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar3 = (uint)uVar19;
      if (0 < (int)uVar4) {
        uVar12 = 0;
        uVar11 = 0;
        uVar7 = uVar3;
        do {
          if (piStack_6c[uVar12 * 2] == 0) {
            uVar16 = 3;
            lVar21 = (ulonglong)uVar7 << 0x20;
          }
          else if (piStack_6c[uVar12 * 2 + 1] == 0) {
            uVar16 = 3;
            lVar21 = (ulonglong)uVar7 << 0x20;
          }
          else {
            lVar21 = FUN_0c1d8fac(param_1,piVar2,piStack_6c[uVar12 * 2] - (int)piVar9 >> uVar10,
                                  piStack_6c[uVar12 * 2 + 1] - (int)piVar9 >> uVar10);
            uVar16 = (uint)((ulonglong)lVar21 >> 0x20);
            if (uVar16 == 6) goto LAB_0c1f2152;
          }
          uVar8 = (undefined4)((ulonglong)lVar21 >> 0x20);
          piVar13 = (int *)lVar21;
          if ((pcVar15 != (char *)0x0) && (uVar12 != 0)) {
            if (*pcVar15 != '\0') {
              if (0xfffffff4 < uVar16) {
                *piVar13 = *piVar13 + 1;
              }
              iVar14 = FUN_0c1d6f14(param_1,uVar8,uVar3,uStack_88,pcVar15,uVar23,piVar13,uVar16,
                                    0x4007);
              if (iVar14 < 0) {
                FUN_0c1b8294(param_1,uVar3,piVar13,uVar16);
                goto LAB_0c1f2152;
              }
            }
            uVar22 = func_0x0c4c85b0(pcVar15);
            uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
            pcVar15 = pcVar15 + (int)uVar22 + 1;
          }
          uVar23 = uVar11;
          uVar22 = FUN_0c1c9408(param_1,uVar8,uVar1,iVar5,uVar12,uVar11,piVar13,uVar16,0x4007);
          uVar7 = (uint)((ulonglong)uVar22 >> 0x20);
          if ((int)uVar22 < 0) goto LAB_0c1f2152;
          bVar17 = 0xfffffffe < uVar12;
          uVar12 = uVar12 + 1;
          uVar11 = uVar11 + bVar17;
        } while ((int)uVar4 >> 0x1f != uVar11 || uVar4 != uVar12);
      }
      iVar14 = FUN_0c1c8f68(param_1,uVar3,uVar1,iVar5,0x89,uVar23,uVar19,0x4007);
      if ((-1 < iVar14) &&
         (iVar14 = FUN_0c1c8f68(param_1,uVar10,uVar1,iVar5,0x59,uVar23,
                                *piStack_6c - (int)piVar9 >> uVar10,0,0x4007), -1 < iVar14)) {
        uVar19 = FUN_0c1c8f68(param_1,0x5a,uVar1,iVar5,0x5a,uVar23,uVar18,0x4007);
        uVar1 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if (-1 < (int)uVar19) {
LAB_0c1f1f22:
          (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_6c);
          return uVar20;
        }
        goto LAB_0c1f2166;
      }
    }
  }
LAB_0c1f2152:
  uStack_88 = (undefined4)((ulonglong)uVar19 >> 0x20);
  FUN_0c1b8294(param_1,(int)uVar19,(int)uVar19,uStack_88);
  FUN_0c1b8294(param_1,extraout_r1,piVar2,iVar6);
  uVar1 = extraout_r1_00;
LAB_0c1f2166:
  uStack_7c = (undefined4)(uVar20 >> 0x20);
  uStack_78 = (undefined4)uVar20;
  FUN_0c1b8294(param_1,uVar1,uStack_78,uStack_7c);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_6c);
  return 0x600000000;
}


