// FUN_0c10d754 @ 0xc10d754  (thumb)

uint FUN_0c10d754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  code *pcVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  byte *unaff_r9;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  undefined4 uStack_20;
  
  puVar18 = &uStack_20;
  uVar8 = *(uint *)(param_1 + 0x10);
  iVar13 = *(int *)(uVar8 + 0x18);
  iVar12 = iVar13 + 0x10;
  uStack_20 = param_4;
  uVar3 = lv_cache_entry_dec_ref(iVar12);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if ((iVar13 == 0) || (unaff_r9 = *(byte **)(param_1 + 0x14), unaff_r9 == (byte *)0x0)) {
LAB_0c10d7de:
    FUN_0c124180(0x2cb26e6c,0x3cd,0);
  }
  else {
    uVar8 = (uint)*unaff_r9;
    if (uVar8 < 2) {
      uVar8 = *(uint *)(iVar13 + uVar8 * 8);
      if ((uVar8 != 0) && (uVar8 = *(uint *)(uVar8 + 0x10), uVar8 != 0)) {
        if (*(code **)(uVar8 + 4) != (code *)0x0) {
          uVar3 = (**(code **)(uVar8 + 4))(unaff_r9 + 8);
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
        *(undefined4 *)(param_1 + 0x14) = 0;
        return uVar3;
      }
      FUN_0c124180(0x2cb26e6c,0x3d3,0);
      goto LAB_0c10d7de;
    }
  }
  uVar7 = 0;
  uVar17 = FUN_0c124180(0x2cb26e6c,0x3d0,0);
  pcVar11 = (char *)((ulonglong)uVar17 >> 0x20);
  uVar9 = *(undefined4 *)(param_1 + 100);
  if ((((int)uVar17 == 0) || (piVar14 = *(int **)((int)uVar17 + 0x18), piVar14 == (int *)0x0)) ||
     (pcVar11 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x9c4,0);
LAB_0c10d8c6:
    uVar3 = 0xfffffffe;
  }
  else {
    iVar15 = *piVar14;
    iVar16 = piVar14[1];
    pcVar5 = pcVar11;
    uVar3 = uVar8;
    if ((iVar16 == 0) || (iVar4 = func_0x0c4c85b0(iVar16), iVar4 == 0)) {
LAB_0c10d830:
      pcVar10 = *(code **)(*(int *)(iVar15 + 0x10) + 0x6c);
      if ((pcVar10 != (code *)0x0) &&
         (iVar12 = (*pcVar10)(iVar15,pcVar5,uVar7,uVar8,uVar3,uVar9,param_1,iVar12,puVar18,iVar13,
                              unaff_r9), -1 < iVar12)) {
        return 0;
      }
    }
    else {
      iVar16 = FUN_0c130c48(iVar16,pcVar11,iVar4);
      if (iVar16 == 0) {
        cVar1 = pcVar11[iVar4];
        pcVar6 = pcVar11 + iVar4;
        while ((pcVar5 = pcVar6, cVar1 == '/' && (pcVar5 = pcVar6 + 1, pcVar6[1] == '/'))) {
          pcVar6 = pcVar6 + 2;
          cVar1 = *pcVar6;
        }
        goto LAB_0c10d830;
      }
    }
    iVar12 = piVar14[2];
    iVar13 = piVar14[3];
    if ((iVar13 != 0) && (iVar15 = func_0x0c4c85b0(iVar13), iVar15 != 0)) {
      iVar13 = FUN_0c130c48(iVar13,pcVar11,iVar15);
      if (iVar13 != 0) goto LAB_0c10d8c6;
      pcVar11 = pcVar11 + iVar15;
      cVar1 = *pcVar11;
      while (cVar1 == '/') {
        pcVar11 = pcVar11 + 1;
        cVar1 = *pcVar11;
      }
    }
    pcVar10 = *(code **)(*(int *)(iVar12 + 0x10) + 0x6c);
    if (pcVar10 != (code *)0x0) {
      uVar3 = (*pcVar10)(iVar12,pcVar11,uVar7,uVar8);
      return uVar3 & (int)uVar3 >> 0x1f;
    }
    uVar3 = 0xffffffda;
  }
  return uVar3;
}


