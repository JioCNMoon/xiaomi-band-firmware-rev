// FUN_0c8012e4 @ 0xc8012e4  (thumb)

undefined4 FUN_0c8012e4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  char *pcVar12;
  undefined2 unaff_r4;
  undefined4 *unaff_r6;
  int iVar13;
  ushort *unaff_r7;
  ushort unaff_r9;
  undefined2 unaff_r10;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  
  uVar5 = async_complete_screen_state_change((uint)unaff_r9 << 3,1);
  *(undefined2 *)(unaff_r6 + 1) = unaff_r10;
  *unaff_r6 = uVar5;
  *(undefined2 *)((int)unaff_r6 + 6) = unaff_r4;
  *(undefined2 *)(unaff_r6 + 2) = unaff_r4;
  while( true ) {
    do {
      iVar2 = FUN_0c7d5854(unaff_r7 + 4);
      while( true ) {
        if (iVar2 == 0) {
          FUN_0c7f2a2c();
          FUN_0c7d58c8(unaff_r7 + 4);
          return 1;
        }
        iVar2 = *(int *)(unaff_r7 + 0x12);
        if (iVar2 == 0) {
          iVar2 = app_mijia_start_timer
                            (*(undefined4 *)(unaff_r7 + 4),
                             *(undefined4 *)
                              (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x10) * 8 + 4));
          *(int *)(unaff_r7 + 0x12) = iVar2;
        }
        uVar5 = func_0x0c4c85b0(iVar2);
        iVar2 = FUN_0c81cf14(iVar2,uVar5);
        iVar3 = FUN_0c7d63b8();
        if (iVar3 == 0) break;
        FUN_0c8054c4(*(undefined4 *)(unaff_r7 + 0x2c),iVar2);
        iVar2 = FUN_0c7d5854(unaff_r7 + 4);
      }
      unaff_r7[0] = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      app_widget_create_main();
      FUN_0c7d6d04();
      monitor_mesure_ill_clicked();
      detail_refresh();
      FUN_0c7d63f8();
      unaff_r7[1] = 0xb4;
      *unaff_r7 = (ushort)((uint)(iVar2 << 0x14) >> 0x14) | *unaff_r7 & 0xf000;
      FUN_0c840d20();
    } while (((int)(uint)*unaff_r7 >> 0xc != 5) ||
            (piVar4 = *(int **)(unaff_r7 + 2), piVar4 == (int *)0x0));
    iVar2 = *piVar4;
    if (iVar2 == 0) break;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      aod_alarm_cb();
    }
  }
  pcVar12 = (char *)0x60;
  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
  iVar3 = iVar2;
  uVar15 = FUN_0c124180(0x2cc981b4,0x60);
  iVar11 = (int)((ulonglong)uVar15 >> 0x20);
  *(undefined4 *)((int)uVar15 + 0x7c) = 0;
  uVar6 = ~(uint)pcVar12;
  *(short *)(iVar11 + 10) = (short)uVar6;
  *(undefined2 *)((int)unaff_r6 + 10) = 0;
  unaff_r7[0x3c] = 0;
  unaff_r7[0x3d] = 0;
  uRam0000000c = uVar6;
  *(undefined2 *)(unaff_r6 + 3) = 0;
  uStack_20 = 0x2cc98174;
  iVar13 = *(int *)(iVar3 + 0x17c);
  iStack_24 = iVar2;
  iVar2 = func_0x0c4c9518(pcVar12,0x2cb5cefc);
  if (iVar13 == 0) {
    if (iVar2 == 0) {
LAB_0c801448:
      uRam2cb343f0 = 1;
      iVar2 = func_0x0c4c9518(pcVar12,0x2cb5cefc);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  else if ((iVar2 == 0) ||
          (uVar7 = (iVar13 + *(int *)(iVar3 + 0x178)) - 1,
          *(char *)(*(int *)(*(int *)(iVar3 + 0x16c) + (uVar7 >> 0xc) * 4) + (uVar7 & 0xfff)) !=
          '\0')) goto LAB_0c801448;
  uVar15 = func_0x0c4c9518(pcVar12,0x2ccb9a18);
  if ((int)uVar15 == 0) {
    uVar5 = FUN_0c801194(uVar6,iVar11,0x2cc98174,0x2cc98148,0x2cb343d8);
    return uVar5;
  }
  if (((*pcVar12 == 'i') && (pcVar12[1] == 'd')) && (pcVar12[2] == '\0')) {
    uVar5 = FUN_0c800768(uVar6,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148,iVar11);
    return uVar5;
  }
  iVar2 = func_0x0c4c9518(pcVar12,0x2cc0df30);
  if (iVar2 == 0) {
    FUN_0c7d57f0(&piStack_50,uVar6,0x2cc98174,0x2cc98148);
    piVar4 = (int *)FUN_0c689664(0x20);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = 0;
      piVar4[2] = 0;
      *piVar4 = 0x2cda779c;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[3] = 0x2cda7838;
      piVar4[4] = uVar6;
      piVar4[5] = (int)(piVar4 + 6);
    }
    piVar10 = piVar4 + 3;
    while (iVar2 = FUN_0c7d5854(&piStack_50), iVar2 != 0) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer(piStack_50,*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4))
        ;
      }
      uVar9 = uStack_2c;
      uVar5 = uStack_30;
      uVar8 = widget_week_update();
      FUN_0c803ac8(piVar10,uVar8,uVar5,uVar9);
    }
    piStack_58 = piVar10;
    piStack_54 = piVar4;
    if (piVar4 == (int *)0x0) {
      FUN_0c7f2940(iVar11,&piStack_58);
      if (piStack_54 == (int *)0x0) goto LAB_0c80158a;
      iVar2 = piStack_54[1];
      piStack_54[1] = iVar2 + -1;
      piVar4 = piStack_54;
    }
    else {
      piVar10 = piVar4 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      FUN_0c7f2940(iVar11,&piStack_58);
      piVar14 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piStack_54 + 8))(piStack_54);
        FUN_0c15ca60(piVar14);
      }
      iVar2 = *piVar10;
      *piVar10 = iVar2 + -1;
    }
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
    }
