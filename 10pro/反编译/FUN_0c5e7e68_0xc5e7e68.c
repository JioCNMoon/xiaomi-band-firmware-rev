// FUN_0c5e7e68 @ 0xc5e7e68  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c5e7e68(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iStack_5c;
  undefined1 auStack_54 [6];
  undefined2 uStack_4e;
  undefined4 uStack_48;
  undefined *puStack_40;
  undefined *puStack_34;
  
  iVar8 = 0;
  iStack_5c = 0;
  do {
    iVar11 = param_1[1] + iVar8;
    uVar5 = *(undefined4 *)(iVar11 + 0x20);
    uVar2 = *(undefined4 *)(iVar11 + 8);
    uVar3 = *(undefined4 *)(iVar11 + 4);
    uVar10 = *(undefined4 *)(param_1[1] + iVar8);
    FUN_0c130d20(6,0x2cbf7260,0x2cbf71b0,0x2cd43324,uVar10,uVar3,uVar2,uVar5);
    piVar6 = (int *)(param_1[1] + iVar8);
    cVar1 = (char)piVar6[4];
    if (piVar6[8] == 200) {
      if (cVar1 == '\x02') {
        iVar11 = FUN_0c67e40c(piVar6[6],piVar6[7]);
        iVar9 = *piVar6;
        if (iVar9 == 4) {
          iVar9 = piVar6[1];
          if (iVar9 == 2) {
            if (piVar6[2] != 2) goto LAB_0c5e7e84;
            if (iVar11 == 0) {
              FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd43324,uVar10,uVar3,uVar2,uVar5);
              uRam200de394 = 0;
            }
            else {
              if (iVar11 != 2) goto LAB_0c5e7e84;
              FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd43324,uVar10,uVar3,uVar2,uVar5);
              uRam200de394 = 1;
            }
            iVar9 = *(int *)(param_1[1] + iVar8);
            piVar6 = (int *)(param_1[1] + iVar8);
            if (iVar9 != 4) goto LAB_0c5e7fa4;
            iVar9 = piVar6[1];
          }
          if ((iVar9 != 4) || (piVar6[2] != 1)) goto LAB_0c5e7e84;
          FUN_0c130d20(6,0x2cbf8c3c,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
          iVar9 = *(int *)(param_1[1] + iVar8);
          piVar6 = (int *)(param_1[1] + iVar8);
          iRam200de390 = iVar11;
        }
LAB_0c5e7fa4:
        if (iVar9 == 0x15) {
          if (piVar6[1] == 3) {
            iVar9 = piVar6[2];
            if (iVar9 == 1) {
              FUN_0c130d20(6,0x2cbf9af8,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de378 = iVar11;
            }
            else if (iVar9 == 2) {
              FUN_0c130d20(6,0x2cbf9b10,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de37c = iVar11;
            }
            else if (iVar9 == 3) {
              FUN_0c130d20(6,0x2cbf9b28,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de380 = iVar11;
            }
            else if (iVar9 == 4) {
              FUN_0c130d20(6,0x2cbf9b4c,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de384 = iVar11;
            }
            else if (iVar9 == 5) {
              FUN_0c130d20(6,0x2cbf9b6c,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de3d8 = iVar11;
            }
            else if (iVar9 == 6) {
              FUN_0c130d20(6,0x2cbf9b8c,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de3dc = iVar11;
            }
            else if (iVar9 == 9) {
              FUN_0c130d20(6,0x2cbf9ba8,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
              iRam200de38c = iVar11;
            }
          }
          else if (((piVar6[1] == 1) && (piVar6[2] == 1)) &&
                  (iVar9 = iVar11,
                  FUN_0c130d20(6,0x2cbf9bc8,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5),
                  iRam200de388 = iVar11, iVar11 == 2)) {
            if (((cRam20124161 == '\0') || (iRam200de3d8 == -1)) ||
               ((iRam200de384 == -1 || (iRam200de380 == -1)))) {
              FUN_0c130d20(4,0x2cbf9c14,0x2cbf71b0,0x2cd43324,iVar9,uVar3,uVar2,uVar5);
            }
            else {
              FUN_0c130d20(6,0x2cbf9be0,0x2cbf71b0,0x2cd43324,iVar9,uVar3,uVar2,uVar5);
              iVar11 = FUN_0c5e0da0();
              if (iVar11 == 0) {
                func_0x0c4c8980(auStack_54,0,0x2c);
                uStack_4e = 0x53;
                uStack_48 = 0x55;
                puStack_40 = &UNK_0ca461f1;
                puStack_34 = &UNK_0ca4621d;
                (*pcRam200eb6e8)(auStack_54);
              }
              else {
                FUN_0c5e0da0();
                FUN_0c5e1390();
              }
            }
          }
        }
      }
      else if (cVar1 == '\x03') {
        iVar11 = *piVar6;
        if (iVar11 == 0x15) {
          if ((piVar6[1] != 3) || (piVar6[2] != 8)) goto LAB_0c5e7e84;
          iVar11 = piVar6[6];
          FUN_0c130d20(6,0x2cbf9c38,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
          uRam200de3e8 = FUN_0c1306b4(iVar11);
          iVar11 = *(int *)(param_1[1] + iVar8);
          piVar6 = (int *)(param_1[1] + iVar8);
        }
        if (((iVar11 == 0xe) && (piVar6[1] == 2)) && (piVar6[2] == 4)) {
          iVar11 = piVar6[6];
          FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd43324,iVar11,uVar3,uVar2,uVar5);
          FUN_0c130bd8(0x200de395,iVar11,0x3f);
        }
      }
      else if (((cVar1 == '\x04') && (*piVar6 == 0x15)) && ((piVar6[1] == 3 && (piVar6[2] == 7)))) {
        iVar11 = FUN_0c175e18(piVar6[6]);
        if (iVar11 == 0) {
LAB_0c5e823e:
          if (0 < iRam200de3e0) {
LAB_0c5e8246:
            iVar9 = 0;
            do {
              if (iRam200de3e4 == 0) goto LAB_0c5e825e;
              while (*(int *)(iRam200de3e4 + iVar9 * 4) == 0) {
                iVar9 = iVar9 + 1;
                if (iRam200de3e0 <= iVar9) goto LAB_0c5e829e;
              }
              aod_alarm_cb();
              *(undefined4 *)(iRam200de3e4 + iVar9 * 4) = 0;
              iVar9 = iVar9 + 1;
            } while (iVar9 < iRam200de3e0);
          }
LAB_0c5e829e:
          if (iRam200de3e4 != 0) {
            aod_alarm_cb(iRam200de3e4);
            iRam200de3e4 = 0;
          }
LAB_0c5e825e:
          iRam200de3e0 = 0;
          png_set_keep_unknown_chunks(iVar11);
        }
        else {
          iRam200de3e0 = FUN_0c17607c();
          if (0 < iRam200de3e0) {
            iRam200de3e4 = async_complete_screen_state_change(iRam200de3e0,4);
            if (iRam200de3e4 == 0) goto LAB_0c5e8246;
            piVar6 = *(int **)(iVar11 + 8);
            if (piVar6 != (int *)0x0) {
              iVar9 = 0;
              do {
                iVar4 = FUN_0c176abc(piVar6);
                iVar7 = iRam200de3e4;
                if ((iVar4 == 0) || (piVar6[4] == 0)) goto LAB_0c5e823e;
                uVar2 = FUN_0c1306b4();
                *(undefined4 *)(iVar7 + iVar9 * 4) = uVar2;
                iVar7 = *(int *)(iRam200de3e4 + iVar9 * 4);
                if (iVar7 == 0) goto LAB_0c5e823e;
                FUN_0c130d20(6,0x2cbf9c5c,0x2cbf71b0,0x2cd43324,iVar9,iVar7);
                piVar6 = (int *)*piVar6;
                iVar9 = iVar9 + 1;
              } while (piVar6 != (int *)0x0);
            }
          }
          png_set_keep_unknown_chunks(iVar11);
        }
      }
    }
LAB_0c5e7e84:
    iStack_5c = iStack_5c + 1;
    iVar8 = iVar8 + 0x28;
    if (*param_1 <= iStack_5c) {
      return;
    }
  } while( true );
}


