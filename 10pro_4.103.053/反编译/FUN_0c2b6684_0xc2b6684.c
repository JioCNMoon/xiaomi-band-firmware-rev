// FUN_0c2b6684 @ 0xc2b6684  (thumb)

int FUN_0c2b6684(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  int iStack_1034;
  byte abStack_1028 [4100];
  
  pcVar15 = (char *)*param_2;
  pcVar14 = (char *)*param_3;
  if (pcVar15 == (char *)0x0) {
    iVar5 = FUN_0ca46f2c(param_4,0x2cc4f8ec);
    cVar10 = '\0';
  }
  else {
    cVar10 = *pcVar15;
    if (cVar10 != '\0') {
      cVar10 = '\x01';
    }
    iVar5 = FUN_0ca46f2c(param_4,0x2cc4f8ec);
  }
  if (iVar5 == 0) {
    iStack_1034 = 1;
  }
  else {
    iVar13 = 0;
    iVar16 = 0;
    bVar3 = false;
    bVar2 = false;
    bVar1 = true;
    bVar4 = false;
    iStack_1034 = 1;
LAB_0c2b66da:
    iVar6 = FUN_0c29c5f8(abStack_1028,0x1000,iVar5);
    if (iVar6 != 0) {
      if (iVar13 == 3) goto code_r0x0c2b66f6;
      goto LAB_0c2b6700;
    }
LAB_0c2b6944:
    if (iStack_1034 == 0) {
      if (bVar2) {
        if (*param_2 != 0) {
          (*uRam200d3014)();
        }
        *param_2 = (int)pcVar15;
      }
      if (bVar3) {
        if (*param_3 != 0) {
          (*uRam200d3014)();
        }
        *param_3 = (int)pcVar14;
      }
    }
    else {
LAB_0c2b6812:
      if (bVar2) {
        (*uRam200d3014)(pcVar15);
      }
      if (bVar3) {
        (*uRam200d3014)(pcVar14);
      }
    }
    FUN_0ca47014(iVar5);
  }
  return iStack_1034;
code_r0x0c2b66f6:
  if ((abStack_1028[0] == 10) || (abStack_1028[0] == 0xd)) {
    iVar13 = 0;
LAB_0c2b6700:
    pbVar12 = abStack_1028;
    bVar8 = abStack_1028[0];
    while( true ) {
      while ((bVar8 == 0x20 || (bVar8 == 9))) {
        pbVar12 = pbVar12 + 1;
        bVar8 = *pbVar12;
      }
      if ((bVar8 == 0) || (bVar8 == 0x23)) break;
      pbVar7 = pbVar12;
      if (bVar8 == 0x22) {
        bVar8 = pbVar12[1];
        if (bVar8 != 0) {
          bVar9 = false;
          pbVar11 = pbVar12 + 2;
LAB_0c2b67e4:
          if (bVar9) {
            if (bVar8 == 0x72) {
              bVar8 = 0xd;
            }
            else if (bVar8 == 0x74) {
              bVar8 = 9;
            }
            else if (bVar8 == 0x6e) {
              bVar8 = 10;
            }
LAB_0c2b67d8:
            *pbVar7 = bVar8;
            bVar8 = *pbVar11;
            bVar9 = false;
            pbVar7 = pbVar7 + 1;
joined_r0x0c2b6806:
            pbVar11 = pbVar11 + 1;
            if (bVar8 == 0) {
              *pbVar7 = 0;
              goto LAB_0c2b680c;
            }
            goto LAB_0c2b67e4;
          }
          if (bVar8 == 0x5c) {
            bVar8 = *pbVar11;
            bVar9 = true;
            goto joined_r0x0c2b6806;
          }
          if (bVar8 != 0x22) goto LAB_0c2b67d8;
          *pbVar7 = 0;
          goto LAB_0c2b6732;
        }
        *pbVar12 = 0;
LAB_0c2b680c:
        iStack_1034 = -1;
        goto LAB_0c2b6812;
      }
      do {
        while( true ) {
          pbVar11 = pbVar7;
          bVar8 = *pbVar11;
          pbVar7 = pbVar11 + 1;
          if (0xd < bVar8) break;
          if (8 < bVar8) {
            *pbVar11 = 0;
            goto LAB_0c2b6732;
          }
        }
      } while (bVar8 != 0x20);
      *pbVar11 = 0;
LAB_0c2b6732:
      if ((((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) && (pcVar14 != (char *)0x0)) &&
         (*pcVar14 != '\0')) goto LAB_0c2b6944;
      switch(iVar13) {
      case 0:
        iVar6 = FUN_0c2be414(0x2cbeba00,pbVar12);
        if (iVar6 == 0) {
          iVar6 = FUN_0c2be414(0x2cc920cc,pbVar12);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2be414(0x2cbf3694,pbVar12);
            if (iVar6 != 0) goto code_r0x0c2b67a8;
          }
          else {
            iVar13 = 1;
          }
        }
        else {
          iVar13 = 3;
        }
        break;
      case 1:
        iVar13 = FUN_0c2be414(param_1,pbVar12);
        if (iVar13 == 0) {
          iVar13 = 0;
        }
        else {
code_r0x0c2b67a8:
          iVar13 = 2;
          iStack_1034 = 0;
        }
        break;
      case 2:
        if (bVar4) {
          if (cVar10 == '\0') {
            if ((pcVar15 == (char *)0x0) || (iVar6 = FUN_0c2be55c(pcVar15,pbVar12), iVar6 != 0)) {
              if (bVar2) {
                (*uRam200d3014)(pcVar15);
              }
              pcVar15 = (char *)(*pcRam200d300c)(pbVar12);
              if (pcVar15 == (char *)0x0) {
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
            iVar6 = FUN_0c2be55c(pcVar15,pbVar12);
            bVar4 = false;
            bVar1 = iVar6 == 0;
          }
        }
        else if (iVar16 == 0) {
          iVar6 = FUN_0c2be414(0x2cbeba08,pbVar12);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2be414(0x2cbeca04,pbVar12);
            if (iVar6 == 0) {
              iVar6 = FUN_0c2be414(0x2cc920cc,pbVar12);
              if (iVar6 != 0) {
                bVar1 = false;
                iVar13 = 1;
              }
            }
            else {
              iVar16 = 1;
            }
          }
          else {
            bVar4 = true;
          }
        }
        else if ((bVar1) || (cVar10 == '\0')) {
          if ((pcVar14 == (char *)0x0) || (iVar16 = FUN_0c2be55c(pcVar14,pbVar12), iVar16 != 0)) {
            if (bVar3) {
              (*uRam200d3014)(pcVar14);
            }
            pcVar14 = (char *)(*pcRam200d300c)(pbVar12);
            if (pcVar14 == (char *)0x0) {
              bVar3 = false;
              goto LAB_0c2b680c;
            }
            iVar16 = 0;
            bVar3 = true;
          }
        }
        else {
          iVar16 = 0;
        }
        break;
      case 3:
        if (*pbVar12 == 0) {
          iVar13 = 0;
        }
      }
      bVar8 = pbVar11[1];
      pbVar12 = pbVar11 + 1;
    }
  }
  goto LAB_0c2b66da;
}


