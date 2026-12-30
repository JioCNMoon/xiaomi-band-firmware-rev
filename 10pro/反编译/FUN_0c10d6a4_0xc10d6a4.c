// FUN_0c10d6a4 @ 0xc10d6a4  (thumb)

uint FUN_0c10d6a4(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 uVar9;
  code *pcVar10;
  int unaff_r5;
  char *pcVar11;
  int unaff_r6;
  int iVar12;
  uint unaff_r8;
  int iVar13;
  byte *unaff_r9;
  int *piVar14;
  int *unaff_r10;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  code **ppcVar19;
  code *pcStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  byte *pbStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x18), unaff_r5 == 0)) {
LAB_0c10d736:
    FUN_0c124180(0x2cb26e6c,0x616,0);
  }
  else {
    unaff_r6 = unaff_r5 + 0x10;
    unaff_r8 = lv_cache_entry_dec_ref(unaff_r6);
    if ((int)unaff_r8 < 0) {
      return unaff_r8;
    }
    unaff_r4 = param_2;
    if (param_2 != 0) {
      unaff_r9 = (byte *)0x0;
      unaff_r10 = (int *)(param_2 + 0xc);
      do {
        unaff_r10 = unaff_r10 + 1;
        if (*unaff_r10 != 0) {
          iVar3 = *(int *)(unaff_r5 + (int)unaff_r9 * 8);
          if ((iVar3 == 0) || (param_4 = *(code **)(iVar3 + 0x10), param_4 == (code *)0x0)) {
            FUN_0c124180(0x2cb26e6c,0x62e,0);
            goto LAB_0c10d736;
          }
          param_4 = *(code **)(param_4 + 0x40);
          if (param_4 != (code *)0x0) {
            unaff_r8 = (*param_4)();
          }
        }
        if (unaff_r9 != (byte *)0x0) {
          if (*(int *)(param_2 + 0xc) != 0) {
            aod_alarm_cb();
          }
          aod_alarm_cb(param_2);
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
  iVar3 = FUN_0c124180(0x2cb26e6c,0x621,unaff_r4);
  uStack_3c = *(undefined4 *)(unaff_r5 + 100);
  ppcVar19 = &pcStack_40;
  uVar8 = *(uint *)(iVar3 + 0x10);
  iVar13 = *(int *)(uVar8 + 0x18);
  iVar12 = iVar13 + 0x10;
  pcStack_40 = param_4;
  iStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  puStack_30 = &stack0xffffffe0;
  uStack_2c = unaff_r8;
  pbStack_28 = unaff_r9;
  uStack_24 = uVar17;
  uVar4 = lv_cache_entry_dec_ref(iVar12);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  if ((iVar13 == 0) || (unaff_r9 = *(byte **)(iVar3 + 0x14), unaff_r9 == (byte *)0x0)) {
LAB_0c10d7de:
    FUN_0c124180(0x2cb26e6c,0x3cd,0);
  }
  else {
    uVar8 = (uint)*unaff_r9;
    if (uVar8 < 2) {
      uVar8 = *(uint *)(iVar13 + uVar8 * 8);
      if ((uVar8 != 0) && (uVar8 = *(uint *)(uVar8 + 0x10), uVar8 != 0)) {
        if (*(code **)(uVar8 + 4) != (code *)0x0) {
          uVar4 = (**(code **)(uVar8 + 4))(unaff_r9 + 8);
        }
        sVar2 = *(short *)(iVar13 + 0x20) + -1;
        *(short *)(iVar13 + 0x20) = sVar2;
        if ((sVar2 < 1) && (*(char *)(iVar13 + 0x22) != '\0')) {
          includesubdomains(iVar13);
        }
        else {
          FUN_0c12697c(iVar12);
        }
        aod_alarm_cb(unaff_r9);
        *(undefined4 *)(iVar3 + 0x14) = 0;
        return uVar4;
      }
      FUN_0c124180(0x2cb26e6c,0x3d3,0);
      goto LAB_0c10d7de;
    }
  }
  uVar17 = 0;
  uVar18 = FUN_0c124180(0x2cb26e6c,0x3d0,0);
  pcVar11 = (char *)((ulonglong)uVar18 >> 0x20);
  uVar9 = *(undefined4 *)(iVar3 + 100);
  if ((((int)uVar18 == 0) || (piVar14 = *(int **)((int)uVar18 + 0x18), piVar14 == (int *)0x0)) ||
     (pcVar11 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x9c4,0);
LAB_0c10d8c6:
    uVar4 = 0xfffffffe;
  }
  else {
    iVar15 = *piVar14;
    iVar16 = piVar14[1];
    pcVar6 = pcVar11;
    uVar4 = uVar8;
    if ((iVar16 == 0) || (iVar5 = func_0x0c4c85b0(iVar16), iVar5 == 0)) {
LAB_0c10d830:
      pcVar10 = *(code **)(*(int *)(iVar15 + 0x10) + 0x6c);
      if ((pcVar10 != (code *)0x0) &&
         (iVar3 = (*pcVar10)(iVar15,pcVar6,uVar17,uVar8,uVar4,uVar9,iVar3,iVar12,ppcVar19,iVar13,
                             unaff_r9,unaff_r10), -1 < iVar3)) {
        return 0;
      }
    }
    else {
      iVar16 = FUN_0c130c48(iVar16,pcVar11,iVar5);
      if (iVar16 == 0) {
        cVar1 = pcVar11[iVar5];
        pcVar7 = pcVar11 + iVar5;
        while ((pcVar6 = pcVar7, cVar1 == '/' && (pcVar6 = pcVar7 + 1, pcVar7[1] == '/'))) {
          pcVar7 = pcVar7 + 2;
          cVar1 = *pcVar7;
        }
        goto LAB_0c10d830;
      }
    }
    iVar3 = piVar14[2];
    iVar12 = piVar14[3];
    if ((iVar12 != 0) && (iVar13 = func_0x0c4c85b0(iVar12), iVar13 != 0)) {
      iVar12 = FUN_0c130c48(iVar12,pcVar11,iVar13);
      if (iVar12 != 0) goto LAB_0c10d8c6;
      pcVar11 = pcVar11 + iVar13;
      cVar1 = *pcVar11;
      while (cVar1 == '/') {
        pcVar11 = pcVar11 + 1;
        cVar1 = *pcVar11;
      }
    }
    pcVar10 = *(code **)(*(int *)(iVar3 + 0x10) + 0x6c);
    if (pcVar10 != (code *)0x0) {
      uVar4 = (*pcVar10)(iVar3,pcVar11,uVar17,uVar8);
      return uVar4 & (int)uVar4 >> 0x1f;
    }
    uVar4 = 0xffffffda;
  }
  return uVar4;
}


