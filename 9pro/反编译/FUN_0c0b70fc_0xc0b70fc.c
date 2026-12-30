// FUN_0c0b70fc @ 0xc0b70fc  (thumb)

uint FUN_0c0b70fc(int param_1,int param_2,uint *param_3)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iStack_34;
  uint auStack_2c [2];
  
  iVar10 = *(int *)(param_1 + 0x68);
  iVar13 = *(int *)(param_1 + 0x2e0);
  uVar12 = *(undefined4 *)(iVar10 + 0x1c);
  auStack_2c[0] = FUN_0c0b61a8(iVar10);
  if (auStack_2c[0] == 0) {
    iVar5 = FUN_0c0b62d2(iVar10,auStack_2c);
    if (auStack_2c[0] == 0) {
      if (iVar5 == 1) {
        iVar5 = FUN_0c0b631c(iVar10,auStack_2c);
        if (auStack_2c[0] == 0) {
          uVar6 = FUN_0c0b62d2(iVar10,auStack_2c);
          *param_3 = uVar6;
          if (auStack_2c[0] == 0) {
            if (uVar6 != 0) {
              iStack_34 = FUN_0c0b6396(uVar12,4,0,uVar6,0,auStack_2c);
              if (auStack_2c[0] == 0) {
                for (uVar6 = 0; uVar6 < *param_3; uVar6 = uVar6 + 1) {
                  uVar7 = FUN_0c0b631c(iVar10,auStack_2c);
                  *(undefined4 *)(iStack_34 + uVar6 * 4) = uVar7;
                  if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                }
                auStack_2c[0] = FUN_0c0b61a8(iVar10,param_2 + iVar5);
                if (auStack_2c[0] == 0) {
                  uVar1 = FUN_0c0b62d2(iVar10,auStack_2c);
                  *(undefined2 *)(param_3 + 2) = uVar1;
                  if (auStack_2c[0] == 0) {
                    uVar6 = FUN_0c0b62d2(iVar10,auStack_2c);
                    param_3[3] = uVar6;
                    if (auStack_2c[0] == 0) {
                      if (((uint)(ushort)param_3[2] == **(uint **)(iVar13 + 0xc)) &&
                         (uVar6 < 0x8000)) {
                        uVar6 = FUN_0c0b6396(uVar12,4,0,uVar6,0,auStack_2c);
                        param_3[4] = uVar6;
                        uVar6 = auStack_2c[0];
                        if (auStack_2c[0] == 0) {
                          for (; uVar6 < param_3[3]; uVar6 = uVar6 + 1) {
                            uVar14 = param_3[4];
                            uVar7 = FUN_0c0b6396(uVar12,0xc,0,(short)param_3[2],0,auStack_2c);
                            *(undefined4 *)(uVar14 + uVar6 * 4) = uVar7;
                            if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                            piVar11 = *(int **)(param_3[4] + uVar6 * 4);
                            for (uVar14 = 0; uVar14 < (ushort)param_3[2]; uVar14 = uVar14 + 1) {
                              sVar2 = FUN_0c0b62d2(iVar10,auStack_2c);
                              if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                              sVar3 = FUN_0c0b62d2(iVar10,auStack_2c);
                              if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                              sVar4 = FUN_0c0b62d2(iVar10,auStack_2c);
                              if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                              *piVar11 = (int)sVar2 << 2;
                              piVar11[1] = (int)sVar3 << 2;
                              piVar11[2] = (int)sVar4 << 2;
                              piVar11 = piVar11 + 3;
                            }
                          }
                          uVar6 = FUN_0c0b6396(uVar12,0x10,0,*param_3,0,auStack_2c);
                          param_3[1] = uVar6;
                          if (auStack_2c[0] == 0) {
                            for (uVar6 = 0; uVar6 < *param_3; uVar6 = uVar6 + 1) {
                              uVar14 = param_3[1];
                              auStack_2c[0] =
                                   FUN_0c0b61a8(iVar10,*(int *)(iStack_34 + uVar6 * 4) + param_2);
                              piVar11 = (int *)(uVar14 + uVar6 * 0x10);
                              if (auStack_2c[0] != 0) break;
                              uVar7 = FUN_0c0b62d2(iVar10,auStack_2c);
                              *(undefined4 *)(uVar14 + uVar6 * 0x10) = uVar7;
                              if (auStack_2c[0] != 0) break;
                              uVar8 = FUN_0c0b62d2(iVar10,auStack_2c);
                              if (auStack_2c[0] != 0) break;
                              uVar9 = FUN_0c0b62d2(iVar10,auStack_2c);
                              piVar11[1] = uVar9;
                              if (auStack_2c[0] != 0) break;
                              if ((uVar9 < uVar8) || (param_3[3] < uVar9)) goto LAB_0c0b71d8;
                              iVar13 = FUN_0c0b6396(uVar12,4,0,uVar9,0,auStack_2c);
                              piVar11[2] = iVar13;
                              uVar9 = auStack_2c[0];
                              if (auStack_2c[0] != 0) break;
                              for (; uVar9 < (uint)piVar11[1]; uVar9 = uVar9 + 1) {
                                uVar7 = FUN_0c0b62d2(iVar10,auStack_2c);
                                *(undefined4 *)(piVar11[2] + uVar9 * 4) = uVar7;
                                if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                                if (param_3[3] <= *(uint *)(piVar11[2] + uVar9 * 4))
                                goto LAB_0c0b71d8;
                              }
                              iVar13 = FUN_0c0b6396(uVar12,2,0,
                                                    *(int *)(uVar14 + uVar6 * 0x10) * piVar11[1],0,
                                                    auStack_2c);
                              piVar11[3] = iVar13;
                              if (auStack_2c[0] != 0) break;
                              uVar14 = 0;
                              while (uVar14 <= (uint)(piVar11[1] * *piVar11) &&
                                     piVar11[1] * *piVar11 - uVar14 != 0) {
                                for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1) {
                                  uVar1 = FUN_0c0b62d2(iVar10,auStack_2c);
                                  if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                                  *(undefined2 *)(piVar11[3] + uVar14 * 2) = uVar1;
                                  uVar14 = uVar14 + 1;
                                }
                                iVar13 = uVar9 - uVar14;
                                for (; uVar14 + iVar13 < (uint)piVar11[1]; uVar14 = uVar14 + 1) {
                                  uVar1 = FUN_0c0b628a(iVar10,auStack_2c);
                                  if (auStack_2c[0] != 0) goto LAB_0c0b7120;
                                  *(undefined2 *)(piVar11[3] + uVar14 * 2) = uVar1;
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
LAB_0c0b71d8:
                        auStack_2c[0] = 8;
                      }
                    }
                  }
                }
              }
              goto LAB_0c0b7120;
            }
            goto LAB_0c0b7146;
          }
        }
      }
      else {
LAB_0c0b7146:
        auStack_2c[0] = 8;
      }
    }
  }
  iStack_34 = 0;
LAB_0c0b7120:
  FUN_0c0b66ba(uVar12,iStack_34);
  return auStack_2c[0];
}


