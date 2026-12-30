// FUN_0c5e80d4 @ 0xc5e80d4  (thumb)

void FUN_0c5e80d4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  int *unaff_r5;
  int iVar7;
  int *unaff_r7;
  int unaff_r11;
  int iVar8;
  
  do {
    if (param_4[2] != 2) goto LAB_0c5e7e84;
    if (param_1 == 0) {
      FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd43324);
      iVar4 = unaff_r11;
    }
    else {
      if (param_1 != 2) goto LAB_0c5e7e84;
      FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd43324);
      iVar4 = 1;
    }
    uRam200de394 = (undefined1)iVar4;
    iVar4 = *(int *)(unaff_r5[1] + unaff_r4);
    param_4 = (int *)(unaff_r5[1] + unaff_r4);
    param_1 = unaff_r11;
    if (iVar4 != 4) goto LAB_0c5e7fa4;
    iVar4 = param_4[1];
    do {
      if (iVar4 != 4) goto LAB_0c5e7e84;
      if (param_4[2] != 1) goto LAB_0c5e7e84;
      FUN_0c130d20(6,0x2cbf8c3c,0x2cbf71b0,0x2cd43324);
      iVar4 = *(int *)(unaff_r5[1] + unaff_r4);
      param_4 = (int *)(unaff_r5[1] + unaff_r4);
      iRam200de390 = param_1;
LAB_0c5e7fa4:
      do {
        if (iVar4 == 0x15) {
          if (param_4[1] == 3) {
            iVar4 = param_4[2];
            if (iVar4 == 1) {
              FUN_0c130d20(6,0x2cbf9af8,0x2cbf71b0,0x2cd43324);
              iRam200de378 = param_1;
            }
            else if (iVar4 == 2) {
              FUN_0c130d20(6,0x2cbf9b10,0x2cbf71b0,0x2cd43324);
              iRam200de37c = param_1;
            }
            else if (iVar4 == 3) {
              FUN_0c130d20(6,0x2cbf9b28,0x2cbf71b0,0x2cd43324);
              iRam200de380 = param_1;
            }
            else if (iVar4 == 4) {
              FUN_0c130d20(6,0x2cbf9b4c,0x2cbf71b0,0x2cd43324);
              iRam200de384 = param_1;
            }
            else if (iVar4 == 5) {
              FUN_0c130d20(6,0x2cbf9b6c,0x2cbf71b0,0x2cd43324);
              iRam200de3d8 = param_1;
            }
            else if (iVar4 == 6) {
              FUN_0c130d20(6,0x2cbf9b8c,0x2cbf71b0,0x2cd43324);
              iRam200de3dc = param_1;
            }
            else if (iVar4 == 9) {
              FUN_0c130d20(6,0x2cbf9ba8,0x2cbf71b0,0x2cd43324);
              iRam200de38c = param_1;
            }
          }
          else if ((param_4[1] == 1) && (param_4[2] == 1)) {
            FUN_0c130d20(6,0x2cbf9bc8,0x2cbf71b0,0x2cd43324);
            iRam200de388 = param_1;
            if (param_1 == 2) {
              if ((((cRam20124161 == '\0') || (iRam200de3d8 == -1)) || (iRam200de384 == -1)) ||
                 (iRam200de380 == -1)) {
                FUN_0c130d20(4,0x2cbf9c14,0x2cbf71b0,0x2cd43324);
              }
              else {
                FUN_0c130d20(6,0x2cbf9be0,0x2cbf71b0,0x2cd43324);
                iVar4 = FUN_0c5e0da0();
                if (iVar4 == 0) {
                  func_0x0c4c8980(unaff_r7 + 5,0,0x2c);
                  *(undefined2 *)((int)unaff_r7 + 0x1a) = 0x53;
                  unaff_r7[8] = 0x55;
                  unaff_r7[10] = (int)&UNK_0ca461f1;
                  unaff_r7[0xd] = (int)&UNK_0ca4621d;
                  (*pcRam200eb6e8)(unaff_r7 + 5);
                }
                else {
                  FUN_0c5e0da0();
                  FUN_0c5e1390();
                }
              }
            }
          }
        }
LAB_0c5e7e84:
        while( true ) {
          do {
            iVar4 = unaff_r7[3];
            iVar5 = *unaff_r5;
            unaff_r7[3] = iVar4 + 1;
            unaff_r4 = unaff_r4 + 0x28;
            if (iVar5 <= iVar4 + 1) {
              return;
            }
            FUN_0c130d20(6);
            piVar6 = (int *)(unaff_r5[1] + unaff_r4);
            cVar1 = (char)piVar6[4];
          } while (piVar6[8] != 200);
          if (cVar1 == '\x02') break;
          if (cVar1 == '\x03') {
            iVar4 = *piVar6;
            if (iVar4 == 0x15) goto LAB_0c5e8068;
            goto LAB_0c5e8032;
          }
          if ((((cVar1 == '\x04') && (*piVar6 == 0x15)) && (piVar6[1] == 3)) && (piVar6[2] == 7)) {
            iVar4 = FUN_0c175e18(piVar6[6]);
            unaff_r7[1] = iVar4;
            if (iVar4 == 0) {
              iVar4 = 0x200de320;
LAB_0c5e823e:
              iVar5 = *(int *)(iVar4 + 0xc0);
              iVar2 = *(int *)(iVar4 + 0xc4);
              if (0 < iVar5) {
LAB_0c5e8246:
                unaff_r7[2] = (int)unaff_r5;
                iVar8 = 0;
                iVar7 = unaff_r7[3];
                do {
                  if (iVar2 == 0) {
                    unaff_r5 = (int *)unaff_r7[2];
                    unaff_r7[3] = iVar7;
                    goto LAB_0c5e825e;
                  }
                  while (*(int *)(iVar2 + iVar8 * 4) == 0) {
                    iVar8 = iVar8 + 1;
                    if (iVar5 <= iVar8) goto LAB_0c5e8296;
                  }
                  aod_alarm_cb();
                  *(undefined4 *)(*(int *)(iVar4 + 0xc4) + iVar8 * 4) = 0;
                  iVar8 = iVar8 + 1;
                  iVar5 = *(int *)(iVar4 + 0xc0);
                  iVar2 = *(int *)(iVar4 + 0xc4);
                } while (iVar8 < iVar5);
LAB_0c5e8296:
                unaff_r5 = (int *)unaff_r7[2];
                unaff_r7[3] = iVar7;
              }
              if (iVar2 != 0) {
                unaff_r7[2] = iVar4;
                aod_alarm_cb(iVar2);
                iVar4 = unaff_r7[2];
                *(undefined4 *)(iVar4 + 0xc4) = 0;
              }
LAB_0c5e825e:
              iVar5 = unaff_r7[1];
              *(undefined4 *)(iVar4 + 0xc0) = 0;
              png_set_keep_unknown_chunks(iVar5);
            }
            else {
              iVar4 = FUN_0c17607c();
              iRam200de3e0 = iVar4;
              if (0 < iVar4) {
                unaff_r7[2] = 0x200de320;
                iVar5 = async_complete_screen_state_change(iVar4,4);
                iVar4 = unaff_r7[2];
                *(int *)(iVar4 + 0xc4) = iVar5;
                if (iVar5 == 0) {
                  iVar5 = *(int *)(iVar4 + 0xc0);
                  iVar2 = *(int *)(iVar4 + 0xc4);
                  goto LAB_0c5e8246;
                }
                piVar6 = *(int **)(unaff_r7[1] + 8);
                if (piVar6 != (int *)0x0) {
                  unaff_r7[2] = unaff_r4;
                  iVar5 = 0;
                  do {
                    iVar2 = FUN_0c176abc(piVar6);
                    if (iVar2 == 0) {
LAB_0c5e82b4:
                      unaff_r4 = unaff_r7[2];
                      goto LAB_0c5e823e;
                    }
                    iVar2 = piVar6[4];
                    *unaff_r7 = *(int *)(iVar4 + 0xc4);
                    if (iVar2 == 0) goto LAB_0c5e82b4;
                    uVar3 = FUN_0c1306b4();
                    *(undefined4 *)(*unaff_r7 + iVar5 * 4) = uVar3;
                    if (*(int *)(*(int *)(iVar4 + 0xc4) + iVar5 * 4) == 0) goto LAB_0c5e82b4;
                    FUN_0c130d20(6,0x2cbf9c5c,0x2cbf71b0,0x2cd43324);
                    piVar6 = (int *)*piVar6;
                    iVar5 = iVar5 + 1;
                  } while (piVar6 != (int *)0x0);
                  unaff_r4 = unaff_r7[2];
                }
              }
              png_set_keep_unknown_chunks(unaff_r7[1]);
            }
          }
        }
        iVar4 = piVar6[6];
        iVar5 = piVar6[7];
        unaff_r7[2] = (int)piVar6;
        param_1 = FUN_0c67e40c(iVar4,iVar5);
        param_4 = (int *)unaff_r7[2];
        iVar4 = *param_4;
      } while (iVar4 != 4);
      iVar4 = param_4[1];
      unaff_r11 = param_1;
    } while (iVar4 != 2);
  } while( true );
LAB_0c5e8068:
  if ((piVar6[1] == 3) && (piVar6[2] == 8)) {
    iVar4 = piVar6[6];
    FUN_0c130d20(6,0x2cbf9c38,0x2cbf71b0,0x2cd43324);
    uRam200de3e8 = FUN_0c1306b4(iVar4);
    iVar4 = *(int *)(unaff_r5[1] + unaff_r4);
    piVar6 = (int *)(unaff_r5[1] + unaff_r4);
LAB_0c5e8032:
    if (((iVar4 == 0xe) && (piVar6[1] == 2)) && (piVar6[2] == 4)) {
      iVar4 = piVar6[6];
      FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd43324);
      FUN_0c130bd8(0x200de395,iVar4,0x3f);
    }
  }
  goto LAB_0c5e7e84;
}


