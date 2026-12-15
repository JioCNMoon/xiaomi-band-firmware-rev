// FUN_0ca72a5c @ 0xca72a5c  (thumb)

int FUN_0ca72a5c(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  undefined8 uVar18;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint *puStack_38;
  uint auStack_34 [4];
  
  iVar7 = param_4[1];
  if (iVar7 != 0) {
    piVar3 = (int *)(param_4[2] + iVar7 * 4);
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0) {
        if (*param_4 == 0) {
          return -0xc;
        }
        iStack_64 = 1;
        iStack_60 = 0;
        iStack_5c = 0;
        uStack_58 = 1;
        iStack_54 = 0;
        iStack_50 = 0;
        uStack_4c = 1;
        uStack_48 = 0;
        iStack_44 = 0;
        iStack_40 = 1;
        uStack_3c = 0;
        puStack_38 = (uint *)0x0;
        iVar7 = FUN_0ca71de4(param_3,param_4);
        if (iVar7 < 0) {
          if (((param_1 == (int *)0x0) || (iStack_6c = FUN_0ca71988(param_1,0), iStack_6c == 0)) &&
             ((param_2 == (undefined4 *)0x0 ||
              (iStack_6c = FUN_0ca718a4(param_2,param_3), iStack_6c == 0)))) {
            return 0;
          }
          goto LAB_0ca72ad4;
        }
        iStack_6c = FUN_0ca718a4(&iStack_64,param_3);
        iVar7 = iStack_5c;
        if ((iStack_6c != 0) ||
           (iStack_6c = FUN_0ca718a4(&uStack_58,param_4), iVar7 = iStack_5c, iStack_6c != 0))
        goto LAB_0ca72b26;
        uStack_58 = 1;
        uVar10 = param_3[1] + 2;
        iStack_64 = 1;
        if ((uVar10 < 0x2711) &&
           ((uVar17 = uStack_48, iVar7 = iStack_44, uVar10 == 0 ||
            (iVar7 = ps_record_2(uVar10,4), uVar17 = uVar10, iVar7 != 0)))) {
          iStack_44 = iVar7;
          uStack_48 = uVar17;
          iStack_6c = FUN_0ca71988(&uStack_4c,0);
          iVar7 = iStack_5c;
          if (iStack_6c != 0) goto LAB_0ca72b26;
          uVar10 = param_3[1] + 2;
          if ((uVar10 < 0x2711) &&
             ((uVar17 = uStack_3c, puVar16 = puStack_38, uVar10 == 0 ||
              (puVar16 = (uint *)ps_record_2(uVar10,4), uVar17 = uVar10, puVar16 != (uint *)0x0))))
          {
            puStack_38 = puVar16;
            uStack_3c = uVar17;
            iVar2 = iStack_54;
            uVar10 = FUN_0ca74630(iStack_50,iStack_54);
            if ((uVar10 & 0x1f) == 0x1f) {
              iVar14 = 0;
            }
            else {
              iVar14 = 0x1f - (uVar10 & 0x1f);
              iStack_6c = FUN_0ca71cc8(&iStack_64,iVar14);
              iVar7 = iStack_5c;
              if ((iStack_6c != 0) ||
                 (iStack_6c = FUN_0ca71cc8(&uStack_58,iVar14), iVar7 = iStack_5c, iVar2 = iStack_54,
                 iStack_6c != 0)) goto LAB_0ca72b26;
            }
            iVar9 = iStack_60;
            iVar13 = iStack_60 - iVar2;
            iVar11 = iVar13 * 0x20;
            iVar1 = FUN_0ca71cc8(&uStack_58,iVar11);
            iVar7 = iStack_5c;
            iStack_6c = iVar1;
            if (iVar1 != 0) goto LAB_0ca72b26;
            iVar13 = iVar13 * 4;
            goto LAB_0ca72c62;
          }
        }
        iStack_6c = -0x10;
        iVar7 = iStack_5c;
        goto LAB_0ca72b26;
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return -0xc;
  while( true ) {
    *(int *)(iStack_44 + iVar13) = *(int *)(iStack_44 + iVar13) + 1;
    iStack_6c = FUN_0ca72194(&iStack_64,&iStack_64,&uStack_58,0xffffffff);
    iVar7 = iStack_5c;
    if (iStack_6c != 0) break;
LAB_0ca72c62:
    iVar7 = FUN_0ca71e74(&iStack_64,&uStack_58);
    if (iVar7 < 0) {
      if (iStack_54 != 0) {
        FUN_0ca74968(iStack_50,iStack_54,iVar11);
      }
      uVar17 = iVar9 - 1;
      uVar10 = iVar2 - 1;
      if (uVar17 <= uVar10) goto LAB_0ca72ea8;
      iVar11 = ((iVar9 + 0x3fffffff) - iVar2) * 4;
      iVar9 = uVar17 * 4;
      goto LAB_0ca72cbe;
    }
  }
  goto LAB_0ca72b26;
  while( true ) {
    iStack_6c = FUN_0ca71cc8(&iStack_40,iVar11 << 3);
    if ((iStack_6c != 0) ||
       (iStack_6c = FUN_0ca72194(&iStack_64,&iStack_64,&iStack_40,0xffffffff), iVar7 = iStack_5c,
       iStack_6c != 0)) goto LAB_0ca72b26;
    iStack_68 = iStack_6c;
    iVar7 = FUN_0ca716d4(&iStack_64,1,&iStack_68);
    if (iVar7 < 0) {
      iStack_6c = FUN_0ca718a4(&iStack_40,&uStack_58);
      iVar7 = iStack_5c;
      if (((iStack_6c != 0) ||
          (iStack_6c = FUN_0ca71cc8(&iStack_40,iVar11 << 3), iVar7 = iStack_5c, iStack_6c != 0)) ||
         (iStack_6c = FUN_0ca72194(&iStack_64,&iStack_64,&iStack_40,1), iVar7 = iStack_5c,
         iStack_6c != 0)) goto LAB_0ca72b26;
      *piVar12 = *piVar12 + -1;
    }
    uVar17 = uVar17 - 1;
    iVar11 = iVar11 + -4;
    iVar9 = iVar15;
    if (uVar17 <= uVar10) break;
LAB_0ca72cbe:
    iVar13 = iStack_50;
    iVar7 = iStack_5c;
    uVar4 = *(uint *)(iStack_50 + uVar10 * 4);
    iVar15 = iVar9 + -4;
    piVar3 = (int *)(iStack_5c + iVar9);
    puVar16 = (uint *)(iStack_50 + uVar10 * 4);
    piVar8 = (int *)(iStack_5c + iVar15);
    piVar12 = (int *)(iStack_44 + iVar11);
    if (*(uint *)(iStack_5c + iVar9) < uVar4) {
      uVar18 = FUN_0ca9dd58(*(undefined4 *)(iStack_5c + iVar15),*(uint *)(iStack_5c + iVar9),uVar4,0
                           );
      iVar9 = -1;
      if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
        iVar9 = (int)uVar18;
      }
    }
    else {
      iVar9 = -1;
    }
    *piVar12 = iVar9;
    if (uVar17 == 1) {
      auStack_34[0] = 0;
    }
    else {
      auStack_34[0] = piVar3[-2];
    }
    auStack_34[1] = *piVar8;
    auStack_34[2] = *piVar3;
    iVar9 = *piVar12 + 1;
    while( true ) {
      *piVar12 = iVar9 + -1;
      iStack_6c = FUN_0ca71988(&iStack_40,0);
      if (iStack_6c != 0) goto LAB_0ca72b26;
      if (uVar10 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(iVar13 + (iVar2 + 0x3ffffffe) * 4);
      }
      *puStack_38 = uVar4;
      puStack_38[1] = *puVar16;
      iStack_6c = FUN_0ca72978(&iStack_40,&iStack_40,*piVar12);
      if (iStack_6c != 0) goto LAB_0ca72b26;
      if (uStack_3c == 0) break;
      puVar5 = puStack_38 + uStack_3c;
      uVar4 = uStack_3c;
      while (puVar5 = puVar5 + -1, *puVar5 == 0) {
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) goto LAB_0ca72d88;
      }
      if (auStack_34[2] == 0) {
        if (auStack_34[1] != 0) {
          uVar6 = 2;
          goto LAB_0ca72e30;
        }
        if ((auStack_34[0] != 0) && (uVar4 == 1)) goto LAB_0ca72e36;
      }
      else {
        uVar6 = 3;
LAB_0ca72e30:
        if (uVar4 <= uVar6) {
          if (uVar4 < uVar6) break;
LAB_0ca72e36:
          if (iStack_40 < 0) break;
          iVar9 = uVar4 + 0x3fffffff;
          if (puStack_38[iVar9] <= auStack_34[iVar9]) {
            if ((puStack_38[iVar9] < auStack_34[iVar9]) || (uVar4 == 1)) break;
            if (((uint *)puStack_38[uVar4 + 0x3ffffffe] <= (&puStack_38)[iVar9]) &&
               ((((uint *)puStack_38[uVar4 + 0x3ffffffe] < (&puStack_38)[iVar9] || (uVar4 == 2)) ||
                (*puStack_38 <= auStack_34[0])))) break;
          }
        }
      }
      iVar9 = *piVar12;
      if (iStack_40 < 1) break;
    }
LAB_0ca72d88:
    iStack_6c = FUN_0ca72978(&iStack_40,&uStack_58,*piVar12);
    if (iStack_6c != 0) goto LAB_0ca72b26;
  }
