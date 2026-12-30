// setting_page_item_state @ 0xc13cbc4  (thumb)

byte setting_page_item_state(byte *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uStack_52c;
  byte abStack_528 [256];
  byte abStack_428 [1028];
  
  iVar13 = *param_2;
  FUN_0c13cb74(param_2);
  bVar3 = false;
  bVar4 = false;
LAB_0c13cbe6:
  for (; (bVar1 = *param_1, bVar1 != 0 && ((bVar1 == 0x20 || (bVar1 == 9)))); param_1 = param_1 + 1)
  {
  }
  pbVar11 = abStack_528;
  pbVar18 = param_1;
  while( true ) {
    pbVar15 = pbVar18 + 1;
    bVar1 = *pbVar18;
    if (((bVar1 == 0) || (bVar1 == 0x3d)) || (pbVar15 == param_1 + 0x100)) break;
    *pbVar11 = bVar1;
    pbVar11 = pbVar11 + 1;
    pbVar18 = pbVar15;
  }
  *pbVar11 = 0;
  if (bVar1 == 0x3d) {
    if (pbVar18[1] == 0x22) {
      pbVar15 = pbVar18 + 2;
    }
    uVar14 = (uint)(pbVar18[1] == 0x22);
    pbVar11 = abStack_428;
    uVar16 = 0;
    uVar17 = 0x3ff;
LAB_0c13cc32:
    do {
      while( true ) {
        pbVar18 = pbVar15 + 1;
        bVar1 = *pbVar15;
        if ((bVar1 == 0) || (uVar5 = uVar17 - 1, uVar17 == 0)) goto LAB_0c13cc44;
        pbVar15 = pbVar18;
        if (uVar16 != 0) goto LAB_0c13cca6;
        uVar17 = uVar14;
        if (bVar1 == 0x2c) goto LAB_0c13ccbc;
        if (0x2c < bVar1) break;
        if (bVar1 == 0x22) {
          if (uVar14 == 0) goto LAB_0c13cea8;
          uVar17 = 0;
        }
        else {
          if ((0x22 < bVar1) || ((bVar1 != 10 && (bVar1 != 0xd)))) goto LAB_0c13cca6;
          uVar16 = uVar14;
          if (uVar14 != 0) goto LAB_0c13cea8;
        }
      }
    } while ((bVar1 == 0x5c) && (uVar16 = uVar14, uVar17 = uVar5, uVar14 != 0));
    goto LAB_0c13cca6;
  }
  goto LAB_0c13cea8;
LAB_0c13cc44:
  if (uVar16 != 0) {
LAB_0c13cea8:
    if (((iVar13 != 0) && (-1 < (int)((uint)*(byte *)((int)param_2 + 0x1d) << 0x1f))) ||
       (*param_2 == 0)) {
      return 0x3d;
    }
    if (param_2[4] != 0) {
      return 0;
    }
    if ((*(byte *)(param_2 + 7) & 1) != 0) {
      return 0x3d;
    }
    return *(byte *)(param_2 + 7) & 1;
  }
  *pbVar11 = 0;
  iVar6 = free_incoming_data(abStack_528,0x2c65773d);
  if (iVar6 == 0) {
    iVar6 = free_incoming_data(abStack_528,0x2c657743);
    if (iVar6 != 0) {
      iVar6 = free_incoming_data(abStack_428,0x2c68ec59);
      if (iVar6 != 0) {
        *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 1;
        param_2[6] = 1;
      }
      goto LAB_0c13ccfc;
    }
    iVar6 = free_incoming_data(abStack_528,0x2c657749);
    if (iVar6 == 0) {
      iVar6 = free_incoming_data(abStack_528,0x2c65774f);
      if (iVar6 == 0) {
        iVar6 = free_incoming_data(abStack_528,0x2c657756);
        if (iVar6 == 0) {
          iVar6 = free_incoming_data(abStack_528,0x2c77c326);
          if (iVar6 == 0) {
            iVar6 = free_incoming_data(abStack_528,0x2c65778d);
            if ((iVar6 != 0) && (iVar6 = free_incoming_data(abStack_428,0x2c68ec59), iVar6 != 0)) {
              *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 2;
            }
          }
          else {
            (*pcRam200a19cc)(param_2[5]);
            iVar6 = (*pcRam200a1a04)(abStack_428);
            param_2[5] = iVar6;
            if (iVar6 == 0) {
              return 0x1b;
            }
            iVar6 = free_incoming_data(abStack_428,0x2c65775a);
            if (iVar6 == 0) {
              iVar6 = free_incoming_data(abStack_428,0x2c62918f);
              if (iVar6 == 0) {
                iVar6 = free_incoming_data(abStack_428,0x2c629220);
                if (iVar6 == 0) {
                  iVar6 = free_incoming_data(abStack_428,0x2c657763);
                  if (iVar6 == 0) {
                    iVar6 = free_incoming_data(abStack_428,0x2c657770);
                    if (iVar6 == 0) {
                      iVar6 = free_incoming_data(abStack_428,0x2c65777c);
                      if (iVar6 == 0) {
                        return 0x3d;
                      }
                      uVar12 = 5;
                    }
                    else {
                      uVar12 = 4;
                    }
                  }
                  else {
                    uVar12 = 3;
                  }
                }
                else {
                  uVar12 = 2;
                }
              }
              else {
                uVar12 = 0;
              }
            }
            else {
              uVar12 = 1;
            }
            *(undefined1 *)(param_2 + 7) = uVar12;
          }
          goto LAB_0c13ccfc;
        }
        uStack_52c = uVar16;
        iVar6 = (*pcRam200a1a04)(abStack_428);
        if (iVar6 == 0) {
          return 0x1b;
        }
        pcVar7 = (char *)func_0x0c066952(iVar6,0x2c62afc6,&uStack_52c);
        while (pcVar7 != (char *)0x0) {
          do {
            pcVar9 = pcVar7;
            cVar2 = *pcVar9;
            if (cVar2 == '\0') break;
            pcVar7 = pcVar9 + 1;
          } while ((cVar2 == ' ') || (cVar2 == '\t'));
          iVar10 = free_incoming_data(pcVar9,0x2c779bbc);
          if (iVar10 == 0) {
            iVar10 = free_incoming_data(pcVar9,0x2c657651);
            if (iVar10 != 0) {
              bVar4 = true;
            }
          }
          else {
            bVar3 = true;
          }
          pcVar7 = (char *)func_0x0c066952(0,0x2c62afc6,&uStack_52c);
        }
        (*pcRam200a19cc)(iVar6);
        if (bVar3) {
          (*pcRam200a19cc)(param_2[4]);
          uVar8 = 0x2c779bbc;
        }
        else {
          if (!bVar4) goto LAB_0c13ccfc;
          (*pcRam200a19cc)(param_2[4]);
          uVar8 = 0x2c657651;
        }
        iVar6 = (*pcRam200a1a04)(uVar8);
        param_2[4] = iVar6;
      }
      else {
        (*pcRam200a19cc)(param_2[3]);
        iVar6 = (*pcRam200a1a04)(abStack_428);
        param_2[3] = iVar6;
      }
    }
    else {
      (*pcRam200a19cc)(param_2[2]);
      iVar6 = (*pcRam200a1a04)(abStack_428);
      param_2[2] = iVar6;
    }
  }
  else {
    (*pcRam200a19cc)(*param_2);
    iVar6 = (*pcRam200a1a04)(abStack_428);
    *param_2 = iVar6;
  }
  if (iVar6 == 0) {
    return 0x1b;
  }
LAB_0c13ccfc:
  do {
    param_1 = pbVar15;
    bVar1 = *param_1;
    pbVar15 = param_1 + 1;
    if (bVar1 == 0) goto LAB_0c13cbe6;
  } while ((bVar1 == 0x20) || (bVar1 == 9));
  if (bVar1 == 0x2c) {
    param_1 = pbVar15;
  }
  goto LAB_0c13cbe6;
LAB_0c13ccbc:
  if (uVar14 == 0) goto LAB_0c13cc32;
LAB_0c13cca6:
  *pbVar11 = bVar1;
  pbVar11 = pbVar11 + 1;
  uVar16 = 0;
  uVar17 = uVar5;
  goto LAB_0c13cc32;
}


