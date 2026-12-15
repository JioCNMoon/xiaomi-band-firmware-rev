// FUN_0c225c98 @ 0xc225c98  (thumb)

void FUN_0c225c98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,uint param_7)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  byte *pbVar7;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  int iStack_54;
  undefined4 auStack_40 [3];
  int iStack_34;
  
  FUN_0c276d18(auStack_40,*(undefined4 *)(param_1 + 0x10),0xc20f5f5);
  if (param_5 != 0) {
    FUN_0c276e8c(auStack_40,0x2cbe21dc,param_5);
    if (param_6 != -1) {
      FUN_0c276e8c(auStack_40,0x2cbcc1c0,param_6);
    }
    FUN_0c276e3c(auStack_40,10);
    uVar4 = func_0x0c5975d8(param_5);
    FUN_0c2310e4(param_1,param_5,uVar4);
    FUN_0c2255e8(param_1,extraout_r1,param_3,param_4,0x33);
    FUN_0c224d80(param_1,extraout_r1_00,param_3,param_4,0x34);
    if ((param_7 & 2) != 0) goto LAB_0c225e2a;
  }
  piVar16 = *(int **)(*(int *)(param_1 + 0x10) + 0x8c);
  if (piVar16 != (int *)0x0) {
    if ((param_7 & 1) == 0) goto LAB_0c225d76;
    for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
LAB_0c225d76:
      if (piVar16[3] == -1) {
        iVar8 = *(int *)(piVar16[2] + 0x10);
        uVar9 = *(uint *)(iVar8 + ((*(uint *)(iVar8 + 0x18) & 0x38) + 1) * -4);
        while (uVar9 != 0) {
          iVar10 = uVar9 + 0x1fffffff;
          iVar17 = iVar8 + 0x30 + iVar10 * 8;
          if (*(int *)(iVar17 + 4) == 0x38) {
            iVar8 = *(int *)(piVar16[2] + 0x14);
            if (((*(byte *)(iVar17 + 3) < 0x40) && (*(int *)(iVar10 * 8 + iVar8 + 4) == -7)) &&
               (pcVar5 = (char *)FUN_0c230ba0(param_1,0,*(undefined4 *)(iVar8 + iVar10 * 8),
                                              0xfffffff9,0), pcVar5 != (char *)0x0)) {
              if (*pcVar5 == '\0') {
                FUN_0c276e8c(auStack_40,0x2cbe21dc,0x2cbe21e8);
                uVar4 = extraout_r1_02;
              }
              else {
                FUN_0c276e8c(auStack_40,0x2cbe21dc,pcVar5);
                uVar4 = extraout_r1_01;
              }
              iVar8 = *(int *)(pcVar5 + -0x10);
              *(int *)(pcVar5 + -0x10) = iVar8 + -1;
              if (iVar8 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,pcVar5 + -0x10,0xfffffff9);
              }
              goto LAB_0c225df8;
            }
            break;
          }
          uVar9 = *(uint *)(iVar8 + 0x30 + iVar10 * 8) & 0x3ffffff;
        }
      }
      FUN_0c276e8c(auStack_40,0x2cbe21dc,0x2cbe21e8);
