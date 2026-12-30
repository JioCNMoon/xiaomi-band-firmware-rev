// FUN_0c1d9718 @ 0xc1d9718  (thumb)

undefined4 FUN_0c1d9718(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar19 = param_2[2];
  uVar13 = param_2[6];
  uVar14 = *param_2;
  uVar15 = param_2[1];
  iVar5 = param_2[7];
  uVar6 = param_2[8];
  iVar7 = param_2[9];
  iVar16 = param_2[10];
  if ((param_2[0xb] != -7) || (param_2[3] != -7)) {
    uVar6 = ActResBP(param_1,0x2cc04920);
    return uVar6;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  iVar1 = FUN_0c1d45b4(param_1,0);
  if (iVar1 == 0) {
    uStack_2c = 0xffffffff;
  }
  uStack_44 = 0;
  iStack_3c = iVar1;
  iVar18 = param_1;
  if (((iVar5 == 3) || (iVar2 = FUN_0c1c7b34(param_1,&uStack_44,uVar13), iVar2 == 0)) &&
     (iVar2 = FUN_0c1c7b34(param_1,&iStack_48,uVar14,uVar15), iVar2 == 0)) {
    if (0xfffffff4 < (uint)param_2[5]) {
      *(int *)param_2[4] = *(int *)param_2[4] + 1;
    }
    iVar2 = FUN_0c1c5414(param_1,&iStack_4c);
    if (-1 < iVar2) {
      uVar8 = *(uint *)(iVar16 + 4) & 0x7fffffff;
      uVar17 = 0;
      uVar10 = uVar8;
      uVar12 = 0;
      if (*(char *)(iVar16 + 7) < '\0') goto LAB_0c1d98b8;
LAB_0c1d97dc:
      if ((int)uVar10 <= (int)uVar17) {
LAB_0c1d99d0:
        FUN_0c1d22f4(&iStack_40,iVar16,uVar17,uVar10);
        uVar6 = FUN_0c1b636c(&iStack_40);
        return uVar6;
      }
      pcVar3 = (char *)(uVar17 + 0xf + iVar16);
      uVar11 = uVar17;
      while( true ) {
        pcVar3 = pcVar3 + 1;
        uVar9 = uVar11 + 1;
        uVar12 = uVar17;
        if (*pcVar3 == '$') break;
        uVar11 = uVar9;
        if (uVar10 == uVar9) goto LAB_0c1d99d0;
      }
LAB_0c1d9800:
      uVar17 = uVar12;
      if (uVar8 <= uVar11 + 1) goto LAB_0c1d99d0;
      FUN_0c1d22f4(&iStack_40,iVar16,uVar12,uVar11);
      iVar1 = (int)*(char *)(iVar16 + 7);
      uVar17 = uVar11 + 2;
      if (iVar1 < 0) {
        uVar10 = (uint)*(ushort *)(iVar16 + (uVar11 + 9) * 2);
      }
      else {
        uVar10 = (uint)*(byte *)(uVar11 + 1 + iVar16 + 0x10);
      }
      if (0x3c < uVar10) {
        if (uVar10 != 0x60) goto LAB_0c1d989c;
        FUN_0c1d22f4(&iStack_40,iVar19,0,iStack_4c);
        goto LAB_0c1d98aa;
      }
      switch(uVar10) {
      case 0x24:
        FUN_0c1d225c(&iStack_40,0x24);
        break;
      default:
        goto LAB_0c1d989c;
      case 0x26:
        iVar2 = FUN_0c1d250c(&iStack_40,iVar1,uVar14,uVar15);
        iVar18 = iStack_40;
joined_r0x0c1d99b0:
        iVar1 = iStack_3c;
        iStack_40 = iVar18;
        if (iVar2 != 0) goto LAB_0c1d99b8;
        break;
      case 0x27:
        FUN_0c1d22f4(&iStack_40,iVar19,iStack_48 + iStack_4c,*(uint *)(iVar19 + 4) & 0x7fffffff);
        break;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar10 = uVar10 - 0x30;
        if (uVar17 < uVar8) {
          if (iVar1 < 0) {
            uVar12 = (uint)*(ushort *)(iVar16 + (uVar11 + 10) * 2);
          }
          else {
            uVar12 = (uint)*(byte *)(iVar16 + uVar17 + 0x10);
          }
          if (9 < uVar12 - 0x30) goto code_r0x0c1d9980;
          uVar12 = (uVar12 + uVar10 * 10) - 0x30;
          if (uVar12 == 0) goto LAB_0c1d989c;
          if (uStack_44 <= uVar12) goto code_r0x0c1d9980;
          uVar17 = uVar11 + 3;
          uVar10 = uVar12;
        }
        else {
code_r0x0c1d9980:
          if ((uVar10 == 0) || (uVar12 = uStack_44, uStack_44 <= uVar10)) goto LAB_0c1d989c;
        }
        uVar20 = FUN_0c1c7bf8(param_1,uVar12,uVar13,iVar5,uVar10,(int)uVar10 >> 0x1f);
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        iVar18 = iStack_40;
        iVar1 = iStack_3c;
        if (iVar2 == 6) goto LAB_0c1d99b8;
        if (iVar2 != 3) {
          iVar2 = FUN_0c1d239c(&iStack_40,iVar2,(int)uVar20,iVar2);
          iVar18 = iStack_40;
          goto joined_r0x0c1d99b0;
        }
        break;
      case 0x3c:
        if (iVar7 != 3) {
          uVar12 = *(uint *)(iVar16 + 4) & 0x7fffffff;
          uVar10 = uVar17;
          if (iVar1 < 0) {
            if ((int)uVar17 < (int)uVar12) {
              psVar4 = (short *)(iVar16 + (uVar11 + 9) * 2);
              do {
                psVar4 = psVar4 + 1;
                if (*psVar4 == 0x3e) goto code_r0x0c1d9936;
                uVar10 = uVar10 + 1;
              } while (uVar12 != uVar10);
            }
          }
          else if ((int)uVar17 < (int)uVar12) {
            pcVar3 = (char *)(uVar11 + 0x11 + iVar16);
            do {
              pcVar3 = pcVar3 + 1;
              if (*pcVar3 == '>') goto code_r0x0c1d9936;
              uVar10 = uVar10 + 1;
            } while (uVar12 != uVar10);
          }
        }
        goto LAB_0c1d989c;
      }
      goto LAB_0c1d98aa;
    }
  }
LAB_0c1d99b8:
  (**(code **)(*(int *)(iVar18 + 0x10) + 4))(*(int *)(iVar18 + 0x10) + 0x10,iVar1);
  return 0;
code_r0x0c1d9936:
  uVar20 = FUN_0c1d8fac(param_1,iVar16,uVar17,uVar10);
  iVar2 = (int)((ulonglong)uVar20 >> 0x20);
  iVar18 = iStack_40;
  iVar1 = iStack_3c;
  if (iVar2 == 6) goto LAB_0c1d99b8;
  uVar20 = FUN_0c1c7bf8(param_1,iVar2,uVar6,iVar7,uVar20);
  iVar2 = (int)((ulonglong)uVar20 >> 0x20);
  iVar18 = iStack_40;
  iVar1 = iStack_3c;
  if ((iVar2 == 6) ||
     ((iVar2 != 3 &&
      (iVar2 = FUN_0c1d239c(&iStack_40,iVar2,(int)uVar20,iVar2), iVar18 = iStack_40,
      iVar1 = iStack_3c, iVar2 != 0)))) goto LAB_0c1d99b8;
  uVar17 = uVar10 + 1;
LAB_0c1d98aa:
  uVar10 = *(uint *)(iVar16 + 4) & 0x7fffffff;
  uVar12 = uVar17;
  if (-1 < *(char *)(iVar16 + 7)) goto LAB_0c1d97dc;
LAB_0c1d98b8:
  uVar17 = uVar12;
  if ((int)uVar10 <= (int)uVar12) goto LAB_0c1d99d0;
  psVar4 = (short *)(iVar16 + (uVar12 + 7) * 2);
  uVar11 = uVar12;
  while( true ) {
    psVar4 = psVar4 + 1;
    uVar9 = uVar11 + 1;
    if (*psVar4 == 0x24) break;
    uVar11 = uVar9;
    if (uVar10 == uVar9) goto LAB_0c1d99d0;
  }
  goto LAB_0c1d9800;
LAB_0c1d989c:
  FUN_0c1d22f4(&iStack_40,iVar16,uVar11,uVar17);
  goto LAB_0c1d98aa;
}


