// sc7061_set_cc_curr_2 @ 0xc926a58  (thumb)

/* WARNING: Type propagation algorithm not settling */

void sc7061_set_cc_curr_2(int param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint auStack_ac [34];
  
  iVar15 = (int)*param_2;
  auStack_ac[9] = 1;
  auStack_ac[10] = 0;
  auStack_ac[3] = 0;
  auStack_ac[4] = 0;
  auStack_ac[5] = 0;
  auStack_ac[6] = 0;
  auStack_ac[7] = 0;
  auStack_ac[8] = 0;
  auStack_ac[0xb] = 0;
  auStack_ac[0xc] = 0;
  auStack_ac[0xd] = 0;
  auStack_ac[0xe] = 0;
  auStack_ac[0xf] = 0;
  auStack_ac[0x10] = 0;
  auStack_ac[2] = 0;
  auStack_ac[1] = 1;
  auStack_ac[0] = param_1;
  FUN_0c925f70(auStack_ac + 1,param_2 + 4,auStack_ac + 1,iVar15);
  uVar16 = iVar15 - 1U & 0xff;
  if ((int)((iVar15 - 1U) * 0x1000000) < 0) {
    iVar8 = iVar15;
    if (iVar15 != 0) goto LAB_0c926ad2;
  }
  else {
    piVar7 = (int *)(auStack_ac + uVar16 + 2);
    uVar12 = uVar16;
    do {
      cVar9 = (char)uVar12;
      piVar7 = piVar7 + -1;
      uVar12 = uVar12 - 1;
      if (*piVar7 != 0) {
        cVar9 = cVar9 + '\x01';
        break;
      }
    } while (-1 < (int)(uVar12 * 0x1000000));
    iVar8 = (int)cVar9;
    if (cVar9 != 0) {
LAB_0c926ad2:
      if (auStack_ac[iVar8] == 0) {
        sVar14 = 0;
      }
      else {
        sVar14 = 0x20 - (short)LZCOUNT(auStack_ac[iVar8]);
      }
      uVar12 = (uint)(short)(sVar14 + (short)(iVar8 << 5) + -0x21);
      if (1 < (int)uVar12) {
        piVar7 = (int *)(auStack_ac + 0x11);
        piVar4 = (int *)(auStack_ac + 9);
LAB_0c926b24:
        uVar13 = 0;
        iVar8 = 0;
        iVar10 = *param_2 + -1;
        iVar18 = 0;
        iVar11 = iVar10 * 4;
LAB_0c926b34:
        iVar19 = 0;
        iVar5 = 0;
        lVar3 = CONCAT44(iVar8,uVar13);
LAB_0c926b42:
        uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar1 = (ulonglong)*(uint *)((int)piVar4 + iVar19) *
                (ulonglong)*(uint *)((int)piVar4 + (iVar18 - iVar19));
        uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
        lVar2 = lVar1 + lVar3;
        uVar13 = (undefined4)((ulonglong)lVar2 >> 0x20);
        iVar8 = iVar5 + (uint)(CARRY4(uVar6,uVar17) ||
                              CARRY4(uVar6 + uVar17,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
        iVar19 = iVar19 + 4;
        if (iVar19 == iVar11 || iVar19 + iVar10 * -4 < 0 != SBORROW4(iVar19,iVar11))
        goto code_r0x0c926b66;
        goto LAB_0c926b6a;
      }
    }
LAB_0c926c34:
    if (0 < iVar15) {
      func_0x0c595e30(auStack_ac[0],auStack_ac + 9,(uVar16 + 1) * 4);
    }
  }
  return;
code_r0x0c926b66:
  iVar5 = iVar8;
  lVar3 = lVar2;
  if (iVar18 < iVar19) {
LAB_0c926b6a:
    *(int *)((int)piVar7 + iVar18) = (int)lVar2;
    iVar5 = 0;
    iVar18 = iVar18 + 4;
    if (iVar18 != iVar11 && iVar18 + iVar10 * -4 < 0 == SBORROW4(iVar18,iVar11)) {
      if (iVar18 != iVar10 * 8 && iVar18 + iVar10 * -8 < 0 == SBORROW4(iVar18,iVar10 * 8)) {
        *(undefined4 *)((int)piVar7 + iVar18) = uVar13;
        (**(code **)(param_2 + 0xb0))(piVar4,piVar7);
        if ((1 << (uVar12 & 0x1f) & auStack_ac[((int)uVar12 >> 5) + 1]) == 0) {
          sVar14 = (short)uVar12 + -1;
          uVar12 = (uint)sVar14;
          if (sVar14 == 1) goto LAB_0c926c34;
          goto LAB_0c926b24;
        }
        uVar13 = 0;
        iVar8 = 0;
        iVar10 = *param_2 + -1;
        iVar18 = 0;
        iVar11 = iVar10 * 4;
        goto LAB_0c926bc0;
      }
      iVar19 = iVar18 + iVar10 * -4;
      lVar3 = CONCAT44(iVar8,uVar13);
      goto LAB_0c926b42;
    }
    goto LAB_0c926b34;
  }
  goto LAB_0c926b42;
LAB_0c926bc0:
  iVar19 = 0;
  iVar5 = 0;
  lVar3 = CONCAT44(iVar8,uVar13);
LAB_0c926bce:
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)piVar4 + iVar19) *
          (ulonglong)*(uint *)(auStack_ac[0] + (iVar18 - iVar19));
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar13 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar8 = iVar5 + (uint)(CARRY4(uVar6,uVar17) ||
                        CARRY4(uVar6 + uVar17,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar19 = iVar19 + 4;
  if (iVar19 == iVar11 || iVar19 + iVar10 * -4 < 0 != SBORROW4(iVar19,iVar11))
  goto code_r0x0c926bf2;
  goto LAB_0c926bf6;
code_r0x0c926bf2:
  iVar5 = iVar8;
  lVar3 = lVar2;
  if (iVar18 < iVar19) {
LAB_0c926bf6:
    *(int *)((int)piVar7 + iVar18) = (int)lVar2;
    iVar5 = 0;
    iVar18 = iVar18 + 4;
    if (iVar18 != iVar11 && iVar18 + iVar10 * -4 < 0 == SBORROW4(iVar18,iVar11)) {
      if (iVar18 != iVar10 * 8 && iVar18 + iVar10 * -8 < 0 == SBORROW4(iVar18,iVar10 * 8)) {
        *(undefined4 *)((int)piVar7 + iVar18) = uVar13;
        sVar14 = (short)uVar12 + -1;
        (**(code **)(param_2 + 0xb0))(piVar4,piVar7);
        uVar12 = (uint)sVar14;
        if (sVar14 != 1) goto LAB_0c926b24;
        goto LAB_0c926c34;
      }
      iVar19 = iVar18 + iVar10 * -4;
      lVar3 = CONCAT44(iVar8,uVar13);
      goto LAB_0c926bce;
    }
    goto LAB_0c926bc0;
  }
  goto LAB_0c926bce;
}


