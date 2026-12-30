// battery_wrist_tilt_num @ 0xc140b78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint battery_wrist_tilt_num(char *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char cVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [2];
  
  uVar10 = param_3 * param_2;
  uStack_40 = 0;
  if (param_2 == 0) {
    uVar11 = 1;
  }
  else {
    uVar11 = (uint)(param_3 == 0);
  }
  if (*(int *)(param_4 + 8) == 0) {
    return uVar11;
  }
  if ((*(int *)(*(int *)(param_4 + 8) + 0x84) != 0) && (*(int *)(param_4 + 0xb0) != 0)) {
    uVar1 = num_redirects(param_1,param_2);
    if (uVar10 - uVar1 != 0) {
      return uVar1;
    }
    FUN_0c06a2d0(*(undefined4 *)(param_4 + 0xb0));
  }
  pbVar12 = (byte *)(param_1 + uVar10);
  if ((((*(int *)(*(int *)(param_4 + 8) + 400) != 0) &&
       (iVar16 = *(int *)(param_4 + 0xd0), iVar16 != 0)) &&
      (iVar2 = alarm_del_cb(param_1,0x2c658248,5), iVar2 != 0)) && (pbVar12[-1] == 10)) {
    pbVar7 = pbVar12 + -1;
    for (pbVar3 = (byte *)(param_1 + 5); ((*pbVar3 == 0x20 || (*pbVar3 == 9)) && (pbVar3 < pbVar7));
        pbVar3 = pbVar3 + 1) {
    }
    do {
      do {
        pbVar8 = pbVar7;
        pbVar7 = pbVar8 + -1;
      } while (*pbVar8 == 0x20);
    } while (*pbVar8 - 9 < 5);
    if (pbVar3 <= pbVar8) {
      num_redirects(pbVar3,param_2,pbVar8 + (1 - (int)pbVar3),iVar16);
      FUN_0c06b828(10,*(undefined4 *)(param_4 + 0xd0));
      FUN_0c06a2d0(*(undefined4 *)(param_4 + 0xd0));
    }
  }
  alarm_daily_light_sleep_handler(*(undefined4 *)(param_4 + 0xc),0x200030,&uStack_40);
  iVar16 = param_4 + 0x88;
  if (((*(char *)(param_4 + 0x104) != '\0') && (0x14 < uVar10)) &&
     ((iVar2 = alarm_del_cb(param_1,0x2c65824e,0x14), iVar2 != 0 && ((uStack_40 & 3) != 0)))) {
    pbVar7 = (byte *)(param_1 + 0x14);
    while( true ) {
      while (((*pbVar7 != 0 && (pbVar7 < pbVar12)) && (0x19 < (*pbVar7 & 0xffffffdf) - 0x41))) {
        pbVar7 = pbVar7 + 1;
      }
      if (pbVar12 + -9 < pbVar7) goto LAB_0c140d46;
      iVar2 = FUN_0c06674e(pbVar7,0x2c658263,9);
      if (iVar2 == 0) break;
      for (; (pbVar7 != pbVar12 && (*pbVar7 != 0x3b)); pbVar7 = pbVar7 + 1) {
      }
    }
    iVar2 = uVar10 - ((int)(pbVar7 + 9) - (int)param_1);
    pcVar4 = (char *)FUN_0c071170(iVar2 + 1);
    if (pcVar4 != (char *)0x0) {
      func_0x0c4349f0(pcVar4,pbVar7 + 9,iVar2);
      pcVar4[iVar2] = '\0';
      cVar6 = *pcVar4;
      if ((cVar6 == '\'') || (cVar6 == '\"')) {
        pcVar13 = pcVar4 + 1;
      }
      else {
        cVar6 = ';';
        pcVar13 = pcVar4;
      }
      puVar5 = (undefined1 *)FUN_0c0667a4(pcVar13,cVar6);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      iVar2 = FUN_0c066682(pcVar13,0x2f);
      if (((iVar2 == 0) || (pcVar13 = (char *)(iVar2 + 1), *(char *)(iVar2 + 1) != '\0')) &&
         ((iVar2 = FUN_0c066682(pcVar13,0x5c), iVar2 == 0 ||
          (pcVar13 = (char *)(iVar2 + 1), *(char *)(iVar2 + 1) != '\0')))) {
        puVar5 = (undefined1 *)FUN_0c0667a4(pcVar13,0xd);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = (undefined1 *)FUN_0c0667a4(pcVar13,10);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        if (pcVar4 != pcVar13) {
          iVar2 = func_0x0c434888(pcVar13);
          func_0x0c434b28(pcVar4,pcVar13,iVar2 + 1);
        }
        if (*(int *)(param_4 + 0x90) != 0) {
          FUN_0c070790(pcVar4);
          return uVar11;
        }
        *(char **)(param_4 + 0x88) = pcVar4;
        *(undefined4 *)(param_4 + 0x8c) = 0x10101;
        *(undefined1 *)(param_4 + 0x104) = 0;
        iVar2 = FUN_0c1409dc(iVar16,*(undefined4 *)(param_4 + 8));
        if (iVar2 == 0) {
          return uVar11;
        }
      }
      else {
        FUN_0c070790(pcVar4);
      }
    }
LAB_0c140d46:
    if ((*(int *)(param_4 + 0x90) == 0) &&
       (iVar2 = FUN_0c1409dc(iVar16,*(undefined4 *)(param_4 + 8)), iVar2 == 0)) {
      return uVar11;
    }
  }
  if (*(int *)(*(int *)(param_4 + 0xf4) + 0x1c4) != 0) {
    iVar2 = func_0x0c434920(param_1,0x3a,uVar10);
    if (iVar2 == 0) {
      if ((*param_1 == '\r') || (*param_1 == '\n')) {
        *(undefined1 *)(param_4 + 0x10c) = 1;
      }
    }
    else {
      if (*(char *)(param_4 + 0x10c) != '\0') {
        *(undefined4 *)(param_4 + 0x108) = 0;
      }
      *(undefined1 *)(param_4 + 0x10c) = 0;
      *(int *)(param_4 + 0x108) = *(int *)(param_4 + 0x108) + 1;
    }
  }
  if (*(char *)(*(int *)(param_4 + 0xf4) + 0x103) == '\0') {
    return uVar10;
  }
  if ((uStack_40 & 0x40403) == 0) {
    return uVar10;
  }
  if ((*(int *)(param_4 + 0x90) == 0) &&
     (iVar16 = FUN_0c1409dc(iVar16,*(undefined4 *)(param_4 + 8)), iVar16 == 0)) {
    return uVar11;
  }
  if (((*(char *)(*(int *)(param_4 + 0xf0) + 6) == '\0') ||
      (*(char *)(*(int *)(param_4 + 0xf0) + 0x25) == '\0')) ||
     (iVar16 = func_0x0c434920(param_1,0x3a,uVar10), iVar16 == 0)) {
    uVar9 = *(undefined4 *)(param_4 + 0x90);
    uVar11 = uVar10;
LAB_0c140fea:
    num_redirects(param_1,uVar11,1,uVar9);
    return uVar10;
  }
  iVar14 = iVar16 - (int)param_1;
  FUN_0c1386ec(*(undefined4 *)(param_4 + 0x90),0x2c65826d,iVar14,param_1);
  iVar2 = alarm_del_cb(0x2c65827b,param_1,iVar14);
  param_1 = (char *)(iVar16 + 1);
  uVar11 = (uVar10 - 1) - iVar14;
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(param_4 + 0x90);
    goto LAB_0c140fea;
  }
  uVar9 = *(undefined4 *)(param_4 + 0xc);
  uStack_3c = 0;
  uStack_38 = 0;
  auStack_34[0] = 0;
  uVar17 = *(undefined4 *)(param_4 + 0x90);
  pcVar4 = param_1;
  uVar1 = uVar11;
  do {
    uVar15 = uVar1;
    pcVar13 = pcVar4;
    if (uVar15 == 0) goto LAB_0c140ef0;
    pcVar4 = pcVar13 + 1;
    uVar1 = uVar15 - 1;
  } while (*pcVar13 == ' ');
  do {
    uVar1 = uVar15 - 1;
    if ((pcVar13[uVar1] != '\n') && (pcVar13[uVar1] != '\r')) break;
    uVar15 = uVar1;
  } while (uVar1 != 0);
