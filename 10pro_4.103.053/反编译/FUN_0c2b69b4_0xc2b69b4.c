// FUN_0c2b69b4 @ 0xc2b69b4  (thumb)

int FUN_0c2b69b4(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  bool bVar10;
  char cVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  int iStack_1034;
  byte abStack_1028 [3040];
  int *piStack_448;
  int iStack_440;
  undefined1 auStack_43c [20];
  int iStack_428;
  undefined1 auStack_420 [1020];
  
  if (param_4 == 0) {
    iVar17 = FUN_0c2a51ec(0x2cbeba10);
    iVar5 = iVar17;
    if (iVar17 == 0) {
      uVar8 = FUN_0ca54610();
      piStack_448 = &iStack_440;
      iVar5 = FUN_0ca45c0c(uVar8,auStack_43c,auStack_420,0x400);
      if (((iVar5 != 0) || (iStack_440 == 0)) || (iVar5 = iStack_428, iStack_428 == 0)) {
        return 1;
      }
    }
    iVar5 = FUN_0c2b2178(0x2cbeba18,iVar5,0x2cbef188);
    if (iVar5 == 0) {
      (*pcRam200d3014)(iVar17);
      iVar14 = -1;
    }
    else {
      iVar14 = FUN_0c2b6684(param_1,param_2,param_3,iVar5);
      (*pcRam200d3014)(iVar5);
      (*pcRam200d3014)(iVar17);
    }
    return iVar14;
  }
  pcVar16 = (char *)*param_2;
  pcVar15 = (char *)*param_3;
  if (pcVar16 == (char *)0x0) {
    iVar5 = FUN_0ca46f2c(param_4,0x2cc4f8ec);
    cVar11 = '\0';
  }
  else {
    cVar11 = *pcVar16;
    if (cVar11 != '\0') {
      cVar11 = '\x01';
    }
    iVar5 = FUN_0ca46f2c(param_4,0x2cc4f8ec);
  }
  if (iVar5 == 0) {
    iStack_1034 = 1;
  }
  else {
    iVar14 = 0;
    iVar17 = 0;
    bVar3 = false;
    bVar2 = false;
    bVar1 = true;
    bVar4 = false;
    iStack_1034 = 1;
LAB_0c2b66da:
    iVar6 = FUN_0c29c5f8(abStack_1028,0x1000,iVar5);
    if (iVar6 != 0) {
      if (iVar14 == 3) goto code_r0x0c2b66f6;
      goto LAB_0c2b6700;
    }
LAB_0c2b6944:
    if (iStack_1034 == 0) {
      if (bVar2) {
        if (*param_2 != 0) {
          (*pcRam200d3014)();
        }
        *param_2 = (int)pcVar16;
      }
      if (bVar3) {
        if (*param_3 != 0) {
          (*pcRam200d3014)();
        }
        *param_3 = (int)pcVar15;
      }
    }
    else {
LAB_0c2b6812:
      if (bVar2) {
        (*pcRam200d3014)(pcVar16);
      }
      if (bVar3) {
        (*pcRam200d3014)(pcVar15);
      }
    }
    FUN_0ca47014(iVar5);
  }
  return iStack_1034;
code_r0x0c2b66f6:
  if ((abStack_1028[0] == 10) || (abStack_1028[0] == 0xd)) {
    iVar14 = 0;
LAB_0c2b6700:
    pbVar13 = abStack_1028;
    bVar9 = abStack_1028[0];
    while( true ) {
      while ((bVar9 == 0x20 || (bVar9 == 9))) {
        pbVar13 = pbVar13 + 1;
        bVar9 = *pbVar13;
      }
      if ((bVar9 == 0) || (bVar9 == 0x23)) break;
      pbVar7 = pbVar13;
      if (bVar9 == 0x22) {
        bVar9 = pbVar13[1];
        if (bVar9 != 0) {
          bVar10 = false;
          pbVar12 = pbVar13 + 2;
LAB_0c2b67e4:
          if (bVar10) {
            if (bVar9 == 0x72) {
              bVar9 = 0xd;
            }
            else if (bVar9 == 0x74) {
              bVar9 = 9;
            }
            else if (bVar9 == 0x6e) {
              bVar9 = 10;
            }
LAB_0c2b67d8:
            *pbVar7 = bVar9;
            bVar9 = *pbVar12;
            bVar10 = false;
            pbVar7 = pbVar7 + 1;
joined_r0x0c2b6806:
            pbVar12 = pbVar12 + 1;
            if (bVar9 == 0) {
              *pbVar7 = 0;
              goto LAB_0c2b680c;
            }
            goto LAB_0c2b67e4;
          }
          if (bVar9 == 0x5c) {
            bVar9 = *pbVar12;
            bVar10 = true;
            goto joined_r0x0c2b6806;
          }
          if (bVar9 != 0x22) goto LAB_0c2b67d8;
          *pbVar7 = 0;
          goto LAB_0c2b6732;
        }
        *pbVar13 = 0;
LAB_0c2b680c:
        iStack_1034 = -1;
        goto LAB_0c2b6812;
      }
      do {
        while( true ) {
          pbVar12 = pbVar7;
          bVar9 = *pbVar12;
          pbVar7 = pbVar12 + 1;
          if (0xd < bVar9) break;
          if (8 < bVar9) {
            *pbVar12 = 0;
            goto LAB_0c2b6732;
          }
        }
      } while (bVar9 != 0x20);
      *pbVar12 = 0;
LAB_0c2b6732:
      if ((((pcVar16 != (char *)0x0) && (*pcVar16 != '\0')) && (pcVar15 != (char *)0x0)) &&
         (*pcVar15 != '\0')) goto LAB_0c2b6944;
      switch(iVar14) {
      case 0:
        iVar6 = FUN_0c2be414(0x2cbeba00,pbVar13);
        if (iVar6 == 0) {
          iVar6 = FUN_0c2be414(0x2cc920cc,pbVar13);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2be414(0x2cbf3694,pbVar13);
            if (iVar6 != 0) goto code_r0x0c2b67a8;
          }
          else {
            iVar14 = 1;
          }
        }
        else {
          iVar14 = 3;
        }
        break;
      case 1:
        iVar14 = FUN_0c2be414(param_1,pbVar13);
        if (iVar14 == 0) {
          iVar14 = 0;
        }
        else {
code_r0x0c2b67a8:
          iVar14 = 2;
          iStack_1034 = 0;
        }
        break;
      case 2:
        if (bVar4) {
          if (cVar11 == '\0') {
            if ((pcVar16 == (char *)0x0) || (iVar6 = FUN_0c2be55c(pcVar16,pbVar13), iVar6 != 0)) {
              if (bVar2) {
                (*pcRam200d3014)(pcVar16);
              }
              pcVar16 = (char *)(*pcRam200d300c)(pbVar13);
              if (pcVar16 == (char *)0x0) {
                bVar2 = false;
                goto LAB_0c2b680c;
              }
              bVar4 = false;
              bVar2 = true;
            }
            else {
              bVar4 = false;
            }
          }
          else {
            iVar6 = FUN_0c2be55c(pcVar16,pbVar13);
            bVar4 = false;
            bVar1 = iVar6 == 0;
          }
        }
        else if (iVar17 == 0) {
          iVar6 = FUN_0c2be414(0x2cbeba08,pbVar13);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2be414(0x2cbeca04,pbVar13);
            if (iVar6 == 0) {
              iVar6 = FUN_0c2be414(0x2cc920cc,pbVar13);
              if (iVar6 != 0) {
                bVar1 = false;
                iVar14 = 1;
              }
            }
            else {
              iVar17 = 1;
            }
          }
          else {
            bVar4 = true;
          }
        }
        else if ((bVar1) || (cVar11 == '\0')) {
          if ((pcVar15 == (char *)0x0) || (iVar17 = FUN_0c2be55c(pcVar15,pbVar13), iVar17 != 0)) {
            if (bVar3) {
              (*pcRam200d3014)(pcVar15);
            }
            pcVar15 = (char *)(*pcRam200d300c)(pbVar13);
            if (pcVar15 == (char *)0x0) {
              bVar3 = false;
              goto LAB_0c2b680c;
            }
            iVar17 = 0;
            bVar3 = true;
          }
        }
        else {
          iVar17 = 0;
        }
        break;
      case 3:
        if (*pbVar13 == 0) {
          iVar14 = 0;
        }
      }
      bVar9 = pbVar12[1];
      pbVar13 = pbVar12 + 1;
    }
  }
  goto LAB_0c2b66da;
}


