// FUN_0c0d8f98 @ 0xc0d8f98  (thumb)

int FUN_0c0d8f98(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined8 extraout_d0;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  *param_1 = *param_1 + 1;
  iVar1 = FUN_0c0d8030(param_1[3],param_1[4],param_1[5],param_1[0x24],param_1[0x25],param_1[0x26],
                       param_1[0x12],param_1[0x13],param_1[0x14]);
  if (iVar1 == 0) {
    iVar1 = FUN_0c0d8030(param_1[3],param_1[4],param_1[5],param_1[0x27],param_1[0x28],param_1[0x29],
                         param_1[0x30],param_1[0x31],param_1[0x32]);
    if (iVar1 == 0) {
      piVar10 = param_1 + 0x15;
      iVar1 = FUN_0c0d80f0(param_1[0x30],param_1[0x31],param_1[0x32],param_1[3],param_1[4],
                           param_1[5],*piVar10,param_1[0x16],param_1[0x17]);
      if (iVar1 == 0) {
        iVar1 = FUN_0c0d7fac(*piVar10,param_1[0x16],param_1[0x17],param_1[9],param_1[10],
                             param_1[0xb],*piVar10,param_1[0x16],param_1[0x17]);
        if (iVar1 == 0) {
          iVar1 = FUN_0c0d8030(param_1[6],param_1[7],param_1[8],param_1[0x12],param_1[0x13],
                               param_1[0x14],param_1[0x18],param_1[0x19],param_1[0x1a]);
          if (iVar1 == 0) {
            iVar1 = param_1[0xf];
            iVar13 = param_1[0x10];
            iVar5 = param_1[0x11];
            iVar15 = param_1[0x1a];
            if ((param_1[0x18] == iVar1) && (iVar11 = 0, iVar13 == param_1[0x19])) {
              for (; iVar11 < iVar1; iVar11 = iVar11 + 1) {
                for (iVar2 = 0; iVar2 < iVar13; iVar2 = iVar2 + 1) {
                  puVar9 = (undefined8 *)(*(int *)(iVar15 + iVar11 * 4) + iVar2 * 8);
                  puVar3 = (undefined4 *)(*(int *)(iVar5 + iVar11 * 4) + iVar2 * 8);
                  uVar17 = FUN_0c67db3c(*puVar3,puVar3[1],*(undefined4 *)puVar9,
                                        *(undefined4 *)((int)puVar9 + 4));
                  *puVar9 = uVar17;
                }
              }
              iVar1 = FUN_0c0d80f0(*piVar10,param_1[0x16],param_1[0x17],param_1[6],param_1[7],
                                   param_1[8],param_1[0x2a],param_1[0x2b],param_1[0x2c]);
              if (iVar1 == 0) {
                piVar10 = param_1 + 0x1b;
                iVar1 = FUN_0c0d8030(param_1[6],param_1[7],param_1[8],param_1[0x2a],param_1[0x2b],
                                     param_1[0x2c],*piVar10,param_1[0x1c],param_1[0x1d]);
                if (iVar1 == 0) {
                  iVar1 = FUN_0c0d7fac(*piVar10,param_1[0x1c],param_1[0x1d],param_1[0xc],
                                       param_1[0xd],param_1[0xe],*piVar10,param_1[0x1c],
                                       param_1[0x1d]);
                  if (iVar1 == 0) {
                    iVar13 = param_1[0x1b];
                    iVar15 = param_1[0x1c];
                    iVar5 = param_1[0x1f];
                    piVar10 = (int *)param_1[0x1d];
                    piVar14 = (int *)param_1[0x20];
                    iVar1 = EF3i(0,param_1[0x1e],param_1[0x1f],param_1[0x20]);
                    if (iVar1 == 0) {
                      piVar7 = piVar10;
                      piVar8 = piVar14;
                      iVar1 = 0;
                      while (iVar1 < iVar13) {
                        iVar12 = *piVar7;
                        iVar6 = iVar1 * 8;
                        puVar3 = (undefined4 *)(iVar12 + iVar6);
                        iVar2 = FUN_0c67e37c(*puVar3,puVar3[1],0,0);
                        iVar11 = iVar1 + 1;
                        if (iVar2 != 0) {
                          while( true ) {
                            if (iVar11 == iVar13) {
                              iVar1 = -4;
                              goto LAB_0c0d91b4;
                            }
                            iVar2 = FUN_0c67e37c(*(undefined4 *)(piVar10[iVar11] + iVar6),
                                                 ((undefined4 *)(piVar10[iVar11] + iVar6))[1],0,0);
                            if (iVar2 == 0) break;
                            iVar11 = iVar11 + 1;
                          }
                          if (iVar1 == iVar11) {
                            connected(2,0xfffffffa,0xd7);
                            iVar1 = -6;
                            goto LAB_0c0d91b4;
                          }
                          *piVar7 = piVar10[iVar11];
                          piVar10[iVar11] = iVar12;
                          iVar2 = *piVar8;
                          *piVar8 = piVar14[iVar11];
                          piVar14[iVar11] = iVar2;
                        }
                        uStack_40 = (undefined4)extraout_d0;
                        uStack_3c = (undefined4)((ulonglong)extraout_d0 >> 0x20);
                        uVar17 = _fusion_center_update_image
                                           (uStack_40,uStack_3c,*(undefined4 *)(*piVar7 + iVar6),
                                            ((undefined4 *)(*piVar7 + iVar6))[1]);
                        uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
                        for (iVar11 = 0; iVar11 < iVar15; iVar11 = iVar11 + 1) {
                          puVar9 = (undefined8 *)(*piVar7 + iVar11 * 8);
                          uVar16 = _fusion_async_cb(*(undefined4 *)puVar9,
                                                    *(undefined4 *)((int)puVar9 + 4),(int)uVar17,
                                                    uVar4);
                          *puVar9 = uVar16;
                        }
                        for (iVar11 = 0; iVar11 < iVar5; iVar11 = iVar11 + 1) {
                          puVar9 = (undefined8 *)(*piVar8 + iVar11 * 8);
                          uVar16 = _fusion_async_cb(*(undefined4 *)puVar9,
                                                    *(undefined4 *)((int)puVar9 + 4),(int)uVar17,
                                                    uVar4);
                          *puVar9 = uVar16;
                        }
                        iVar11 = 0;
                        do {
                          if (iVar1 != iVar11) {
                            uVar4 = *(undefined4 *)(piVar10[iVar11] + iVar6);
                            iVar2 = *(int *)(piVar10[iVar11] + iVar6 + 4) + -0x80000000;
                            for (iVar12 = 0; iVar12 < iVar15; iVar12 = iVar12 + 1) {
                              puVar9 = (undefined8 *)(piVar10[iVar11] + iVar12 * 8);
                              puVar3 = (undefined4 *)(*piVar7 + iVar12 * 8);
                              uVar17 = _fusion_async_cb(uVar4,iVar2,*puVar3,puVar3[1]);
                              uVar17 = fusion_center_subscribe_all
                                                 (*(undefined4 *)puVar9,
                                                  *(undefined4 *)((int)puVar9 + 4),(int)uVar17,
                                                  (int)((ulonglong)uVar17 >> 0x20));
                              *puVar9 = uVar17;
                            }
                            for (iVar12 = 0; iVar12 < iVar5; iVar12 = iVar12 + 1) {
                              puVar9 = (undefined8 *)(piVar14[iVar11] + iVar12 * 8);
                              puVar3 = (undefined4 *)(*piVar8 + iVar12 * 8);
                              uVar17 = _fusion_async_cb(uVar4,iVar2,*puVar3,puVar3[1]);
                              uVar17 = fusion_center_subscribe_all
                                                 (*(undefined4 *)puVar9,
                                                  *(undefined4 *)((int)puVar9 + 4),(int)uVar17,
                                                  (int)((ulonglong)uVar17 >> 0x20));
                              *puVar9 = uVar17;
                            }
                          }
                          iVar11 = iVar11 + 1;
                        } while (iVar11 != iVar13);
                        piVar8 = piVar8 + 1;
                        piVar7 = piVar7 + 1;
                        iVar1 = iVar1 + 1;
                      }
                      piVar10 = param_1 + 0x21;
                      iVar1 = FUN_0c0d8030(param_1[0x2a],param_1[0x2b],param_1[0x2c],param_1[0x1e],
                                           param_1[0x1f],param_1[0x20],*piVar10,param_1[0x22],
                                           param_1[0x23]);
                      if (iVar1 == 0) {
                        piVar14 = param_1 + 0x24;
                        iVar1 = FUN_0c0d8030(*piVar10,param_1[0x22],param_1[0x23],param_1[0x18],
                                             param_1[0x19],param_1[0x1a],*piVar14,param_1[0x25],
                                             param_1[0x26]);
                        if (iVar1 == 0) {
                          iVar1 = FUN_0c0d7fac(*piVar14,param_1[0x25],param_1[0x26],param_1[0x12],
                                               param_1[0x13],param_1[0x14],*piVar14,param_1[0x25],
                                               param_1[0x26]);
                          if (iVar1 == 0) {
                            uVar17 = FUN_0c0d8030(*piVar10,param_1[0x22],param_1[0x23],param_1[6],
                                                  param_1[7],param_1[8],param_1[0x30],param_1[0x31],
                                                  param_1[0x32]);
                            uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
                            iVar1 = (int)uVar17;
                            if (iVar1 == 0) {
                              iVar5 = param_1[0x32];
                              iVar13 = param_1[0x30];
                              iVar15 = param_1[0x31];
                              iVar1 = 0;
                              if (iVar15 != iVar13) {
                                uVar4 = 0x7d;
                                goto LAB_0c0d9110;
                              }
                              for (; iVar1 < iVar13; iVar1 = iVar1 + 1) {
                                iVar11 = 0;
                                do {
                                  if (iVar1 != iVar11) {
                                    uVar4 = 0;
                                  }
                                  puVar9 = (undefined8 *)(*(int *)(iVar5 + iVar1 * 4) + iVar11 * 8);
                                  if (iVar1 == iVar11) {
                                    uVar4 = 0x3ff00000;
                                  }
                                  uVar17 = FUN_0c67db3c(0,uVar4,*(undefined4 *)puVar9,
                                                        *(undefined4 *)((int)puVar9 + 4));
                                  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
                                  iVar11 = iVar11 + 1;
                                  *puVar9 = uVar17;
                                } while (iVar11 < iVar15);
                              }
                              iVar1 = FUN_0c0d8030(param_1[0x30],param_1[0x31],param_1[0x32],
                                                   param_1[0x15],param_1[0x16],param_1[0x17],
                                                   param_1[0x27],param_1[0x28],param_1[0x29]);
                              if (iVar1 == 0) {
                                return 0;
                              }
                              uVar4 = 0x7f;
                            }
                            else {
                              uVar4 = 0x7b;
                            }
                          }
                          else {
                            uVar4 = 0x78;
                          }
                        }
                        else {
                          uVar4 = 0x76;
                        }
                      }
                      else {
                        uVar4 = 0x73;
                      }
                    }
                    else {
                      connected(2,iVar1,0xc3);
LAB_0c0d91b4:
                      uVar4 = 0x71;
                    }
                  }
                  else {
                    uVar4 = 0x6c;
                  }
                }
                else {
                  uVar4 = 0x6a;
                }
              }
              else {
                uVar4 = 0x68;
              }
              goto LAB_0c0d9084;
            }
            uVar4 = 0x65;
LAB_0c0d9110:
            connected(2,0xfffffffd,uVar4);
            iVar1 = -3;
          }
          else {
            uVar4 = 99;
LAB_0c0d9084:
            connected(2,iVar1,uVar4);
          }
          uVar4 = 0x4a;
          goto LAB_0c0d8fdc;
        }
        uVar4 = 0x5a;
      }
      else {
        uVar4 = 0x58;
      }
    }
    else {
      uVar4 = 0x56;
    }
  }
  else {
    uVar4 = 0x54;
  }
  connected(2,iVar1,uVar4);
  uVar4 = 0x48;
LAB_0c0d8fdc:
  connected(2,iVar1,uVar4);
  return iVar1;
}


