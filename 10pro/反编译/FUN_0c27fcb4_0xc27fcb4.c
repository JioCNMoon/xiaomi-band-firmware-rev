// FUN_0c27fcb4 @ 0xc27fcb4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c27fcb4(int param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uStack_2c;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar18 = *(int *)(param_1 + 0x54), iVar18 == 0)) {
    return 0x23;
  }
  iVar13 = *(int *)(iVar18 + 0x9c);
  if ((iVar13 == 0) || (-1 < *(int *)(iVar13 + 4) << 0x1f)) {
    *(undefined4 *)(iVar18 + 0x58) = 0;
  }
  else {
    if (*(int *)(iVar18 + 0x58) != 0) {
      (**(code **)(*(int *)(*(int *)(iVar18 + 4) + 100) + 8))();
      iVar13 = *(int *)(iVar18 + 0x9c);
    }
    *(undefined4 *)(iVar18 + 0x58) = 0;
    *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 0xfffffffe;
  }
  func_0x0c4c8980(iVar18 + 0x18,0,0x20);
  *(undefined4 *)(iVar18 + 0x50) = 0;
  *(undefined4 *)(iVar18 + 0x54) = 0;
  *(undefined4 *)(iVar18 + 100) = 0;
  *(undefined4 *)(iVar18 + 0x68) = 0;
  *(undefined4 *)(iVar18 + 0x80) = 0;
  *(undefined4 *)(iVar18 + 0x84) = 0;
  *(undefined4 *)(iVar18 + 0x48) = 0;
  *(undefined4 *)(iVar18 + 0x4c) = 0;
  *(undefined4 *)(iVar18 + 0x38) = 0;
  *(undefined4 *)(iVar18 + 0x3c) = 0;
  *(undefined4 *)(iVar18 + 0x8c) = 0;
  *(undefined4 *)(iVar18 + 0x90) = 0;
  *(undefined4 *)(iVar18 + 0x6c) = 0;
  *(undefined4 *)(iVar18 + 0x70) = 0;
  *(undefined4 *)(iVar18 + 0x74) = 0;
  *(undefined4 *)(iVar18 + 0x78) = 0;
  *(undefined4 *)(iVar18 + 0x7c) = 0;
  *(undefined1 *)(iVar18 + 0x5e) = 0;
  *(undefined4 *)(iVar18 + 0x88) = 0;
  *(undefined4 *)(iVar18 + 0x98) = 0;
  *(undefined4 *)(iVar18 + 0x94) = 0;
  puVar14 = *(undefined4 **)(param_1 + 0x60);
  piVar19 = *(int **)(puVar14[1] + 0xa0);
  if ((int)(param_3 << 0x15) < 0) {
    param_3 = param_3 | 0x801;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if ((int)(param_3 << 9) < 0) {
    param_3 = param_3 & 0xfffffffb;
  }
  if (((piVar19 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
     ((*(uint *)(param_1 + 8) & 0x2001) != 1)) goto LAB_0c27fd8e;
  if ((param_3 & 0x800) == 0) {
    iVar13 = **(int **)(param_1 + 0x80);
    if ((*(int **)(param_1 + 0x80))[2] == 0) {
      if (iVar13 != 0) goto LAB_0c27fe92;
    }
    else if (iVar13 == 0) goto LAB_0c27fe92;
LAB_0c27fd8e:
    iVar13 = (**(code **)(puVar14[3] + 0x48))
                       (iVar18,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
    if (iVar13 != 0) {
      return iVar13;
    }
    if (*(int *)(iVar18 + 0x48) == 0x6f75746c) {
      iVar20 = (int)*(short *)(iVar18 + 0x6e);
      iVar13 = (int)*(short *)(iVar18 + 0x6c);
      if (iVar20 == 0) {
        if (iVar13 != 0) {
          return 6;
        }
      }
      else {
        if (iVar20 < 1) {
          return 6;
        }
        if (iVar13 < 1) {
          return 6;
        }
        psVar10 = *(short **)(iVar18 + 0x78);
        iVar15 = -1;
        do {
          psVar11 = psVar10 + 1;
          iVar6 = (int)*psVar10;
          if (iVar6 <= iVar15) {
            return 6;
          }
          if (iVar20 <= iVar6) {
            return 6;
          }
          psVar10 = psVar11;
          iVar15 = iVar6;
        } while (*(short **)(iVar18 + 0x78) + iVar13 != psVar11);
        if (iVar6 != iVar20 + -1) {
          return 6;
        }
      }
      iVar13 = 0;
      if (-1 < (int)(param_3 << 0x1e)) {
        uVar16 = *(uint *)(iVar18 + 0x20);
        iVar20 = *(int *)(iVar18 + 0x24);
        uVar7 = *(uint *)(iVar18 + 0x2c);
        uVar12 = *(uint *)(iVar18 + 0x30);
        uVar25 = iVar20 + 0x3fU & 0xffffffc0;
        uVar23 = uVar7 & 0xffffffc0;
        uVar21 = uVar12 & 0xffffffc0;
        uVar24 = uVar16 & 0xffffffc0;
        if ((param_3 & 0x10) == 0) {
          *(uint *)(iVar18 + 0x20) = uVar24;
          *(uint *)(iVar18 + 0x2c) = uVar23;
          *(uint *)(iVar18 + 0x30) = uVar21;
          iVar15 = (uVar16 + *(int *)(iVar18 + 0x18) + 0x3f & 0xffffffc0) - uVar24;
          *(uint *)(iVar18 + 0x24) = uVar25;
          iVar20 = uVar25 - (iVar20 - *(int *)(iVar18 + 0x1c) & 0xffffffc0U);
        }
        else {
          *(uint *)(iVar18 + 0x20) = uVar24;
          *(uint *)(iVar18 + 0x24) = uVar25;
          *(uint *)(iVar18 + 0x2c) = uVar23;
          iVar15 = (*(int *)(iVar18 + 0x18) + uVar7 + 0x3f & 0xffffffc0) - uVar23;
          *(uint *)(iVar18 + 0x30) = uVar21;
          iVar20 = (uVar12 + *(int *)(iVar18 + 0x1c) + 0x3f & 0xffffffc0) - uVar21;
        }
        *(int *)(iVar18 + 0x18) = iVar15;
        *(int *)(iVar18 + 0x1c) = iVar20;
        *(uint *)(iVar18 + 0x28) = *(int *)(iVar18 + 0x28) + 0x20U & 0xffffffc0;
        *(uint *)(iVar18 + 0x34) = *(int *)(iVar18 + 0x34) + 0x20U & 0xffffffc0;
      }
      goto joined_r0x0c27fdbc;
    }
  }
  else {
LAB_0c27fe92:
    if (((int)(param_3 << 0x1a) < 0) || (-1 < *(int *)*puVar14 << 0x15)) {
LAB_0c280056:
      iVar13 = *(int *)(param_1 + 8);
    }
    else {
      pcVar8 = (code *)((int *)*puVar14)[8];
      if (pcVar8 == (code *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (*pcVar8)(puVar14,0x2cb4d074);
      }
      iVar13 = FUN_0c13083c(uVar5,0x2cb4d094);
      if ((((iVar13 == 0) || (puVar14[7] != 1)) && ((param_3 << 0xc) >> 0x1c == 1)) &&
         (-1 < *(int *)*puVar14 << 0x14)) goto LAB_0c280056;
      iVar13 = *(int *)(param_1 + 8);
      if (((-1 < iVar13 << 0x1c) || (*(int *)(param_1 + 0x2f8) == 0)) ||
         ((*(short *)(param_1 + 0x11e) != 0 ||
          ((*(int *)(param_1 + 0x2ac) != 0 || (*(int *)(param_1 + 0x2b4) != 0))))))
      goto LAB_0c27fd8e;
    }
    if ((((-1 < iVar13 << 0x1e) || ((int)(param_3 << 0x1c) < 0)) ||
        (iVar13 = (**(code **)(puVar14[3] + 0x48))
                            (iVar18,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
        iVar13 != 0)) || (*(int *)(iVar18 + 0x48) != 0x62697473)) {
      iVar20 = *(int *)(param_1 + 0x80);
      uVar5 = *(undefined4 *)(iVar20 + 0x18);
      *(undefined4 *)(iVar20 + 0x18) = 0;
      iVar13 = (**(code **)(*(int *)(*piVar19 + 0x14) + 0xc))
                         (piVar19,iVar18,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
      *(undefined4 *)(iVar20 + 0x18) = uVar5;
      goto joined_r0x0c27fdbc;
    }
  }
  iVar13 = 0;
joined_r0x0c27fdbc:
  if ((param_3 & 0x10) == 0) {
    uVar7 = param_3 & 0x10;
    iVar20 = *(int *)(iVar18 + 0x28);
  }
  else {
    iVar20 = 0;
    uVar7 = *(uint *)(iVar18 + 0x34);
  }
  uStack_2c = param_3 & 0x800;
  *(int *)(iVar18 + 0x40) = iVar20;
  *(uint *)(iVar18 + 0x44) = uVar7;
  if ((-1 < (int)(param_3 << 0x12)) && (*(int *)(param_1 + 8) << 0x1f < 0)) {
    iVar15 = *(int *)(param_1 + 0x58);
    uVar5 = pmu_rtc_calendar_data_valid_check
                      (*(undefined4 *)(iVar18 + 0x38),*(undefined4 *)(iVar15 + 0x10),0x40);
    *(undefined4 *)(iVar18 + 0x38) = uVar5;
    uVar5 = pmu_rtc_calendar_data_valid_check
                      (*(undefined4 *)(iVar18 + 0x3c),*(undefined4 *)(iVar15 + 0x14),0x40);
    *(undefined4 *)(iVar18 + 0x3c) = uVar5;
  }
  if (uStack_2c == 0) {
    piVar19 = *(int **)(param_1 + 0x80);
    iVar15 = piVar19[6];
    if (iVar15 != 0) {
      iVar9 = *(int *)(iVar18 + 0x48);
      iVar22 = *(int *)(*(int *)(*(int *)(iVar18 + 4) + 0x60) + 4);
      iVar6 = *(int *)(iVar22 + 0x9c);
      if ((iVar6 == 0) || (iVar9 != *(int *)(iVar6 + 0x10))) {
        for (iVar22 = *(int *)(iVar22 + 0x94); iVar22 != 0; iVar22 = *(int *)(iVar22 + 4)) {
          iVar6 = *(int *)(iVar22 + 8);
          if (iVar9 == *(int *)(iVar6 + 0x10)) goto LAB_0c27ff78;
        }
        if (iVar9 == 0x6f75746c) {
          if (iVar15 << 0x1f < 0) {
            FUN_0c27fbfc(iVar18 + 0x6c,piVar19);
            iVar15 = piVar19[6];
          }
          if (iVar15 << 0x1e < 0) {
            iVar20 = piVar19[4];
            iVar15 = piVar19[5];
            if (0 < *(short *)(iVar18 + 0x6e)) {
              iVar6 = 0;
              piVar17 = *(int **)(iVar18 + 0x70);
              do {
                iVar6 = iVar6 + 1;
                *piVar17 = *piVar17 + iVar20;
                piVar17[1] = piVar17[1] + iVar15;
                piVar17 = piVar17 + 2;
              } while (iVar6 < *(short *)(iVar18 + 0x6e));
            }
          }
          iVar20 = *(int *)(iVar18 + 0x40);
          uVar7 = *(uint *)(iVar18 + 0x44);
        }
      }
      else {
LAB_0c27ff78:
        iVar13 = (**(code **)(*(int *)(iVar6 + 0xc) + 0x2c))(iVar6,iVar18,piVar19,piVar19 + 4);
        iVar20 = *(int *)(iVar18 + 0x40);
        uVar7 = *(uint *)(iVar18 + 0x44);
      }
      lVar1 = (longlong)*piVar19 * (longlong)iVar20 +
              (ulonglong)((int)((longlong)*piVar19 * (longlong)iVar20 >> 0x3f) + 0x8000);
      lVar2 = (longlong)piVar19[1] * (longlong)(int)uVar7 +
              (ulonglong)((int)((longlong)piVar19[1] * (longlong)(int)uVar7 >> 0x3f) + 0x8000);
      lVar3 = (longlong)piVar19[2] * (longlong)iVar20 +
              (ulonglong)((int)((longlong)piVar19[2] * (longlong)iVar20 >> 0x3f) + 0x8000);
      lVar4 = (longlong)piVar19[3] * (longlong)(int)uVar7 +
              (ulonglong)((int)((longlong)piVar19[3] * (longlong)(int)uVar7 >> 0x3f) + 0x8000);
      *(uint *)(iVar18 + 0x40) =
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
           ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
      *(uint *)(iVar18 + 0x44) =
           ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) +
           ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
    }
  }
  *(undefined4 *)(iVar18 + 0xc) = param_2;
  *(uint *)(*(int *)(iVar18 + 0x9c) + 0x28) = param_3;
  if ((((iVar13 == 0) && (-1 < (int)(param_3 << 0x1f))) && (*(int *)(iVar18 + 0x48) != 0x62697473))
     && (*(int *)(iVar18 + 0x48) != 0x636f6d70)) {
    uVar7 = (param_3 << 0xc) >> 0x1c;
    if ((param_3 & 0xf0000) == 0) {
      uVar7 = ((param_3 << 0x13) >> 0x1f) << 1;
    }
    if ((param_3 & 4) == 0) {
      FUN_0c27e270(iVar18);
    }
    else {
      if (*(int *)(iVar18 + 4) == 0) {
        return 6;
      }
      iVar13 = FUN_0c2801d8(*(undefined4 *)(*(int *)(*(int *)(iVar18 + 4) + 0x60) + 4),iVar18,uVar7)
      ;
    }
  }
  return iVar13;
}


