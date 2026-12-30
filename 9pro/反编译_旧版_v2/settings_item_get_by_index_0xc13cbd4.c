// settings_item_get_by_index @ 0xc13cbd4  (thumb)

byte settings_item_get_by_index
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 uVar13;
  uint uVar14;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  
  unaff_r7[1] = param_4;
  FUN_0c13cb74();
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
LAB_0c13cbe6:
  for (; (bVar1 = *unaff_r6, bVar1 != 0 && ((bVar1 == 0x20 || (bVar1 == 9))));
      unaff_r6 = unaff_r6 + 1) {
  }
  pbVar12 = (byte *)(unaff_r7 + 6);
  pbVar10 = pbVar12;
  pbVar11 = unaff_r6;
  while( true ) {
    pbVar15 = pbVar11 + 1;
    bVar1 = *pbVar11;
    if (((bVar1 == 0) || (bVar1 == 0x3d)) || (pbVar15 == unaff_r6 + 0x100)) break;
    *pbVar10 = bVar1;
    pbVar10 = pbVar10 + 1;
    pbVar11 = pbVar15;
  }
  *pbVar10 = 0;
  if (bVar1 == 0x3d) {
    pbVar10 = (byte *)(unaff_r7 + 0x46);
    if (pbVar11[1] == 0x22) {
      pbVar15 = pbVar11 + 2;
    }
    uVar14 = (uint)(pbVar11[1] == 0x22);
    pbVar11 = pbVar10;
    uVar16 = 0;
    uVar17 = 0x3ff;
LAB_0c13cc32:
    do {
      while( true ) {
        pbVar18 = pbVar15 + 1;
        bVar1 = *pbVar15;
        if ((bVar1 == 0) || (uVar4 = uVar17 - 1, uVar17 == 0)) goto LAB_0c13cc44;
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
    } while ((bVar1 == 0x5c) && (uVar16 = uVar14, uVar17 = uVar4, uVar14 != 0));
    goto LAB_0c13cca6;
  }
  goto LAB_0c13cea8;
LAB_0c13cc44:
  if (uVar16 != 0) {
LAB_0c13cea8:
    if (((unaff_r7[1] != 0) && (-1 < (int)((uint)*(byte *)((int)param_2 + 0x1d) << 0x1f))) ||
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
  iVar5 = free_incoming_data(pbVar12,0x2c65773d);
  if (iVar5 == 0) {
    iVar5 = free_incoming_data(pbVar12,0x2c657743);
    if (iVar5 != 0) {
      iVar5 = free_incoming_data(pbVar10,0x2c68ec59);
      if (iVar5 != 0) {
        *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 1;
        param_2[6] = 1;
      }
      goto LAB_0c13ccfc;
    }
    iVar5 = free_incoming_data(pbVar12,0x2c657749);
    if (iVar5 == 0) {
      iVar5 = free_incoming_data(pbVar12,0x2c65774f);
      if (iVar5 == 0) {
        iVar5 = free_incoming_data(pbVar12,0x2c657756);
        pcVar3 = pcRam200a1a04;
        if (iVar5 == 0) {
          iVar5 = free_incoming_data(pbVar12,0x2c77c326);
          if (iVar5 == 0) {
            iVar5 = free_incoming_data(pbVar12,0x2c65778d);
            if ((iVar5 != 0) && (iVar5 = free_incoming_data(pbVar10,0x2c68ec59), iVar5 != 0)) {
              *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 2;
            }
          }
          else {
            (*pcRam200a19cc)(param_2[5]);
            iVar5 = (*pcRam200a1a04)(pbVar10);
            param_2[5] = iVar5;
            if (iVar5 == 0) {
              return 0x1b;
            }
            iVar5 = free_incoming_data(pbVar10,0x2c65775a);
            if (iVar5 == 0) {
              iVar5 = free_incoming_data(pbVar10,0x2c62918f);
              if (iVar5 == 0) {
                iVar5 = free_incoming_data(pbVar10,0x2c629220);
                if (iVar5 == 0) {
                  iVar5 = free_incoming_data(pbVar10,0x2c657763);
                  if (iVar5 == 0) {
                    iVar5 = free_incoming_data(pbVar10,0x2c657770);
                    if (iVar5 == 0) {
                      iVar5 = free_incoming_data(pbVar10,0x2c65777c);
                      if (iVar5 == 0) {
                        return 0x3d;
                      }
                      uVar13 = 5;
                    }
                    else {
                      uVar13 = 4;
                    }
                  }
                  else {
                    uVar13 = 3;
                  }
                }
                else {
                  uVar13 = 2;
                }
              }
              else {
                uVar13 = 0;
              }
            }
            else {
              uVar13 = 1;
            }
            *(undefined1 *)(param_2 + 7) = uVar13;
          }
          goto LAB_0c13ccfc;
        }
        unaff_r7[5] = 0;
        iVar5 = (*pcVar3)(pbVar10);
        if (iVar5 == 0) {
          return 0x1b;
        }
        pcVar6 = (char *)func_0x0c066952(iVar5,0x2c62afc6,unaff_r7 + 5);
        while (pcVar6 != (char *)0x0) {
          do {
            pcVar8 = pcVar6;
            cVar2 = *pcVar8;
            if (cVar2 == '\0') break;
            pcVar6 = pcVar8 + 1;
          } while ((cVar2 == ' ') || (cVar2 == '\t'));
          *unaff_r7 = pcVar8;
          iVar9 = free_incoming_data(pcVar8,0x2c779bbc);
          if (iVar9 == 0) {
            iVar9 = free_incoming_data(*unaff_r7,0x2c657651);
            uVar7 = unaff_r7[3];
            if (iVar9 != 0) {
              uVar7 = 1;
            }
            unaff_r7[3] = uVar7;
          }
          else {
            unaff_r7[2] = 1;
          }
          pcVar6 = (char *)func_0x0c066952(0,0x2c62afc6,unaff_r7 + 5);
        }
        (*pcRam200a19cc)(iVar5);
        if (unaff_r7[2] == 0) {
          if (unaff_r7[3] == 0) goto LAB_0c13ccfc;
          (*pcRam200a19cc)(param_2[4]);
          uVar7 = 0x2c657651;
        }
        else {
          (*pcRam200a19cc)(param_2[4]);
          uVar7 = 0x2c779bbc;
        }
        iVar5 = (*pcRam200a1a04)(uVar7);
        param_2[4] = iVar5;
      }
      else {
        (*pcRam200a19cc)(param_2[3]);
        iVar5 = (*pcRam200a1a04)(pbVar10);
        param_2[3] = iVar5;
      }
    }
    else {
      (*pcRam200a19cc)(param_2[2]);
      iVar5 = (*pcRam200a1a04)(pbVar10);
      param_2[2] = iVar5;
    }
  }
  else {
    (*pcRam200a19cc)(*param_2);
    iVar5 = (*pcRam200a1a04)(pbVar10);
    *param_2 = iVar5;
  }
  if (iVar5 == 0) {
    return 0x1b;
  }
LAB_0c13ccfc:
  do {
    unaff_r6 = pbVar15;
    bVar1 = *unaff_r6;
    pbVar15 = unaff_r6 + 1;
    if (bVar1 == 0) goto LAB_0c13cbe6;
  } while ((bVar1 == 0x20) || (bVar1 == 9));
  if (bVar1 == 0x2c) {
    unaff_r6 = pbVar15;
  }
  goto LAB_0c13cbe6;
LAB_0c13ccbc:
  if (uVar14 == 0) goto LAB_0c13cc32;
LAB_0c13cca6:
  *pbVar11 = bVar1;
  pbVar11 = pbVar11 + 1;
  uVar16 = 0;
  uVar17 = uVar4;
  goto LAB_0c13cc32;
}


