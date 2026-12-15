// FUN_0ca105a8 @ 0xca105a8  (thumb)

uint FUN_0ca105a8(int param_1,int *param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char cVar14;
  ushort uVar15;
  byte *pbVar16;
  int *unaff_r4;
  char *pcVar17;
  byte *pbVar18;
  int unaff_r5;
  byte *pbVar19;
  int unaff_r6;
  char *pcVar20;
  byte *pbVar21;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  byte *pbVar22;
  bool bVar23;
  
  if ((param_2 == (int *)0x0) || (param_1 == 0)) {
    iVar12 = 0;
    FUN_0ca3dfe4(0x2ccf87d4,0xa6,0);
    goto LAB_0ca10652;
  }
  unaff_r6 = 9;
  uVar4 = 0xfffffffe;
  unaff_r5 = 0;
  unaff_r8 = 1;
  unaff_r9 = (undefined1)param_2[6];
  do {
    if ((*(ushort *)(param_1 + 0x10) & 0xf) != 8) goto LAB_0ca10638;
    unaff_r10 = *(int *)(param_1 + 0x14);
    if (param_2[5] != 0) {
      FUN_0ca42c48();
    }
    *param_2 = unaff_r10;
    param_2[1] = unaff_r5;
    param_2[2] = unaff_r5;
    param_2[3] = unaff_r5;
    param_2[4] = unaff_r5;
    param_2[5] = unaff_r5;
    *(undefined1 *)(param_2 + 6) = unaff_r8;
    if (unaff_r10 == 0) goto LAB_0ca10628;
    uVar4 = FUN_0ca10678(param_2);
    if ((int)uVar4 < 0) goto LAB_0ca10638;
    iVar12 = param_2[1];
    unaff_r4 = param_2;
    if (iVar12 == 0) {
LAB_0ca10652:
      FUN_0ca3dfe4(0x2ccf87d4,0x2d3);
      param_2 = unaff_r4;
LAB_0ca1065c:
      uVar4 = FUN_0ca105a8(iVar12,param_2);
      if ((int)uVar4 < 0) goto LAB_0ca10638;
    }
    else if ((char)param_2[6] == '\0') {
      uVar15 = *(ushort *)(iVar12 + 0x10) & 0xf;
      if (uVar15 == 8) goto LAB_0ca1065c;
      if (uVar15 == 0xc) {
        iVar12 = *(int *)(iVar12 + 0x20);
        if (iVar12 == 0) {
          piVar5 = (int *)FUN_0ca3dfe4(0x2ccf87d4,0x2ee);
          *(short *)(iVar12 + 0x3e) = (short)param_2;
          pbVar19 = pbRam2012e15c;
          pcVar6 = (char *)*piVar5;
          cVar10 = *pcVar6;
          if (cVar10 == '\0') {
            return 0xfffffffe;
          }
          iVar12 = 0;
          pcVar20 = pcVar6 + 0x100;
          cVar14 = cVar10;
          goto LAB_0ca106ac;
        }
        param_2[1] = iVar12;
      }
    }
    unaff_r6 = unaff_r6 + -1;
    if (unaff_r6 == 0) goto LAB_0ca10634;
    param_1 = param_2[1];
  } while (param_1 != 0);
  FUN_0ca3dfe4(0x2ccf87d4,199);
LAB_0ca10628:
  FUN_0ca3dfe4(0x2ccf87d4,0x2c7,unaff_r10);
LAB_0ca10634:
  uVar4 = 0xffffffd8;
LAB_0ca10638:
  *(undefined1 *)(param_2 + 6) = unaff_r9;
  return uVar4;
LAB_0ca106ac:
  do {
    bVar23 = cVar14 == '/';
    pcVar6 = pcVar6 + 1;
    cVar14 = *pcVar6;
    iVar12 = iVar12 + 1;
    if (bVar23) {
      if (cVar14 == '\0') goto LAB_0ca106ca;
      iVar12 = 0;
    }
    else {
      if (cVar14 == '\0') goto LAB_0ca106ca;
      if (iVar12 == 0x61) {
        return 0xffffffdc;
      }
    }
  } while (pcVar6 != pcVar20);
  if (cVar14 != '\0') {
    return 0xffffffdc;
  }
LAB_0ca106ca:
  iVar12 = piVar5[5];
  if (iVar12 == 0) {
    if (cVar10 == '/') {
      iVar12 = func_0x0cbbb1f8();
      uVar4 = iVar12 + 1;
      if (uVar4 < 0x100) {
        uVar4 = 0x100;
      }
      iVar12 = FUN_0ca42be8(uVar4);
      piVar5[5] = iVar12;
      if (iVar12 == 0) {
        return 0xfffffff4;
      }
      FUN_0ca4ecfc(iVar12,*piVar5,uVar4);
    }
    else {
      iVar12 = FUN_0ca3ffd0(0x2cbf2380);
      if (iVar12 == 0) {
        iVar12 = 0x2cbef188;
      }
      iVar11 = func_0x0cbbb1f8(iVar12);
      iVar8 = func_0x0cbbb1f8(*piVar5);
      uVar4 = iVar11 + iVar8 + 2;
      if (uVar4 < 0x100) {
        uVar4 = 0x100;
      }
      iVar11 = FUN_0ca42be8(uVar4);
      piVar5[5] = iVar11;
      if (iVar11 == 0) {
        return 0xfffffff4;
      }
      FUN_0ca46938(iVar11,uVar4,0x2cc2c19c,iVar12,*piVar5);
    }
    iVar12 = piVar5[5];
    *piVar5 = iVar12;
  }
  cVar10 = *(char *)(iVar12 + 1);
  pcVar17 = (char *)(iVar12 + 1);
  pcVar6 = pcVar17;
  pcVar20 = pcVar17;
  if (cVar10 == '\0') {
    *(undefined1 *)(iVar12 + 1) = 0;
  }
  else {
    do {
      while( true ) {
        while (cVar10 == '/') {
          cVar10 = pcVar20[1];
          pcVar20 = pcVar20 + 1;
          if (cVar10 == '\0') goto LAB_0ca10712;
        }
        pcVar13 = pcVar6;
        if (cVar10 == '.') break;
LAB_0ca106fa:
        do {
          if (pcVar20 != pcVar13) {
            cVar10 = *pcVar20;
          }
          pcVar6 = pcVar13 + 1;
          if (pcVar20 != pcVar13) {
            *pcVar13 = cVar10;
          }
          pcVar1 = pcVar20 + 1;
          cVar10 = *pcVar1;
          if (cVar10 == '\0') goto LAB_0ca10712;
          cVar14 = *pcVar20;
          pcVar13 = pcVar6;
          pcVar20 = pcVar1;
        } while (cVar14 != '/');
      }
      cVar10 = pcVar20[1];
      if (cVar10 == '/') {
        cVar10 = pcVar20[2];
        pcVar20 = pcVar20 + 2;
      }
      else {
        if (cVar10 == '\0') break;
        if (cVar10 != '.') goto LAB_0ca106fa;
        cVar14 = pcVar20[2];
        if (cVar14 == '/') {
          if (pcVar6 <= pcVar17) {
            return 0xffffffea;
          }
          pcVar6 = pcVar6 + -1;
          if (pcVar17 < pcVar6) {
LAB_0ca107ca:
            do {
              pcVar13 = pcVar6 + -1;
              if (*pcVar13 == '/') break;
              pcVar6 = pcVar13;
            } while (pcVar17 < pcVar13);
            if (cVar14 != '/') goto LAB_0ca107da;
          }
          iVar11 = 3;
        }
        else {
          if (cVar14 != '\0') goto LAB_0ca106fa;
          if (pcVar6 <= pcVar17) {
            return 0xffffffea;
          }
          pcVar6 = pcVar6 + -1;
          if (pcVar17 < pcVar6) goto LAB_0ca107ca;
LAB_0ca107da:
          iVar11 = 2;
        }
        pcVar20 = pcVar20 + iVar11;
        cVar10 = *pcVar20;
      }
    } while (cVar10 != '\0');
LAB_0ca10712:
    if ((pcVar17 < pcVar6) && (pcVar6[-1] == '/')) {
      pcVar6 = pcVar6 + -1;
    }
    *pcVar6 = '\0';
    if (0xff < (int)pcVar6 - iVar12) {
      return 0xffffffdc;
    }
  }
  pbVar18 = (byte *)*piVar5;
  if (pbVar19 == (byte *)0x0) {
    uVar4 = 0xfffffffe;
    pbVar7 = pbVar19;
    pbVar21 = pbVar19;
    pbVar9 = (byte *)0x0;
    pbVar22 = pbVar19;
  }
  else if (pbVar18 == (byte *)0x0) {
    uVar4 = 0xfffffffe;
    pbVar7 = (byte *)0x0;
    pbVar21 = (byte *)0x0;
    pbVar9 = pbVar18;
    pbVar22 = (byte *)0x0;
  }
  else {
    pbVar22 = (byte *)0x0;
    pbVar21 = (byte *)0x0;
    do {
      pbVar7 = pbVar19 + 0x24;
      bVar2 = *pbVar7;
      pbVar9 = pbVar18;
      while (bVar2 != 0) {
        bVar3 = *pbVar9;
        if ((bVar3 == 0) || (bVar3 == 0x2f)) {
LAB_0ca1076c:
          uVar4 = 0xfffffffe;
          pbVar7 = (byte *)0x0;
          pbVar9 = (byte *)0x0;
          goto LAB_0ca10774;
        }
        if (bVar2 < bVar3) goto LAB_0ca10792;
        if (bVar3 < bVar2) goto LAB_0ca1076c;
        pbVar7 = pbVar7 + 1;
        pbVar9 = pbVar9 + 1;
        bVar2 = *pbVar7;
      }
      if ((*pbVar9 == 0) || (*pbVar9 == 0x2f)) {
        do {
          uVar4 = (uint)*pbVar18;
          pbVar7 = pbVar19;
          if (uVar4 == 0) {
            uVar4 = 0;
            pbVar9 = pbVar18;
            goto LAB_0ca10774;
          }
          while (uVar4 != 0x2f) {
            pbVar18 = pbVar18 + 1;
            uVar4 = (uint)*pbVar18;
            pbVar9 = pbVar18;
            if (uVar4 == 0) goto LAB_0ca10774;
          }
          do {
            pbVar16 = pbVar18;
            pbVar18 = pbVar16 + 1;
            uVar4 = (uint)*pbVar18;
          } while (uVar4 == 0x2f);
          pbVar9 = pbVar18;
          if (uVar4 != 0x2e) {
            if (uVar4 == 0) goto LAB_0ca10774;
            break;
          }
          bVar2 = pbVar16[2];
        } while ((bVar2 == 0) || (bVar2 == 0x2f));
        uVar15 = *(ushort *)(pbVar19 + 0x10) & 0xf;
        if (uVar15 == 3) {
          uVar4 = (uint)*pbVar18;
          pbVar16 = pbVar18;
          if (uVar4 != 0) goto LAB_0ca10852;
          uVar4 = 0xffffffec;
          pbVar7 = *(byte **)(pbVar19 + 8);
          pbVar21 = (byte *)0x0;
          pbVar9 = (byte *)0x0;
          pbVar22 = pbVar19;
          goto LAB_0ca10774;
        }
        if (uVar15 == 8) {
          uVar4 = FUN_0ca105a8(pbVar19,piVar5);
          if ((int)uVar4 < 0) {
            pbVar9 = (byte *)0x0;
            goto LAB_0ca10774;
          }
          pbVar7 = (byte *)piVar5[1];
          bVar23 = pbVar7 != pbVar19;
          uVar15 = *(ushort *)(pbVar7 + 0x10) & 0xf;
          pbVar19 = pbVar7;
          if ((bVar23) && (uVar15 == 3)) {
            pbVar22 = (byte *)piVar5[3];
            pbVar21 = (byte *)piVar5[2];
            if (*(char *)piVar5[4] == '\0') {
              uVar4 = 0;
            }
            else {
              pbVar9 = (byte *)FUN_0ca42be8(0x100);
              if (pbVar9 == (byte *)0x0) {
                uVar4 = 0xfffffff4;
              }
              else {
                FUN_0ca46938(pbVar9,0x100,0x2cc2c19c,piVar5[4],pbVar18);
                FUN_0ca42c48(piVar5[5]);
                uVar4 = 0;
                piVar5[5] = (int)pbVar9;
              }
            }
            goto LAB_0ca10774;
          }
        }
        pbVar22 = pbVar19;
        if (uVar15 != 0) {
          uVar4 = 0xffffffec;
          pbVar7 = *(byte **)(pbVar19 + 8);
          pbVar21 = (byte *)0x0;
          pbVar9 = (byte *)0x0;
          goto LAB_0ca10774;
        }
        pbVar7 = *(byte **)(pbVar19 + 8);
        pbVar21 = (byte *)0x0;
      }
      else {
LAB_0ca10792:
        pbVar7 = *(byte **)(pbVar19 + 4);
        pbVar21 = pbVar19;
      }
      pbVar19 = pbVar7;
    } while (pbVar19 != (byte *)0x0);
    uVar4 = 0xfffffffe;
    pbVar7 = pbVar19;
    pbVar9 = (byte *)0x0;
  }
  goto LAB_0ca10774;
LAB_0ca10852:
  do {
    if (uVar4 == 0x2f) {
      do {
        pbVar16 = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      } while (uVar4 == 0x2f);
      if (uVar4 == 0x2e) goto LAB_0ca1084c;
    }
    else {
LAB_0ca1084c:
      pbVar16 = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
  } while (uVar4 != 0);
LAB_0ca10774:
  *piVar5 = (int)pbVar18;
  piVar5[1] = (int)pbVar7;
  piVar5[2] = (int)pbVar21;
  piVar5[3] = (int)pbVar22;
  piVar5[4] = (int)pbVar9;
  return uVar4;
}


