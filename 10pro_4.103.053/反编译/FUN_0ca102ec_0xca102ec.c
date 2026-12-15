// FUN_0ca102ec @ 0xca102ec  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca102ec(char *param_1,char *param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  byte bVar10;
  char *extraout_r1;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  char cVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  int unaff_r4;
  byte *pbVar20;
  uint uVar21;
  int *unaff_r5;
  char *unaff_r6;
  int *piVar22;
  bool bVar23;
  char *pcStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  if ((param_1 == (char *)0x0) || (unaff_r5 = param_3, param_3 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf87ac,0xc0,0);
  }
  else {
    if (*param_1 == '\0') {
      return -2;
    }
    *param_3 = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    pcStack_3c = param_1;
    unaff_r4 = FUN_0ca109e4(&pcStack_3c);
    if (-1 < unaff_r4) {
      unaff_r4 = -0x11;
      goto LAB_0ca10324;
    }
    unaff_r6 = param_2;
    if (unaff_r4 != -2) goto LAB_0ca10324;
  }
  iVar12 = iStack_30;
  iVar18 = iStack_34;
  pcVar11 = pcStack_3c;
  pcVar7 = (char *)FUN_0ca10a48(pcStack_3c);
  if (*pcVar7 != '\0') goto LAB_0ca10324;
  cVar15 = *pcVar11;
  pcVar8 = (char *)0x28;
  pcVar7 = pcVar11;
  if (cVar15 != '\0') {
    do {
      if (cVar15 == '/') break;
      pcVar7 = pcVar7 + 1;
      cVar15 = *pcVar7;
    } while (cVar15 != '\0');
    pcVar8 = pcVar7 + (0x28 - (int)pcVar11);
  }
  piVar9 = (int *)FUN_0ca58054(pcVar8);
  if (piVar9 == (int *)0x0) {
    unaff_r4 = -0xc;
    goto LAB_0ca10324;
  }
  *(short *)(piVar9 + 6) = sRam2012e158;
  sRam2012e158 = sRam2012e158 + 1;
  piVar9[3] = 1;
  piVar9[7] = (int)unaff_r6;
  piVar9[5] = 0x2ce27358;
  cVar15 = *pcVar11;
  piVar22 = piVar9 + 9;
  while ((cVar15 != '\0' && (cVar15 != '/'))) {
    *(char *)piVar22 = cVar15;
    pcVar11 = pcVar11 + 1;
    piVar22 = (int *)((int)piVar22 + 1);
    cVar15 = *pcVar11;
  }
  *(char *)piVar22 = '\0';
  if (iVar18 == 0) {
    if (iVar12 == 0) {
      iVar18 = 0xca103f7;
      FUN_0ca3dfe4(0x2ccf87ac,0x82);
      *(short *)(unaff_r5 + 0xf) = (short)unaff_r4;
      bVar23 = unaff_r4 == 0xcf;
      pcVar11 = extraout_r1;
      while( true ) {
        pcVar11 = pcVar11 + 1;
        cVar15 = *pcVar11;
        iVar12 = iVar12 + 1;
        if (bVar23) {
          if (cVar15 == '\0') goto LAB_0ca106ca;
          iVar12 = 0;
        }
        else {
          if (cVar15 == '\0') goto LAB_0ca106ca;
          if (iVar12 == 0x61) goto LAB_0ca10976;
        }
        if (pcVar11 == unaff_r6) break;
        bVar23 = cVar15 == '/';
      }
      if (cVar15 == '\0') {
LAB_0ca106ca:
        if (pbRam00000014 == (byte *)0x0) {
          if (iVar18 == 0x2f) {
            iVar12 = func_0x0cbbb1f8();
            uVar21 = iVar12 + 1;
            if (uVar21 < 0x100) {
              uVar21 = 0x100;
            }
            pbRam00000014 = (byte *)FUN_0ca42be8(uVar21);
            if (pbRam00000014 == (byte *)0x0) {
              return -0xc;
            }
            FUN_0ca4ecfc(pbRam00000014,pbRam00000000,uVar21);
          }
          else {
            iVar12 = FUN_0ca3ffd0(0x2cbf2380);
            if (iVar12 == 0) {
              iVar12 = 0x2cbef188;
            }
            iVar18 = func_0x0cbbb1f8(iVar12);
            iVar17 = func_0x0cbbb1f8(pbRam00000000);
            uVar21 = iVar18 + iVar17 + 2;
            if (uVar21 < 0x100) {
              uVar21 = 0x100;
            }
            pbRam00000014 = (byte *)FUN_0ca42be8(uVar21);
            if (pbRam00000014 == (byte *)0x0) {
              return -0xc;
            }
            FUN_0ca46938(pbRam00000014,uVar21,0x2cc2c19c,iVar12,pbRam00000000);
          }
          pbRam00000000 = pbRam00000014;
        }
        pbVar3 = pbRam00000014;
        bVar10 = pbRam00000014[1];
        pbVar20 = pbRam00000014 + 1;
        pbVar14 = pbVar20;
        pbVar19 = pbVar20;
        if (bVar10 == 0) {
          pbRam00000014[1] = 0;
        }
        else {
          do {
            while( true ) {
              while (bVar10 == 0x2f) {
                bVar10 = pbVar19[1];
                pbVar19 = pbVar19 + 1;
                if (bVar10 == 0) goto LAB_0ca10712;
              }
              pbVar13 = pbVar14;
              if (bVar10 == 0x2e) break;
LAB_0ca106fa:
              do {
                if (pbVar19 != pbVar13) {
                  bVar10 = *pbVar19;
                }
                pbVar14 = pbVar13 + 1;
                if (pbVar19 != pbVar13) {
                  *pbVar13 = bVar10;
                }
                pbVar1 = pbVar19 + 1;
                bVar10 = *pbVar1;
                if (bVar10 == 0) goto LAB_0ca10712;
                bVar2 = *pbVar19;
                pbVar13 = pbVar14;
                pbVar19 = pbVar1;
              } while (bVar2 != 0x2f);
            }
            bVar10 = pbVar19[1];
            if (bVar10 == 0x2f) {
              bVar10 = pbVar19[2];
              pbVar19 = pbVar19 + 2;
            }
            else {
              if (bVar10 == 0) break;
              if (bVar10 != 0x2e) goto LAB_0ca106fa;
              bVar2 = pbVar19[2];
              if (bVar2 == 0x2f) {
                if (pbVar14 <= pbVar20) {
                  return -0x16;
                }
                pbVar14 = pbVar14 + -1;
                if (pbVar20 < pbVar14) {
LAB_0ca107ca:
                  do {
                    pbVar13 = pbVar14 + -1;
                    if (*pbVar13 == 0x2f) break;
                    pbVar14 = pbVar13;
                  } while (pbVar20 < pbVar13);
                  if (bVar2 != 0x2f) goto LAB_0ca107da;
                }
                iVar12 = 3;
              }
              else {
                if (bVar2 != 0) goto LAB_0ca106fa;
                if (pbVar14 <= pbVar20) {
                  return -0x16;
                }
                pbVar14 = pbVar14 + -1;
                if (pbVar20 < pbVar14) goto LAB_0ca107ca;
LAB_0ca107da:
                iVar12 = 2;
              }
              pbVar19 = pbVar19 + iVar12;
              bVar10 = *pbVar19;
            }
          } while (bVar10 != 0);
LAB_0ca10712:
          if ((pbVar20 < pbVar14) && (pbVar14[-1] == 0x2f)) {
            pbVar14 = pbVar14 + -1;
          }
          *pbVar14 = 0;
          if (0xff < (int)pbVar14 - (int)pbVar3) goto LAB_0ca10976;
        }
        if (unaff_r5 == (int *)0x0) {
          iVar12 = -2;
          pbRam00000010 = (byte *)0x0;
          piRam00000004 = (int *)0x0;
          piRam00000008 = unaff_r5;
          piRam0000000c = unaff_r5;
        }
        else if (pbRam00000000 == (byte *)0x0) {
          iVar12 = -2;
          piRam00000004 = (int *)0x0;
          pbRam00000010 = (byte *)0x0;
          piRam00000008 = (int *)0x0;
          piRam0000000c = (int *)0x0;
        }
        else {
          piVar22 = (int *)0x0;
          piVar9 = (int *)0x0;
          pbVar14 = pbRam00000000;
          do {
            pbVar19 = (byte *)(unaff_r5 + 9);
            bVar10 = *pbVar19;
            pbVar3 = pbVar14;
            while (bVar10 != 0) {
              bVar2 = *pbVar3;
              if ((bVar2 == 0) || (bVar2 == 0x2f)) {
                pbRam00000000 = pbVar14;
                piRam00000004 = (int *)0x0;
                piRam00000008 = piVar9;
                piRam0000000c = piVar22;
                pbRam00000010 = (byte *)0x0;
                return -2;
              }
              if (bVar10 < bVar2) goto LAB_0ca10792;
              if (bVar2 < bVar10) {
                pbRam00000000 = pbVar14;
                piRam00000004 = (int *)0x0;
                piRam00000008 = piVar9;
                piRam0000000c = piVar22;
                pbRam00000010 = (byte *)0x0;
                return -2;
              }
              pbVar19 = pbVar19 + 1;
              pbVar3 = pbVar3 + 1;
              bVar10 = *pbVar19;
            }
            if ((*pbVar3 == 0) || (*pbVar3 == 0x2f)) {
              do {
                bVar10 = *pbVar14;
                if (bVar10 == 0) {
                  pbRam00000000 = pbVar14;
                  piRam00000004 = unaff_r5;
                  piRam00000008 = piVar9;
                  piRam0000000c = piVar22;
                  pbRam00000010 = pbVar14;
                  return 0;
                }
                while (bVar10 != 0x2f) {
                  pbVar14 = pbVar14 + 1;
                  bVar10 = *pbVar14;
                  if (bVar10 == 0) {
                    pbRam00000000 = pbVar14;
                    piRam00000004 = unaff_r5;
                    piRam00000008 = piVar9;
                    piRam0000000c = piVar22;
                    pbRam00000010 = pbVar14;
                    return 0;
                  }
                }
                do {
                  pbVar19 = pbVar14;
                  pbVar14 = pbVar19 + 1;
                  bVar10 = *pbVar14;
                } while (bVar10 == 0x2f);
                if (bVar10 != 0x2e) {
                  if (bVar10 == 0) {
                    pbRam00000000 = pbVar14;
                    piRam00000004 = unaff_r5;
                    piRam00000008 = piVar9;
                    piRam0000000c = piVar22;
                    pbRam00000010 = pbVar14;
                    return 0;
                  }
                  break;
                }
                bVar10 = pbVar19[2];
              } while ((bVar10 == 0) || (bVar10 == 0x2f));
              uVar16 = *(ushort *)(unaff_r5 + 4) & 0xf;
              if (uVar16 == 3) {
                bVar10 = *pbVar14;
                pbVar19 = pbVar14;
                if (bVar10 == 0) {
                  pbRam00000000 = pbVar14;
                  piRam00000004 = (int *)unaff_r5[2];
                  piRam00000008 = (int *)0x0;
                  piRam0000000c = unaff_r5;
                  pbRam00000010 = (byte *)0x0;
                  return -0x14;
                }
                goto LAB_0ca10852;
              }
              if (uVar16 == 8) {
                iVar12 = FUN_0ca105a8(unaff_r5,0);
                piVar5 = piRam0000000c;
                piVar4 = piRam00000008;
                piVar6 = piRam00000004;
                if (iVar12 < 0) {
                  pbRam00000000 = pbVar14;
                  piRam00000004 = unaff_r5;
                  piRam00000008 = piVar9;
                  piRam0000000c = piVar22;
                  pbRam00000010 = (byte *)0x0;
                  return iVar12;
                }
                bVar23 = piRam00000004 != unaff_r5;
                uVar16 = *(ushort *)(piRam00000004 + 4) & 0xf;
                unaff_r5 = piRam00000004;
                if ((bVar23) && (uVar16 == 3)) {
                  if (*pbRam00000010 == '\0') {
                    pbRam00000000 = pbVar14;
                    pbRam00000010 = pbVar14;
                    return 0;
                  }
                  iVar12 = FUN_0ca42be8(0x100);
                  if (iVar12 == 0) {
                    pbRam00000000 = pbVar14;
                    piRam00000004 = piVar6;
                    piRam00000008 = piVar4;
                    piRam0000000c = piVar5;
                    pbRam00000010 = (byte *)iVar12;
                    return -0xc;
                  }
                  FUN_0ca46938(iVar12,0x100,0x2cc2c19c,pbRam00000010,pbVar14);
                  FUN_0ca42c48(pbRam00000014);
                  pbRam00000000 = pbVar14;
                  piRam00000004 = piVar6;
                  piRam00000008 = piVar4;
                  piRam0000000c = piVar5;
                  pbRam00000010 = (byte *)iVar12;
                  pbRam00000014 = (byte *)iVar12;
                  return 0;
                }
              }
              if (uVar16 != 0) {
                pbRam00000000 = pbVar14;
                piRam00000004 = (int *)unaff_r5[2];
                piRam00000008 = (int *)0x0;
                piRam0000000c = unaff_r5;
                pbRam00000010 = (byte *)0x0;
                return -0x14;
              }
              piVar6 = (int *)unaff_r5[2];
              piVar9 = (int *)0x0;
              piVar22 = unaff_r5;
            }
            else {
LAB_0ca10792:
              piVar6 = (int *)unaff_r5[1];
              piVar9 = unaff_r5;
            }
            unaff_r5 = piVar6;
          } while (unaff_r5 != (int *)0x0);
          iVar12 = -2;
          pbRam00000010 = (byte *)0x0;
          piRam00000004 = (int *)0x0;
          pbRam00000000 = pbVar14;
          piRam00000008 = piVar9;
          piRam0000000c = piVar22;
        }
      }
      else {
LAB_0ca10976:
        iVar12 = -0x24;
      }
      return iVar12;
    }
    iVar18 = *(int *)(iVar12 + 8);
    *piVar9 = iVar12;
    piVar9[1] = iVar18;
    *(int **)(iVar12 + 8) = piVar9;
  }
  else {
    iVar17 = *(int *)(iVar18 + 4);
    *piVar9 = iVar12;
    piVar9[1] = iVar17;
    *(int **)(iVar18 + 4) = piVar9;
  }
  unaff_r4 = 0;
  *unaff_r5 = (int)piVar9;
LAB_0ca10324:
  if (iStack_28 != 0) {
    FUN_0ca42c48();
  }
  return unaff_r4;
LAB_0ca10852:
  if (bVar10 == 0x2f) {
    do {
      pbVar19 = pbVar19 + 1;
      bVar10 = *pbVar19;
    } while (bVar10 == 0x2f);
    if (bVar10 != 0x2e) {
      if (bVar10 == 0) {
        pbRam00000000 = pbVar14;
        piRam00000004 = unaff_r5;
        piRam00000008 = piVar9;
        piRam0000000c = piVar22;
        pbRam00000010 = pbVar14;
        return 0;
      }
      goto LAB_0ca10852;
    }
  }
  bVar10 = pbVar19[1];
  pbVar19 = pbVar19 + 1;
  if (bVar10 == 0) {
    pbRam00000000 = pbVar14;
    piRam00000004 = unaff_r5;
    piRam00000008 = piVar9;
    piRam0000000c = piVar22;
    pbRam00000010 = pbVar14;
    return 0;
  }
  goto LAB_0ca10852;
}


