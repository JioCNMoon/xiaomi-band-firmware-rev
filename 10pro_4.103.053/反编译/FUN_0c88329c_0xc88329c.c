// FUN_0c88329c @ 0xc88329c  (thumb)

void FUN_0c88329c(int param_1,undefined4 param_2,int param_3,int param_4,byte param_5,char param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iStack_a0;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_7c;
  undefined1 auStack_78 [8];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar14 = (uint)param_5;
  iStack_84 = *(int *)(param_1 + 0x5c);
  iVar7 = *(int *)(param_1 + 0x70);
  iStack_a0 = *(int *)(param_1 + 0x60);
  if (iVar7 == -1) {
    cVar5 = *(char *)(param_1 + 0x8c);
    iStack_8c = iStack_84;
    if ((cVar5 == '\0') || (*(char *)(param_1 + 0x6c) == '\x01')) {
      iVar18 = *(int *)(param_1 + 100);
      goto LAB_0c883326;
    }
    if (*(char *)(param_1 + 0x6c) != '\x03') {
      iStack_a0 = (iStack_84 - iStack_a0) + -1;
    }
    iVar18 = *(int *)(param_1 + 100);
  }
  else {
    iStack_8c = iStack_84 + -1;
    if (iVar7 == iStack_a0) {
      iStack_a0 = -0x80000000;
    }
    else {
      if (iVar7 < iStack_a0) {
        iStack_a0 = iStack_a0 + -1;
      }
      if (((*(char *)(param_1 + 0x8c) != '\0') && (*(char *)(param_1 + 0x6c) != '\x01')) &&
         (*(char *)(param_1 + 0x6c) != '\x03')) {
        iStack_a0 = (iStack_8c - iStack_a0) + -1;
      }
    }
    iVar18 = *(int *)(param_1 + 100);
    if (iVar7 == iVar18) {
      return;
    }
    cVar5 = *(char *)(param_1 + 0x8c);
    if (iVar7 < iVar18) {
      iVar18 = iVar18 + -1;
    }
  }
  if ((cVar5 != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar18 = (iStack_8c - iVar18) + -1;
  }
LAB_0c883326:
  if ((iStack_a0 != -0x80000000) && (iVar18 != -0x80000000)) {
    fVar24 = *(float *)(param_1 + 0x88);
    fVar23 = *(float *)(param_1 + 0x54);
    iVar6 = *(int *)(param_1 + 0x74);
    if (param_6 == '\x01') {
      if (*(char *)(param_1 + 0x91) == '\x01') {
        iStack_84 = 7;
      }
      else {
        iStack_84 = 8;
      }
      iVar7 = iStack_a0;
      if (uVar14 != 0) {
        iVar7 = iVar18;
      }
      uStack_48 = *(undefined4 *)(param_1 + 0x3c);
      auStack_60[2] = *(undefined4 *)(param_1 + 0x34);
      auStack_60[1] = auStack_60[2];
      if (((4 < iVar7) && (auStack_60[1] = uStack_48, iStack_8c + -2 <= iVar7)) &&
         (iVar7 < iStack_8c)) {
        uStack_48 = auStack_60[2];
      }
      auStack_60[3] = auStack_60[2];
      uStack_50 = auStack_60[2];
      uStack_4c = auStack_60[2];
      if (*(char *)(param_1 + 0x91) == '\x01') {
        iStack_8c = 5;
      }
      else {
        iStack_8c = 6;
      }
      iVar7 = 1;
      auStack_60[0] = 0;
      uStack_44 = 0;
    }
    else {
      if (iVar7 != -1) {
        iStack_84 = iStack_84 + -1;
      }
      iStack_8c = iStack_8c + -1;
      if (iStack_8c < 0) {
        return;
      }
      iVar7 = 0;
    }
    iVar10 = 0x4000 - iVar6;
    iVar1 = iVar6 + -0x4000;
    iVar2 = iVar10;
    if ((param_5 & 1) != 0) {
      iVar2 = iVar1;
    }
    uVar11 = (uint)(iVar2 << 0x10) >> 0x18;
    if (iVar2 < 0) {
      uVar11 = 0;
    }
    iVar2 = param_3 + 1;
    do {
      if (iVar7 == param_3) {
        iVar13 = param_3 + 1;
      }
      else {
        iStack_70 = 0;
        iStack_6c = 0;
        if (param_6 == '\x01') {
          uVar15 = auStack_60[iVar7];
        }
        else {
          uVar15 = *(undefined4 *)(param_1 + 0x34);
        }
        iStack_68 = 0;
        iStack_64 = 0;
        uVar12 = uVar15;
        if (iVar7 == param_4) {
          iVar13 = *(int *)(param_1 + 0x5c);
          if (*(int *)(param_1 + 0x70) != -1) {
            iVar13 = iVar13 + -1;
          }
          if (iVar13 < 3) {
LAB_0c88351c:
            if (uVar14 != 1) {
              iVar13 = iVar6 * -0xbf;
              if (iVar13 < 0) {
                iVar13 = iVar13 + 0x7fff;
              }
              uStack_88 = (iVar13 >> 0xf) + 0xffU & 0xff;
              goto joined_r0x0c883542;
            }
            iVar13 = iVar6 * 0xbf;
            if (iVar13 < 0) {
              iVar13 = iVar13 + 0x7fff;
            }
            uStack_88 = (iVar13 >> 0xf) + 0x40U & 0xff;
          }
          else {
            if (iVar13 + -1 == iStack_a0) {
              if (iVar18 != 0) goto LAB_0c88351c;
            }
            else if ((iStack_a0 != 0) || (iVar13 + -1 != iVar18)) goto LAB_0c88351c;
            if (uVar14 != 1) {
              uStack_88 = uVar14;
              if (0 < iVar10) {
                uStack_88 = (uint)(iVar10 * 0x3fc00) >> 0x18;
              }
joined_r0x0c883542:
              if ((iVar7 == iVar2) || (iVar7 == param_3 + -1)) goto LAB_0c8834be;
              goto LAB_0c8833e4;
            }
            if (iVar1 < 0) {
              if ((iVar7 == iVar2) || (iVar7 == param_3 + -1)) {
                uStack_88 = 0;
                goto LAB_0c8834ec;
              }
              uStack_88 = 0;
              goto LAB_0c8833e4;
            }
            uStack_88 = (uint)(iVar1 * 0x3fc00) >> 0x18;
          }
          if ((iVar7 == iVar2) || (iVar7 == param_3 + -1)) {
LAB_0c8834ec:
            uVar15 = *(undefined4 *)(param_1 + 0x48);
          }
        }
        else if ((iVar7 == iVar2) || (uStack_88 = uVar11, param_3 + -1 == iVar7)) {
          uStack_88 = 0x40;
          if (uVar14 == 1) goto LAB_0c8834ec;
LAB_0c8834be:
          uVar12 = *(undefined4 *)(param_1 + 0x48);
        }
LAB_0c8833e4:
        fVar22 = *(float *)(param_1 + 0x88);
        if ((*(int *)(param_1 + 0x58) < 1) || (*(char *)(param_1 + 0x6c) != '\x02')) {
LAB_0c8833fe:
          fVar22 = -((float)(longlong)(iStack_84 + -1) * *(float *)(param_1 + 0x54) * 0.5) +
                   *(float *)(param_1 + 0x54) * (float)(longlong)iVar7 + fVar22;
        }
        else {
          FUN_0c880f14(param_1,auStack_78,&iStack_7c);
          iVar13 = *(int *)(param_1 + 0x34);
          iVar8 = iStack_7c - iVar13 / 2;
          if (iVar8 < 1) goto LAB_0c8833fe;
          iVar9 = (iStack_84 + -1) / 2;
          fVar20 = 0.0;
          if (iVar9 < iVar7) {
            iVar17 = 1;
            iVar3 = 0;
            do {
              iVar16 = iVar13;
              if ((iVar3 != 0) && (iVar16 = *(int *)(param_1 + 0x3c), iVar3 == 1)) {
                iVar16 = *(int *)(param_1 + 0x38);
              }
              iVar4 = *(int *)(param_1 + 0x3c);
              if (iVar17 == 1) {
                iVar4 = *(int *)(param_1 + 0x38);
              }
              iVar3 = iVar3 + 1;
              fVar20 = fVar20 + (float)(longlong)*(int *)(param_1 + 0x58) +
                                (float)(longlong)(iVar4 + iVar16) * 0.5;
              iVar17 = iVar17 + 1;
            } while (iVar3 != iVar7 - iVar9);
          }
          else if (iVar7 < iVar9) {
            iVar3 = *(int *)(param_1 + 0x3c);
            fVar21 = (float)(longlong)*(int *)(param_1 + 0x58);
            for (iVar9 = iVar9 - (iVar7 + 1); iVar9 != 0; iVar9 = iVar9 + -1) {
              iVar17 = iVar13;
              if ((0 < iVar9) && (iVar17 = iVar3, iVar9 == 1)) {
                fVar20 = fVar20 - (fVar21 + (float)(longlong)(iVar3 + *(int *)(param_1 + 0x38)) *
                                            0.5);
                break;
              }
              fVar20 = fVar20 - (fVar21 + (float)(longlong)(iVar3 + iVar17) * 0.5);
            }
            fVar20 = fVar20 - (fVar21 + (float)(longlong)(iVar13 + *(int *)(param_1 + 0x38)) * 0.5);
          }
          fVar21 = (fVar22 * 3.1415927) / 180.0;
          fVar22 = (float)FUN_0caa3cac(fVar21);
          fVar22 = fVar22 - fVar20 / (float)(longlong)iVar8;
          if (fVar22 == 1.0 || fVar22 < 1.0 != NAN(fVar22)) {
            if ((int)((uint)(fVar22 < -1.0) << 0x1f) < 0) {
              fVar22 = -1.0;
            }
          }
          else {
            fVar22 = 1.0;
          }
          fVar22 = (float)FUN_0caa3994(fVar22);
          fVar22 = (fVar22 * 180.0) / 3.1415927;
          fVar20 = (float)FUN_0ca9f248(fVar21);
          if ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0) {
            fVar22 = 360.0 - fVar22;
          }
        }
        iVar13 = iVar7 + 1;
        if (iVar7 < param_3) {
          iVar8 = (param_3 + -1) - iVar7;
          fVar20 = -fVar23;
        }
        else {
          iVar8 = (iVar7 - param_3) + -1;
          fVar20 = fVar23;
        }
        fVar20 = fVar24 + fVar20 * 2.5 + (float)(longlong)iVar8 * fVar20;
        bVar19 = uVar14 == 1;
        FUN_0c8811d0((uint)bVar19 * (int)fVar20 + (uint)!bVar19 * (int)fVar22,
                     (uint)bVar19 * (int)fVar22 + (uint)!bVar19 * (int)fVar20,param_1,&iStack_70,
                     uVar15,uVar12,iVar6);
        if ((iStack_70 != iStack_68) && (iStack_6c != iStack_64)) {
          FUN_0c8813dc(param_1,param_2,&iStack_70,uStack_88,iVar7);
        }
      }
      iVar7 = iVar13;
    } while (iVar7 <= iStack_8c);
  }
  return;
}


