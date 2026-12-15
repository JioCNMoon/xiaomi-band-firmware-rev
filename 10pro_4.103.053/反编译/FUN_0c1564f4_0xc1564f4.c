// FUN_0c1564f4 @ 0xc1564f4  (thumb)

void FUN_0c1564f4(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  undefined1 *puStack_188;
  undefined1 *puStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int *apiStack_174 [5];
  undefined1 uStack_160;
  undefined2 uStack_15f;
  undefined1 uStack_15d;
  int iStack_15c;
  undefined1 uStack_158;
  int *piStack_154;
  undefined1 auStack_148 [56];
  undefined1 auStack_110 [56];
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int *apiStack_a0 [5];
  undefined1 uStack_8c;
  undefined2 uStack_8b;
  undefined1 uStack_89;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  
  iVar7 = *(int *)(param_2 + 0x30);
  if (iVar7 == 0) {
    return;
  }
  if (*(byte *)(param_2 + 0x3c) < 3) {
    return;
  }
  fVar19 = *(float *)(param_2 + 0x1c);
  fVar16 = *(float *)(param_2 + 0x24);
  fVar18 = *(float *)(param_2 + 0x20);
  fVar17 = *(float *)(param_2 + 0x28);
  if (fVar19 == fVar16) {
    if (fVar18 == fVar17) {
      return;
    }
    iVar14 = -(iVar7 / 2);
    iStack_1a8 = (int)fVar16 - iVar7 / 2;
    fVar13 = (float)(int)fVar16;
  }
  else {
    bVar1 = fVar19 != fVar16;
    fVar13 = (float)(int)fVar16;
    iVar14 = -(iVar7 / 2);
    if (fVar16 <= fVar19) {
      if (bVar1) {
        fVar19 = (float)(int)fVar19;
      }
      iStack_1a8 = iVar14 + (int)fVar13;
      if (bVar1) {
        fVar13 = fVar19;
      }
    }
    else {
      iStack_1a8 = (int)fVar19 + iVar14;
    }
  }
  iStack_1a4 = (int)fVar17;
  iStack_1a0 = (int)fVar13 - iVar14;
  iStack_19c = iStack_1a4;
  if (fVar17 <= fVar18) {
    if (fVar18 != fVar17) {
      iStack_19c = (int)fVar18;
    }
  }
  else {
    iStack_1a4 = (int)fVar18;
  }
  iStack_1a4 = iStack_1a4 + iVar14;
  iStack_19c = iStack_19c - iVar14;
  iVar7 = FUN_0c172e1c(&iStack_1a8,&iStack_1a8,*(undefined4 *)(param_1 + 8));
  if (iVar7 == 0) {
    return;
  }
  fVar19 = *(float *)(param_2 + 0x20);
  fVar17 = *(float *)(param_2 + 0x28);
  fVar18 = *(float *)(param_2 + 0x1c);
  fVar16 = *(float *)(param_2 + 0x24);
  iVar7 = *(int *)(param_2 + 0x30);
  if (fVar19 == fVar17) {
    iStack_d8 = (int)fVar16;
    iStack_cc = (int)(iVar7 - 1U) >> 1;
    iStack_d0 = iStack_d8;
    if (fVar16 <= fVar18) {
      if (fVar18 != fVar16) {
        iStack_d0 = (int)fVar18;
      }
    }
    else {
      iStack_d8 = (int)fVar18;
    }
    iStack_d0 = iStack_d0 + -1;
    iStack_d4 = (int)fVar19 - ((iVar7 - 1U & 1) + iStack_cc);
    iStack_cc = (int)fVar19 + iStack_cc;
    iVar7 = FUN_0c172e1c(&iStack_d8,&iStack_d8,*(undefined4 *)(param_1 + 8));
    if (iVar7 != 0) {
      iVar7 = *(int *)(param_2 + 0x38);
      if (iVar7 == 0) {
LAB_0c15654c:
        FUN_0c17a1f8(apiStack_a0,iVar7,0x2c);
        uStack_8b = *(undefined2 *)(param_2 + 0x2c);
        uStack_89 = *(undefined1 *)(param_2 + 0x2e);
        uStack_8c = *(undefined1 *)(param_2 + 0x3c);
      }
      else {
        iVar14 = *(int *)(param_2 + 0x34);
        FUN_0c17a1f8(apiStack_a0,0,0x2c);
        iVar7 = iStack_cc;
        uStack_8b = *(undefined2 *)(param_2 + 0x2c);
        apiStack_a0[0] = &iStack_d8;
        uStack_8c = *(undefined1 *)(param_2 + 0x3c);
        uStack_89 = *(undefined1 *)(param_2 + 0x2e);
        if (iVar14 != 0) {
          iVar12 = iStack_d0 - iStack_d8;
          iVar14 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x34);
          iVar3 = iStack_d8 - iVar14 * (iStack_d8 / iVar14);
          iVar10 = iVar12 + 1;
          iStack_cc = iStack_d4;
          iVar15 = FUN_0c17a2c4(iVar10);
          uStack_80 = &iStack_d8;
          uStack_84 = CONCAT31(uStack_84._1_3_,2);
          iStack_88 = iVar15;
          for (iVar14 = iStack_d4; iVar14 <= iVar7; iVar14 = iVar14 + 1) {
            FUN_0c17a1f8(iVar15,0xff,iVar10);
            if (0 < iVar10) {
              iVar4 = iVar3;
              iVar5 = 0;
              do {
                while( true ) {
                  iVar6 = *(int *)(param_2 + 0x34);
                  iVar9 = (int)(short)((short)iVar6 - (short)iVar4);
                  if (iVar4 <= iVar6) break;
                  if (iVar6 + *(int *)(param_2 + 0x38) < iVar4) {
                    iVar4 = 1;
                  }
                  else {
                    *(undefined1 *)(iVar15 + iVar5) = 0;
                    iVar4 = iVar4 + 1;
                  }
                  bVar1 = iVar12 <= iVar5;
                  iVar5 = iVar5 + 1;
                  if (bVar1) goto LAB_0c156b28;
                }
                iVar6 = iVar9 + iVar5;
                iVar4 = iVar9 + iVar4 + 1;
                iVar5 = iVar6 + 1;
              } while (iVar6 < iVar12);
LAB_0c156b28:
              uStack_84 = CONCAT31(uStack_84._1_3_,2);
            }
            FUN_0c14d124(param_1,apiStack_a0);
            iStack_d4 = iStack_d4 + 1;
            iStack_cc = iStack_cc + 1;
          }
          FUN_0c17a334(iVar15);
          goto LAB_0c156578;
        }
      }
LAB_0c156570:
      apiStack_a0[0] = &iStack_d8;
      FUN_0c14d124(param_1,apiStack_a0);
    }
  }
  else {
    iVar14 = (int)fVar17;
    iVar15 = (int)fVar18;
    if (fVar18 == fVar16) {
      iStack_d0 = (int)(iVar7 - 1U) >> 1;
      iStack_d8 = iVar15 - ((iVar7 - 1U & 1) + iStack_d0);
      iStack_d0 = iVar15 + iStack_d0;
      iStack_cc = iVar14;
      if (fVar19 < fVar17) {
        iStack_d4 = (int)fVar19;
      }
      else {
        iStack_d4 = iVar14;
        if (fVar19 != fVar17) {
          iStack_cc = (int)fVar19;
        }
      }
      iStack_cc = iStack_cc + -1;
      iVar7 = FUN_0c172e1c(&iStack_d8,&iStack_d8,*(undefined4 *)(param_1 + 8));
      if (iVar7 != 0) {
        iVar7 = *(int *)(param_2 + 0x38);
        if (iVar7 == 0) goto LAB_0c15654c;
        iVar14 = *(int *)(param_2 + 0x34);
        FUN_0c17a1f8(apiStack_a0,0,0x2c);
        iVar7 = iStack_cc;
        uStack_8b = *(undefined2 *)(param_2 + 0x2c);
        apiStack_a0[0] = &iStack_d8;
        uStack_8c = *(undefined1 *)(param_2 + 0x3c);
        uStack_89 = *(undefined1 *)(param_2 + 0x2e);
        if (iVar14 == 0) goto LAB_0c156570;
        iVar10 = (iStack_d0 - iStack_d8) + 1;
        iStack_cc = iStack_d4;
        iVar3 = FUN_0c17a2c4(iVar10);
        uStack_80 = &iStack_d8;
        iVar14 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x34);
        uStack_84 = CONCAT31(uStack_84._1_3_,2);
        iVar14 = iStack_d4 - iVar14 * (iStack_d4 / iVar14);
        iStack_88 = iVar3;
        for (iVar15 = iStack_d4; iVar15 <= iVar7; iVar15 = iVar15 + 1) {
          FUN_0c17a1f8(iVar3,0xff,iVar10);
          iVar4 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x34);
          iVar12 = iVar14;
          if (iVar4 <= iVar14) {
            iVar12 = 1;
          }
          uStack_84 = CONCAT31(uStack_84._1_3_,iVar14 <= *(int *)(param_2 + 0x34));
          if (iVar14 < iVar4) {
            iVar12 = iVar12 + 1;
          }
          FUN_0c14d124(param_1,apiStack_a0);
          iStack_d4 = iStack_d4 + 1;
          iStack_cc = iStack_cc + 1;
          iVar14 = iVar12;
        }
        FUN_0c17a334(iVar3);
      }
    }
    else {
      iVar3 = iVar15;
      iVar10 = iVar14;
      iVar12 = (int)fVar16;
      iVar4 = (int)fVar19;
      if (-1 < (int)((uint)(fVar19 < fVar17) << 0x1f)) {
        iVar3 = (int)fVar16;
        iVar10 = (int)fVar19;
        iVar12 = iVar15;
        iVar4 = iVar14;
      }
      uVar11 = iVar12 - iVar3;
      uVar8 = iVar10 - iVar4;
      iVar6 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
      iVar5 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
      iVar14 = iVar5;
      iVar15 = iVar6;
      if (iVar5 < iVar6) {
        iVar14 = iVar6;
        iVar15 = iVar5;
      }
      iStack_190 = iVar12;
      iStack_198 = iVar3;
      if (iVar12 < iVar3) {
        iStack_190 = iVar3;
        iStack_198 = iVar12;
      }
      iStack_18c = iVar10;
      iStack_194 = iVar4;
      if (iVar10 < iVar4) {
        iStack_18c = iVar4;
        iStack_194 = iVar10;
      }
      iVar7 = iVar7 * (uint)*(byte *)((iVar15 * 0x20) / iVar14 + 0x2cd81758) + 0x3f;
      uVar2 = iVar7 >> 7;
      iStack_198 = iStack_198 - uVar2;
      iStack_190 = iStack_190 + uVar2;
      iStack_194 = iStack_194 - uVar2;
      iStack_18c = iStack_18c + uVar2;
      iVar14 = FUN_0c172e1c(&iStack_198,&iStack_198,*(undefined4 *)(param_1 + 8));
      if (iVar14 != 0) {
        puStack_188 = auStack_148;
        puStack_184 = auStack_110;
        iVar7 = iVar7 >> 8;
        iVar14 = (uVar2 & 1) + iVar7;
        uStack_180 = 0;
        uStack_178 = 0;
        if (iVar5 < iVar6) {
          iVar15 = iVar4 - iVar7;
          iVar7 = iVar10 - iVar7;
          if ((int)uVar11 < 1) {
            FUN_0c157a30(auStack_148,iVar3,iVar4 + iVar14,iVar12,iVar14 + iVar10,0);
          }
          else {
            FUN_0c157a30(auStack_148,iVar3,iVar15,iVar12,iVar7,0);
            iVar15 = iVar4 + iVar14;
            iVar7 = iVar14 + iVar10;
          }
          FUN_0c157a30(auStack_110,iVar3,iVar15,iVar12,iVar7,1);
        }
        else {
          FUN_0c157a30(auStack_148,iVar3 + iVar14,iVar4,iVar12 + iVar14,iVar10,0);
          FUN_0c157a30(auStack_110,iVar3 - iVar7,iVar4,iVar12 - iVar7,iVar10,1);
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x3d) << 0x1b)) {
          FUN_0c157a30(&iStack_d8,iVar3,iVar4,iVar3 - uVar8,uVar11 + iVar4,3);
          FUN_0c157a30(apiStack_a0,iVar12,iVar10,iVar12 - uVar8,uVar11 + iVar10,2);
          uStack_180 = CONCAT44(apiStack_a0,&iStack_d8);
        }
        iVar7 = iStack_190 - iStack_198;
        func_0x0c1960a4();
        uVar8 = FUN_0c144710();
        uVar11 = FUN_0c172db8(&iStack_198);
        iVar7 = iVar7 + 1;
        if (uVar11 < uVar8) {
          uVar8 = FUN_0c172db8(&iStack_198);
        }
        iVar15 = FUN_0c17a2c4(uVar8);
        iVar14 = iStack_18c;
        iStack_18c = iStack_194;
        FUN_0c17a1f8(iVar15,0xff,uVar8);
        FUN_0c17a1f8(apiStack_174,0,0x2c);
        apiStack_174[0] = &iStack_198;
        uStack_15f = *(undefined2 *)(param_2 + 0x2c);
        uStack_15d = *(undefined1 *)(param_2 + 0x2e);
        uStack_160 = *(undefined1 *)(param_2 + 0x3c);
        iStack_15c = iVar15;
        piStack_154 = apiStack_174[0];
        if (iStack_194 <= iVar14) {
          iVar10 = 0;
          iVar3 = iStack_194;
          do {
            iVar12 = FUN_0c15795c(&puStack_188,iVar15 + iVar10,iStack_198,iVar3,iVar7);
            uStack_158 = (undefined1)iVar12;
            if (iVar12 == 0) {
              FUN_0c17a1f8(iVar15 + iVar10,0,iVar7);
              if (uVar8 <= (uint)(iVar10 + iVar7 * 2)) goto LAB_0c1569c2;
LAB_0c156986:
              iVar10 = iVar10 + iVar7;
              iStack_18c = iStack_18c + 1;
            }
            else {
              if ((uint)(iVar10 + iVar7 * 2) < uVar8) goto LAB_0c156986;
LAB_0c1569c2:
              uStack_158 = 2;
              FUN_0c14d124(param_1,apiStack_174);
              iStack_194 = iStack_18c + 1;
              iStack_18c = iStack_194;
              FUN_0c17a1f8(iVar15,0xff,uVar8);
              iVar10 = 0;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 <= iVar14);
        }
        if (iStack_18c != iStack_194) {
          iStack_18c = iStack_18c + -1;
          uStack_158 = 2;
          FUN_0c14d124(param_1,apiStack_174);
        }
        FUN_0c17a334(iVar15);
        FUN_0c1579bc(auStack_148);
        FUN_0c1579bc(auStack_110);
        uVar8 = (uint)*(byte *)(param_2 + 0x3d);
        if ((int)(uVar8 << 0x1b) < 0) goto LAB_0c15657c;
        FUN_0c1579bc(&iStack_d8);
        FUN_0c1579bc(apiStack_a0);
      }
    }
  }
