// FUN_0c7855fc @ 0xc7855fc  (thumb)

void FUN_0c7855fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 uStack_89;
  int aiStack_88 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_5 != 0) {
    FUN_0c7896a8(param_5);
    iVar10 = *param_1;
    if (iVar10 == 3) {
      FUN_0c7871e8(param_5);
      iVar10 = iRam2013c4e4;
      if ((iRam2013c4e4 != 0) || (iVar10 = FUN_0c784070(), iVar10 != 0)) {
        FUN_0c21ce44(iVar10 + 0x1074);
        iVar3 = iVar10;
        do {
          iVar18 = iRam2013c4e4;
          for (piVar15 = *(int **)(iVar3 + 0x800); iRam2013c4e4 = iVar18, piVar15 != (int *)0x0;
              piVar15 = (int *)*piVar15) {
            puVar14 = (undefined4 *)piVar15[0x3b];
            if (puVar14 != (undefined4 *)0x0) {
              puVar17 = (undefined4 *)*puVar14;
              do {
                switch(*(undefined1 *)(puVar14 + 0x2a)) {
                case 2:
                  func_0x0c4c8980(aiStack_88,0,0x40);
                  uStack_48 = puVar14[1];
                  uStack_44 = puVar14[2];
                  uStack_40 = puVar14[3];
                  uStack_3c = puVar14[4];
                  uStack_38 = puVar14[5];
                  uStack_34 = puVar14[6];
                  uStack_30 = puVar14[7];
                  uStack_2c = puVar14[8];
                  if (*(char *)(puVar14 + 0x19) != '\0') {
                    piVar2 = puVar14 + 0x19;
                    piVar16 = aiStack_88;
                    do {
                      iVar18 = *piVar2;
                      iVar4 = piVar2[1];
                      iVar6 = piVar2[2];
                      iVar11 = piVar2[3];
                      piVar2 = piVar2 + 4;
                      *piVar16 = iVar18;
                      piVar16[1] = iVar4;
                      piVar16[2] = iVar6;
                      piVar16[3] = iVar11;
                      piVar16 = piVar16 + 4;
                    } while (piVar2 != puVar14 + 0x29);
                  }
                  iVar18 = FUN_0c784428(aiStack_88);
                  if (iVar18 != 0) {
                    for (piVar16 = *(int **)(iVar18 + 0xc); piVar16 != (int *)0x0;
                        piVar16 = (int *)*piVar16) {
                      if (0 < piVar16[3]) {
                        iVar18 = 0;
                        piVar2 = piVar16 + 3;
                        do {
                          piVar2 = piVar2 + 1;
                          iVar18 = iVar18 + 1;
                          if (piVar15[3] == *piVar2) {
                            uVar7 = piVar16[2];
                            if ((0xfffffffc < uVar7 - 1 && uVar7 != 0xfffffffe) ||
                               ((uVar7 & piVar15[0x10]) != 0)) {
                              iVar18 = FUN_0c7897f0(6,2,0xe0);
                              if (iVar18 != 0) {
                                func_0x0c4c8db0(iVar18 + 0xc,puVar14 + 1,0xa4);
                                puVar12 = (undefined4 *)(iVar18 + 0xb0);
                                puVar9 = piVar15 + 3;
                                do {
                                  puVar13 = puVar9;
                                  puVar8 = puVar12;
                                  uVar20 = puVar13[1];
                                  uVar19 = puVar13[2];
                                  uVar5 = puVar13[3];
                                  puVar9 = puVar13 + 4;
                                  *puVar8 = *puVar13;
                                  puVar8[1] = uVar20;
                                  puVar8[2] = uVar19;
                                  puVar8[3] = uVar5;
                                  puVar12 = puVar8 + 4;
                                } while (puVar9 != piVar15 + 0xf);
                                uVar5 = puVar13[5];
                                puVar8[4] = *puVar9;
                                puVar8[5] = uVar5;
                                *(undefined4 *)(iVar18 + 0xe8) = 0;
                                FUN_0c78ab6c(iVar18,piVar16[1]);
                                FUN_0c78982c(iVar18);
                              }
                              goto LAB_0c7858ae;
                            }
                            FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,piVar15[0x10]);
                            goto LAB_0c785882;
                          }
                        } while (iVar18 != piVar16[3]);
                      }
                      FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,piVar15[3]);
LAB_0c785882:
                      FUN_0c130d20(6,0x2cc8555c,0x2cda106c,0xff,piVar15 + 0xc,piVar15[3],
                                   piVar15[0x10]);
                      FUN_0c130d20(6,0x2cc855b8,0x2cda106c,0x103,puVar14 + 1);
LAB_0c7858ae:
                    }
                  }
                  break;
                case 3:
                  func_0x0c4c8980(aiStack_88,0,0x40);
                  uStack_48 = puVar14[1];
                  uStack_44 = puVar14[2];
                  uStack_40 = puVar14[3];
                  uStack_3c = puVar14[4];
                  uStack_38 = puVar14[5];
                  uStack_34 = puVar14[6];
                  uStack_30 = puVar14[7];
                  uStack_2c = puVar14[8];
                  if (*(char *)(puVar14 + 0x19) != '\0') {
                    piVar2 = puVar14 + 0x19;
                    piVar16 = aiStack_88;
                    do {
                      iVar18 = *piVar2;
                      iVar4 = piVar2[1];
                      iVar6 = piVar2[2];
                      iVar11 = piVar2[3];
                      piVar2 = piVar2 + 4;
                      *piVar16 = iVar18;
                      piVar16[1] = iVar4;
                      piVar16[2] = iVar6;
                      piVar16[3] = iVar11;
                      piVar16 = piVar16 + 4;
                    } while (piVar2 != puVar14 + 0x29);
                  }
                  iVar18 = FUN_0c784428(aiStack_88);
                  if (iVar18 != 0) {
                    for (piVar16 = *(int **)(iVar18 + 0xc); piVar16 != (int *)0x0;
                        piVar16 = (int *)*piVar16) {
                      if (0 < piVar16[3]) {
                        iVar18 = 0;
                        piVar2 = piVar16 + 3;
                        do {
                          piVar2 = piVar2 + 1;
                          iVar18 = iVar18 + 1;
                          if (piVar15[3] == *piVar2) {
                            uVar7 = piVar16[2];
                            if ((0xfffffffc < uVar7 - 1 && uVar7 != 0xfffffffe) ||
                               ((uVar7 & piVar15[0x10]) != 0)) {
                              iVar18 = FUN_0c7897f0(6,3,0xe0);
                              if (iVar18 != 0) {
                                func_0x0c4c8db0(iVar18 + 0xc,puVar14 + 1,0xa4);
                                puVar12 = (undefined4 *)(iVar18 + 0xb0);
                                puVar9 = piVar15 + 3;
                                do {
                                  puVar13 = puVar9;
                                  puVar8 = puVar12;
                                  uVar20 = puVar13[1];
                                  uVar19 = puVar13[2];
                                  uVar5 = puVar13[3];
                                  puVar9 = puVar13 + 4;
                                  *puVar8 = *puVar13;
                                  puVar8[1] = uVar20;
                                  puVar8[2] = uVar19;
                                  puVar8[3] = uVar5;
                                  puVar12 = puVar8 + 4;
                                } while (puVar9 != piVar15 + 0xf);
                                uVar5 = puVar13[5];
                                puVar8[4] = *puVar9;
                                puVar8[5] = uVar5;
                                *(undefined4 *)(iVar18 + 0xe8) = 3;
                                FUN_0c78ab6c(iVar18,piVar16[1]);
                                FUN_0c78982c(iVar18);
                              }
                              goto LAB_0c785a78;
                            }
                            FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,piVar15[0x10]);
                            goto LAB_0c785a4c;
                          }
                        } while (piVar16[3] != iVar18);
                      }
                      FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,piVar15[3]);
LAB_0c785a4c:
                      FUN_0c130d20(6,0x2cc8555c,0x2cda106c,0xff,piVar15 + 0xc,piVar15[3],
                                   piVar15[0x10]);
                      FUN_0c130d20(6,0x2cc855b8,0x2cda106c,0x103,puVar14 + 1);
LAB_0c785a78:
                    }
                  }
                  puVar12 = (undefined4 *)piVar15[0x3b];
                  if (puVar12 != (undefined4 *)0x0) {
                    if (puVar14 != puVar12) {
                      puVar9 = (undefined4 *)*puVar12;
                      do {
                        if (puVar14 == puVar9) {
                          if (piVar15[0x3b] != 0) {
                            if (puVar14 == (undefined4 *)piVar15[0x3c]) {
                              uVar5 = 0;
                            }
                            else {
                              uVar5 = *puVar14;
                            }
                            if (puVar14 == (undefined4 *)piVar15[0x3c]) {
                              piVar15[0x3c] = (int)puVar12;
                            }
                            *puVar12 = uVar5;
                            *puVar9 = 0;
                            puVar9 = (undefined4 *)*puVar12;
                            goto joined_r0x0c785c7c;
                          }
                        }
                        else {
joined_r0x0c785c7c:
                          if (puVar9 == (undefined4 *)0x0) goto LAB_0c7856b8;
                        }
                        puVar12 = puVar9;
                        puVar9 = (undefined4 *)*puVar9;
                      } while( true );
                    }
                    piVar15[0x3b] = *puVar14;
                    puVar12 = (undefined4 *)piVar15[0x3c];
joined_r0x0c7856b4:
                    if (puVar14 == puVar12) {
                      piVar15[0x3c] = 0;
                    }
                  }
                  goto LAB_0c7856b8;
                case 4:
                  func_0x0c4c8980(aiStack_88,0,0x40);
                  uStack_48 = puVar14[1];
                  uStack_44 = puVar14[2];
                  uStack_40 = puVar14[3];
                  uStack_3c = puVar14[4];
                  uStack_38 = puVar14[5];
                  uStack_34 = puVar14[6];
                  uStack_30 = puVar14[7];
                  uStack_2c = puVar14[8];
                  if (*(char *)(puVar14 + 0x19) != '\0') {
                    piVar2 = puVar14 + 0x19;
                    piVar16 = aiStack_88;
                    do {
                      iVar18 = *piVar2;
                      iVar4 = piVar2[1];
                      iVar6 = piVar2[2];
                      iVar11 = piVar2[3];
                      piVar2 = piVar2 + 4;
                      *piVar16 = iVar18;
                      piVar16[1] = iVar4;
                      piVar16[2] = iVar6;
                      piVar16[3] = iVar11;
                      piVar16 = piVar16 + 4;
                    } while (piVar2 != puVar14 + 0x29);
                  }
                  iVar18 = FUN_0c784428(aiStack_88);
                  if ((iVar18 != 0) && (piVar16 = *(int **)(iVar18 + 0xc), piVar16 != (int *)0x0)) {
                    iVar18 = piVar16[3];
                    iVar4 = piVar15[3];
                    do {
                      if (0 < iVar18) {
                        iVar6 = 0;
                        piVar2 = piVar16 + 3;
                        do {
                          piVar2 = piVar2 + 1;
                          iVar6 = iVar6 + 1;
                          if (iVar4 == *piVar2) {
                            uVar7 = piVar16[2];
                            if ((0xfffffffc < uVar7 - 1 && uVar7 != 0xfffffffe) ||
                               ((uVar7 & piVar15[0x10]) != 0)) {
                              iVar18 = FUN_0c7897f0(6,5,0xe0);
                              if (iVar18 != 0) {
                                func_0x0c4c8db0(iVar18 + 0xc,puVar14 + 1,0xa4);
                                puVar12 = (undefined4 *)(iVar18 + 0xb0);
                                puVar9 = piVar15 + 3;
                                do {
                                  puVar13 = puVar9;
                                  puVar8 = puVar12;
                                  uVar20 = puVar13[1];
                                  uVar19 = puVar13[2];
                                  uVar5 = puVar13[3];
                                  puVar9 = puVar13 + 4;
                                  *puVar8 = *puVar13;
                                  puVar8[1] = uVar20;
                                  puVar8[2] = uVar19;
                                  puVar8[3] = uVar5;
                                  puVar12 = puVar8 + 4;
                                } while (puVar9 != piVar15 + 0xf);
                                uVar5 = puVar13[5];
                                puVar8[4] = *puVar9;
                                puVar8[5] = uVar5;
                                *(undefined4 *)(iVar18 + 0xe8) = 0;
                                FUN_0c78ab6c(iVar18,piVar16[1]);
                                FUN_0c78982c(iVar18);
                              }
                              goto LAB_0c7857b0;
                            }
                            FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,piVar15[0x10]);
                            goto LAB_0c785784;
                          }
                        } while (iVar18 != iVar6);
                      }
                      FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,iVar4);
LAB_0c785784:
                      FUN_0c130d20(6,0x2cc8555c,0x2cda106c,0xff,piVar15 + 0xc,piVar15[3],
                                   piVar15[0x10]);
                      FUN_0c130d20(6,0x2cc855b8,0x2cda106c,0x103,puVar14 + 1);
LAB_0c7857b0:
                      piVar16 = (int *)*piVar16;
                      if (piVar16 == (int *)0x0) break;
                      iVar18 = piVar16[3];
                      iVar4 = piVar15[3];
                    } while( true );
                  }
                  break;
                case 5:
                  puVar12 = (undefined4 *)piVar15[0x3b];
                  if (puVar12 != (undefined4 *)0x0) {
                    if (puVar14 != puVar12) {
                      puVar9 = (undefined4 *)*puVar12;
                      do {
                        if (puVar14 == puVar9) {
                          if (piVar15[0x3b] != 0) {
                            if (puVar14 == (undefined4 *)piVar15[0x3c]) {
                              uVar5 = 0;
                            }
                            else {
                              uVar5 = *puVar14;
                            }
                            if (puVar14 == (undefined4 *)piVar15[0x3c]) {
                              piVar15[0x3c] = (int)puVar12;
                            }
                            *puVar12 = uVar5;
                            *puVar9 = 0;
                            puVar9 = (undefined4 *)*puVar12;
                            goto joined_r0x0c785c42;
                          }
                        }
                        else {
joined_r0x0c785c42:
                          if (puVar9 == (undefined4 *)0x0) goto LAB_0c7856b8;
                        }
                        puVar12 = puVar9;
                        puVar9 = (undefined4 *)*puVar9;
                      } while( true );
                    }
                    puVar12 = (undefined4 *)piVar15[0x3c];
                    piVar15[0x3b] = (int)puVar17;
                    goto joined_r0x0c7856b4;
                  }
LAB_0c7856b8:
                  aod_alarm_cb(puVar14);
LAB_0c7856be:
                  if (puVar17 != (undefined4 *)0x0) goto LAB_0c7856c6;
                  goto LAB_0c7858c2;
                default:
                  goto LAB_0c7856be;
                }
                *(undefined1 *)(puVar14 + 0x2a) = 1;
                if (puVar17 == (undefined4 *)0x0) break;
LAB_0c7856c6:
                puVar14 = puVar17;
                puVar17 = (undefined4 *)*puVar17;
              } while( true );
            }
