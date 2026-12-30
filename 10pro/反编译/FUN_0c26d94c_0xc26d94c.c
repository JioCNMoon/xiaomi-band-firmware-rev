// FUN_0c26d94c @ 0xc26d94c  (thumb)

uint FUN_0c26d94c(char *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iVar19 = *(int *)(param_4 + 8);
  uVar14 = param_3 * param_2;
  iStack_38 = 0;
  if (iVar19 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(iVar19 + 0x7c) != 0) && (*(int *)(param_4 + 0xc0) != 0)) {
    uVar1 = FUN_0c12b54c();
    if (uVar14 - uVar1 != 0) {
      return uVar1;
    }
    FUN_0c12b678(*(undefined4 *)(param_4 + 0xc0));
    iVar19 = *(int *)(param_4 + 8);
  }
  pbVar16 = (byte *)(param_1 + uVar14);
  if ((((*(int *)(iVar19 + 0x18c) != 0) && (*(int *)(param_4 + 0xe0) != 0)) &&
      (iVar19 = FUN_0c261220(param_1,0x2cb47e4c,5), iVar19 != 0)) && (pbVar16[-1] == 10)) {
    pbVar18 = pbVar16 + -1;
    for (pbVar5 = (byte *)(param_1 + 5); ((*pbVar5 == 0x20 || (*pbVar5 == 9)) && (pbVar5 < pbVar18))
        ; pbVar5 = pbVar5 + 1) {
    }
    do {
      do {
        pbVar13 = pbVar18;
        pbVar18 = pbVar13 + -1;
      } while (*pbVar13 == 0x20);
    } while (*pbVar13 - 9 < 5);
    if (pbVar5 <= pbVar13) {
      FUN_0c12b54c(pbVar5,param_2,pbVar13 + (1 - (int)pbVar5),*(undefined4 *)(param_4 + 0xe0));
      FUN_0c12b8a4(10,*(undefined4 *)(param_4 + 0xe0));
      FUN_0c12b678(*(undefined4 *)(param_4 + 0xe0));
    }
  }
  FUN_0c241658(*(undefined4 *)(param_4 + 0x10),0x100031,&iStack_38);
  iStack_38 = FUN_0c274698(iStack_38);
  iVar19 = param_4 + 0x98;
  if (((*(char *)(param_4 + 0x10c) != '\0') && (0x14 < uVar14)) &&
     ((iVar17 = FUN_0c261220(param_1,0x2cb47e54,0x14), iVar17 != 0 &&
      ((iStack_38 == iRam20103794 || (iStack_38 == iRam20103790)))))) {
    uVar1 = (uint)(byte)param_1[0x14];
    pbVar18 = (byte *)(param_1 + 0x14);
LAB_0c26dc10:
    do {
      if (uVar1 == 0) goto LAB_0c26dcf0;
      while ((pbVar16 <= pbVar18 || ((uVar1 & 0xffffffdf) - 0x41 < 0x1a))) {
LAB_0c26dcf0:
        if (pbVar16 + -9 < pbVar18) {
LAB_0c26dde4:
          if ((*(int *)(param_4 + 0xa0) == 0) &&
             (iVar17 = FUN_0c26e500(iVar19,*(undefined4 *)(param_4 + 8)), iVar17 == 0)) {
            return 0xffffffff;
          }
          goto LAB_0c26d9e0;
        }
        iVar17 = FUN_0c130b48(pbVar18,0x2cb47e6c,9);
        if (iVar17 == 0) {
          iVar17 = uVar14 - ((int)(pbVar18 + 9) - (int)param_1);
          pcVar15 = (char *)report_screen_on_count_power_event(iVar17 + 1);
          if (pcVar15 != (char *)0x0) {
            func_0x0c4c8db0(pcVar15,pbVar18 + 9,iVar17);
            pcVar15[iVar17] = '\0';
            cVar7 = *pcVar15;
            if ((cVar7 == '\'') || (cVar7 == '\"')) {
              pcVar9 = pcVar15 + 1;
            }
            else {
              cVar7 = ';';
              pcVar9 = pcVar15;
            }
            puVar6 = (undefined1 *)FUN_0c130bb0(pcVar9,cVar7);
            if (puVar6 != (undefined1 *)0x0) {
              *puVar6 = 0;
            }
            iVar17 = FUN_0c130c74(pcVar9,0x2f);
            if (((iVar17 == 0) || (pcVar9 = (char *)(iVar17 + 1), *(char *)(iVar17 + 1) != '\0')) &&
               ((iVar17 = FUN_0c130c74(pcVar9,0x5c), iVar17 == 0 ||
                (pcVar9 = (char *)(iVar17 + 1), *(char *)(iVar17 + 1) != '\0')))) {
              puVar6 = (undefined1 *)FUN_0c130bb0(pcVar9,0xd);
              if (puVar6 != (undefined1 *)0x0) {
                *puVar6 = 0;
              }
              puVar6 = (undefined1 *)FUN_0c130bb0(pcVar9,10);
              if (puVar6 != (undefined1 *)0x0) {
                *puVar6 = 0;
              }
              if (pcVar15 != pcVar9) {
                iVar17 = func_0x0c4c85b0(pcVar9);
                func_0x0c4c7d80(pcVar15,pcVar9,iVar17 + 1);
              }
              if (*(int *)(param_4 + 0xa0) != 0) {
                aod_alarm_cb(pcVar15);
                return 0xffffffff;
              }
              *(char **)(param_4 + 0x98) = pcVar15;
              *(undefined1 *)(param_4 + 0x10c) = 0;
              *(undefined4 *)(param_4 + 0x9c) = 0x10101;
              iVar17 = FUN_0c26e500(iVar19,*(undefined4 *)(param_4 + 8));
              if (iVar17 == 0) {
                return 0xffffffff;
              }
            }
            else {
              aod_alarm_cb(pcVar15);
            }
          }
          goto LAB_0c26dde4;
        }
        if (pbVar16 <= pbVar18) goto LAB_0c26dc10;
        while (uVar1 != 0x3b) {
          pbVar18 = pbVar18 + 1;
          uVar1 = (uint)*pbVar18;
          if (pbVar16 == pbVar18) goto LAB_0c26dc10;
        }
      }
      uVar1 = (uint)pbVar18[1];
      pbVar18 = pbVar18 + 1;
    } while( true );
  }