LAB_0c156578:
  uVar8 = (uint)*(byte *)(param_2 + 0x3d);
LAB_0c15657c:
  if ((uVar8 & 0xc) != 0) {
    FUN_0c149104(apiStack_a0);
    uStack_84 = 0x7fff;
    iVar7 = (int)*(uint *)(param_2 + 0x30) >> 1;
    uVar11 = ~*(uint *)(param_2 + 0x30) & 1;
    uStack_80 = (int *)CONCAT13(*(undefined1 *)(param_2 + 0x2e),
                                CONCAT21(*(undefined2 *)(param_2 + 0x2c),
                                         *(undefined1 *)(param_2 + 0x3c)));
    uVar8 = (uint)*(byte *)(param_2 + 0x3d);
    if ((int)(uVar8 << 0x1d) < 0) {
      iVar14 = (int)(float)*(undefined8 *)(param_2 + 0x1c);
      iVar15 = (int)(float)((ulonglong)*(undefined8 *)(param_2 + 0x1c) >> 0x20);
      iStack_d8 = iVar14 - iVar7;
      iStack_d4 = iVar15 - iVar7;
      iStack_d0 = (iVar14 + iVar7) - uVar11;
      iStack_cc = (iVar15 + iVar7) - uVar11;
      FUN_0c15504c(param_1,apiStack_a0,&iStack_d8);
      uVar8 = (uint)*(byte *)(param_2 + 0x3d);
    }
    if ((int)(uVar8 << 0x1c) < 0) {
      iVar14 = (int)(float)*(undefined8 *)(param_2 + 0x24);
      iVar15 = (int)(float)((ulonglong)*(undefined8 *)(param_2 + 0x24) >> 0x20);
      iStack_d8 = iVar14 - iVar7;
      iStack_d0 = (iVar14 + iVar7) - uVar11;
      iStack_d4 = iVar15 - iVar7;
      iStack_cc = (iVar15 + iVar7) - uVar11;
      FUN_0c15504c(param_1,apiStack_a0,&iStack_d8);
    }
  }
  return;
}