LAB_0ca72ea8:
  iVar7 = iStack_5c;
  if (param_1 != (int *)0x0) {
    iStack_6c = FUN_0ca718a4(param_1,&uStack_4c);
    if (iStack_6c != 0) goto LAB_0ca72b26;
    *param_1 = *param_4 * *param_3;
  }
  iStack_6c = iVar1;
  if (param_2 != (undefined4 *)0x0) {
    if (iStack_60 != 0) {
      FUN_0ca74968(iVar7,iStack_60,iVar14);
    }
    iStack_64 = *param_3;
    iStack_6c = FUN_0ca718a4(param_2,&iStack_64);
    if ((iStack_6c == 0) &&
       (iStack_68 = iStack_6c, iVar2 = FUN_0ca716d4(param_2,1,&iStack_68), iStack_6c = iVar1,
       iVar2 == 0)) {
      *param_2 = 1;
    }
  }
LAB_0ca72b26:
  if (iVar7 != 0) {
    FUN_0ca87d4c(iVar7,iStack_60 << 2);
    FUN_0ca57f88(iVar7);
  }
  puVar16 = puStack_38;
  iVar2 = iStack_44;
  iVar7 = iStack_50;
  iStack_64 = 1;
  iStack_60 = 0;
  iStack_5c = 0;
  if (iStack_50 != 0) {
    FUN_0ca87d4c(iStack_50,iStack_54 << 2);
    FUN_0ca57f88(iVar7);
  }
  iStack_50 = 0;
  uStack_58 = 1;
  iStack_54 = 0;
  if (iVar2 != 0) {
    FUN_0ca87d4c(iVar2,uStack_48 << 2);
    FUN_0ca57f88(iVar2);
  }
  iStack_44 = 0;
  uStack_4c = 1;
  uStack_48 = 0;
  if (puVar16 == (uint *)0x0) {
LAB_0ca72ad4:
    FUN_0ca87d4c(auStack_34,0xc);
  }
  else {
    FUN_0ca87d4c(puVar16,uStack_3c << 2);
    FUN_0ca57f88(puVar16);
    FUN_0ca87d4c(auStack_34,0xc);
  }
  return iStack_6c;
}


