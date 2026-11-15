// unregister_guesture_action @ 0xc13d4dc  (thumb)

int unregister_guesture_action
              (undefined4 param_1,int *param_2,int *param_3,undefined1 *param_4,undefined1 *param_5,
              undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char cVar10;
  byte bVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  byte abStack_1030 [4100];
  
  pcVar14 = (char *)*param_2;
  pcVar17 = (char *)*param_3;
  if (pcVar14 == (char *)0x0) {
    cVar10 = '\0';
  }
  else {
    cVar10 = *pcVar14;
    if (cVar10 != '\0') {
      cVar10 = '\x01';
    }
  }
  iVar6 = func_0x0c064ea8(param_6,0x2c65c306,param_3,&param_6);
  if (iVar6 == 0) {
    iVar15 = 1;
  }
  else {
    bVar5 = false;
    iVar18 = 1;
    iVar16 = 0;
    iVar15 = 1;
    bVar3 = false;
    bVar2 = false;
    bVar4 = false;
LAB_0c13d798:
    iVar8 = func_0x0c069f94(abStack_1030,0x1000,iVar6);
    if (iVar8 != 0) {
      if (iVar16 == 3) goto code_r0x0c13d542;
      goto LAB_0c13d550;
    }
LAB_0c13d7ae:
    if (iVar15 == 0) {
      *param_4 = 0;
      *param_5 = 0;
      if (bVar2) {
        if (*param_2 != 0) {
          (*uRam200a19cc)();
        }
        *param_2 = (int)pcVar14;
        *param_4 = 1;
      }
      if (bVar3) {
        if (*param_3 != 0) {
          (*uRam200a19cc)();
        }
        *param_3 = (int)pcVar17;
        *param_5 = 1;
      }
    }
    else {
LAB_0c13d5d4:
      if (bVar2) {
LAB_0c13d810:
        (*uRam200a19cc)(pcVar14);
      }
LAB_0c13d5dc:
      if (bVar3) {
        (*uRam200a19cc)(pcVar17);
      }
    }
LAB_0c13d7fe:
    func_0x0c06a1e0(iVar6);
  }
  return iVar15;
code_r0x0c13d542:
  if ((abStack_1030[0] == 10) || (abStack_1030[0] == 0xd)) {
    iVar16 = 0;
LAB_0c13d550:
    pbVar13 = abStack_1030;
    while( true ) {
      do {
        do {
          pbVar12 = pbVar13;
          bVar11 = *pbVar12;
          pbVar13 = pbVar12 + 1;
        } while (bVar11 == 0x20);
      } while (bVar11 == 9);
      if ((bVar11 == 0) || (bVar11 == 0x23)) break;
      pbVar7 = pbVar12;
      if (bVar11 == 0x22) {
        while( true ) {
          bVar1 = false;
          pbVar9 = pbVar13;
          while( true ) {
            bVar11 = *pbVar9;
            pbVar13 = pbVar9 + 1;
            if (bVar11 == 0) goto LAB_0c13d5c0;
            if (bVar1) {
              if (bVar11 == 0x72) {
                bVar11 = 0xd;
              }
              else if (bVar11 == 0x74) {
                bVar11 = 9;
              }
              else if (bVar11 == 0x6e) {
                bVar11 = 10;
              }
              goto LAB_0c13d604;
            }
            pbVar9 = pbVar13;
            if (bVar11 != 0x5c) break;
            bVar1 = true;
          }
          if (bVar11 == 0x22) break;
LAB_0c13d604:
          *pbVar7 = bVar11;
          pbVar7 = pbVar7 + 1;
        }
        bVar11 = 1;
LAB_0c13d5c0:
        *pbVar7 = 0;
        if ((bVar1) || (bVar11 == 0)) {
          iVar15 = -1;
          goto LAB_0c13d5d4;
        }
      }
      else {
        do {
          pbVar9 = pbVar7;
          if (*pbVar9 == 0x20) break;
          pbVar7 = pbVar9 + 1;
        } while (4 < *pbVar9 - 9);
        *pbVar9 = 0;
      }
      if ((((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) && (pcVar17 != (char *)0x0)) &&
         (*pcVar17 != '\0')) goto LAB_0c13d7ae;
      switch(iVar16) {
      case 0:
        iVar8 = free_incoming_data(0x2c657796);
        if (iVar8 == 0) {
          iVar8 = free_incoming_data(0x2c68bd95,pbVar12);
          if (iVar8 == 0) {
            iVar8 = free_incoming_data(0x2c662c8b,pbVar12);
            if (iVar8 != 0) {
              iVar15 = 0;
              iVar16 = 2;
            }
          }
          else {
            iVar16 = 1;
          }
        }
        else {
          iVar16 = 3;
        }
        break;
      case 1:
        iVar16 = free_incoming_data(param_1);
        if (iVar16 == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = 2;
          iVar15 = 0;
        }
        break;
      case 2:
        if (bVar4) {
          if (cVar10 == '\0') {
            if ((pcVar14 == (char *)0x0) || (iVar8 = func_0x0c434c78(pcVar14), iVar8 != 0)) {
              if (bVar2) {
                (*uRam200a19cc)(pcVar14);
              }
              pcVar14 = (char *)(*pcRam200a1a04)(pbVar12);
              if (pcVar14 == (char *)0x0) {
                iVar15 = -1;
                goto LAB_0c13d5dc;
              }
              bVar4 = false;
              bVar2 = true;
            }
            else {
              bVar4 = false;
            }
          }
          else {
            iVar18 = free_incoming_data(pcVar14);
            bVar4 = false;
          }
        }
        else if (bVar5) {
          if ((iVar18 == 0) && (cVar10 != '\0')) {
            bVar5 = false;
          }
          else if ((pcVar17 == (char *)0x0) || (iVar8 = func_0x0c434c78(pcVar17), iVar8 != 0)) {
            if (bVar3) {
              (*uRam200a19cc)(pcVar17);
            }
            pcVar17 = (char *)(*pcRam200a1a04)(pbVar12);
            if (pcVar17 == (char *)0x0) {
              if (!bVar2) {
                iVar15 = -1;
                goto LAB_0c13d7fe;
              }
              iVar15 = -1;
              bVar3 = false;
              goto LAB_0c13d810;
            }
            bVar5 = false;
            bVar3 = true;
          }
          else {
            bVar5 = false;
          }
        }
        else {
          iVar8 = free_incoming_data(0x2c65779d);
          if (iVar8 == 0) {
            iVar8 = free_incoming_data(0x2c65b913,pbVar12);
            if (iVar8 == 0) {
              iVar8 = free_incoming_data(0x2c68bd95,pbVar12);
              if (iVar8 != 0) {
                iVar18 = 0;
                iVar16 = 1;
              }
            }
            else {
              bVar5 = true;
            }
          }
          else {
            bVar4 = true;
          }
        }
        break;
      case 3:
        iVar8 = func_0x0c434888(pbVar12);
        if (iVar8 == 0) {
          iVar16 = 0;
        }
      }
      pbVar13 = pbVar9 + 1;
    }
  }
  goto LAB_0c13d798;
}