LAB_0c7858c2:
            iVar18 = iRam2013c4e4;
          }
          iVar3 = iVar3 + 8;
        } while (iVar10 + 0x800 != iVar3);
        if ((iVar18 != 0) || (iVar18 = FUN_0c784070(), iVar18 != 0)) {
          iVar3 = FUN_0c782728(iVar10 + 0x1028);
          for (piVar15 = *(int **)(iVar18 + (((uint)(iVar3 * 0x61c88647) >> 0x18) + 0x100) * 8);
              piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            iVar3 = func_0x0c4c9518(iVar10 + 0x1028,piVar15[2]);
            if (iVar3 == 0) {
              puVar14 = (undefined4 *)piVar15[0x3d];
              if (puVar14 != (undefined4 *)0x0) {
                cVar1 = *(char *)(puVar14 + 2);
                puVar17 = (undefined4 *)*puVar14;
                goto joined_r0x0c785954;
              }
              break;
            }
          }
        }
LAB_0c785994:
        font_manager_check_font_file(iVar10 + 0x1074);
      }
    }
    else if (iVar10 == 4) {
      iVar10 = FUN_0c787738(param_5,aiStack_88,&uStack_89);
      if (iVar10 != 0) {
        FUN_0c785300(aiStack_88[0]);
        aod_alarm_cb(aiStack_88[0]);
      }
    }
    else if ((iVar10 == 1) &&
            ((iVar10 = iRam2013c4e4, iRam2013c4e4 != 0 || (iVar10 = FUN_0c784070(), iVar10 != 0))))
    {
      iVar18 = iVar10 + 0x1058;
      iVar10 = iVar10 + 0x1028;
      fusion_center_page_control_next(iVar18);
      iVar3 = FUN_0c78793c(param_5,iVar10,0);
      if (iVar3 == 0) {
        FUN_0c21cdc4(iVar18);
        FUN_0c130d20(3,0x2cc85884,0x2cda0e4c,0x4f6);
      }
      else {
        FUN_0c130d20(6,0x2cc858b8,0x2cda0e4c,0x4fa,iVar10);
        iVar3 = FUN_0c786f4c();
        FUN_0c21cdc4(iVar18);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cc858e4,0x2cda0e4c,0x4ff,iVar10);
        }
        else {
          aiStack_88[0] = iRam2cda10c4;
          aiStack_88[1] = uRam2cda10c8;
          aiStack_88[2] = uRam2cda10cc;
          aiStack_88[3] = uRam2cda10d0;
          iVar10 = iRam2013c4e4;
          if ((iRam2013c4e4 != 0) || (iVar10 = FUN_0c784070(), iVar10 != 0)) {
            (**(code **)(*(int *)(iVar10 + 0x1050) + 0x48))(param_4,iVar3,aiStack_88,0);
          }
        }
      }
    }
    aod_alarm_cb(param_5);
  }
  return;
