// FUN_0c785300 @ 0xc785300  (thumb)

void FUN_0c785300(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 auStack_88 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar4 = FUN_0c784070(), iVar4 != 0)) {
    iVar1 = FUN_0c782728(param_1);
    FUN_0c21ce44(iVar4 + 0x1074);
    iVar1 = iVar4 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8;
    puVar15 = *(undefined4 **)(iVar1 + 0x800);
    if (puVar15 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*puVar15;
      do {
        puVar12 = puVar9;
        iVar2 = func_0x0c4c9518(param_1,puVar15[2]);
        if (iVar2 == 0) {
          puVar9 = (undefined4 *)puVar15[1];
          if (puVar9 == (undefined4 *)0x0) {
            *(undefined4 **)(iVar1 + 0x800) = puVar12;
          }
          else {
            *puVar9 = puVar12;
          }
          if (puVar12 == (undefined4 *)0x0) {
            *(undefined4 **)(iVar1 + 0x804) = puVar9;
          }
          else {
            puVar12[1] = puVar9;
          }
          *puVar15 = 0;
          puVar15[1] = 0;
          aod_alarm_cb(puVar15[2]);
          puVar9 = (undefined4 *)puVar15[0x3b];
          if (puVar9 != (undefined4 *)0x0) {
            puVar17 = (undefined4 *)*puVar9;
            puVar16 = puVar9;
            do {
              puVar14 = puVar17;
              if (puVar9 != (undefined4 *)0x0) {
                if (puVar16 == puVar9) {
                  puVar15[0x3b] = puVar14;
                  if ((undefined4 *)puVar15[0x3c] == puVar16) {
                    puVar15[0x3c] = 0;
                  }
                  else {
                    *puVar16 = 0;
                  }
                }
                else {
                  do {
                    while (puVar17 = puVar9, puVar9 = (undefined4 *)*puVar17, puVar16 == puVar9) {
                      if (puVar15[0x3b] != 0) {
                        if (puVar16 == (undefined4 *)puVar15[0x3c]) {
                          uVar3 = 0;
                        }
                        else {
                          uVar3 = *puVar16;
                        }
                        if (puVar16 == (undefined4 *)puVar15[0x3c]) {
                          puVar15[0x3c] = puVar17;
                        }
                        *puVar17 = uVar3;
                        *puVar9 = 0;
                        puVar9 = (undefined4 *)*puVar17;
                        if ((undefined4 *)*puVar17 == (undefined4 *)0x0) goto LAB_0c7853b6;
                      }
                    }
                  } while (puVar9 != (undefined4 *)0x0);
                }
              }
LAB_0c7853b6:
              if (*(char *)(puVar16 + 0x2a) == '\x01') {
                func_0x0c4c8980(auStack_88,0,0x40);
                uStack_48 = puVar16[1];
                uStack_44 = puVar16[2];
                uStack_40 = puVar16[3];
                uStack_3c = puVar16[4];
                uStack_38 = puVar16[5];
                uStack_34 = puVar16[6];
                uStack_30 = puVar16[7];
                uStack_2c = puVar16[8];
                if (*(char *)(puVar16 + 0x19) != '\0') {
                  puVar17 = auStack_88;
                  puVar9 = puVar16 + 0x19;
                  do {
                    uVar3 = *puVar9;
                    uVar5 = puVar9[1];
                    uVar6 = puVar9[2];
                    uVar10 = puVar9[3];
                    puVar9 = puVar9 + 4;
                    *puVar17 = uVar3;
                    puVar17[1] = uVar5;
                    puVar17[2] = uVar6;
                    puVar17[3] = uVar10;
                    puVar17 = puVar17 + 4;
                  } while (puVar9 != puVar16 + 0x29);
                }
                iVar2 = FUN_0c784428(auStack_88);
                if (iVar2 != 0) {
                  for (piVar13 = *(int **)(iVar2 + 0xc); piVar13 != (int *)0x0;
                      piVar13 = (int *)*piVar13) {
                    if (0 < piVar13[3]) {
                      iVar2 = 0;
                      piVar7 = piVar13 + 3;
                      do {
                        piVar7 = piVar7 + 1;
                        iVar2 = iVar2 + 1;
                        if (puVar15[3] == *piVar7) {
                          if ((0xfffffffd < piVar13[2] - 1U) || ((piVar13[2] & puVar15[0x10]) != 0))
                          {
                            iVar2 = FUN_0c7897f0(6,3,0xe0);
                            if (iVar2 != 0) {
                              func_0x0c4c8db0(iVar2 + 0xc,puVar16 + 1,0xa4);
                              puVar9 = (undefined4 *)(iVar2 + 0xb0);
                              puVar17 = puVar15 + 3;
                              do {
                                puVar11 = puVar17;
                                puVar8 = puVar9;
                                uVar6 = puVar11[1];
                                uVar3 = puVar11[2];
                                uVar5 = puVar11[3];
                                puVar17 = puVar11 + 4;
                                *puVar8 = *puVar11;
                                puVar8[1] = uVar6;
                                puVar8[2] = uVar3;
                                puVar8[3] = uVar5;
                                puVar9 = puVar8 + 4;
                              } while (puVar17 != puVar15 + 0xf);
                              uVar3 = puVar11[5];
                              puVar8[4] = *puVar17;
                              puVar8[5] = uVar3;
                              *(undefined4 *)(iVar2 + 0xe8) = 3;
                              FUN_0c78ab6c(iVar2,piVar13[1]);
                              FUN_0c78982c(iVar2);
                            }
                            goto LAB_0c78551e;
                          }
                          FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,puVar15[0x10]);
                          goto LAB_0c7854f0;
                        }
                      } while (iVar2 != piVar13[3]);
                    }
                    FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,puVar15[3]);
LAB_0c7854f0:
                    FUN_0c130d20(6,0x2cc8555c,0x2cda106c,0xff,puVar15 + 0xc,puVar15[3],puVar15[0x10]
                                );
                    FUN_0c130d20(6,0x2cc855b8,0x2cda106c,0x103,puVar16 + 1);
LAB_0c78551e:
                  }
                }
              }
              aod_alarm_cb(puVar16);
              if (puVar14 == (undefined4 *)0x0) break;
              puVar9 = (undefined4 *)puVar15[0x3b];
              puVar17 = (undefined4 *)*puVar14;
              puVar16 = puVar14;
            } while( true );
          }
          aod_alarm_cb(puVar15);
          *(int *)(iVar4 + 0x1048) = *(int *)(iVar4 + 0x1048) + -1;
          FUN_0c130d20(6,0x2cc856f8,0x2cda0f4c,0x334,param_1);
        }
        if (puVar12 == (undefined4 *)0x0) break;
        puVar9 = (undefined4 *)*puVar12;
        puVar15 = puVar12;
      } while( true );
    }
    font_manager_check_font_file(iVar4 + 0x1074);
  }
  return;
}


