// FUN_0c0ba084 @ 0xc0ba084  (thumb)

uint FUN_0c0ba084(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint auStack_34 [2];
  
  puVar17 = *(uint **)(param_1 + 0x2e0);
  iVar16 = param_2[7];
  uStack_40 = 0;
  if ((((puVar17 == (uint *)0x0) || (*(int *)(param_1 + 0x2c0) == 0)) ||
      (auStack_34[0] = (**(code **)(param_1 + 0x204))(param_1,0x63766172,param_2,&uStack_38),
      auStack_34[0] != 0)) || (uStack_4c = FUN_0c0b6cf8(param_2,uStack_38), uStack_4c != 0)) {
    uVar13 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    auStack_34[0] = 0;
    uStack_44 = 0;
    uStack_4c = 0;
  }
  else {
    iVar7 = *param_2;
    iVar14 = param_2[8];
    auStack_34[0] = uStack_4c;
    iVar2 = FUN_0c0b626c(param_2);
    iStack_54 = 0;
    uVar13 = 0;
    if (iVar2 == 0x10000) {
      iStack_50 = FUN_0c0b6396(iVar16,4,0,*puVar17,0,auStack_34);
      uVar3 = auStack_34[0];
      uStack_44 = uStack_4c;
      if (auStack_34[0] == 0) {
        iStack_54 = FUN_0c0b6396(iVar16,4,0,*puVar17,0,auStack_34);
        if (auStack_34[0] == 0) {
          uStack_4c = FUN_0c0b6396(iVar16,4,0,*puVar17,0,auStack_34);
          if (auStack_34[0] == 0) {
            uVar3 = FUN_0c0b624c(param_2);
            iVar2 = FUN_0c0b624c(param_2);
            if (iVar2 + (uVar3 & 0xfff) * 4 <= uStack_38) {
              uVar15 = (iVar14 - iVar7) + iVar2;
              if ((int)(uVar3 << 0x10) < 0) {
                iVar2 = *param_2;
                iVar7 = param_2[9];
                iVar14 = param_2[8];
                if (uVar15 < (uint)(iVar7 - iVar2)) {
                  iVar7 = iVar2 + uVar15;
                }
                param_2[8] = iVar7;
                uStack_44 = FUN_0c0b65c6(param_2,uStack_38,&uStack_40);
                iVar7 = *param_2;
                uVar15 = param_2[8] - iVar7;
                iVar8 = param_2[9];
                if ((uint)(iVar14 - iVar2) < (uint)(iVar8 - iVar7)) {
                  iVar8 = iVar7 + (iVar14 - iVar2);
                }
                param_2[8] = iVar8;
              }
              else {
                uStack_44 = 0;
              }
              uVar13 = FUN_0c0b6396(iVar16,4,0,*(undefined4 *)(param_1 + 700),0,auStack_34);
              if (auStack_34[0] == 0) {
                uStack_48 = auStack_34[0];
                for (uStack_58 = auStack_34[0]; uStack_58 < (uVar3 & 0xfff);
                    uStack_58 = uStack_58 + 1) {
                  iVar2 = FUN_0c0b624c(param_2);
                  uVar4 = FUN_0c0b624c(param_2);
                  if ((uVar4 & 0x8000) == 0) {
                    if ((puVar17[0xf] <= (uVar4 & 0xfff)) || (puVar17[0x10] == 0)) {
                      auStack_34[0] = 8;
                      goto LAB_0c0ba106;
                    }
                    func_0x0c4349f0(iStack_50,*puVar17 * 4 * (uVar4 & 0xfff) + puVar17[0x10]);
                  }
                  else {
                    for (uVar9 = 0; uVar9 < *puVar17; uVar9 = uVar9 + 1) {
                      sVar1 = FUN_0c0b624c(param_2);
                      *(int *)(iStack_50 + uVar9 * 4) = (int)sVar1 << 2;
                    }
                  }
                  if ((uVar4 & 0x4000) != 0) {
                    for (uVar9 = 0; uVar9 < *puVar17; uVar9 = uVar9 + 1) {
                      sVar1 = FUN_0c0b624c(param_2);
                      *(int *)(iStack_54 + uVar9 * 4) = (int)sVar1 << 2;
                    }
                    for (uVar9 = 0; uVar9 < *puVar17; uVar9 = uVar9 + 1) {
                      sVar1 = FUN_0c0b624c(param_2);
                      *(int *)(uStack_4c + uVar9 * 4) = (int)sVar1 << 2;
                    }
                  }
                  iVar7 = gif_open(puVar17,uVar4,iStack_50,iStack_54,uStack_4c);
                  if (iVar7 != 0) {
                    iVar14 = *param_2;
                    iVar8 = param_2[8];
                    iVar10 = param_2[9];
                    if (uVar15 < (uint)(iVar10 - iVar14)) {
                      iVar10 = iVar14 + uVar15;
                    }
                    param_2[8] = iVar10;
                    if ((uVar4 & 0x2000) == 0) {
                      uStack_3c = uStack_40;
                      uVar4 = uStack_44;
                    }
                    else {
                      uStack_48 = FUN_0c0b65c6(param_2,uStack_38,&uStack_3c);
                      uVar4 = uStack_48;
                    }
                    uVar9 = uStack_3c;
                    if (uStack_3c == 0) {
                      uVar9 = *(uint *)(param_1 + 700);
                    }
                    iVar10 = FUN_0c0b6f0c(param_2,uStack_38,uVar9);
                    if ((uVar4 == 0) || (iVar10 == 0)) {
                      if (uStack_48 != 0xffffffff) goto LAB_0c0ba432;
LAB_0c0ba3b0:
                      uStack_48 = 0xffffffff;
                    }
                    else {
                      if (uStack_48 == 0xffffffff) {
                        if (*(uint *)(param_1 + 700) == uStack_3c) {
                          piVar11 = (int *)(uVar13 - 4);
                          for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 700); uVar4 = uVar4 + 1) {
                            piVar11 = piVar11 + 1;
                            iVar6 = *piVar11;
                            iVar5 = FUN_0c0b50c8(*(undefined4 *)(iVar10 + uVar4 * 4),iVar7);
                            *piVar11 = iVar5 + iVar6;
                          }
                        }
                        goto LAB_0c0ba3b0;
                      }
                      for (uVar9 = 0; uVar9 < uStack_3c; uVar9 = uVar9 + 1) {
                        uVar12 = (uint)*(ushort *)(uVar4 + uVar9 * 2);
                        if (uVar12 < *(uint *)(param_1 + 700)) {
                          iVar6 = *(int *)(uVar13 + uVar12 * 4);
                          iVar5 = FUN_0c0b50c8(*(undefined4 *)(iVar10 + uVar9 * 4),iVar7);
                          *(int *)(uVar13 + uVar12 * 4) = iVar5 + iVar6;
                        }
                      }
LAB_0c0ba432:
                      FUN_0c0b66ba(iVar16,uStack_48);
                      uStack_48 = 0;
                    }
                    FUN_0c0b66ba(iVar16,iVar10);
                    iVar7 = param_2[9];
                    if ((uint)(iVar8 - iVar14) < (uint)(iVar7 - *param_2)) {
                      iVar7 = (iVar8 - iVar14) + *param_2;
                    }
                    param_2[8] = iVar7;
                  }
                  uVar15 = iVar2 + uVar15;
                }
                for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 700); uVar3 = uVar3 + 1) {
                  *(int *)(*(int *)(param_1 + 0x2c0) + uVar3 * 4) =
                       *(int *)(*(int *)(param_1 + 0x2c0) + uVar3 * 4) +
                       (*(int *)(uVar13 + uVar3 * 4) + 0x200 >> 10);
                }
              }
              goto LAB_0c0ba106;
            }
            auStack_34[0] = 8;
          }
          uVar13 = 0;
          uStack_44 = uVar13;
        }
        else {
          uStack_44 = uVar3;
          uStack_4c = uVar3;
          uVar13 = 0;
        }
      }
    }
    else {
      iStack_50 = 0;
      uStack_44 = uStack_4c;
      auStack_34[0] = uStack_4c;
    }
LAB_0c0ba106:
    FUN_0c0b6dca(param_2);
    if (uStack_44 == 0xffffffff) goto LAB_0c0ba112;
  }
  FUN_0c0b66ba(iVar16,uStack_44);
LAB_0c0ba112:
  FUN_0c0b66ba(iVar16,iStack_50);
  FUN_0c0b66ba(iVar16,iStack_54);
  FUN_0c0b66ba(iVar16,uStack_4c);
  FUN_0c0b66ba(iVar16,uVar13);
  FUN_0c45c89a(param_1 + 0x6c,&UNK_0c1345ed);
  return auStack_34[0];
}


