// FUN_0c127bf8 @ 0xc127bf8  (thumb)

int FUN_0c127bf8(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint *unaff_r5;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uStack_30;
  uint auStack_2c [2];
  
  if ((param_1 == (uint *)0x0) || (unaff_r5 = param_1, (int)param_1[0x25] < 0)) {
    FUN_0c124180(0x2cb29a88,0x22d,0);
LAB_0c127e26:
    if ((ushort)unaff_r5[0x16] == 0) {
      unaff_r5[2] = 0;
      unaff_r5[3] = 0;
      uVar15 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      piVar11 = (int *)unaff_r5[0x18];
      uVar15 = 0;
      piVar6 = piVar11 + (uint)(ushort)unaff_r5[0x16] * 8;
      do {
        while (*piVar11 != 1) {
LAB_0c127e3a:
          piVar11 = piVar11 + 8;
          if (piVar11 == piVar6) goto LAB_0c127e56;
        }
        piVar1 = piVar11 + 5;
        if (-1 < piVar11[6] << 0x1f) {
          uVar9 = piVar11[2];
          uVar4 = uVar4 + *piVar1;
          unaff_r5[0x1c] = uVar9;
          unaff_r5[0x1d] = uVar9 - uVar15;
          goto LAB_0c127e3a;
        }
        piVar11 = piVar11 + 8;
        uVar15 = uVar15 + *piVar1;
      } while (piVar11 != piVar6);
LAB_0c127e56:
      unaff_r5[2] = uVar15;
      unaff_r5[3] = uVar4;
    }
    uVar15 = report_screen_on_time_power_event(unaff_r5[4],unaff_r5[0x1d] + uVar4 + uVar15);
    *unaff_r5 = uVar15;
    param_1 = unaff_r5;
    if (uVar15 == 0) {
LAB_0c127d22:
      iVar2 = -0xc;
      goto LAB_0c127d26;
    }
    sVar8 = (short)unaff_r5[0xf];
    uVar4 = unaff_r5[2] + unaff_r5[0x1d] + uVar15;
    unaff_r5[1] = uVar4;
  }
  else {
    iVar2 = FUN_0c127eb8();
    if (iVar2 < 0) goto LAB_0c127d26;
    if ((ushort)param_1[0xf] == 3) goto LAB_0c127e26;
    uVar15 = (uint)(ushort)param_1[0x17];
    if (uVar15 == 0) {
      param_1[2] = 0;
      param_1[3] = 0;
      return 0;
    }
    uVar14 = 0;
    uVar9 = param_1[0x19];
    uVar4 = 0;
    uVar18 = uVar9 + uVar15 * 0x28;
    do {
      while (-1 < *(int *)(uVar9 + 8) << 0x1e) {
LAB_0c127c56:
        uVar9 = uVar9 + 0x28;
        if (uVar18 == uVar9) goto LAB_0c127c8e;
      }
      uVar12 = *(uint *)(uVar9 + 0x20);
      uVar3 = *(int *)(uVar9 + 0x14) + 3U & 0xfffffffc;
      if (*(int *)(uVar9 + 8) << 0x1f < 0) {
        if (param_1[5] < uVar12) {
          param_1[5] = uVar12;
        }
        uVar4 = ((uVar4 - 1) + uVar12 & -uVar12) + uVar3;
        goto LAB_0c127c56;
      }
      uVar9 = uVar9 + 0x28;
      if (param_1[4] < uVar12) {
        param_1[4] = uVar12;
      }
      uVar14 = ((uVar14 - 1) + uVar12 & -uVar12) + uVar3;
    } while (uVar18 != uVar9);
LAB_0c127c8e:
    param_1[2] = uVar14;
    param_1[3] = uVar4;
    if (1 < (ushort)param_1[0xf] - 1) {
      uStack_30 = *param_1;
      auStack_2c[0] = param_1[1];
      goto LAB_0c127d42;
    }
    if (uVar14 != 0) {
      uVar15 = report_screen_on_time_power_event(param_1[4],param_1[0x1d] + uVar14);
      *param_1 = uVar15;
      if (uVar15 == 0) goto LAB_0c127d22;
      uVar4 = param_1[3];
    }
    if (uVar4 == 0) {
      uVar15 = *param_1;
      uVar4 = param_1[1];
      sVar8 = (short)param_1[0xf];
    }
    else {
      uVar4 = report_screen_on_time_power_event(param_1[5]);
      param_1[1] = uVar4;
      if (uVar4 == 0) goto LAB_0c127d22;
      uVar15 = *param_1;
      sVar8 = (short)param_1[0xf];
    }
  }
  uStack_30 = uVar15;
  auStack_2c[0] = uVar4;
  if (sVar8 != 3) {
    uVar15 = (uint)(ushort)param_1[0x17];
LAB_0c127d42:
    if (uVar15 != 0) {
      iVar16 = 0;
      iVar13 = 0;
      do {
        iVar7 = param_1[0x19] + iVar16;
        uVar15 = *(uint *)(iVar7 + 8) & 1;
        if (((int)(*(uint *)(iVar7 + 8) << 0x1e) < 0) &&
           (iVar2 = *(int *)(iVar7 + 0x14), iVar2 != 0)) {
          if (uVar15 == 0) {
            puVar17 = &uStack_30;
            uVar15 = uStack_30;
          }
          else {
            puVar17 = auStack_2c;
            uVar15 = auStack_2c[0];
          }
          iVar5 = *(int *)(iVar7 + 4);
          uVar15 = uVar15 + *(int *)(iVar7 + 0x20) + -1 & -*(int *)(iVar7 + 0x20);
          *puVar17 = uVar15;
          if (iVar5 == 8) {
            if (uVar15 != 0) {
              func_0x0c4c8980(uVar15,0);
              goto LAB_0c127d88;
            }
          }
          else {
            iVar2 = FUN_0c127fc8(param_1,uVar15,iVar2,*(undefined4 *)(iVar7 + 0x10),
                                 *(undefined4 *)(iVar7 + 0x10),0);
            if (iVar2 < 0) goto LAB_0c127d26;
LAB_0c127d88:
            iVar2 = *(int *)(iVar7 + 0x14);
          }
          uVar10 = *(undefined4 *)(iVar7 + 0xc);
          *(uint *)(iVar7 + 0xc) = uVar15;
          *(undefined4 *)(iVar7 + 0x10) = uVar10;
          *puVar17 = (iVar2 + 3U & 0xfffffffc) + uVar15;
        }
        else if (uVar15 == 0) {
          *(uint *)(iVar7 + 0xc) = *param_1;
        }
        else {
          *(uint *)(iVar7 + 0xc) = param_1[1];
        }
        iVar13 = iVar13 + 1;
        iVar16 = iVar16 + 0x28;
      } while (iVar13 < (int)(uint)(ushort)param_1[0x17]);
    }
    return 0;
  }
  uVar9 = (uint)(ushort)param_1[0x16];
  if (uVar9 == 0) {
    return 0;
  }
  iVar16 = 0;
  iVar2 = 3;
  while( true ) {
    while (iVar13 = param_1[0x18] + iVar16 * 0x20, *(int *)(param_1[0x18] + iVar16 * 0x20) != 1) {
      iVar16 = iVar16 + 1;
      if ((int)uVar9 <= iVar16) {
        return 0;
      }
    }
    iVar7 = *(int *)(iVar13 + 0x10);
    if ((*(uint *)(iVar13 + 0x18) & 1) == 0) {
      iVar5 = *(int *)(iVar13 + 0x14);
      iVar2 = FUN_0c127fc8(param_1,uVar4,iVar7,iVar2,*(undefined4 *)(iVar13 + 4),0);
      func_0x0c4c8980(*(int *)(iVar13 + 0x10) + uVar4,0,iVar5 - iVar7);
    }
    else {
      iVar2 = FUN_0c127fc8(param_1,uVar15,iVar7,0,*(undefined4 *)(iVar13 + 4),0);
    }
    if (iVar2 < 0) break;
    uVar9 = (uint)(ushort)param_1[0x16];
    iVar16 = iVar16 + 1;
    if ((int)uVar9 <= iVar16) {
      return 0;
    }
  }
LAB_0c127d26:
  FUN_0c1285e0(param_1);
  return iVar2;
}