LAB_0c26d9e0:
  iVar17 = *(int *)(param_4 + 0xfc);
  if (*(int *)(iVar17 + 0x1c0) != 0) {
    iVar2 = func_0x0c4c8538(param_1,0x3a,uVar14);
    if (iVar2 == 0) {
      if ((*param_1 == '\r') || (*param_1 == '\n')) {
        *(undefined1 *)(param_4 + 0x114) = 1;
      }
    }
    else {
      if (*(char *)(param_4 + 0x114) == '\0') {
        iVar2 = *(int *)(param_4 + 0x110) + 1;
      }
      else {
        iVar2 = 1;
      }
      *(int *)(param_4 + 0x110) = iVar2;
      *(undefined1 *)(param_4 + 0x114) = 0;
    }
  }
  if (*(char *)(iVar17 + 0xfb) == '\0') {
    return uVar14;
  }
  if ((((iStack_38 != iRam20103794) && (iStack_38 != iRam20103790)) && (iStack_38 != iRam2010378c))
     && (iStack_38 != iRam201037a0)) {
    return uVar14;
  }
  iVar17 = *(int *)(param_4 + 0xa0);
  if (iVar17 == 0) {
    iVar19 = FUN_0c26e500(iVar19,*(undefined4 *)(param_4 + 8));
    if (iVar19 == 0) {
      return 0xffffffff;
    }
    iVar17 = *(int *)(param_4 + 0xa0);
  }
  if (((*(char *)(*(int *)(param_4 + 0xf8) + 3) == '\0') ||
      (*(char *)(*(int *)(param_4 + 0xf8) + 0x19) == '\0')) ||
     (iVar19 = func_0x0c4c8538(param_1,0x3a,uVar14), iVar19 == 0)) {
    FUN_0c12b54c(param_1,uVar14,1);
    return uVar14;
  }
  iVar2 = iVar19 - (int)param_1;
  FUN_0c254ea8(iVar17,0x2cb47e78,iVar2,param_1);
  iVar17 = FUN_0c261220(0x2cb47e88,param_1,iVar2);
  pcVar15 = (char *)(iVar19 + 1);
  iVar2 = (uVar14 - 1) - iVar2;
  if (iVar17 == 0) {
    FUN_0c12b54c(pcVar15,iVar2,1,*(undefined4 *)(param_4 + 0xa0));
    return uVar14;
  }
  uVar11 = *(undefined4 *)(param_4 + 0x10);
  uVar12 = *(undefined4 *)(param_4 + 0xa0);
  uStack_34 = 0;
  uStack_30 = 0;
  auStack_2c[0] = 0;
  iVar19 = NMkh(0x2cb47e94);
  if ((iVar19 != 0) && (iVar19 = sgateway(iVar19,0,10), iVar19 - 1U < 0x12c1)) goto LAB_0c26dce0;
  iVar19 = iVar2;
  if (iVar2 == 0) {
    iVar17 = 0;
    pcVar9 = pcVar15;
  }
  else {
    iVar17 = 0;
    pcVar8 = pcVar15;
    do {
      pcVar9 = pcVar8 + 1;
      if ((*pcVar8 != ' ') && (*pcVar8 != '\t')) {
        pcVar10 = pcVar8 + iVar19;
        goto LAB_0c26de1a;
      }
      iVar19 = iVar19 + -1;
      iVar17 = iVar17 + 1;
      pcVar8 = pcVar9;
    } while (iVar19 != 0);
  }
  goto LAB_0c26db00;
  while (iVar19 = iVar3, iVar3 != 0) {
LAB_0c26de1a:
    pcVar10 = pcVar10 + -1;
    iVar3 = iVar19 + -1;
    pcVar9 = pcVar8;
    if ((*pcVar10 != '\n') && (*pcVar10 != '\r')) break;
  }
