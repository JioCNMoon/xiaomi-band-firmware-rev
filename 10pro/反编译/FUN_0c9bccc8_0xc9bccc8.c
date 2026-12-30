// FUN_0c9bccc8 @ 0xc9bccc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c9bccc8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  bool bVar19;
  char *pcStack_6c;
  char cStack_68;
  undefined1 uStack_67;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb01e0,0x2cb8991c,0x2cdbc8f0);
    return 0xffffffff;
  }
  iRam2013fe6c = async_complete_screen_state_change(0x78,1);
  if (iRam2013fe6c == 0) {
    FUN_0c130d20(3,0x2ccb0214,0x2cb8991c,0x2cdbc8f0);
    return 0xffffffff;
  }
  iVar3 = func_0x0ca00c88(param_1);
  iVar3 = async_complete_screen_state_change(iVar3 + 1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_1,0x2cb31d9c);
    iRam2013fe58 = iVar3;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_1,0x2cb31d9c);
  iRam2013fe58 = iVar3;
  iVar3 = func_0x0ca00c88(param_2);
  iVar3 = async_complete_screen_state_change(iVar3 + 8,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_2,0x2ccb0240);
    iRam2013fe5c = iVar3;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_2,0x2ccb0240);
  iRam2013fe5c = iVar3;
  iVar3 = func_0x0ca00c88(param_1);
  iVar3 = async_complete_screen_state_change(iVar3 + 5,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_1,0x2ccaf83c);
    iRam2013fe60 = iVar3;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_1,0x2ccaf83c);
  iRam2013fe60 = iVar3;
  iVar3 = func_0x0ca00c88(param_2);
  iVar3 = async_complete_screen_state_change(iVar3 + 9,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_2,0x2ccb0248);
    iRam2013fe4c = iVar3;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_2,0x2ccb0248);
  iRam2013fe4c = iVar3;
  iVar3 = func_0x0ca00c88(param_2);
  iVar3 = async_complete_screen_state_change(iVar3 + 8,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_2,0x2ccb0240);
    iRam2013fe50 = iVar3;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_2,0x2ccb0240);
  iVar9 = iRam2013fe4c;
  iRam2013fe50 = iVar3;
  iVar3 = func_0x0ca00c88(iRam2013fe4c);
  iVar3 = async_complete_screen_state_change(iVar3 + 5,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(iVar9,0x2ccaf83c);
    iRam2013fe54 = iVar3;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,iVar9,0x2ccaf83c);
  iRam2013fe54 = iVar3;
  iVar3 = func_0x0ca00c88(param_2);
  iVar3 = async_complete_screen_state_change(iVar3 + 0x14,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_2,0x2ccb0254);
    iRam2013fe68 = 0;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_2,0x2ccb0254);
  iRam2013fe68 = iVar3;
  iVar3 = func_0x0ca00c88(param_1);
  iVar3 = async_complete_screen_state_change(iVar3 + 0x1f,1);
  if (iVar3 == 0) {
    FUN_0c9b774c(param_1,0x2ccb0268);
    iRam2013fe64 = 0;
    return 0xffffffff;
  }
  FUN_0c12a83c(iVar3,0x2cb4c494,param_1,0x2ccb0268);
  iRam2013fe64 = iVar3;
  iVar3 = FUN_0c9fe3bc(param_1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc8e0,param_1);
  }
  iVar3 = FUN_0c9fe3bc(iRam2013fe4c);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc8e0,iRam2013fe4c);
  }
  iVar3 = FUN_0c9fe3bc(iRam2013fe50);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc8e0,iRam2013fe50);
  }
  iVar3 = iRam2013fe6c;
  iVar9 = iRam2013fe6c + 0x70;
  *(int *)(iRam2013fe6c + 0x70) = iVar9;
  *(int *)(iVar3 + 0x74) = iVar9;
  iVar9 = FUN_0c9bde18(iRam2013fe68,iVar3);
  if (iVar9 < 0) {
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0;
  }
  iVar9 = Math();
  iVar3 = iRam2013fe6c;
  if (iVar9 == 0) {
    FUN_0c130d20(3,0x2ccb0288,0x2cb8991c,0x2cdbc8bc);
  }
  else {
    iVar4 = FUN_0c9fe49c(iRam2013fe6c,iVar9);
    if ((iVar4 == 0) && (*(int *)(iVar3 + 0x40) == 1)) {
      FUN_0c130d20(6,0x2ccb02ac,0x2cb8991c,0x2cdbc8bc);
    }
    else {
      FUN_0c130d20(6,0x2ccb02ec,0x2cb8991c,0x2cdbc8bc,iVar3,iVar9);
      iVar4 = *(int *)(iRam2013fe6c + 0x74);
      iVar16 = iRam2013fe6c + 0x70;
      iVar13 = 2;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      FUN_0c12a8bc(iVar3,0x40,0x2cb417c4,iVar9);
      FUN_0c9be59c(iRam2013fe68,iVar3,iRam2013fe6c + 0x70);
      puVar17 = (undefined4 *)0x2013fe64;
      FUN_0c9b7b00();
      do {
        puVar17 = puVar17 + -1;
        cStack_68 = (char)iVar13;
        uStack_67 = 1;
        FUN_0c40644c(*puVar17,&UNK_0ca7a901,&cStack_68);
        bVar19 = iVar13 != 0;
        iVar13 = iVar13 + -1;
      } while (bVar19);
      if (iVar4 == iVar16) {
        FUN_0c9b9484(0);
        FUN_0c9b9484(1);
      }
      iVar9 = iRam2013fe6c + 0x70;
      *(undefined4 *)(iVar3 + 0x40) = 1;
      FUN_0c9be59c(iRam2013fe68,iVar3,iVar9);
      FUN_0c130d20(6,0x2ccb0334,0x2cb8991c,0x2cdbc8bc);
    }
  }
  iVar3 = iRam2013fe6c;
  pcStack_6c = &cStack_68;
  if (*(int *)(iRam2013fe6c + 0x44) == 1) {
    FUN_0c130d20(6,0x2ccb0360,0x2cb8991c,0x2cdbc5a4);
  }
  else {
    piVar14 = (int *)(iRam2013fe6c + 0x70);
    piVar5 = (int *)screen_init(8);
    iVar9 = FUN_0c135784(iRam2013fe64,0);
    if (iVar9 == 0) {
      iVar9 = FUN_0c9c077c(iRam2013fe64,piVar5);
      if (iVar9 < 0) {
        FUN_0c130d20(3,0x2ccb03c4,0x2cb8991c,0x2cdbc590);
        goto joined_r0x0c9bd2ac;
      }
      iVar9 = *piVar5;
      FUN_0c130d20(6,0x2ccb03e8,0x2cb8991c,0x2cdbc590,iVar9);
      piVar6 = (int *)report_screen_on_count_power_event(8);
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)piVar6;
        piVar6[1] = (int)piVar6;
        iVar9 = *piVar5;
        piVar18 = *(int **)(iVar3 + 0x74);
        piVar10 = (int *)piVar18[1];
        if (0 < iVar9) {
          iVar4 = 0;
LAB_0c9bcf98:
          do {
            iVar13 = piVar5[1] + iVar4 * 0x40;
            if ((iVar13 != 0) &&
               (piVar1 = piVar18, piVar2 = piVar10, *(char *)(piVar5[1] + iVar4 * 0x40) != '\0')) {
              while (piVar14 != piVar1) {
                iVar16 = func_0x0ca00a48(piVar1 + 2,iVar13);
                if (iVar16 == 0) {
                  iVar9 = *piVar1;
                  *piVar2 = iVar9;
                  iVar4 = iVar4 + 1;
                  *(int *)(iVar9 + 4) = piVar1[1];
                  *piVar1 = 0;
                  piVar1[1] = 0;
                  *piVar1 = *piVar6;
                  piVar1[1] = (int)piVar6;
                  *(int **)(*piVar6 + 4) = piVar1;
                  *piVar6 = (int)piVar1;
                  iVar9 = *piVar5;
                  piVar18 = *(int **)(iVar3 + 0x74);
                  piVar10 = (int *)piVar18[1];
                  if (iVar9 <= iVar4) goto joined_r0x0c9bd062;
                  goto LAB_0c9bcf98;
                }
                piVar1 = piVar2;
                piVar2 = (int *)piVar2[1];
              }
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar9);
        }
joined_r0x0c9bd062:
        while (piVar1 = piVar10, piVar14 != piVar18) {
          iVar9 = *piVar18;
          *piVar1 = iVar9;
          *(int *)(iVar9 + 4) = piVar18[1];
          *piVar18 = 0;
          piVar18[1] = 0;
          *piVar18 = *piVar6;
          piVar18[1] = (int)piVar6;
          *(int **)(*piVar6 + 4) = piVar18;
          *piVar6 = (int)piVar18;
          piVar10 = (int *)piVar1[1];
          piVar18 = piVar1;
        }
        puVar17 = (undefined4 *)piVar6[1];
        *(undefined4 **)(iVar3 + 0x74) = puVar17;
        *puVar17 = piVar14;
        iVar9 = *piVar6;
        *(int *)(iVar3 + 0x70) = iVar9;
        *(int **)(iVar9 + 4) = piVar14;
        aod_alarm_cb(piVar6);
        if (piVar5[1] != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(piVar5);
        iVar9 = iRam2013fe6c;
        *(undefined4 *)(iVar3 + 0x44) = 1;
        FUN_0c9be59c(iRam2013fe68,iVar3,iVar9 + 0x70);
        FUN_0c130d20(6,0x2ccb0470,0x2cb8991c,0x2cdbc5a4);
        goto LAB_0c9bd0cc;
      }
      FUN_0c130d20(3,0x2ccb0424,0x2cb8991c,0x2cdbc590,iVar9);
      iVar3 = piVar5[1];
joined_r0x0c9bd300:
      if (iVar3 != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar5);
    }
    else {
      FUN_0c130d20(4,0x2ccb038c,0x2cb8991c,0x2cdbc590);
joined_r0x0c9bd2ac:
      if (piVar5 != (int *)0x0) {
        iVar3 = piVar5[1];
        goto joined_r0x0c9bd300;
      }
    }
    FUN_0c130d20(4,0x2ccb0448,0x2cb8991c,0x2cdbc5a4);
  }