LAB_0c140ef0:
  iVar16 = FUN_0c13329c();
  if ((iVar16 == 0) || (iVar2 = FUN_0c071170(uVar15 + 1), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    func_0x0c4349f0(iVar2,pcVar13,uVar15);
    *(undefined1 *)(iVar2 + uVar15) = 0;
    iVar14 = alarm_daily_light_sleep_handler(uVar9,0x100001,&uStack_3c);
    if (((((iVar14 == 0) && (iVar14 = FUN_0c13752c(iVar16,0,uStack_3c,0), iVar14 == 0)) &&
         (iVar14 = FUN_0c13752c(iVar16,0,iVar2,0), iVar14 == 0)) &&
        ((iVar14 = oxygen_btn(iVar16,0,auStack_34,2), iVar14 == 0 &&
         (iVar14 = oxygen_btn(iVar16,1,&uStack_38,0), uVar9 = uStack_38, iVar14 == 0)))) &&
       (((iVar14 = func_0x0c434c78(0x2c624630), iVar14 == 0 ||
         ((iVar14 = func_0x0c434c78(0x2c655fe9), iVar14 == 0 ||
          (iVar14 = func_0x0c434c78(0x2c656fd1,uVar9), iVar14 == 0)))) ||
        (iVar14 = func_0x0c434c78(_FUN_0c141014,uVar9), iVar14 == 0)))) {
      FUN_0c1386ec(uVar17,0x2c658284,auStack_34[0],uVar11,param_1);
      goto LAB_0c140f8a;
    }
  }
  num_redirects(param_1,uVar11,1,uVar17);
  if (iVar16 == 0) {
    return uVar10;
  }
LAB_0c140f8a:
  FUN_0c1235e8(auStack_34[0]);
  FUN_0c1235e8(uStack_38);
  share_control_result_cb(iVar16);
  FUN_0c070790(iVar2);
  return uVar10;
}


