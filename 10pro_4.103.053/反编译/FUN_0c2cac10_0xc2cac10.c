// FUN_0c2cac10 @ 0xc2cac10  (thumb)

uint FUN_0c2cac10(char *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iVar19 = *(int *)(param_4 + 8);
  uVar15 = param_3 * param_2;
  iStack_38 = 0;
  if (iVar19 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(iVar19 + 0x7c) != 0) && (*(int *)(param_4 + 0xc0) != 0)) {
    uVar1 = FUN_0ca47704();
    if (uVar15 - uVar1 != 0) {
      return uVar1;
    }
    FUN_0ca47870(*(undefined4 *)(param_4 + 0xc0));
    iVar19 = *(int *)(param_4 + 8);
  }
  pbVar17 = (byte *)(param_1 + uVar15);
  if ((((*(int *)(iVar19 + 0x18c) != 0) && (*(int *)(param_4 + 0xe0) != 0)) &&
      (iVar19 = FUN_0c2be474(param_1,0x2cbef558,5), iVar19 != 0)) && (pbVar17[-1] == 10)) {
    pbVar13 = pbVar17 + -1;
    for (pbVar4 = (byte *)(param_1 + 5); ((*pbVar4 == 0x20 || (*pbVar4 == 9)) && (pbVar4 < pbVar13))
        ; pbVar4 = pbVar4 + 1) {
    }
    do {
      do {
        pbVar14 = pbVar13;
        pbVar13 = pbVar14 + -1;
      } while (*pbVar14 == 0x20);
    } while (*pbVar14 - 9 < 5);
    if (pbVar4 <= pbVar14) {
      FUN_0ca47704(pbVar4,param_2,pbVar14 + (1 - (int)pbVar4),*(undefined4 *)(param_4 + 0xe0));
      FUN_0ca47a88(10,*(undefined4 *)(param_4 + 0xe0));
      FUN_0ca47870(*(undefined4 *)(param_4 + 0xe0));
    }
  }
  FUN_0c29ec84(*(undefined4 *)(param_4 + 0x10),0x100031,&iStack_38);
  iStack_38 = FUN_0c2d1a98(iStack_38);
  iVar19 = param_4 + 0x98;
  if (((*(char *)(param_4 + 0x10c) != '\0') && (0x14 < uVar15)) &&
     ((iVar10 = FUN_0c2be474(param_1,0x2cbef560,0x14), iVar10 != 0 &&
      ((iStack_38 == iRam2010195c || (iStack_38 == iRam20101958)))))) {
    uVar1 = (uint)(byte)param_1[0x14];
    pbVar13 = (byte *)(param_1 + 0x14);
LAB_0c2caee0:
    if (uVar1 == 0) goto LAB_0c2cafb8;
    while( true ) {
      if ((pbVar13 < pbVar17) && (0x19 < (uVar1 & 0xffffffdf) - 0x41)) {
        uVar1 = (uint)pbVar13[1];
        pbVar13 = pbVar13 + 1;
        goto LAB_0c2caee0;
      }
LAB_0c2cafb8:
      if (pbVar17 + -9 < pbVar13) break;
      iVar10 = FUN_0ca4ed90(pbVar13,0x2cbef578,9);
      if (iVar10 == 0) {
        iVar10 = uVar15 - ((int)(pbVar13 + 9) - (int)param_1);
        pcVar16 = (char *)FUN_0ca57fd4(iVar10 + 1);
        if (pcVar16 != (char *)0x0) {
          func_0x0c595e30(pcVar16,pbVar13 + 9,iVar10);
          pcVar16[iVar10] = '\0';
          cVar6 = *pcVar16;
          if ((cVar6 == '\'') || (cVar6 == '\"')) {
            pcVar8 = pcVar16 + 1;
          }
          else {
            cVar6 = ';';
            pcVar8 = pcVar16;
          }
          puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar8,cVar6);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
          }
          iVar10 = FUN_0ca4eed4(pcVar8,0x2f);
          if (((iVar10 == 0) || (pcVar8 = (char *)(iVar10 + 1), *(char *)(iVar10 + 1) != '\0')) &&
             ((iVar10 = FUN_0ca4eed4(pcVar8,0x5c), iVar10 == 0 ||
              (pcVar8 = (char *)(iVar10 + 1), *(char *)(iVar10 + 1) != '\0')))) {
            puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar8,0xd);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
            }
            puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar8,10);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
            }
            if (pcVar16 != pcVar8) {
              iVar10 = func_0x0c5975d8(pcVar8);
              func_0x0c595c58(pcVar16,pcVar8,iVar10 + 1);
            }
            if (*(int *)(param_4 + 0xa0) != 0) {
              FUN_0ca57f88(pcVar16);
              return 0xffffffff;
            }
            *(char **)(param_4 + 0x98) = pcVar16;
            *(undefined1 *)(param_4 + 0x10c) = 0;
            *(undefined4 *)(param_4 + 0x9c) = 0x10101;
            iVar10 = FUN_0c2cb7dc(iVar19,*(undefined4 *)(param_4 + 8));
            if (iVar10 == 0) {
              return 0xffffffff;
            }
          }
          else {
            FUN_0ca57f88(pcVar16);
          }
        }
        break;
      }
      pbVar4 = pbVar13;
      if (pbVar17 <= pbVar13) {
        uVar1 = (uint)*pbVar13;
        goto LAB_0c2caee0;
      }
      while( true ) {
        pbVar13 = pbVar4;
        uVar1 = (uint)*pbVar13;
        if (uVar1 == 0x3b) break;
        pbVar4 = pbVar13 + 1;
        if (pbVar17 == pbVar13 + 1) {
          uVar1 = (uint)pbVar13[1];
          pbVar13 = pbVar17;
          goto LAB_0c2caee0;
        }
      }
    }
    if ((*(int *)(param_4 + 0xa0) == 0) &&
       (iVar10 = FUN_0c2cb7dc(iVar19,*(undefined4 *)(param_4 + 8)), iVar10 == 0)) {
      return 0xffffffff;
    }
  }
  iVar10 = *(int *)(param_4 + 0xfc);
  if (*(int *)(iVar10 + 0x1c0) != 0) {
    iVar10 = func_0x0c596668(param_1,0x3a,uVar15);
    if (iVar10 == 0) {
      if ((*param_1 == '\r') || (*param_1 == '\n')) {
        iVar10 = *(int *)(param_4 + 0xfc);
        *(undefined1 *)(param_4 + 0x114) = 1;
      }
      else {
        iVar10 = *(int *)(param_4 + 0xfc);
      }
    }
    else {
      if (*(char *)(param_4 + 0x114) == '\0') {
        iVar10 = *(int *)(param_4 + 0x110) + 1;
      }
      else {
        iVar10 = 1;
      }
      *(int *)(param_4 + 0x110) = iVar10;
      iVar10 = *(int *)(param_4 + 0xfc);
      *(undefined1 *)(param_4 + 0x114) = 0;
    }
  }
  if (*(char *)(iVar10 + 0xfb) == '\0') {
    return uVar15;
  }
  if ((((iStack_38 != iRam2010195c) && (iStack_38 != iRam20101958)) && (iStack_38 != iRam20101954))
     && (iStack_38 != iRam20101968)) {
    return uVar15;
  }
  if ((*(int *)(param_4 + 0xa0) == 0) &&
     (iVar19 = FUN_0c2cb7dc(iVar19,*(undefined4 *)(param_4 + 8)), iVar19 == 0)) {
    return 0xffffffff;
  }
  if (((*(char *)(*(int *)(param_4 + 0xf8) + 3) == '\0') ||
      (*(char *)(*(int *)(param_4 + 0xf8) + 0x19) == '\0')) ||
     (iVar19 = func_0x0c596668(param_1,0x3a,uVar15), iVar19 == 0)) {
    FUN_0ca47704(param_1,uVar15,1,*(undefined4 *)(param_4 + 0xa0));
    return uVar15;
  }
  iVar18 = iVar19 - (int)param_1;
  FUN_0c2b221c(*(undefined4 *)(param_4 + 0xa0),0x2cbef584,iVar18,param_1);
  iVar10 = FUN_0c2be474(0x2cbef594,param_1,iVar18);
  pcVar16 = (char *)(iVar19 + 1);
  iVar18 = (uVar15 - 1) - iVar18;
  if (iVar10 == 0) {
    FUN_0ca47704(pcVar16,iVar18,1,*(undefined4 *)(param_4 + 0xa0));
    return uVar15;
  }
  uVar11 = *(undefined4 *)(param_4 + 0x10);
  uVar12 = *(undefined4 *)(param_4 + 0xa0);
  uStack_34 = 0;
  uStack_30 = 0;
  auStack_2c[0] = 0;
  iVar19 = FUN_0ca3ffd0(0x2cbef5a0);
  if ((iVar19 != 0) && (iVar19 = FUN_0ca48520(iVar19,0,10), iVar19 - 1U < 0x12c1))
  goto LAB_0c2cafa8;
  iVar19 = iVar18;
  if (iVar18 == 0) {
    iVar10 = 0;
    pcVar8 = pcVar16;
  }
  else {
    iVar10 = 0;
    pcVar7 = pcVar16;
    do {
      pcVar8 = pcVar7 + 1;
      if ((*pcVar7 != ' ') && (*pcVar7 != '\t')) {
        pcVar9 = pcVar7 + iVar19;
        goto LAB_0c2cb0fa;
      }
      iVar19 = iVar19 + -1;
      iVar10 = iVar10 + 1;
      pcVar7 = pcVar8;
    } while (iVar19 != 0);
  }
  goto LAB_0c2cadc2;
  while (iVar19 = iVar2, iVar2 != 0) {
LAB_0c2cb0fa:
    pcVar9 = pcVar9 + -1;
    iVar2 = iVar19 + -1;
    pcVar8 = pcVar7;
    if ((*pcVar9 != '\n') && (*pcVar9 != '\r')) break;
  }
