// FUN_0c5e9368 @ 0xc5e9368  (thumb)

void FUN_0c5e9368(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_4c [6];
  undefined2 uStack_46;
  undefined4 uStack_40;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  iVar7 = *param_1;
  if (iVar7 < 1) {
    return;
  }
  iVar3 = 0;
LAB_0c5e938a:
  do {
    iVar5 = param_1[1];
    iVar6 = iVar3 * 0x20;
    iVar4 = iVar5 + iVar3 * 0x20;
    if (*(char *)(iVar4 + 0x10) != '\x02') {
      if (*(char *)(iVar4 + 0x10) == '\x03') {
        iVar5 = *(int *)(iVar5 + iVar6);
        if (iVar5 == 0xe) {
          if ((*(int *)(iVar4 + 4) != 2) || (*(int *)(iVar4 + 8) != 4)) goto LAB_0c5e9384;
          uVar2 = *(undefined4 *)(iVar4 + 0x18);
          FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd43374,uVar2);
          FUN_0c130bd8(0x200de395,uVar2,0x3f);
          FUN_0c5ea64c(0x200de395,iRam200de390,uRam200de394);
          iVar5 = *(int *)(param_1[1] + iVar6);
          iVar4 = param_1[1] + iVar6;
        }
        if (((iVar5 == 0x15) && (*(int *)(iVar4 + 4) == 3)) && (*(int *)(iVar4 + 8) == 8)) {
          uVar2 = *(undefined4 *)(iVar4 + 0x18);
          FUN_0c130d20(6,0x2cbf9c38,0x2cbf71b0,0x2cd43374,uVar2);
          if (iRam200de3e8 != 0) {
            aod_alarm_cb();
          }
          iRam200de3e8 = FUN_0c1306b4(uVar2);
          FUN_0c5ea778();
          FUN_0c5e9de4();
        }
        goto LAB_0c5e93e0;
      }
      goto LAB_0c5e9384;
    }
    iVar1 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
    iVar5 = *(int *)(iVar5 + iVar6);
    if (iVar5 == 4) {
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 == 2) {
        if (*(int *)(iVar4 + 8) != 2) goto LAB_0c5e9384;
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd43374);
          uRam200de394 = 0;
        }
        else if (iVar1 == 2) {
          FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd43374);
          uRam200de394 = 1;
        }
        FUN_0c5ea64c(0x200de395,iRam200de390,uRam200de394);
        iVar4 = param_1[1] + iVar6;
        iVar5 = *(int *)(param_1[1] + iVar6);
        if (iVar5 != 4) goto LAB_0c5e93ae;
        iVar5 = *(int *)(iVar4 + 4);
      }
      if ((iVar5 != 4) || (*(int *)(iVar4 + 8) != 1)) goto LAB_0c5e93e0;
      FUN_0c130d20(6,0x2cbf8c3c,0x2cbf71b0,0x2cd43374,iVar1);
      iRam200de390 = iVar1;
      FUN_0c5ea64c(0x200de395,iVar1,uRam200de394);
      iVar4 = param_1[1] + iVar6;
      iVar5 = *(int *)(param_1[1] + iVar6);
    }
LAB_0c5e93ae:
    if (iVar5 != 0x15) {
LAB_0c5e93e0:
      iVar7 = *param_1;
      iVar3 = iVar3 + 1;
      if (iVar7 <= iVar3) {
        return;
      }
      goto LAB_0c5e938a;
    }
    if (*(int *)(iVar4 + 4) == 3) {
      if (*(int *)(iVar4 + 8) == 1) {
        FUN_0c130d20(6,0x2cbf9af8,0x2cbf71b0,0x2cd43374,iVar1);
        iVar4 = param_1[1] + iVar6;
        iRam200de378 = iVar1;
        if (*(int *)(param_1[1] + iVar6) != 0x15) goto LAB_0c5e93e0;
        if (*(int *)(iVar4 + 4) != 3) goto LAB_0c5e93ba;
      }
      if (*(int *)(iVar4 + 8) == 2) {
        FUN_0c130d20(6,0x2cbf9b10,0x2cbf71b0,0x2cd43374,iVar1);
        iRam200de37c = iVar1;
        FUN_0c5e7a30();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar6) != 0x15) goto LAB_0c5e93e0;
      }
      if (*(int *)(iVar4 + 4) != 3) goto LAB_0c5e93ba;
      if (*(int *)(iVar4 + 8) == 3) {
        FUN_0c130d20(6,0x2cbf9b28,0x2cbf71b0,0x2cd43374,iVar1);
        iRam200de380 = iVar1;
        FUN_0c5e7a30();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar6) != 0x15) goto LAB_0c5e93e0;
        goto LAB_0c5e93ba;
      }