joined_r0x0c785954:
  if (cVar1 == '\x02') {
    puVar12 = (undefined4 *)piVar15[0x3d];
    if (puVar12 != (undefined4 *)0x0) {
      if (puVar14 == puVar12) {
        piVar15[0x3d] = (int)puVar17;
        if (puVar14 == (undefined4 *)piVar15[0x3e]) {
          piVar15[0x3e] = 0;
        }
      }
      else {
        do {
          while (puVar9 = puVar12, puVar12 = (undefined4 *)*puVar9, puVar14 == puVar12) {
            if (piVar15[0x3d] != 0) {
              if (puVar14 == (undefined4 *)piVar15[0x3e]) {
                uVar5 = 0;
              }
              else {
                uVar5 = *puVar14;
              }
              if (puVar14 == (undefined4 *)piVar15[0x3e]) {
                piVar15[0x3e] = (int)puVar9;
              }
              *puVar9 = uVar5;
              *puVar12 = 0;
              puVar12 = (undefined4 *)*puVar9;
              if ((undefined4 *)*puVar9 == (undefined4 *)0x0) goto LAB_0c785982;
            }
          }
        } while (puVar12 != (undefined4 *)0x0);
      }
    }
LAB_0c785982:
    aod_alarm_cb(puVar14[1]);
    aod_alarm_cb(puVar14);
  }
  if (puVar17 == (undefined4 *)0x0) goto LAB_0c785994;
  cVar1 = *(char *)(puVar17 + 2);
  puVar14 = puVar17;
  puVar17 = (undefined4 *)*puVar17;
  goto joined_r0x0c785954;
}