LAB_0c9bd0cc:
  iVar3 = iRam2013fe6c;
  func_0x0ca00c08(pcStack_6c,0,0x40);
  iVar4 = *(int *)(iVar3 + 0x74);
  iVar13 = iVar3 + 0x70;
  iVar9 = iVar4;
  if (iVar13 == iVar4) {
LAB_0c9bd1b0:
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
  }
  else {
    do {
      if (*(int *)(iVar9 + 0xc0) != 0) {
        puVar17 = (undefined4 *)(iVar9 + 8);
        pcVar15 = pcStack_6c;
        do {
          uVar7 = *puVar17;
          uVar8 = puVar17[1];
          uVar11 = puVar17[2];
          uVar12 = puVar17[3];
          puVar17 = puVar17 + 4;
          *(undefined4 *)pcVar15 = uVar7;
          *(undefined4 *)(pcVar15 + 4) = uVar8;
          *(undefined4 *)(pcVar15 + 8) = uVar11;
          *(undefined4 *)(pcVar15 + 0xc) = uVar12;
          pcVar15 = pcVar15 + 0x10;
        } while (puVar17 != (undefined4 *)(iVar9 + 0x48));
      }
      piVar5 = (int *)(iVar9 + 4);
      iVar9 = *piVar5;
    } while (iVar13 != *piVar5);
    iVar9 = iVar4;
    if (cStack_68 != '\0') {
      FUN_0c9bc774(pcStack_6c,1);
      iVar3 = iRam2013fe6c;
      func_0x0ca00be0();
      FUN_0c9be59c(iRam2013fe68,iVar3,iVar3 + 0x70);
      iVar4 = *(int *)(iRam2013fe6c + 0x74);
      iVar13 = iRam2013fe6c + 0x70;
      iVar3 = iRam2013fe6c;
      iVar9 = iVar4;
      if (iVar13 == iVar4) goto LAB_0c9bd1b0;
    }
    do {
      if ((*(char *)(iVar4 + 0x88) != '\x02') && (*(char *)(iVar4 + 0x90) != '\0'))
      goto LAB_0c9bd134;
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != iVar13);
    iVar4 = 0;
LAB_0c9bd134:
    *(int *)(iVar3 + 0x48) = iVar4;
    iVar4 = iVar9;
    do {
      if ((*(char *)(iVar4 + 0x88) == '\x02') && (*(char *)(iVar4 + 0x90) != '\0'))
      goto LAB_0c9bd14e;
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != iVar13);
    iVar4 = 0;
LAB_0c9bd14e:
    *(int *)(iVar3 + 0x4c) = iVar4;
    do {
      while (iVar3 = FUN_0c9b8a34(iVar9 + 8), iVar3 == 0) {
        iVar9 = *(int *)(iVar9 + 4);
        if (iVar9 == iVar13) goto LAB_0c9bd164;
      }
      *(int *)(iVar9 + 0xc4) = iVar3;
      iVar9 = *(int *)(iVar9 + 4);
    } while (iVar9 != iVar13);
  }
LAB_0c9bd164:
  FUN_0c9ae64c(&UNK_0ca7892d);
  return 0;
}