LAB_0c5e9556:
      if (*(int *)(iVar4 + 8) == 4) {
        FUN_0c130d20(6,0x2cbf9b4c,0x2cbf71b0,0x2cd43374,iVar1);
        iVar4 = param_1[1] + iVar6;
        iRam200de384 = iVar1;
        if (*(int *)(param_1[1] + iVar6) != 0x15) goto LAB_0c5e93e0;
        goto LAB_0c5e93c2;
      }
LAB_0c5e955e:
      if (*(int *)(iVar4 + 8) == 5) {
        iVar7 = iVar1;
        FUN_0c130d20(6,0x2cbf9b6c,0x2cbf71b0,0x2cd43374,iVar1);
        iRam200de3d8 = iVar1;
        iVar4 = FUN_0c9d9928(0x53000e);
        if ((iVar4 != 0) && (0 < iRam200de3d8)) {
          FUN_0c130d20(6,0x2cbf9f38,0x2cbf71b0,0x2cd43374,iVar7);
          FUN_0c9d9860(0x53000e);
        }
        FUN_0c5e8b20(1);
        FUN_0c5ea6c8();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar6) != 0x15) goto LAB_0c5e93e0;
        goto LAB_0c5e93ca;
      }
LAB_0c5e9564:
      if (*(int *)(iVar4 + 8) == 6) {
        FUN_0c130d20(6,0x2cbf9b8c,0x2cbf71b0,0x2cd43374,iVar1);
        iRam200de3dc = iVar1;
        FUN_0c5ea778();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar6) != 0x15) goto LAB_0c5e93e0;
        goto LAB_0c5e93d2;
      }
LAB_0c5e956a:
      if (*(int *)(iVar4 + 8) == 9) {
        FUN_0c130d20(6,0x2cbf9ba8,0x2cbf71b0,0x2cd43374,iVar1);
        iRam200de38c = iVar1;
        FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43350);
        if (iRam200de38c == 0) {
          FUN_0c9d9860(0x53000e);
        }
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar6) == 0x15) goto LAB_0c5e93da;
      }
      goto LAB_0c5e93e0;
    }
LAB_0c5e93ba:
    if (*(int *)(iVar4 + 4) == 3) goto LAB_0c5e9556;
LAB_0c5e93c2:
    if (*(int *)(iVar4 + 4) == 3) goto LAB_0c5e955e;
LAB_0c5e93ca:
    if (*(int *)(iVar4 + 4) == 3) goto LAB_0c5e9564;
LAB_0c5e93d2:
    if (*(int *)(iVar4 + 4) == 3) goto LAB_0c5e956a;
LAB_0c5e93da:
    if ((*(int *)(iVar4 + 4) != 1) || (*(int *)(iVar4 + 8) != 1)) goto LAB_0c5e93e0;
    iVar7 = iVar1;
    FUN_0c130d20(6,0x2cbf9bc8,0x2cbf71b0,0x2cd43374,iVar1);
    iRam200de388 = iVar1;
    if ((cRam20124161 == '\0') ||
       (((iRam200de3d8 == -1 || (iRam200de384 == -1)) || (iRam200de380 == -1)))) {
      FUN_0c130d20(4,0x2cbf9c14,0x2cbf71b0,0x2cd43374,iVar7);
      iVar7 = *param_1;
    }
    else {
      FUN_0c130d20(6,0x2cbf9f5c,0x2cbf71b0,0x2cd43334,iVar1,iRam200de378);
      if (iRam200de388 == 2) {
        if (iRam200de378 == 1) {
          miwear_local_bind_with_remote();
          FUN_0c5e9268();
          iVar7 = *param_1;
        }
        else {
          iVar7 = FUN_0c5e0da0();
          if (iVar7 == 0) {
            func_0x0c4c8980(auStack_4c,0,0x2c);
            uStack_40 = 0x55;
            puStack_2c = &UNK_0ca4621d;
            uStack_46 = 0x53;
            puStack_38 = &UNK_0ca461f1;
            (*pcRam200eb6e8)(auStack_4c);
            iVar7 = *param_1;
          }
          else {
            FUN_0c5e0da0();
            FUN_0c5e1390();
            iVar7 = *param_1;
          }
        }
      }
      else {
        iVar7 = FUN_0c9e0a10();
        if (iVar7 == 0) goto LAB_0c5e93e0;
        func_0x0c4c8980(auStack_4c,0,0x2c);
        uStack_46 = 0x53;
        (*pcRam200eb6e0)(auStack_4c);
        circlularInOut(0x2cbf71b0,0x10);
        uVar2 = FUN_0c125c38(0x2cbf9f84);
        FUN_0c403c04(uVar2,2000);
        FUN_0c130d20(6,0x2cbf9f9c,0x2cbf71b0,0x2cd43334);
        iVar7 = *param_1;
      }
    }
LAB_0c5e9384:
    iVar3 = iVar3 + 1;
    if (iVar7 <= iVar3) {
      return;
    }
  } while( true );
}


