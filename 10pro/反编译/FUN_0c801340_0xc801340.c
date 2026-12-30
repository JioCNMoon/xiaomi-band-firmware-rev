// FUN_0c801340 @ 0xc801340  (thumb)

void FUN_0c801340(int param_1,int param_2,int param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_7 == 0) {
    return;
  }
  iVar8 = *(int *)(param_3 + 0x17c);
  iVar3 = func_0x0c4c9518(param_4,0x2cb5cefc);
  if (iVar8 == 0) {
    if (iVar3 == 0) {
LAB_0c801448:
      *(undefined1 *)(param_7 + 0x18) = 1;
      iVar3 = func_0x0c4c9518(param_4,0x2cb5cefc);
      if (iVar3 == 0) {
        return;
      }
    }
  }
  else if ((iVar3 == 0) ||
          (uVar4 = (iVar8 + *(int *)(param_3 + 0x178)) - 1,
          *(char *)(*(int *)(*(int *)(param_3 + 0x16c) + (uVar4 >> 0xc) * 4) + (uVar4 & 0xfff)) !=
          '\0')) goto LAB_0c801448;
  uVar11 = func_0x0c4c9518(param_4,0x2ccb9a18);
  if ((int)uVar11 == 0) {
    FUN_0c801194(param_1,param_2,param_5,param_6,param_7);
    return;
  }
  if (((*param_4 == 'i') && (param_4[1] == 'd')) && (param_4[2] == '\0')) {
    FUN_0c800768(param_1,(int)((ulonglong)uVar11 >> 0x20),param_5,param_6,param_2);
    return;
  }
  iVar3 = func_0x0c4c9518(param_4,0x2cc0df30);
  if (iVar3 == 0) {
    FUN_0c7d57f0(&piStack_50,param_1,param_5,param_6);
    piVar9 = (int *)FUN_0c689664(0x20);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = 0;
      piVar9[2] = 0;
      *piVar9 = 0x2cda779c;
      piVar9[6] = 0;
      piVar9[7] = 0;
      piVar9[3] = 0x2cda7838;
      piVar9[4] = param_1;
      piVar9[5] = (int)(piVar9 + 6);
    }
    piVar7 = piVar9 + 3;
    while (iVar3 = FUN_0c7d5854(&piStack_50), iVar3 != 0) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer(piStack_50,*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4))
        ;
      }
      uVar2 = uStack_2c;
      uVar5 = uStack_30;
      uVar6 = widget_week_update();
      FUN_0c803ac8(piVar7,uVar6,uVar5,uVar2);
    }
    piStack_58 = piVar7;
    piStack_54 = piVar9;
    if (piVar9 == (int *)0x0) {
      FUN_0c7f2940(param_2,&piStack_58);
      if (piStack_54 == (int *)0x0) goto LAB_0c80158a;
      iVar3 = piStack_54[1];
      piStack_54[1] = iVar3 + -1;
      piVar9 = piStack_54;
    }
    else {
      piVar7 = piVar9 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      FUN_0c7f2940(param_2,&piStack_58);
      piVar10 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piStack_54 + 8))(piStack_54);
        FUN_0c15ca60(piVar10);
      }
      iVar3 = *piVar7;
      *piVar7 = iVar3 + -1;
    }
    if (iVar3 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c15ca60(piVar9);
    }
LAB_0c80158a:
    FUN_0c7d58c8(&piStack_50);
    return;
  }
  uVar11 = func_0x0c4c9518(param_4,0x2cc9a370);
  if ((int)uVar11 == 0) {
    iVar3 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar11 >> 0x20),param_5,param_6);
    if (iVar3 == 0) {
      uVar5 = FUN_0c800674(param_1);
      if (*(int *)(param_2 + 0x74) != 0) {
        aod_alarm_cb(*(int *)(param_2 + 0x74));
      }
      *(undefined4 *)(param_2 + 0x74) = uVar5;
      *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x1000;
      return;
    }
    FUN_0c8054c4(param_7,0xc1,param_5,param_6);
    return;
  }
  uVar11 = func_0x0c4c9518(param_4,0x2cc99354);
  if ((int)uVar11 == 0) {
    FUN_0c845ff0(param_1,(int)((ulonglong)uVar11 >> 0x20),param_5,param_6);
    uVar11 = common_settings_ecb(param_1,extraout_r1,param_5,param_6);
    *(undefined8 *)(param_2 + 0x78) = uVar11;
    return;
  }
  uVar4 = func_0x0c4c85b0(param_4);
  if (((uVar4 < 3) || (*param_4 != 'o')) || (param_4[1] != 'n')) {
    uVar11 = FUN_0c81d05c(param_4,0);
    uVar12 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar11 >> 0x20),param_5,param_6);
    if ((int)uVar12 != 0) {
      FUN_0c8054c4(param_7,(uint)uVar11,param_5,param_6);
      return;
    }
    FUN_0c8048fc(param_1,(int)((ulonglong)uVar12 >> 0x20),param_5,param_6,&piStack_58,&piStack_50);
    iVar3 = FUN_0c7d63a0(param_5,param_6);
    if (iVar3 != 0) {
      FUN_0c85475c(3,0x2cc9a390,0x2cc9a37c,0x1c5);
    }
    FUN_0c7f387c(param_2,((uint)piStack_58 & 0xf) << 0xc | (uint)uVar11 & 0xfff,piStack_50,
                 piStack_4c);
    return;
  }
  iVar3 = *(int *)(param_2 + 100);
  piVar9 = *(int **)(param_2 + 0x68);
  param_4 = param_4 + 2;
  if (piVar9 == (int *)0x0) {
    if (iVar3 != 0) {
      uVar5 = widget_week_update(param_4);
      FUN_0c803ac8(iVar3,uVar5,param_5,param_6);
      FUN_0c7f29d0(param_2);
      return;
    }
    piVar7 = (int *)FUN_0c689664(0x20);
    if (piVar7 != (int *)0x0) goto LAB_0c801694;
LAB_0c801744:
    piStack_4c = (int *)0x0;
    piStack_50 = (int *)0xc;
  }
  else {
    piVar10 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    if (iVar3 != 0) {
      uVar5 = widget_week_update(param_4);
      FUN_0c803ac8(iVar3,uVar5,param_5,param_6);
      FUN_0c7f29d0(param_2);
      goto LAB_0c801404;
    }
    piVar7 = (int *)FUN_0c689664(0x20);
    if (piVar7 == (int *)0x0) {
      iVar3 = *piVar10;
      *piVar10 = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      goto LAB_0c801744;
    }
LAB_0c801694:
    piVar7[4] = param_1;
    *piVar7 = 0x2cda779c;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0x2cda7838;
    piVar7[6] = 0;
    piVar7[7] = 0;
    piVar7[5] = (int)(piVar7 + 6);
    if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c15ca60(piVar9);
    }
    piVar9 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    piStack_50 = piVar7 + 3;
    piStack_4c = piVar7;
  }
  piVar9 = piStack_4c;
  piVar7 = piStack_50;
  FUN_0c7f2940(param_2,&piStack_50);
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_4c + 8))(piStack_4c);
    FUN_0c15ca60(piVar10);
  }
  uVar5 = widget_week_update(param_4);
  FUN_0c803ac8(piVar7,uVar5,param_5,param_6);
  FUN_0c7f29d0(param_2);
  if (piVar9 == (int *)0x0) {
    return;
  }
  piVar10 = piVar9 + 1;
LAB_0c801404:
  iVar3 = *piVar10;
  *piVar10 = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
  (**(code **)(*piVar9 + 8))(piVar9);
  FUN_0c15ca60(piVar9);
  return;
}


