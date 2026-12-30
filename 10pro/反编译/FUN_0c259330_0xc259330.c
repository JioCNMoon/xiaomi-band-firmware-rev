// FUN_0c259330 @ 0xc259330  (thumb)

int FUN_0c259330(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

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
    iVar5 = aKz(param_4,0x2cc97100);
    cVar10 = '\0';
  }
  else {
    cVar10 = *pcVar15;
    if (cVar10 != '\0') {
      cVar10 = '\x01';
    }
    iVar5 = aKz(param_4,0x2cc97100);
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
LAB_0c259386:
    iVar6 = FUN_0c23efe4(abStack_1028,0x1000,iVar5);
    if (iVar6 != 0) {
      if (iVar13 == 3) goto code_r0x0c2593a2;
      goto LAB_0c2593ac;
    }
LAB_0c2595f0:
    if (iStack_1034 == 0) {
      if (bVar2) {
        if (*param_2 != 0) {
          (*uRam200c9aec)();
        }
        *param_2 = (int)pcVar15;
      }
      if (bVar3) {
        if (*param_3 != 0) {
          (*uRam200c9aec)();
        }
        *param_3 = (int)pcVar14;
      }
    }
    else {
LAB_0c2594be:
      if (bVar2) {
        (*uRam200c9aec)(pcVar15);
      }
      if (bVar3) {
        (*uRam200c9aec)(pcVar14);
      }
    }
    FUN_0c12aea0(iVar5);
  }
  return iStack_1034;
code_r0x0c2593a2:
  if ((abStack_1028[0] == 10) || (abStack_1028[0] == 0xd)) {
    iVar13 = 0;
LAB_0c2593ac:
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
LAB_0c259490:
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
LAB_0c259484:
            *pbVar7 = bVar8;
            bVar8 = *pbVar11;
            bVar9 = false;
            pbVar7 = pbVar7 + 1;
joined_r0x0c2594b2:
            pbVar11 = pbVar11 + 1;
            if (bVar8 == 0) {
              *pbVar7 = 0;
              goto LAB_0c2594b8;
            }
            goto LAB_0c259490;
          }
          if (bVar8 == 0x5c) {
            bVar8 = *pbVar11;
            bVar9 = true;
            goto joined_r0x0c2594b2;
          }
          if (bVar8 != 0x22) goto LAB_0c259484;
          *pbVar7 = 0;
          goto LAB_0c2593de;
        }
        *pbVar12 = 0;
LAB_0c2594b8:
        iStack_1034 = -1;
        goto LAB_0c2594be;
      }
      do {
        while( true ) {
          pbVar11 = pbVar7;
          bVar8 = *pbVar11;
          pbVar7 = pbVar11 + 1;
          if (0xd < bVar8) break;
          if (8 < bVar8) {
            *pbVar11 = 0;
            goto LAB_0c2593de;
          }
        }
      } while (bVar8 != 0x20);
      *pbVar11 = 0;
LAB_0c2593de:
      if ((((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) && (pcVar14 != (char *)0x0)) &&
         (*pcVar14 != '\0')) goto LAB_0c2595f0;
      switch(iVar13) {
      case 0:
        iVar6 = FUN_0c2611c0(0x2cb44400,pbVar12);
        if (iVar6 == 0) {
          iVar6 = FUN_0c2611c0(0x2cbb5f3c,pbVar12);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2611c0(0x2cb4bfa4,pbVar12);
            if (iVar6 != 0) goto code_r0x0c259454;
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
        iVar13 = FUN_0c2611c0(param_1,pbVar12);
        if (iVar13 == 0) {
          iVar13 = 0;
        }
        else {
code_r0x0c259454:
          iVar13 = 2;
          iStack_1034 = 0;
        }
        break;
      case 2:
        if (bVar4) {
          if (cVar10 == '\0') {
            if ((pcVar15 == (char *)0x0) || (iVar6 = FUN_0c261308(pcVar15,pbVar12), iVar6 != 0)) {
              if (bVar2) {
                (*uRam200c9aec)(pcVar15);
              }
              pcVar15 = (char *)(*pcRam200c9ae4)(pbVar12);
              if (pcVar15 == (char *)0x0) {
                bVar2 = false;
                goto LAB_0c2594b8;
              }
              bVar4 = false;
              bVar2 = true;
            }
            else {
              bVar4 = false;
            }
          }
          else {
            iVar6 = FUN_0c261308(pcVar15,pbVar12);
            bVar4 = false;
            bVar1 = iVar6 == 0;
          }
        }
        else if (iVar16 == 0) {
          iVar6 = FUN_0c2611c0(0x2cb44408,pbVar12);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2611c0(0x2cb45344,pbVar12);
            if (iVar6 == 0) {
              iVar6 = FUN_0c2611c0(0x2cbb5f3c,pbVar12);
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
          if ((pcVar14 == (char *)0x0) || (iVar16 = FUN_0c261308(pcVar14,pbVar12), iVar16 != 0)) {
            if (bVar3) {
              (*uRam200c9aec)(pcVar14);
            }
            pcVar14 = (char *)(*pcRam200c9ae4)(pbVar12);
            if (pcVar14 == (char *)0x0) {
              bVar3 = false;
              goto LAB_0c2594b8;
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
  goto LAB_0c259386;
}


