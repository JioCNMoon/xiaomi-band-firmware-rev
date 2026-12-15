// FUN_0ca109e4 @ 0xca109e4  (thumb)

char * FUN_0ca109e4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char cVar13;
  ushort uVar14;
  byte *pbVar15;
  int *piVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  int *unaff_r4;
  byte *pbVar20;
  int unaff_r5;
  char *pcVar21;
  byte *pbVar22;
  int unaff_r6;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  byte *pbVar23;
  int unaff_r10;
  bool bVar24;
  
  piVar16 = unaff_r4;
  if ((param_1 != (int *)0x0) && (piVar16 = param_1, *param_1 != 0)) {
    pcVar8 = (char *)FUN_0ca10678();
    if (-1 < (int)pcVar8) {
      iVar12 = param_1[1];
      if (iVar12 == 0) {
        FUN_0ca3dfe4(0x2ccf87d4,0x2d3);
LAB_0ca10a3a:
        pcVar8 = (char *)FUN_0ca3dfe4(0x2ccf87d4,0x2ee);
        *(short *)(iVar12 + 0x3e) = (short)param_1;
        while( true ) {
          cVar9 = *pcVar8;
          if (cVar9 == '\0') {
            return pcVar8;
          }
          while (cVar9 != '/') {
            pcVar8 = pcVar8 + 1;
            cVar9 = *pcVar8;
            if (cVar9 == '\0') {
              return pcVar8;
            }
          }
          do {
            pcVar21 = pcVar8;
            pcVar8 = pcVar21 + 1;
          } while (*pcVar8 == '/');
          if (*pcVar8 != '.') break;
          cVar9 = pcVar21[2];
          if ((cVar9 != '\0') && (cVar9 != '/')) {
            return pcVar8;
          }
        }
        return pcVar8;
      }
      if ((char)param_1[6] == '\0') {
        uVar14 = *(ushort *)(iVar12 + 0x10) & 0xf;
        if (uVar14 == 8) goto code_r0x0ca105a8;
        if (uVar14 == 0xc) {
          iVar12 = *(int *)(iVar12 + 0x20);
          if (iVar12 == 0) goto LAB_0ca10a3a;
          param_1[1] = iVar12;
        }
      }
    }
    return pcVar8;
  }
  iVar12 = 0;
  FUN_0ca3dfe4(0x2ccf87d4,0x2c7);
code_r0x0ca105a8:
  if ((piVar16 == (int *)0x0) || (iVar12 == 0)) {
    iVar12 = 0;
    FUN_0ca3dfe4(0x2ccf87d4,0xa6,0,param_4);
    goto LAB_0ca10652;
  }
  unaff_r6 = 9;
  pcVar8 = (char *)0xfffffffe;
  unaff_r5 = 0;
  unaff_r8 = 1;
  unaff_r9 = (undefined1)piVar16[6];
  do {
    if ((*(ushort *)(iVar12 + 0x10) & 0xf) != 8) goto LAB_0ca10638;
    unaff_r10 = *(int *)(iVar12 + 0x14);
    if (piVar16[5] != 0) {
      FUN_0ca42c48();
    }
    *piVar16 = unaff_r10;
    piVar16[1] = unaff_r5;
    piVar16[2] = unaff_r5;
    piVar16[3] = unaff_r5;
    piVar16[4] = unaff_r5;
    piVar16[5] = unaff_r5;
    *(undefined1 *)(piVar16 + 6) = unaff_r8;
    if (unaff_r10 == 0) goto LAB_0ca10628;
    pcVar8 = (char *)FUN_0ca10678(piVar16);
    if ((int)pcVar8 < 0) goto LAB_0ca10638;
    iVar12 = piVar16[1];
    unaff_r4 = piVar16;
    if (iVar12 == 0) {
LAB_0ca10652:
      FUN_0ca3dfe4(0x2ccf87d4,0x2d3);
      piVar16 = unaff_r4;
LAB_0ca1065c:
      pcVar8 = (char *)FUN_0ca105a8(iVar12,piVar16);
      if ((int)pcVar8 < 0) goto LAB_0ca10638;
    }
    else if ((char)piVar16[6] == '\0') {
      uVar14 = *(ushort *)(iVar12 + 0x10) & 0xf;
      if (uVar14 == 8) goto LAB_0ca1065c;
      if (uVar14 == 0xc) {
        iVar12 = *(int *)(iVar12 + 0x20);
        if (iVar12 == 0) {
          piVar4 = (int *)FUN_0ca3dfe4(0x2ccf87d4,0x2ee);
          *(short *)(iVar12 + 0x3e) = (short)piVar16;
          pbVar20 = pbRam2012e15c;
          pcVar8 = (char *)*piVar4;
          cVar9 = *pcVar8;
          if (cVar9 == '\0') {
            return (char *)0xfffffffe;
          }
          iVar12 = 0;
          pcVar21 = pcVar8 + 0x100;
          cVar13 = cVar9;
          goto LAB_0ca106ac;
        }
        piVar16[1] = iVar12;
      }
    }
    unaff_r6 = unaff_r6 + -1;
    if (unaff_r6 == 0) goto LAB_0ca10634;
    iVar12 = piVar16[1];
  } while (iVar12 != 0);
  FUN_0ca3dfe4(0x2ccf87d4,199);
