// FUN_0c10d658 @ 0xc10d658  (thumb)

uint FUN_0c10d658(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  code *pcVar10;
  int unaff_r5;
  int iVar11;
  char *pcVar12;
  int unaff_r6;
  int iVar13;
  uint unaff_r8;
  byte *unaff_r9;
  int *piVar14;
  int *unaff_r10;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  code **ppcVar19;
  code *pcStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  uint uStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  if (param_1 != 0) {
    iVar11 = param_1 + 0x10;
    uVar3 = lv_cache_entry_dec_ref(iVar11);
    if (-1 < (int)uVar3) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      if (*(short *)(param_1 + 0x20) < 1) {
        FUN_0c12697c(iVar11);
        includesubdomains(param_1);
      }
      else {
        FUN_0c12697c(iVar11);
      }
      uVar3 = 0;
    }
    return uVar3;
  }
  uVar18 = FUN_0c124180(0x2cb26e6c,0x7d1,0);
  iVar13 = (int)((ulonglong)uVar18 >> 0x20);
  iStack_30 = *(int *)(unaff_r5 + 100);
  iVar11 = iStack_30;
  if (((int)uVar18 == 0) || (unaff_r5 = *(int *)((int)uVar18 + 0x18), unaff_r5 == 0)) {
LAB_0c10d736:
    FUN_0c124180(0x2cb26e6c,0x616,0);
  }
  else {
    unaff_r6 = unaff_r5 + 0x10;
    unaff_r8 = lv_cache_entry_dec_ref(unaff_r6);
    if ((int)unaff_r8 < 0) {
      return unaff_r8;
    }
    iVar11 = iVar13;
    if (iVar13 != 0) {
      unaff_r9 = (byte *)0x0;
      unaff_r10 = (int *)(iVar13 + 0xc);
      do {
        unaff_r10 = unaff_r10 + 1;
        if (*unaff_r10 != 0) {
          iVar4 = *(int *)(unaff_r5 + (int)unaff_r9 * 8);
          if ((iVar4 == 0) || (param_4 = *(code **)(iVar4 + 0x10), param_4 == (code *)0x0)) {
            FUN_0c124180(0x2cb26e6c,0x62e,0);
            goto LAB_0c10d736;
          }
          param_4 = *(code **)(param_4 + 0x40);
          if (param_4 != (code *)0x0) {
            unaff_r8 = (*param_4)();
          }
        }
        if (unaff_r9 != (byte *)0x0) {
          if (*(int *)(iVar13 + 0xc) != 0) {
            aod_alarm_cb();
          }
          aod_alarm_cb(iVar13);
          sVar2 = *(short *)(unaff_r5 + 0x20) + -1;
          *(short *)(unaff_r5 + 0x20) = sVar2;
          if ((sVar2 < 1) && (*(char *)(unaff_r5 + 0x22) != '\0')) {
            includesubdomains(unaff_r5);
            return unaff_r8;
          }
          FUN_0c12697c(unaff_r6);
          return unaff_r8;
        }
        unaff_r9 = (byte *)0x1;
      } while( true );
    }
  }
  uVar17 = 0xc10d74f;
  iVar11 = FUN_0c124180(0x2cb26e6c,0x621,iVar11);
  uStack_4c = *(undefined4 *)(unaff_r5 + 100);
  ppcVar19 = &pcStack_50;
  uVar8 = *(uint *)(iVar11 + 0x10);
  iVar4 = *(int *)(uVar8 + 0x18);
  iVar13 = iVar4 + 0x10;
  pcStack_50 = param_4;
  iStack_48 = unaff_r5;
  iStack_44 = unaff_r6;
  piStack_40 = &iStack_30;
  uStack_3c = unaff_r8;
  pbStack_38 = unaff_r9;
  uStack_34 = uVar17;
  uVar3 = lv_cache_entry_dec_ref(iVar13);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if ((iVar4 == 0) || (unaff_r9 = *(byte **)(iVar11 + 0x14), unaff_r9 == (byte *)0x0)) {
LAB_0c10d7de:
    FUN_0c124180(0x2cb26e6c,0x3cd,0);
  }
  else {
    uVar8 = (uint)*unaff_r9;
    if (uVar8 < 2) {
      uVar8 = *(uint *)(iVar4 + uVar8 * 8);
      if ((uVar8 != 0) && (uVar8 = *(uint *)(uVar8 + 0x10), uVar8 != 0)) {
        if (*(code **)(uVar8 + 4) != (code *)0x0) {
          uVar3 = (**(code **)(uVar8 + 4))(unaff_r9 + 8);
        }
        sVar2 = *(short *)(iVar4 + 0x20) + -1;
        *(short *)(iVar4 + 0x20) = sVar2;
        if ((sVar2 < 1) && (*(char *)(iVar4 + 0x22) != '\0')) {
          includesubdomains(iVar4);
        }
        else {
          FUN_0c12697c(iVar13);
        }
        aod_alarm_cb(unaff_r9);
        *(undefined4 *)(iVar11 + 0x14) = 0;
        return uVar3;
      }
      FUN_0c124180(0x2cb26e6c,0x3d3,0);
      goto LAB_0c10d7de;
    }
  }
  uVar17 = 0;
  uVar18 = FUN_0c124180(0x2cb26e6c,0x3d0,0);
  pcVar12 = (char *)((ulonglong)uVar18 >> 0x20);
  uVar9 = *(undefined4 *)(iVar11 + 100);
  if ((((int)uVar18 == 0) || (piVar14 = *(int **)((int)uVar18 + 0x18), piVar14 == (int *)0x0)) ||
     (pcVar12 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x9c4,0);
LAB_0c10d8c6:
    uVar3 = 0xfffffffe;
  }
  else {
    iVar15 = *piVar14;
    iVar16 = piVar14[1];
    pcVar6 = pcVar12;
    uVar3 = uVar8;
    if ((iVar16 == 0) || (iVar5 = func_0x0c4c85b0(iVar16), iVar5 == 0)) {
LAB_0c10d830:
      pcVar10 = *(code **)(*(int *)(iVar15 + 0x10) + 0x6c);
      if ((pcVar10 != (code *)0x0) &&
         (iVar11 = (*pcVar10)(iVar15,pcVar6,uVar17,uVar8,uVar3,uVar9,iVar11,iVar13,ppcVar19,iVar4,
                              unaff_r9,unaff_r10), -1 < iVar11)) {
        return 0;
      }
    }
    else {
      iVar16 = FUN_0c130c48(iVar16,pcVar12,iVar5);
      if (iVar16 == 0) {
        cVar1 = pcVar12[iVar5];
        pcVar7 = pcVar12 + iVar5;
        while ((pcVar6 = pcVar7, cVar1 == '/' && (pcVar6 = pcVar7 + 1, pcVar7[1] == '/'))) {
          pcVar7 = pcVar7 + 2;
          cVar1 = *pcVar7;
        }
        goto LAB_0c10d830;
      }
    }
    iVar11 = piVar14[2];
    iVar13 = piVar14[3];
    if ((iVar13 != 0) && (iVar4 = func_0x0c4c85b0(iVar13), iVar4 != 0)) {
      iVar13 = FUN_0c130c48(iVar13,pcVar12,iVar4);
      if (iVar13 != 0) goto LAB_0c10d8c6;
      pcVar12 = pcVar12 + iVar4;
      cVar1 = *pcVar12;
      while (cVar1 == '/') {
        pcVar12 = pcVar12 + 1;
        cVar1 = *pcVar12;
      }
    }
    pcVar10 = *(code **)(*(int *)(iVar11 + 0x10) + 0x6c);
    if (pcVar10 != (code *)0x0) {
      uVar3 = (*pcVar10)(iVar11,pcVar12,uVar17,uVar8);
      return uVar3 & (int)uVar3 >> 0x1f;
    }
    uVar3 = 0xffffffda;
  }
  return uVar3;
}