LAB_0c26db00:
  iVar3 = aRF();
  if (iVar3 == 0) {
LAB_0c26dce0:
    FUN_0c12b54c(pcVar15,iVar2,1,uVar12);
    return uVar14;
  }
  iVar4 = report_screen_on_count_power_event(iVar19 + 1);
  if (iVar4 != 0) {
    func_0x0c4c8db0(iVar4,pcVar9,iVar19);
    *(undefined1 *)(iVar4 + iVar19) = 0;
    iVar19 = FUN_0c241658(uVar11,0x100001,&uStack_34);
    if ((((iVar19 == 0) && (iVar19 = FUN_0c2687c8(iVar3,0,uStack_34,0), iVar19 == 0)) &&
        (iVar19 = FUN_0c2687c8(iVar3,0,iVar4,0), iVar19 == 0)) &&
       (((iVar19 = FUN_0c268250(iVar3,0,auStack_2c,2), iVar19 == 0 &&
         (iVar19 = FUN_0c268250(iVar3,1,&uStack_30,0), uVar11 = uStack_30, iVar19 == 0)) &&
        (((iVar19 = func_0x0c4c9518(0x2cb3f0c4,uStack_30), iVar19 == 0 ||
          ((iVar19 = func_0x0c4c9518(0x2cb419fc,uVar11), iVar19 == 0 ||
           (iVar19 = func_0x0c4c9518(0x2cb43070,uVar11), iVar19 == 0)))) ||
         (iVar19 = func_0x0c4c9518(0x2cb4732c,uVar11), iVar19 == 0)))))) {
      FUN_0c254ea8(uVar12,0x2cb47ea0,iVar17,pcVar15,auStack_2c[0],iVar2 - iVar17,pcVar9);
      goto LAB_0c26dbbe;
    }
  }
  FUN_0c12b54c(pcVar15,iVar2,1,uVar12);
LAB_0c26dbbe:
  FUN_0c241a7c(auStack_2c[0]);
  FUN_0c241a7c(uStack_30);
  FUN_0c268160(iVar3);
  aod_alarm_cb(iVar4);
  return uVar14;
}


