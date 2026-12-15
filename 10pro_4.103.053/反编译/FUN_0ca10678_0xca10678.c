// FUN_0ca10678 @ 0xca10678  (thumb)

uint FUN_0ca10678(int *param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char cVar13;
  ushort uVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  byte *pbVar18;
  char *pcVar19;
  byte *pbVar20;
  byte *pbVar21;
  bool bVar22;
  
  pbVar18 = pbRam2012e15c;
  pcVar4 = (char *)*param_1;
  cVar9 = *pcVar4;
  if (cVar9 == '\0') {
    return 0xfffffffe;
  }
  iVar11 = 0;
  pcVar19 = pcVar4 + 0x100;
  cVar13 = cVar9;
  do {
    while( true ) {
      bVar22 = cVar13 != '/';
      pcVar4 = pcVar4 + 1;
      cVar13 = *pcVar4;
      iVar11 = iVar11 + 1;
      if (bVar22) break;
      if (cVar13 == '\0') goto LAB_0ca106ca;
      iVar11 = 0;
      if (pcVar4 == pcVar19) goto LAB_0ca106c4;
    }
    if (cVar13 == '\0') goto LAB_0ca106ca;
    if (iVar11 == 0x61) {
      return 0xffffffdc;
    }
  } while (pcVar4 != pcVar19);
LAB_0ca106c4:
  if (cVar13 != '\0') {
    return 0xffffffdc;
  }
LAB_0ca106ca:
  iVar11 = param_1[5];
  if (iVar11 == 0) {
    if (cVar9 == '/') {
      iVar11 = func_0x0cbbb1f8();
      uVar6 = iVar11 + 1;
      if (uVar6 < 0x100) {
        uVar6 = 0x100;
      }
      iVar11 = FUN_0ca42be8(uVar6);
      param_1[5] = iVar11;
      if (iVar11 == 0) {
        return 0xfffffff4;
      }
      FUN_0ca4ecfc(iVar11,*param_1,uVar6);
    }
    else {
      iVar11 = FUN_0ca3ffd0(0x2cbf2380);
      if (iVar11 == 0) {
        iVar11 = 0x2cbef188;
      }
      iVar10 = func_0x0cbbb1f8(iVar11);
      iVar7 = func_0x0cbbb1f8(*param_1);
      uVar6 = iVar10 + iVar7 + 2;
      if (uVar6 < 0x100) {
        uVar6 = 0x100;
      }
      iVar10 = FUN_0ca42be8(uVar6);
      param_1[5] = iVar10;
      if (iVar10 == 0) {
        return 0xfffffff4;
      }
      FUN_0ca46938(iVar10,uVar6,0x2cc2c19c,iVar11,*param_1);
    }
    iVar11 = param_1[5];
    *param_1 = iVar11;
  }
  cVar9 = *(char *)(iVar11 + 1);
  pcVar16 = (char *)(iVar11 + 1);
  pcVar4 = pcVar16;
  pcVar19 = pcVar16;
  if (cVar9 == '\0') {
    *(undefined1 *)(iVar11 + 1) = 0;
  }
  else {
    do {
      while( true ) {
        while (cVar9 == '/') {
          cVar9 = pcVar19[1];
          pcVar19 = pcVar19 + 1;
          if (cVar9 == '\0') goto LAB_0ca10712;
        }
        pcVar12 = pcVar4;
        if (cVar9 == '.') break;
LAB_0ca106fa:
        do {
          if (pcVar19 != pcVar12) {
            cVar9 = *pcVar19;
          }
          pcVar4 = pcVar12 + 1;
          if (pcVar19 != pcVar12) {
            *pcVar12 = cVar9;
          }
          pcVar1 = pcVar19 + 1;
          cVar9 = *pcVar1;
          if (cVar9 == '\0') goto LAB_0ca10712;
          cVar13 = *pcVar19;
          pcVar12 = pcVar4;
          pcVar19 = pcVar1;
        } while (cVar13 != '/');
      }
      cVar9 = pcVar19[1];
      if (cVar9 == '/') {
        cVar9 = pcVar19[2];
        pcVar19 = pcVar19 + 2;
      }
      else {
        if (cVar9 == '\0') break;
        if (cVar9 != '.') goto LAB_0ca106fa;
        cVar13 = pcVar19[2];
        if (cVar13 == '/') {
          if (pcVar4 <= pcVar16) {
            return 0xffffffea;
          }
          pcVar4 = pcVar4 + -1;
          if (pcVar16 < pcVar4) {
LAB_0ca107ca:
            do {
              pcVar12 = pcVar4 + -1;
              if (*pcVar12 == '/') break;
              pcVar4 = pcVar12;
            } while (pcVar16 < pcVar12);
            if (cVar13 != '/') goto LAB_0ca107da;
          }
          iVar10 = 3;
        }
        else {
          if (cVar13 != '\0') goto LAB_0ca106fa;
          if (pcVar4 <= pcVar16) {
            return 0xffffffea;
          }
          pcVar4 = pcVar4 + -1;
          if (pcVar16 < pcVar4) goto LAB_0ca107ca;
LAB_0ca107da:
          iVar10 = 2;
        }
        pcVar19 = pcVar19 + iVar10;
        cVar9 = *pcVar19;
      }
    } while (cVar9 != '\0');
LAB_0ca10712:
    if ((pcVar16 < pcVar4) && (pcVar4[-1] == '/')) {
      pcVar4 = pcVar4 + -1;
    }
    *pcVar4 = '\0';
    if (0xff < (int)pcVar4 - iVar11) {
      return 0xffffffdc;
    }
  }
  pbVar17 = (byte *)*param_1;
  if (pbVar18 == (byte *)0x0) {
    uVar6 = 0xfffffffe;
    pbVar5 = pbVar18;
    pbVar20 = pbVar18;
    pbVar8 = (byte *)0x0;
    pbVar21 = pbVar18;
  }
  else if (pbVar17 == (byte *)0x0) {
    uVar6 = 0xfffffffe;
    pbVar5 = (byte *)0x0;
    pbVar20 = (byte *)0x0;
    pbVar8 = pbVar17;
    pbVar21 = (byte *)0x0;
  }
  else {
    pbVar21 = (byte *)0x0;
    pbVar20 = (byte *)0x0;
    do {
      pbVar5 = pbVar18 + 0x24;
      bVar2 = *pbVar5;
      pbVar8 = pbVar17;
      while (bVar2 != 0) {
        bVar3 = *pbVar8;
        if ((bVar3 == 0) || (bVar3 == 0x2f)) {
LAB_0ca1076c:
          uVar6 = 0xfffffffe;
          pbVar5 = (byte *)0x0;
          pbVar8 = (byte *)0x0;
          goto LAB_0ca10774;
        }
        if (bVar2 < bVar3) goto LAB_0ca10792;
        if (bVar3 < bVar2) goto LAB_0ca1076c;
        pbVar5 = pbVar5 + 1;
        pbVar8 = pbVar8 + 1;
        bVar2 = *pbVar5;
      }
      if ((*pbVar8 == 0) || (*pbVar8 == 0x2f)) {
        do {
          uVar6 = (uint)*pbVar17;
          pbVar5 = pbVar18;
          if (uVar6 == 0) {
            uVar6 = 0;
            pbVar8 = pbVar17;
            goto LAB_0ca10774;
          }
          while (uVar6 != 0x2f) {
            pbVar17 = pbVar17 + 1;
            uVar6 = (uint)*pbVar17;
            pbVar8 = pbVar17;
            if (uVar6 == 0) goto LAB_0ca10774;
          }
          do {
            pbVar15 = pbVar17;
            pbVar17 = pbVar15 + 1;
            uVar6 = (uint)*pbVar17;
          } while (uVar6 == 0x2f);
          pbVar8 = pbVar17;
          if (uVar6 != 0x2e) {
            if (uVar6 == 0) goto LAB_0ca10774;
            break;
          }
          bVar2 = pbVar15[2];
        } while ((bVar2 == 0) || (bVar2 == 0x2f));
        uVar14 = *(ushort *)(pbVar18 + 0x10) & 0xf;
        if (uVar14 == 3) {
          uVar6 = (uint)*pbVar17;
          pbVar15 = pbVar17;
          if (uVar6 != 0) goto LAB_0ca10852;
          uVar6 = 0xffffffec;
          pbVar5 = *(byte **)(pbVar18 + 8);
          pbVar20 = (byte *)0x0;
          pbVar8 = (byte *)0x0;
          pbVar21 = pbVar18;
          goto LAB_0ca10774;
        }
        if (uVar14 == 8) {
          uVar6 = FUN_0ca105a8(pbVar18,param_1);
          if ((int)uVar6 < 0) {
            pbVar8 = (byte *)0x0;
            goto LAB_0ca10774;
          }
          pbVar5 = (byte *)param_1[1];
          bVar22 = pbVar5 != pbVar18;
          uVar14 = *(ushort *)(pbVar5 + 0x10) & 0xf;
          pbVar18 = pbVar5;
          if ((bVar22) && (uVar14 == 3)) {
            pbVar21 = (byte *)param_1[3];
            pbVar20 = (byte *)param_1[2];
            if (*(char *)param_1[4] == '\0') {
              uVar6 = 0;
            }
            else {
              pbVar8 = (byte *)FUN_0ca42be8(0x100);
              if (pbVar8 == (byte *)0x0) {
                uVar6 = 0xfffffff4;
              }
              else {
                FUN_0ca46938(pbVar8,0x100,0x2cc2c19c,param_1[4],pbVar17);
                FUN_0ca42c48(param_1[5]);
                uVar6 = 0;
                param_1[5] = (int)pbVar8;
              }
            }
            goto LAB_0ca10774;
          }
        }
        pbVar21 = pbVar18;
        if (uVar14 != 0) {
          uVar6 = 0xffffffec;
          pbVar5 = *(byte **)(pbVar18 + 8);
          pbVar20 = (byte *)0x0;
          pbVar8 = (byte *)0x0;
          goto LAB_0ca10774;
        }
        pbVar5 = *(byte **)(pbVar18 + 8);
        pbVar20 = (byte *)0x0;
      }
      else {
LAB_0ca10792:
        pbVar5 = *(byte **)(pbVar18 + 4);
        pbVar20 = pbVar18;
      }
      pbVar18 = pbVar5;
    } while (pbVar18 != (byte *)0x0);
    uVar6 = 0xfffffffe;
    pbVar5 = pbVar18;
    pbVar8 = (byte *)0x0;
  }
  goto LAB_0ca10774;
LAB_0ca10852:
  do {
    if (uVar6 == 0x2f) {
      do {
        pbVar15 = pbVar15 + 1;
        uVar6 = (uint)*pbVar15;
      } while (uVar6 == 0x2f);
      if (uVar6 == 0x2e) goto LAB_0ca1084c;
    }
    else {
LAB_0ca1084c:
      pbVar15 = pbVar15 + 1;
      uVar6 = (uint)*pbVar15;
    }
  } while (uVar6 != 0);
LAB_0ca10774:
  *param_1 = (int)pbVar17;
  param_1[1] = (int)pbVar5;
  param_1[2] = (int)pbVar20;
  param_1[3] = (int)pbVar21;
  param_1[4] = (int)pbVar8;
  return uVar6;
}


