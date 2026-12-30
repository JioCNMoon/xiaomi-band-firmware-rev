// FUN_0c7844e4 @ 0xc7844e4  (thumb)

void FUN_0c7844e4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  undefined4 auStack_88 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = param_1;
  FUN_0c130d20(6,0x2cc8566c,0x2cda0e74,0x541,param_1);
  if ((param_1 != 0) ||
     ((FUN_0c130d20(6,0x2cc856ac,0x2cda0e60,0x522,iVar2), iVar2 = iRam2013c4e4, iRam2013c4e4 == 0 &&
      (iVar2 = FUN_0c784070(), iVar2 == 0)))) {
    return;
  }
  FUN_0c21ce44(iVar2 + 0x1074);
  iVar17 = iVar2;
  while (piVar19 = *(int **)(iVar17 + 0x800), piVar19 == (int *)0x0) {
LAB_0c7846a6:
    iVar17 = iVar17 + 8;
    if (iVar17 == iVar2 + 0x800) {
      font_manager_check_font_file(iVar2 + 0x1074);
      return;
    }
  }
  piVar7 = (int *)*piVar19;
  do {
    piVar16 = piVar7;
    FUN_0c130d20(6,0x2cc856f8,0x2cda0e60,0x531,piVar19[2]);
    iVar1 = FUN_0c782728(piVar19[2]);
    iVar3 = *piVar19;
    piVar7 = (int *)piVar19[1];
    if (piVar7 == (int *)0x0) {
      *(int *)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8) = iVar3;
    }
    else {
      *piVar7 = iVar3;
    }
    if (iVar3 == 0) {
      *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8 + 0x804) = piVar7;
    }
    else {
      *(int **)(iVar3 + 4) = piVar7;
    }
    *piVar19 = 0;
    piVar19[1] = 0;
    aod_alarm_cb(piVar19[2]);
    puVar11 = (undefined4 *)piVar19[0x3b];
    if (puVar11 != (undefined4 *)0x0) {
      puVar20 = (undefined4 *)*puVar11;
      puVar18 = puVar11;
      do {
        puVar15 = puVar20;
        if (puVar11 != (undefined4 *)0x0) {
          if (puVar18 == puVar11) {
            piVar19[0x3b] = (int)puVar15;
            if ((undefined4 *)piVar19[0x3c] == puVar18) {
              piVar19[0x3c] = 0;
            }
            else {
              *puVar18 = 0;
            }
          }
          else {
            do {
              while (puVar20 = puVar11, puVar11 = (undefined4 *)*puVar20, puVar18 == puVar11) {
                if (piVar19[0x3b] != 0) {
                  if (puVar18 == (undefined4 *)piVar19[0x3c]) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = *puVar18;
                  }
                  if (puVar18 == (undefined4 *)piVar19[0x3c]) {
                    piVar19[0x3c] = (int)puVar20;
                  }
                  *puVar20 = uVar4;
                  *puVar11 = 0;
                  puVar11 = (undefined4 *)*puVar20;
                  if ((undefined4 *)*puVar20 == (undefined4 *)0x0) goto LAB_0c7845c6;
                }
              }
            } while (puVar11 != (undefined4 *)0x0);
          }
        }
LAB_0c7845c6:
        if (*(char *)(puVar18 + 0x2a) == '\x01') {
          func_0x0c4c8980(auStack_88,0,0x40);
          uStack_48 = puVar18[1];
          uStack_44 = puVar18[2];
          uStack_40 = puVar18[3];
          uStack_3c = puVar18[4];
          uStack_2c = puVar18[8];
          uStack_38 = puVar18[5];
          uStack_34 = puVar18[6];
          uStack_30 = puVar18[7];
          if (*(char *)(puVar18 + 0x19) != '\0') {
            puVar20 = auStack_88;
            puVar11 = puVar18 + 0x19;
            do {
              uVar4 = *puVar11;
              uVar5 = puVar11[1];
              uVar8 = puVar11[2];
              uVar12 = puVar11[3];
              puVar11 = puVar11 + 4;
              *puVar20 = uVar4;
              puVar20[1] = uVar5;
              puVar20[2] = uVar8;
              puVar20[3] = uVar12;
              puVar20 = puVar20 + 4;
            } while (puVar11 != puVar18 + 0x29);
          }
          iVar1 = FUN_0c784428(auStack_88);
          if (iVar1 != 0) {
            for (piVar7 = *(int **)(iVar1 + 0xc); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
              if (0 < piVar7[3]) {
                iVar1 = 0;
                piVar6 = piVar7 + 3;
                do {
                  piVar6 = piVar6 + 1;
                  iVar1 = iVar1 + 1;
                  if (piVar19[3] == *piVar6) {
                    uVar9 = piVar7[2];
                    if ((0xfffffffc < uVar9 - 1 && uVar9 != 0xfffffffe) ||
                       ((uVar9 & piVar19[0x10]) != 0)) {
                      iVar1 = FUN_0c7897f0(6,3,0xe0);
                      if (iVar1 != 0) {
                        func_0x0c4c8db0(iVar1 + 0xc,puVar18 + 1,0xa4);
                        piVar6 = (int *)(iVar1 + 0xb0);
                        piVar14 = piVar19 + 3;
                        do {
                          piVar13 = piVar14;
                          piVar10 = piVar6;
                          iVar22 = piVar13[1];
                          iVar21 = piVar13[2];
                          iVar3 = piVar13[3];
                          piVar14 = piVar13 + 4;
                          *piVar10 = *piVar13;
                          piVar10[1] = iVar22;
                          piVar10[2] = iVar21;
                          piVar10[3] = iVar3;
                          piVar6 = piVar10 + 4;
                        } while (piVar14 != piVar19 + 0xf);
                        iVar3 = piVar13[5];
                        piVar10[4] = *piVar14;
                        piVar10[5] = iVar3;
                        *(undefined4 *)(iVar1 + 0xe8) = 1;
                        FUN_0c78ab6c(iVar1,piVar7[1]);
                        FUN_0c78982c(iVar1);
                      }
                      goto LAB_0c7847a4;
                    }
                    FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,piVar19[0x10]);
                    goto LAB_0c784774;
                  }
                } while (piVar7[3] != iVar1);
              }
              FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,piVar19[3]);
LAB_0c784774:
              FUN_0c130d20(6,0x2cc8555c,0x2cda106c,0xff,piVar19 + 0xc,piVar19[3],piVar19[0x10]);
              FUN_0c130d20(6,0x2cc855b8,0x2cda106c,0x103,puVar18 + 1);
LAB_0c7847a4:
            }
          }
        }
        aod_alarm_cb(puVar18);
        if (puVar15 == (undefined4 *)0x0) break;
        puVar11 = (undefined4 *)piVar19[0x3b];
        puVar20 = (undefined4 *)*puVar15;
        puVar18 = puVar15;
      } while( true );
    }
    puVar11 = (undefined4 *)piVar19[0x3d];
    if (puVar11 != (undefined4 *)0x0) {
      puVar20 = (undefined4 *)*puVar11;
      puVar18 = puVar11;
      do {
        puVar15 = puVar20;
        if (puVar11 != (undefined4 *)0x0) {
          if (puVar18 == puVar11) {
            piVar19[0x3d] = (int)puVar15;
            if ((undefined4 *)piVar19[0x3e] == puVar18) {
              piVar19[0x3e] = 0;
            }
          }
          else {
            do {
              while (puVar20 = puVar11, puVar11 = (undefined4 *)*puVar20, puVar18 == puVar11) {
                if (piVar19[0x3d] != 0) {
                  if (puVar18 == (undefined4 *)piVar19[0x3e]) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = *puVar18;
                  }
                  if (puVar18 == (undefined4 *)piVar19[0x3e]) {
                    piVar19[0x3e] = (int)puVar20;
                  }
                  *puVar20 = uVar4;
                  *puVar11 = 0;
                  puVar11 = (undefined4 *)*puVar20;
                  if ((undefined4 *)*puVar20 == (undefined4 *)0x0) goto LAB_0c78463e;
                }
              }
            } while (puVar11 != (undefined4 *)0x0);
          }
        }
LAB_0c78463e:
        aod_alarm_cb(puVar18[1]);
        aod_alarm_cb(puVar18);
        if (puVar15 == (undefined4 *)0x0) break;
        puVar11 = (undefined4 *)piVar19[0x3d];
        puVar20 = (undefined4 *)*puVar15;
        puVar18 = puVar15;
      } while( true );
    }
    aod_alarm_cb(piVar19);
    *(int *)(iVar2 + 0x1048) = *(int *)(iVar2 + 0x1048) + -1;
    if (piVar16 == (int *)0x0) goto LAB_0c7846a6;
    piVar7 = (int *)*piVar16;
    piVar19 = piVar16;
  } while( true );
}


