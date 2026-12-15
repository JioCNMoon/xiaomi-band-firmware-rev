// FUN_0ca3efb0 @ 0xca3efb0  (thumb)

int FUN_0ca3efb0(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r5;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_30;
  uint auStack_2c [2];
  
  if ((param_1 == (uint *)0x0) || (unaff_r5 = param_1, (int)param_1[0x27] < 0)) {
    FUN_0ca3dfe4(0x2ccfc5b4,0x231,0);
LAB_0ca3f1ae:
    uVar10 = (uint)(ushort)unaff_r5[0x16];
    param_1 = unaff_r5;
    if (uVar10 == 0) {
      unaff_r5[2] = 0;
      unaff_r5[3] = 0;
      if (param_2 != 0) goto LAB_0ca3f1ec;
      iVar2 = 0;
    }
    else {
      uVar18 = 0;
      piVar9 = (int *)unaff_r5[0x18];
      uVar12 = 0;
      piVar3 = piVar9 + uVar10 * 8;
      do {
        while (*piVar9 != 1) {
LAB_0ca3f1c6:
          piVar9 = piVar9 + 8;
          if (piVar3 == piVar9) goto LAB_0ca3f1e2;
        }
        piVar1 = piVar9 + 5;
        if (-1 < piVar9[6] << 0x1f) {
          uVar7 = piVar9[2];
          uVar18 = uVar18 + *piVar1;
          unaff_r5[0x1c] = uVar7;
          unaff_r5[0x1d] = uVar7 - uVar12;
          goto LAB_0ca3f1c6;
        }
        piVar9 = piVar9 + 8;
        uVar12 = uVar12 + *piVar1;
      } while (piVar3 != piVar9);
LAB_0ca3f1e2:
      unaff_r5[2] = uVar12;
      unaff_r5[3] = uVar18;
      if (param_2 != 0) {
LAB_0ca3f1ec:
        uVar18 = *unaff_r5;
        uVar12 = unaff_r5[1];
        goto LAB_0ca3f1f4;
      }
      iVar2 = uVar12 + uVar18;
    }
    uVar18 = FUN_0ca57ffc(unaff_r5[4],unaff_r5[0x1d] + iVar2);
    *unaff_r5 = uVar18;
    if (uVar18 == 0) {
LAB_0ca3f2d0:
      iVar2 = -0xc;
LAB_0ca3f0f8:
      FUN_0ca3fa30(param_1);
      return iVar2;
    }
    sVar6 = (short)unaff_r5[0xf];
    uVar12 = unaff_r5[2] + unaff_r5[0x1d] + uVar18;
    unaff_r5[1] = uVar12;
  }
  else {
    iVar2 = FUN_0ca3f2f4();
    if (iVar2 < 0) goto LAB_0ca3f0f8;
    if ((ushort)param_1[0xf] == 3) goto LAB_0ca3f1ae;
    uVar12 = (uint)(ushort)param_1[0x17];
    if (uVar12 == 0) {
      uVar18 = 0;
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      uVar7 = param_1[0x19];
      uVar18 = 0;
      uVar17 = uVar7 + uVar12 * 0x28;
      do {
        while (-1 < *(int *)(uVar7 + 8) << 0x1e) {
LAB_0ca3f010:
          uVar7 = uVar7 + 0x28;
          if (uVar17 == uVar7) goto LAB_0ca3f04e;
        }
        uVar13 = *(uint *)(uVar7 + 0x20);
        uVar5 = *(int *)(uVar7 + 0x14) + 3U & 0xfffffffc;
        if (*(int *)(uVar7 + 8) << 0x1f < 0) {
          if (param_1[5] < uVar13) {
            param_1[5] = uVar13;
          }
          uVar18 = ((uVar18 - 1) + uVar13 & -uVar13) + uVar5;
          goto LAB_0ca3f010;
        }
        uVar7 = uVar7 + 0x28;
        if (param_1[4] < uVar13) {
          param_1[4] = uVar13;
        }
        uVar10 = ((uVar10 - 1) + uVar13 & -uVar13) + uVar5;
      } while (uVar17 != uVar7);
    }
LAB_0ca3f04e:
    param_1[2] = uVar10;
    param_1[3] = uVar18;
    if ((param_2 != 0) || (1 < (ushort)param_1[0xf] - 1)) {
      uStack_30 = *param_1;
      auStack_2c[0] = param_1[1];
      goto LAB_0ca3f064;
    }
    if (uVar10 != 0) {
      uVar12 = FUN_0ca57ffc(param_1[4],param_1[0x1d] + uVar10);
      *param_1 = uVar12;
      if (uVar12 == 0) goto LAB_0ca3f2d0;
      uVar18 = param_1[3];
    }
    if (uVar18 == 0) {
      uVar18 = *param_1;
      uVar12 = param_1[1];
      sVar6 = (short)param_1[0xf];
    }
    else {
      uVar12 = FUN_0ca57ffc(param_1[5]);
      param_1[1] = uVar12;
      if (uVar12 == 0) goto LAB_0ca3f2d0;
      uVar18 = *param_1;
      sVar6 = (short)param_1[0xf];
    }
  }
  uStack_30 = uVar18;
  auStack_2c[0] = uVar12;
  param_1 = unaff_r5;
  if (sVar6 != 3) {
    uVar12 = (uint)(ushort)unaff_r5[0x17];
LAB_0ca3f064:
    if (uVar12 == 0) {
      return 0;
    }
    iVar16 = 0;
    iVar14 = 0;
LAB_0ca3f06e:
    iVar11 = param_1[0x19] + iVar16;
    uVar12 = *(uint *)(iVar11 + 8) & 1;
    if ((-1 < (int)(*(uint *)(iVar11 + 8) << 0x1e)) || (iVar2 = *(int *)(iVar11 + 0x14), iVar2 == 0)
       ) {
      if (uVar12 == 0) {
        *(uint *)(iVar11 + 0xc) = *param_1;
      }
      else {
        *(uint *)(iVar11 + 0xc) = param_1[1];
      }
      goto LAB_0ca3f130;
    }
    if (uVar12 == 0) {
      puVar15 = &uStack_30;
      uVar12 = uStack_30;
    }
    else {
      puVar15 = auStack_2c;
      uVar12 = auStack_2c[0];
    }
    iVar4 = *(int *)(iVar11 + 4);
    uVar12 = uVar12 + *(int *)(iVar11 + 0x20) + -1 & -*(int *)(iVar11 + 0x20);
    *puVar15 = uVar12;
    if (iVar4 == 8) {
      if ((uVar12 != 0) && (param_2 == 0)) {
        func_0x0cbbb510(uVar12,0);
        iVar2 = *(int *)(iVar11 + 0x14);
      }
      goto LAB_0ca3f16c;
    }
    if (param_2 == 0) {
      uVar18 = *(uint *)(iVar11 + 0x10);
      goto LAB_0ca3f184;
    }
    if ((ushort)param_1[0x16] != 0) {
      uVar7 = *(uint *)(iVar11 + 0xc);
      uVar12 = 0;
      uVar10 = param_1[0x18];
      do {
        uVar17 = *(uint *)(uVar10 + 8);
        if ((uVar17 <= uVar7) && (iVar2 + uVar7 <= *(int *)(uVar10 + 0x14) + uVar17)) {
          uVar18 = *(uint *)(iVar11 + 0x10);
          if ((*(uint *)(uVar10 + 4) <= uVar18) &&
             (uVar18 <= *(uint *)(uVar10 + 4) + *(int *)(uVar10 + 0x10))) goto LAB_0ca3f26e;
        }
        uVar12 = uVar12 + 1;
        uVar10 = uVar10 + 0x20;
        if ((ushort)param_1[0x16] == uVar12) break;
      } while( true );
    }
    iVar2 = -2;
    goto LAB_0ca3f0f8;
  }
  uVar10 = (uint)(ushort)unaff_r5[0x16];
LAB_0ca3f1f4:
  if (uVar10 != 0) {
    iVar14 = 0;
    uStack_30 = uVar18;
    auStack_2c[0] = uVar12;
    do {
      iVar16 = param_1[0x18] + iVar14 * 0x20;
      if (*(int *)(param_1[0x18] + iVar14 * 0x20) == 1) {
        iVar11 = *(int *)(iVar16 + 0x10);
        if ((*(uint *)(iVar16 + 0x18) & 1) == 0) {
          iVar4 = *(int *)(iVar16 + 0x14);
          iVar2 = FUN_0ca3f3f4(param_1,uVar12);
          func_0x0cbbb510(*(int *)(iVar16 + 0x10) + uVar12,0,iVar4 - iVar11);
        }
        else {
          iVar2 = FUN_0ca3f3f4(param_1,uVar18,iVar11,0,*(undefined4 *)(iVar16 + 4),0);
        }
        if (iVar2 < 0) goto LAB_0ca3f0f8;
        uVar10 = (uint)(ushort)param_1[0x16];
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uVar10);
  }
  return 0;
LAB_0ca3f26e:
  *puVar15 = (*(int *)(uVar10 + 0xc) + uVar7) - uVar17;
LAB_0ca3f184:
  uVar12 = *puVar15;
  iVar2 = FUN_0ca3f3f4(param_1,uVar12,iVar2,0,uVar18,0);
  if (iVar2 < 0) goto LAB_0ca3f0f8;
  iVar2 = *(int *)(iVar11 + 0x14);
LAB_0ca3f16c:
  uVar8 = *(undefined4 *)(iVar11 + 0xc);
  *(uint *)(iVar11 + 0xc) = uVar12;
  *(undefined4 *)(iVar11 + 0x10) = uVar8;
  *puVar15 = (iVar2 + 3U & 0xfffffffc) + uVar12;
LAB_0ca3f130:
  iVar14 = iVar14 + 1;
  iVar16 = iVar16 + 0x28;
  if ((int)(uint)(ushort)param_1[0x17] <= iVar14) {
    return 0;
  }
  goto LAB_0ca3f06e;
}