LAB_0ca10628:
  FUN_0ca3dfe4(0x2ccf87d4,0x2c7,unaff_r10);
LAB_0ca10634:
  pcVar8 = (char *)0xffffffd8;
LAB_0ca10638:
  *(undefined1 *)(piVar16 + 6) = unaff_r9;
  return pcVar8;
LAB_0ca106ac:
  do {
    bVar24 = cVar13 == '/';
    pcVar8 = pcVar8 + 1;
    cVar13 = *pcVar8;
    iVar12 = iVar12 + 1;
    if (bVar24) {
      if (cVar13 == '\0') goto LAB_0ca106ca;
      iVar12 = 0;
    }
    else {
      if (cVar13 == '\0') goto LAB_0ca106ca;
      if (iVar12 == 0x61) {
        return (char *)0xffffffdc;
      }
    }
  } while (pcVar8 != pcVar21);
  if (cVar13 != '\0') {
    return (char *)0xffffffdc;
  }
LAB_0ca106ca:
  iVar12 = piVar4[5];
  if (iVar12 == 0) {
    if (cVar9 == '/') {
      iVar12 = func_0x0cbbb1f8();
      uVar19 = iVar12 + 1;
      if (uVar19 < 0x100) {
        uVar19 = 0x100;
      }
      iVar12 = FUN_0ca42be8(uVar19);
      piVar4[5] = iVar12;
      if (iVar12 == 0) {
        return (char *)0xfffffff4;
      }
      FUN_0ca4ecfc(iVar12,*piVar4,uVar19);
    }
    else {
      iVar12 = FUN_0ca3ffd0(0x2cbf2380);
      if (iVar12 == 0) {
        iVar12 = 0x2cbef188;
      }
      iVar10 = func_0x0cbbb1f8(iVar12);
      iVar6 = func_0x0cbbb1f8(*piVar4);
      uVar19 = iVar10 + iVar6 + 2;
      if (uVar19 < 0x100) {
        uVar19 = 0x100;
      }
      iVar10 = FUN_0ca42be8(uVar19);
      piVar4[5] = iVar10;
      if (iVar10 == 0) {
        return (char *)0xfffffff4;
      }
      FUN_0ca46938(iVar10,uVar19,0x2cc2c19c,iVar12,*piVar4);
    }
    iVar12 = piVar4[5];
    *piVar4 = iVar12;
  }
  cVar9 = *(char *)(iVar12 + 1);
  pcVar17 = (char *)(iVar12 + 1);
  pcVar8 = pcVar17;
  pcVar21 = pcVar17;
  if (cVar9 == '\0') {
    *(undefined1 *)(iVar12 + 1) = 0;
  }
  else {
    do {
      while( true ) {
        while (cVar9 == '/') {
          cVar9 = pcVar21[1];
          pcVar21 = pcVar21 + 1;
          if (cVar9 == '\0') goto LAB_0ca10712;
        }
        pcVar11 = pcVar8;
        if (cVar9 == '.') break;
LAB_0ca106fa:
        do {
          if (pcVar21 != pcVar11) {
            cVar9 = *pcVar21;
          }
          pcVar8 = pcVar11 + 1;
          if (pcVar21 != pcVar11) {
            *pcVar11 = cVar9;
          }
          pcVar1 = pcVar21 + 1;
          cVar9 = *pcVar1;
          if (cVar9 == '\0') goto LAB_0ca10712;
          cVar13 = *pcVar21;
          pcVar11 = pcVar8;
          pcVar21 = pcVar1;
        } while (cVar13 != '/');
      }
      cVar9 = pcVar21[1];
      if (cVar9 == '/') {
        cVar9 = pcVar21[2];
        pcVar21 = pcVar21 + 2;
      }
      else {
        if (cVar9 == '\0') break;
        if (cVar9 != '.') goto LAB_0ca106fa;
        cVar13 = pcVar21[2];
        if (cVar13 == '/') {
          if (pcVar8 <= pcVar17) {
            return (char *)0xffffffea;
          }
          pcVar8 = pcVar8 + -1;
          if (pcVar17 < pcVar8) {
LAB_0ca107ca:
            do {
              pcVar11 = pcVar8 + -1;
              if (*pcVar11 == '/') break;
              pcVar8 = pcVar11;
            } while (pcVar17 < pcVar11);
            if (cVar13 != '/') goto LAB_0ca107da;
          }
          iVar10 = 3;
        }
        else {
          if (cVar13 != '\0') goto LAB_0ca106fa;
          if (pcVar8 <= pcVar17) {
            return (char *)0xffffffea;
          }
          pcVar8 = pcVar8 + -1;
          if (pcVar17 < pcVar8) goto LAB_0ca107ca;
LAB_0ca107da:
          iVar10 = 2;
        }
        pcVar21 = pcVar21 + iVar10;
        cVar9 = *pcVar21;
      }
    } while (cVar9 != '\0');
LAB_0ca10712:
    if ((pcVar17 < pcVar8) && (pcVar8[-1] == '/')) {
      pcVar8 = pcVar8 + -1;
    }
    *pcVar8 = '\0';
    if (0xff < (int)pcVar8 - iVar12) {
      return (char *)0xffffffdc;
    }
  }
  pbVar18 = (byte *)*piVar4;
  if (pbVar20 == (byte *)0x0) {
    pcVar8 = (char *)0xfffffffe;
    pbVar5 = pbVar20;
    pbVar22 = pbVar20;
    pbVar7 = (byte *)0x0;
    pbVar23 = pbVar20;
  }
  else if (pbVar18 == (byte *)0x0) {
    pcVar8 = (char *)0xfffffffe;
    pbVar5 = (byte *)0x0;
    pbVar22 = (byte *)0x0;
    pbVar7 = pbVar18;
    pbVar23 = (byte *)0x0;
  }
  else {
    pbVar23 = (byte *)0x0;
    pbVar22 = (byte *)0x0;
    do {
      pbVar5 = pbVar20 + 0x24;
      bVar2 = *pbVar5;
      pbVar7 = pbVar18;
      while (bVar2 != 0) {
        bVar3 = *pbVar7;
        if ((bVar3 == 0) || (bVar3 == 0x2f)) {
LAB_0ca1076c:
          pcVar8 = (char *)0xfffffffe;
          pbVar5 = (byte *)0x0;
          pbVar7 = (byte *)0x0;
          goto LAB_0ca10774;
        }
        if (bVar2 < bVar3) goto LAB_0ca10792;
        if (bVar3 < bVar2) goto LAB_0ca1076c;
        pbVar5 = pbVar5 + 1;
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar5;
      }
      if ((*pbVar7 == 0) || (*pbVar7 == 0x2f)) {
        do {
          pcVar8 = (char *)(uint)*pbVar18;
          pbVar5 = pbVar20;
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)0x0;
            pbVar7 = pbVar18;
            goto LAB_0ca10774;
          }
          while (pcVar8 != (char *)0x2f) {
            pbVar18 = pbVar18 + 1;
            pcVar8 = (char *)(uint)*pbVar18;
            pbVar7 = pbVar18;
            if (pcVar8 == (char *)0x0) goto LAB_0ca10774;
          }
          do {
            pbVar15 = pbVar18;
            pbVar18 = pbVar15 + 1;
            pcVar8 = (char *)(uint)*pbVar18;
          } while (pcVar8 == (char *)0x2f);
          pbVar7 = pbVar18;
          if (pcVar8 != (char *)0x2e) {
            if (pcVar8 == (char *)0x0) goto LAB_0ca10774;
            break;
          }
          bVar2 = pbVar15[2];
        } while ((bVar2 == 0) || (bVar2 == 0x2f));
        uVar14 = *(ushort *)(pbVar20 + 0x10) & 0xf;
        if (uVar14 == 3) {
          pcVar8 = (char *)(uint)*pbVar18;
          pbVar15 = pbVar18;
          if (pcVar8 != (char *)0x0) goto LAB_0ca10852;
          pcVar8 = (char *)0xffffffec;
          pbVar5 = *(byte **)(pbVar20 + 8);
          pbVar22 = (byte *)0x0;
          pbVar7 = (byte *)0x0;
          pbVar23 = pbVar20;
          goto LAB_0ca10774;
        }
        if (uVar14 == 8) {
          pcVar8 = (char *)FUN_0ca105a8(pbVar20,piVar4);
          if ((int)pcVar8 < 0) {
            pbVar7 = (byte *)0x0;
            goto LAB_0ca10774;
          }
          pbVar5 = (byte *)piVar4[1];
          bVar24 = pbVar5 != pbVar20;
          uVar14 = *(ushort *)(pbVar5 + 0x10) & 0xf;
          pbVar20 = pbVar5;
          if ((bVar24) && (uVar14 == 3)) {
            pbVar23 = (byte *)piVar4[3];
            pbVar22 = (byte *)piVar4[2];
            if (*(char *)piVar4[4] == '\0') {
              pcVar8 = (char *)0x0;
            }
            else {
              pbVar7 = (byte *)FUN_0ca42be8(0x100);
              if (pbVar7 == (byte *)0x0) {
                pcVar8 = (char *)0xfffffff4;
              }
              else {
                FUN_0ca46938(pbVar7,0x100,0x2cc2c19c,piVar4[4],pbVar18);
                FUN_0ca42c48(piVar4[5]);
                pcVar8 = (char *)0x0;
                piVar4[5] = (int)pbVar7;
              }
            }
            goto LAB_0ca10774;
          }
        }
        pbVar23 = pbVar20;
        if (uVar14 != 0) {
          pcVar8 = (char *)0xffffffec;
          pbVar5 = *(byte **)(pbVar20 + 8);
          pbVar22 = (byte *)0x0;
          pbVar7 = (byte *)0x0;
          goto LAB_0ca10774;
        }
        pbVar5 = *(byte **)(pbVar20 + 8);
        pbVar22 = (byte *)0x0;
      }
      else {
LAB_0ca10792:
        pbVar5 = *(byte **)(pbVar20 + 4);
        pbVar22 = pbVar20;
      }
      pbVar20 = pbVar5;
    } while (pbVar20 != (byte *)0x0);
    pcVar8 = (char *)0xfffffffe;
    pbVar5 = pbVar20;
    pbVar7 = (byte *)0x0;
  }
  goto LAB_0ca10774;
LAB_0ca10852:
  do {
    if (pcVar8 == (char *)0x2f) {
      do {
        pbVar15 = pbVar15 + 1;
        pcVar8 = (char *)(uint)*pbVar15;
      } while (pcVar8 == (char *)0x2f);
      if (pcVar8 == (char *)0x2e) goto LAB_0ca1084c;
    }
    else {
LAB_0ca1084c:
      pbVar15 = pbVar15 + 1;
      pcVar8 = (char *)(uint)*pbVar15;
    }
  } while (pcVar8 != (char *)0x0);
LAB_0ca10774:
  *piVar4 = (int)pbVar18;
  piVar4[1] = (int)pbVar5;
  piVar4[2] = (int)pbVar22;
  piVar4[3] = (int)pbVar23;
  piVar4[4] = (int)pbVar7;
  return pcVar8;
}


