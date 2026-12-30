// FUN_0c29ea64 @ 0xc29ea64  (thumb)

void FUN_0c29ea64(int param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  bool bVar13;
  
  puVar11 = *(uint **)(param_1 + 0xc);
  uVar6 = *puVar11;
  if (uVar6 <= param_2) {
    param_2 = uVar6;
  }
  uVar8 = puVar11[3];
  if (param_2 == 0) {
    if (uVar6 == 0) {
      return;
    }
  }
  else {
    uVar6 = 0;
    piVar12 = (int *)(param_3 + -4);
    piVar10 = param_4 + -1;
    do {
      while( true ) {
        iVar2 = *(int *)(uVar8 + 0xc);
        piVar12 = piVar12 + 1;
        iVar1 = *piVar12;
        if (iVar2 < iVar1) break;
        if (iVar1 < *(int *)(uVar8 + 4)) {
          iVar1 = *(int *)(uVar8 + 4);
        }
        iVar4 = *(int *)(uVar8 + 8);
        bVar13 = SBORROW4(iVar4,iVar1);
        iVar5 = iVar4 - iVar1;
        if (iVar4 <= iVar1) goto LAB_0c29eaa6;
LAB_0c29eacc:
        iVar1 = FUN_0c27d8e4(iVar1 - iVar4,*(int *)(uVar8 + 4) - iVar4);
        uVar6 = uVar6 + 1;
        piVar10 = piVar10 + 1;
        *piVar10 = -iVar1;
        uVar8 = uVar8 + 0x18;
        if (param_2 == uVar6) goto LAB_0c29eae8;
      }
      iVar4 = *(int *)(uVar8 + 8);
      bVar13 = SBORROW4(iVar4,iVar2);
      iVar5 = iVar4 - iVar2;
      iVar1 = iVar2;
      if (iVar2 < iVar4) goto LAB_0c29eacc;
LAB_0c29eaa6:
      if (iVar5 < 0 == bVar13) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0c27d8e4(iVar1 - iVar4,iVar2 - iVar4);
      }
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 1;
      *piVar10 = iVar1;
      uVar8 = uVar8 + 0x18;
    } while (param_2 != uVar6);
LAB_0c29eae8:
    uVar6 = *puVar11;
    if (uVar6 <= param_2) goto LAB_0c29eb0a;
  }
  piVar12 = param_4 + param_2 + 0x3fffffff;
  do {
    piVar12 = piVar12 + 1;
    *piVar12 = 0;
    uVar6 = *puVar11;
    param_2 = param_2 + 1;
  } while (param_2 < uVar6);
LAB_0c29eb0a:
  if ((*(ushort **)(param_1 + 0x1c) != (ushort *)0x0) && (uVar6 != 0)) {
    uVar8 = 0;
    puVar9 = *(ushort **)(param_1 + 0x1c);
    do {
      if (1 < *puVar9) {
        iVar2 = *(int *)(puVar9 + 2);
        uVar3 = 1;
        iVar1 = iVar2;
        do {
          iVar5 = *(int *)(iVar2 + uVar3 * 8);
          if (*param_4 < iVar5) {
            iVar4 = uVar3 + 0x1fffffff;
            iVar7 = *(int *)(iVar2 + iVar4 * 8);
            iVar1 = pmu_rtc_calendar_data_valid_check
                              (*param_4 - iVar7,
                               *(int *)(iVar1 + 0xc) - *(int *)(iVar2 + iVar4 * 8 + 4),iVar5 - iVar7
                              );
            *param_4 = *(int *)(*(int *)(puVar9 + 2) + iVar4 * 8 + 4) + iVar1;
            uVar6 = *puVar11;
            break;
          }
          uVar3 = uVar3 + 1;
          iVar1 = iVar1 + 8;
        } while (*puVar9 != uVar3);
      }
      uVar8 = uVar8 + 1;
      param_4 = param_4 + 1;
      puVar9 = puVar9 + 4;
    } while (uVar8 < uVar6);
  }
  return;
}