LAB_0c80158a:
    uVar5 = FUN_0c7d58c8(&piStack_50);
    return uVar5;
  }
  uVar15 = func_0x0c4c9518(pcVar12,0x2cc9a370);
  if ((int)uVar15 == 0) {
    iVar2 = FUN_0c7d63b8(uVar6,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148);
    if (iVar2 == 0) {
      uVar9 = FUN_0c800674(uVar6);
      uVar5 = uVar9;
      if (*(int *)(iVar11 + 0x74) != 0) {
        uVar5 = aod_alarm_cb(*(int *)(iVar11 + 0x74));
      }
      *(undefined4 *)(iVar11 + 0x74) = uVar9;
      *(uint *)(iVar11 + 0x2c) = *(uint *)(iVar11 + 0x2c) | 0x1000;
      return uVar5;
    }
    uVar5 = FUN_0c8054c4(0x2cb343d8,0xc1,0x2cc98174,0x2cc98148);
    return uVar5;
  }
  uVar15 = func_0x0c4c9518(pcVar12,0x2cc99354);
  if ((int)uVar15 == 0) {
    FUN_0c845ff0(uVar6,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148);
    uVar15 = common_settings_ecb(uVar6,extraout_r1,0x2cc98174,0x2cc98148);
    *(undefined8 *)(iVar11 + 0x78) = uVar15;
    return (int)uVar15;
  }
  uVar7 = func_0x0c4c85b0(pcVar12);
  if (((uVar7 < 3) || (*pcVar12 != 'o')) || (pcVar12[1] != 'n')) {
    uVar15 = FUN_0c81d05c(pcVar12,0);
    uVar16 = FUN_0c7d63b8(uVar6,(int)((ulonglong)uVar15 >> 0x20),0x2cc98174,0x2cc98148);
    if ((int)uVar16 != 0) {
      uVar5 = FUN_0c8054c4(0x2cb343d8,(uint)uVar15,0x2cc98174,0x2cc98148);
      return uVar5;
    }
    FUN_0c8048fc(uVar6,(int)((ulonglong)uVar16 >> 0x20),0x2cc98174,0x2cc98148,&piStack_58,
                 &piStack_50);
    iVar2 = FUN_0c7d63a0(0x2cc98174,0x2cc98148);
    if (iVar2 != 0) {
      FUN_0c85475c(3,0x2cc9a390,0x2cc9a37c,0x1c5);
    }
    uVar5 = FUN_0c7f387c(iVar11,((uint)piStack_58 & 0xf) << 0xc | (uint)uVar15 & 0xfff,piStack_50,
                         piStack_4c);
    return uVar5;
  }
  iVar2 = *(int *)(iVar11 + 100);
  piVar4 = *(int **)(iVar11 + 0x68);
  pcVar12 = pcVar12 + 2;
  if (piVar4 == (int *)0x0) {
    if (iVar2 != 0) {
      uVar5 = widget_week_update(pcVar12);
      FUN_0c803ac8(iVar2,uVar5,0x2cc98174,0x2cc98148);
      uVar5 = FUN_0c7f29d0(iVar11);
      return uVar5;
    }
    piVar10 = (int *)FUN_0c689664(0x20);
    if (piVar10 != (int *)0x0) goto LAB_0c801694;
LAB_0c801744:
    piStack_4c = (int *)0x0;
    piStack_50 = (int *)0xc;
  }
  else {
    piVar14 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar14);
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = *piVar14 + 1;
    if (iVar2 != 0) {
      uVar5 = widget_week_update(pcVar12);
      FUN_0c803ac8(iVar2,uVar5,0x2cc98174,0x2cc98148);
      uVar5 = FUN_0c7f29d0(iVar11);
      goto LAB_0c801404;
    }
    piVar10 = (int *)FUN_0c689664(0x20);
    if (piVar10 == (int *)0x0) {
      iVar2 = *piVar14;
      *piVar14 = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c15ca60(piVar4);
      }
      goto LAB_0c801744;
    }
LAB_0c801694:
    piVar10[4] = uVar6;
    *piVar10 = 0x2cda779c;
    piVar10[1] = 0;
    piVar10[2] = 0;
    piVar10[3] = 0x2cda7838;
    piVar10[6] = 0;
    piVar10[7] = 0;
    piVar10[5] = (int)(piVar10 + 6);
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
    }
    piVar4 = piVar10 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piStack_50 = piVar10 + 3;
    piStack_4c = piVar10;
  }
  piVar4 = piStack_4c;
  piVar10 = piStack_50;
  FUN_0c7f2940(iVar11,&piStack_50);
  piVar14 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_4c + 8))(piStack_4c);
    FUN_0c15ca60(piVar14);
  }
  uVar5 = widget_week_update(pcVar12);
  FUN_0c803ac8(piVar10,uVar5,0x2cc98174,0x2cc98148);
  uVar5 = FUN_0c7f29d0(iVar11);
  if (piVar4 == (int *)0x0) {
    return uVar5;
  }
  piVar14 = piVar4 + 1;
LAB_0c801404:
  iVar2 = *piVar14;
  *piVar14 = iVar2 + -1;
  if (iVar2 != 0) {
    return uVar5;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  uVar5 = FUN_0c15ca60(piVar4);
  return uVar5;
}