LAB_0c2cadc2:
  iVar2 = FUN_0c2c53fc();
  if (iVar2 == 0) {
LAB_0c2cafa8:
    FUN_0ca47704(pcVar16,iVar18,1,uVar12);
    return uVar15;
  }
  iVar3 = FUN_0ca57fd4(iVar19 + 1);
  if (iVar3 != 0) {
    func_0x0c595e30(iVar3,pcVar8,iVar19);
    *(undefined1 *)(iVar3 + iVar19) = 0;
    iVar19 = FUN_0c29ec84(uVar11,0x100001,&uStack_34);
    if ((((iVar19 == 0) && (iVar19 = FUN_0c2c5a74(iVar2,0,uStack_34,0), iVar19 == 0)) &&
        (iVar19 = FUN_0c2c5a74(iVar2,0,iVar3,0), iVar19 == 0)) &&
       (((iVar19 = FUN_0c2c5508(iVar2,0,auStack_2c,2), iVar19 == 0 &&
         (iVar19 = FUN_0c2c5508(iVar2,1,&uStack_30,0), iVar19 == 0)) &&
        (((iVar19 = func_0x0c597140(0x2cbe6584,uStack_30), iVar19 == 0 ||
          ((iVar19 = func_0x0c597140(0x2cbe9044,uStack_30), iVar19 == 0 ||
           (iVar19 = func_0x0c597140(0x2cbea690,uStack_30), iVar19 == 0)))) ||
         (iVar19 = func_0x0c597140(0x2cbeea0c,uStack_30), iVar19 == 0)))))) {
      FUN_0c2b221c(uVar12,0x2cbef5ac,iVar10,pcVar16,auStack_2c[0],iVar18 - iVar10,pcVar8);
      goto LAB_0c2cae7c;
    }
  }
  FUN_0ca47704(pcVar16,iVar18,1,uVar12);
LAB_0c2cae7c:
  FUN_0c29f0b4(auStack_2c[0]);
  FUN_0c29f0b4(uStack_30);
  FUN_0c2c5414(iVar2);
  FUN_0ca57f88(iVar3);
  return uVar15;
}