LAB_0c225df8:
      uVar1 = *(ushort *)(piVar16[2] + 6);
      if (uVar1 == 0x2d) {
LAB_0c225e06:
        iVar8 = *(int *)(piVar16[2] + 0x20);
        bVar2 = *(byte *)(iVar8 + 0x12);
        if ((int)((uint)bVar2 << 0x1d) < 0) {
          pbVar13 = *(byte **)(iVar8 + 0x50);
          if (pbVar13 == (byte *)0x0) {
            iStack_54 = -1;
          }
          else {
            iVar17 = *(int *)(iVar8 + 0x44);
            uVar9 = 0;
            pbVar7 = pbVar13 + *(int *)(iVar8 + 0x4c);
            iVar10 = iVar17;
            do {
              iVar15 = iVar10;
              iStack_54 = iVar15;
              if (pbVar7 <= pbVar13) break;
              pbVar11 = pbVar13 + 1;
              if (*pbVar13 == 0) {
                iStack_54 = iVar17;
                if (pbVar7 <= pbVar11) break;
                uVar14 = pbVar13[1] & 0x7f;
                if ((pbVar13[1] & 0x80) == 0) {
                  iVar10 = 1;
                }
                else {
                  if (pbVar7 <= pbVar13 + 2) break;
                  uVar14 = uVar14 | (pbVar13[2] & 0x7f) << 7;
                  if ((pbVar13[2] & 0x80) == 0) {
                    iVar10 = 2;
                  }
                  else {
                    if (pbVar7 <= pbVar13 + 3) break;
                    uVar14 = uVar14 | (pbVar13[3] & 0x7f) << 0xe;
                    if ((pbVar13[3] & 0x80) == 0) {
                      iVar10 = 3;
                    }
                    else {
                      if (pbVar7 <= pbVar13 + 4) break;
                      uVar14 = uVar14 | (pbVar13[4] & 0x7f) << 0x15;
                      if ((pbVar13[4] & 0x80) == 0) {
                        iVar10 = 4;
                      }
                      else {
                        if ((pbVar7 <= pbVar13 + 5) || ((char)pbVar13[5] < '\0')) break;
                        uVar14 = uVar14 | (uint)pbVar13[5] << 0x1c;
                        iVar10 = 5;
                      }
                    }
                  }
                }
                pbVar13 = pbVar11 + iVar10;
                if (pbVar7 <= pbVar13) break;
                pbVar3 = pbVar11 + iVar10;
                pbVar11 = pbVar13 + 1;
                uVar12 = *pbVar3 & 0x7f;
                if ((*pbVar3 & 0x80) != 0) {
                  if (pbVar7 <= pbVar11) break;
                  pbVar11 = pbVar13 + 2;
                  uVar12 = uVar12 | (pbVar13[1] & 0x7f) << 7;
                  if ((pbVar13[1] & 0x80) != 0) {
                    if (pbVar7 <= pbVar11) break;
                    pbVar11 = pbVar13 + 3;
                    uVar12 = uVar12 | (pbVar13[2] & 0x7f) << 0xe;
                    if ((pbVar13[2] & 0x80) != 0) {
                      if (pbVar7 <= pbVar11) break;
                      pbVar11 = pbVar13 + 4;
                      uVar12 = uVar12 | (pbVar13[3] & 0x7f) << 0x15;
                      if ((pbVar13[3] & 0x80) != 0) {
                        if ((pbVar7 <= pbVar11) || ((char)pbVar13[4] < '\0')) break;
                        uVar12 = uVar12 | (uint)pbVar13[4] << 0x1c;
                        pbVar11 = pbVar13 + 5;
                      }
                    }
                  }
                }
                iVar10 = ((int)(uVar12 << 0x1f) >> 0x1f ^ uVar12 >> 1) + iVar15;
              }
              else {
                uVar12 = *pbVar13 - 1;
                uVar14 = uVar12 / 5;
                iVar10 = iVar15 + -1 +
                         (uVar12 - (((uint)((ulonglong)uVar12 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                                   uVar12 / 5));
              }
              uVar9 = uVar9 + uVar14;
              pbVar13 = pbVar11;
              iStack_54 = iVar15;
            } while (uVar9 <= (piVar16[8] - *(int *)(iVar8 + 0x14)) - 1U);
          }
          uVar19 = FUN_0c231374(param_1,*(undefined4 *)(iVar8 + 0x40),1);
          iVar8 = (int)(uVar19 >> 0x20);
          piVar6 = (int *)uVar19;
          if (iVar8 == 6) {
LAB_0c22609e:
            FUN_0c276e8c(auStack_40,0x2cbe2200,0x2cbe17a8);
          }
          else {
            uVar18 = FUN_0c230ba0(param_1,0,piVar6,iVar8,0);
            iVar10 = (int)uVar18;
            if ((0xfffffff4ffffffff < uVar19) &&
               (iVar17 = *piVar6, *piVar6 = iVar17 + -1, iVar17 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar18 >> 0x20),piVar6,
                           iVar8);
            }
            if (iVar10 == 0) goto LAB_0c22609e;
            FUN_0c276e8c(auStack_40,0x2cbe2200,iVar10);
            iVar8 = *(int *)(iVar10 + -0x10) + -1;
            *(int *)(iVar10 + -0x10) = iVar8;
            if (iVar8 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_03,iVar10 + -0x10,0xfffffff9)
              ;
            }
          }
          if (iStack_54 == -1) {
            FUN_0c276e3c(auStack_40,0x29);
          }
          else {
            FUN_0c276e8c(auStack_40,0x2cbcc1c0,iStack_54);
            FUN_0c276e3c(auStack_40,0x29);
          }
        }
        FUN_0c276e3c(auStack_40,10);
        if ((int)((uint)bVar2 << 0x1c) < 0) break;
      }
      else {
        if (uVar1 < 0x2e) {
          if ((uVar1 == 0xd) || (uVar1 == 0x10)) goto LAB_0c225e06;
        }
        else if (uVar1 == 0x31) goto LAB_0c225e06;
        FUN_0c276e8c(auStack_40,0x2cbe21f4);
        FUN_0c276e3c(auStack_40,10);
      }
    }
  }
LAB_0c225e2a:
  FUN_0c276e3c(auStack_40,0);
  if (iStack_34 == 0) {
    uVar4 = func_0x0c5975d8(auStack_40[0]);
    uVar19 = FUN_0c2310e4(param_1,auStack_40[0],uVar4);
    piVar16 = (int *)uVar19;
    FUN_0c276f60(auStack_40);
    FUN_0c224d80(param_1,0x2703,param_3,param_4,0x37);
    if ((0xfffffff4ffffffff < uVar19) && (iVar8 = *piVar16, *piVar16 = iVar8 + -1, iVar8 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_04,piVar16,(int)(uVar19 >> 0x20));
      return;
    }
  }
  else {
    FUN_0c276f60(auStack_40);
    FUN_0c224d80(param_1,0x2703,param_3,param_4,0x37);
  }
  return;
}


