// FUN_0c0e3d10 @ 0xc0e3d10  (thumb)

int FUN_0c0e3d10(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  uint uVar20;
  int iVar21;
  int iStack_48;
  undefined1 uStack_39;
  undefined8 uStack_38;
  
  iVar3 = report_screen_on_count_power_event(param_1[1]);
  if (iVar3 == 0) {
    return -0xc;
  }
  uVar12 = param_1[0x3a] - 1;
  iVar14 = param_1[0x3b] + -1 + (uint)(param_1[0x3a] != 0);
  if ((int)((param_4 - iVar14) - (uint)(param_3 < uVar12)) < 0 !=
      (SBORROW4(param_4,iVar14) != SBORROW4(param_4 - iVar14,(uint)(param_3 < uVar12)))) {
    do {
      uStack_38 = 0xffffffffffffffff;
      pcVar6 = *(code **)(*param_1 + 0x10);
      uStack_39 = 0xff;
      if ((pcVar6 == (code *)0x0) || (iVar4 = (*pcVar6)(*param_1,0x60a,&uStack_39), iVar4 < 0)) {
        uStack_39 = 0xff;
      }
      func_0x0c4c8980(&uStack_38,uStack_39,8);
      uVar7 = (uint)*(ushort *)(param_1 + 0x36);
      if (uVar7 != 0) {
        uVar17 = 0;
        do {
          iVar4 = (int)((ulonglong)uVar7 * (ulonglong)uVar12 >> 0x20);
          iVar4 = FUN_0c0e3a78(param_1,iVar4,(int)((ulonglong)uVar7 * (ulonglong)uVar12),
                               uVar7 * iVar14 + iVar4,1,iVar3);
          if (iVar4 != 1) {
            FUN_0c130d20(3,0x2cb24524,0x2ccbe41c);
LAB_0c0e3dc8:
            if ((int)((param_4 - iVar14) - (uint)(param_3 < uVar12)) < 0 ==
                (SBORROW4(param_4,iVar14) != SBORROW4(param_4 - iVar14,(uint)(param_3 < uVar12))))
            goto LAB_0c0e3e12;
            iVar4 = param_1[0x3b] + -1 + (uint)(param_1[0x3a] != 0);
            bVar18 = uVar12 < param_1[0x3a] - 1U;
            if ((int)((iVar14 - iVar4) - (uint)bVar18) < 0 !=
                (SBORROW4(iVar14,iVar4) != SBORROW4(iVar14 - iVar4,(uint)bVar18))) {
              iVar4 = param_4 + (uint)(0xfffffffe < param_3);
              FUN_0c130d20(4,0x2cb2455c,0x2ccbe430,iVar4,param_3 + 1,iVar4,uVar12,iVar14);
              uVar7 = uVar12 + 1;
              iStack_48 = iVar14 + (uint)(0xfffffffe < uVar12);
              goto LAB_0c0e3e74;
            }
            iVar14 = -0x1c;
            goto LAB_0c0e3e14;
          }
          if ((uint)param_1[1] >> 3 != 0) {
            piVar8 = (int *)(iVar3 + -8);
            do {
              piVar1 = piVar8 + 2;
              if (piVar8[3] != uStack_38._4_4_ || *piVar1 != (int)uStack_38) goto LAB_0c0e3dc8;
              piVar8 = piVar1;
            } while (piVar1 != (int *)(iVar3 + ((uint)param_1[1] >> 3) * 8 + -8));
          }
          uVar7 = (uint)*(ushort *)(param_1 + 0x36);
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar7);
      }
      bVar18 = uVar12 == 0;
      uVar12 = uVar12 - 1;
      iVar14 = iVar14 - (uint)bVar18;
      FUN_0c135d0c(1000);
    } while (param_4 != iVar14 || param_3 != uVar12);
  }
LAB_0c0e3e12:
  iVar14 = 0;
  goto LAB_0c0e3e14;
LAB_0c0e3e74:
  do {
    uVar9 = uVar7 - 1;
    iVar10 = iStack_48 + -1 + (uint)(uVar7 != 0);
    uVar12 = uVar9;
    iVar4 = iVar10;
    uVar17 = uVar7;
    iVar21 = iStack_48;
    FUN_0c130d20(4,0x2cb24594,0x2ccbe430,iVar10,uVar9,iVar10,uVar7,iStack_48);
    iVar14 = FUN_0c0e4038(param_1,extraout_r1,uVar7,iStack_48);
    if (iVar14 < 0) {
      FUN_0c130d20(3,0x2cb245c8,0x2ccbe430,iStack_48,uVar7,iStack_48,iVar14,iVar21);
      goto LAB_0c0e3e14;
    }
    uVar11 = (uint)*(ushort *)(param_1 + 0x36);
    if (uVar11 != 0) {
      uVar13 = 0;
      iVar15 = 0;
      iVar16 = uVar7 * 8;
      do {
        uVar20 = 1;
        uVar12 = (uint)((ulonglong)uVar11 * (ulonglong)uVar9);
        iVar14 = (int)((ulonglong)uVar11 * (ulonglong)uVar9 >> 0x20);
        iVar4 = iVar3;
        uVar12 = FUN_0c0e3a78(param_1,iVar14,uVar12 + uVar13,
                              uVar11 * iVar10 + iVar14 + iVar15 + (uint)CARRY4(uVar12,uVar13),1,
                              iVar3);
        if (uVar12 != 1) {
          FUN_0c130d20(3,0x2cb24600,0x2ccbe430,iVar10,uVar9,iVar10,uVar12,iVar21);
          iVar14 = -5;
          goto LAB_0c0e3e14;
        }
        pcVar6 = *(code **)(*param_1 + 8);
        if (pcVar6 == (code *)0x0) {
LAB_0c0e3f16:
          uVar12 = uVar20;
          iVar14 = FUN_0c0e3d10(param_1,pcVar6,uVar7,iStack_48);
          if (-1 < iVar14) {
            pcVar6 = *(code **)(*param_1 + 0x18);
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)(*param_1,pcVar6,*(undefined4 *)(param_1[0x39] + iVar16),
                        ((undefined4 *)(param_1[0x39] + iVar16))[1]);
            }
            uVar11 = param_1[0x3a];
            iVar5 = param_1[0x3b];
            if ((int)((iStack_48 - iVar5) - (uint)(uVar7 < uVar11)) < 0 !=
                (SBORROW4(iStack_48,iVar5) != SBORROW4(iStack_48 - iVar5,(uint)(uVar7 < uVar11)))) {
              param_1[0x3a] = uVar11 - 1;
              param_1[0x3b] = iVar5 + -1 + (uint)(uVar11 != 0);
              func_0x0c4c7d80(param_1[0x39] + iVar16,param_1[0x39] + iVar16 + 8,
                              ((uVar11 - 1) - uVar7) * 8);
              goto LAB_0c0e3f62;
            }
            FUN_0c124180(0x2cb24464,0xb7,0);
          }
          FUN_0c130d20(3,0x2cb24634,0x2ccbe430,iVar14,uVar7,iStack_48);
          goto LAB_0c0e3e14;
        }
        lVar2 = (ulonglong)*(uint *)(param_1[0x39] + iVar16) *
                (ulonglong)(uint)*(ushort *)(param_1 + 0x36);
        uVar11 = (uint)lVar2;
        iVar4 = iVar3;
        uVar19 = (*pcVar6)(*param_1,pcVar6,uVar11 + uVar13,
                           (uint)*(ushort *)(param_1 + 0x36) * *(int *)(param_1[0x39] + iVar16 + 4)
                           + (int)((ulonglong)lVar2 >> 0x20) + iVar15 + (uint)CARRY4(uVar11,uVar13),
                           1,iVar3);
        pcVar6 = (code *)((ulonglong)uVar19 >> 0x20);
        iVar14 = (int)uVar19;
        uVar20 = uVar12;
        if (iVar14 != 1) goto LAB_0c0e3f16;
LAB_0c0e3f62:
        uVar11 = (uint)*(ushort *)(param_1 + 0x36);
        bVar18 = 0xfffffffe < uVar13;
        uVar13 = uVar13 + 1;
        iVar15 = iVar15 + (uint)bVar18;
      } while (uVar13 < uVar11);
    }
    FUN_0c135d0c(1000);
    uVar7 = uVar9;
    iStack_48 = iVar10;
  } while (iVar10 != param_4 + (uint)(0xfffffffe < param_3) || uVar9 != param_3 + 1);
  FUN_0c130d20(4,0x2cb24664,0x2ccbe430,iVar14,uVar12,iVar4,uVar17,iVar21);
LAB_0c0e3e14:
  aod_alarm_cb(iVar3);
  return iVar14;
}


