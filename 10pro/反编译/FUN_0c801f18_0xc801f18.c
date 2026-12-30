// FUN_0c801f18 @ 0xc801f18  (thumb)

int * FUN_0c801f18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int *piVar10;
  uint uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined1 auStack_30 [7];
  undefined1 auStack_29 [5];
  
  uVar12 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar12 == 0) {
    piVar2 = (int *)FUN_0c81f618(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
    if (*(code **)(*piVar2 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar3 = piVar2[0x4f];
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x48))();
    }
    if ((iVar3 == 0) || (iVar3 = FUN_0c81a740(), iVar3 == 0)) {
      piVar4 = (int *)FUN_0c689664(0x48);
      if (piVar4 != (int *)0x0) {
        FUN_0c7f9f10(piVar4,0);
      }
      FUN_0c7e2e64(piVar2,piVar4);
      uVar12 = FUN_0c689664(0x28);
      uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
      piVar5 = (int *)uVar12;
      if (piVar5 != (int *)0x0) {
        *piVar5 = 0x2cda7614;
        uVar12 = FUN_0c7ff068();
        uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
        piVar5[6] = 0;
        *piVar5 = 0x2cda773c;
        *(undefined1 *)(piVar5 + 9) = 0;
        piVar5[1] = (int)uVar12;
        piVar5[2] = param_1;
        piVar5[4] = 0;
        piVar5[5] = 3;
        piVar5[8] = (int)piVar2;
      }
      uVar13 = common_settings_ecb(param_1,uVar8,param_7,param_8);
      uVar7 = (undefined4)(uVar13 >> 0x20);
      piVar10 = (int *)uVar13;
      uVar8 = uVar7;
      if (0xfffffff4 < (uint)piVar5[5]) {
        FUN_0c7d63f8(piVar5[6],uVar7,piVar5[4]);
        uVar8 = extraout_r1_01;
      }
      *(ulonglong *)(piVar5 + 4) = uVar13;
      if (uVar13 < 0xfffffff500000000) {
        piVar5[6] = param_1;
      }
      else {
        *piVar10 = *piVar10 + 1;
        piVar5[6] = param_1;
        FUN_0c7d63f8(param_1,uVar8,piVar10,uVar7);
        uVar8 = extraout_r1;
      }
      uVar12 = app_flashlight_subscribe_task(param_1,uVar8,param_5,param_6,0x2cc9a044);
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar8 = (undefined4)uVar12;
      iVar3 = FUN_0c7d63b8(param_1,uVar7,uVar8,uVar7);
      if (iVar3 != 0) {
        iVar3 = FUN_0c7ff614(param_1,0x2cc050a4,param_5,param_6,0x2cc050a4);
        if ((iVar3 == 0) &&
           ((piVar2[0x5f] == 0 ||
            (uVar11 = (piVar2[0x5f] + piVar2[0x5e]) - 1,
            *(char *)(*(int *)(piVar2[0x5b] + (uVar11 >> 0xc) * 4) + (uVar11 & 0xfff)) == '\0')))) {
          uVar12 = FUN_0c689664(0x38);
          piVar2 = (int *)uVar12;
          if (piVar2 != (int *)0x0) {
            piVar2[2] = 0;
            *piVar2 = 0x2cda77b8;
            piVar2[1] = 0;
            if (piVar4 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = piVar4 + 2;
            }
            piVar2[5] = (int)piVar10;
            piVar2[10] = 0;
            piVar2[7] = param_1;
            piVar2[4] = 0x2cda78b0;
            piVar2[6] = 0x2cda78d0;
            piVar2[8] = (int)(piVar2 + 8);
            piVar2[9] = (int)(piVar2 + 8);
          }
          uVar12 = common_settings_ecb(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar8,uVar7);
          *(undefined8 *)(piVar2 + 0xc) = uVar12;
          (**(code **)(piVar2[4] + 0x14))(piVar2 + 4,param_1,0x106);
          piVar10 = piVar2 + 1;
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          piVar4[0xd] = (int)(piVar2 + 4);
          piVar6 = (int *)piVar4[0xe];
          piVar4[0xe] = (int)piVar2;
          if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)(*piVar6 + 8))();
            FUN_0c15ca60(piVar6);
          }
          iVar3 = *piVar10;
          *piVar10 = iVar3 + -1;
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            FUN_0c15ca60(piVar2);
          }
          iVar3 = *piVar10;
          *piVar10 = iVar3 + -1;
          uVar9 = 0;
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            FUN_0c15ca60(piVar2);
            uVar9 = extraout_r1_04;
          }
        }
        else {
          *(undefined1 *)(piVar5 + 9) = 1;
          uVar12 = app_signal(param_1,auStack_30,uVar8,uVar7,0x300000000,0,auStack_30);
          uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
          iVar3 = FUN_0c7d6290();
          if (iVar3 != 0) {
            goto_sport_waiting_page(param_1);
          }
          spec_report_init(param_1,auStack_29,(int)uVar12,uVar9);
          FUN_0c7d63f8(param_1,extraout_r1_02,(int)uVar12,uVar9);
          (**(code **)(*piVar4 + 0x2c))(piVar4,0x1106,auStack_29[0],0);
          uVar9 = extraout_r1_03;
        }
        FUN_0c7d63f8(param_1,uVar9,uVar8,uVar7);
        piVar2 = (int *)piVar4[0xf];
        piVar4[0xf] = (int)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        (**(code **)(*piVar4 + 0x44))(piVar4);
        return piVar4;
      }
      FUN_0c85475c(3,0x2cc9a5ec,0x2cc9a58c,0x34c);
      FUN_0c7d63f8(param_1,extraout_r1_00,uVar8,uVar7);
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    else {
      FUN_0c85475c(3,0x2cc9a5a8,0x2cc9a58c,0x33d,0x2cc9a58c);
    }
  }
  else {
    FUN_0c85475c(3,0x2cc9a420,0x2cc9a58c,0x337,0x2cc9a58c);
  }
  return (int *)0x0;
}


