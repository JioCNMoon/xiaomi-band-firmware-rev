// lengthen_time @ 0xc13cc2c  (thumb)

uint lengthen_time(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined1 uVar9;
  code *pcVar10;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar11;
  byte *pbVar12;
  undefined4 *unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  byte *unaff_r11;
  byte *pbVar13;
  
code_r0x0c13cc2c:
  pbVar8 = param_3;
  iVar4 = 0x3ff;
LAB_0c13cc32:
  do {
    while( true ) {
      pbVar13 = unaff_r8 + 1;
      bVar1 = *unaff_r8;
      if ((bVar1 == 0) || (iVar3 = iVar4 + -1, iVar4 == 0)) goto LAB_0c13cc44;
      unaff_r8 = pbVar13;
      if (unaff_r9 != 0) goto LAB_0c13cca6;
      iVar4 = param_4;
      if (bVar1 == 0x2c) goto LAB_0c13ccbc;
      if (0x2c < bVar1) break;
      if (bVar1 == 0x22) {
        if (param_4 == 0) goto LAB_0c13cea8;
        iVar4 = 0;
      }
      else {
        if ((0x22 < bVar1) || ((bVar1 != 10 && (bVar1 != 0xd)))) goto LAB_0c13cca6;
        unaff_r9 = param_4;
        if (param_4 != 0) goto LAB_0c13cea8;
      }
    }
  } while ((bVar1 == 0x5c) && (unaff_r9 = param_4, iVar4 = iVar3, param_4 != 0));
  goto LAB_0c13cca6;
LAB_0c13cc44:
  if (unaff_r9 != 0) {
LAB_0c13cea8:
    if (((unaff_r7[1] == 0) || ((int)((uint)*(byte *)((int)unaff_r4 + 0x1d) << 0x1f) < 0)) &&
       (*unaff_r4 != 0)) {
      if (unaff_r4[4] == 0) {
        uVar11 = *(byte *)(unaff_r4 + 7) & 1;
        if ((*(byte *)(unaff_r4 + 7) & 1) != 0) {
          uVar11 = 0x3d;
        }
      }
      else {
        uVar11 = 0;
      }
    }
    else {
      uVar11 = 0x3d;
    }
    return uVar11;
  }
  *pbVar8 = 0;
  iVar4 = free_incoming_data(unaff_r11,0x2c65773d);
  if (iVar4 == 0) {
    iVar4 = free_incoming_data(unaff_r11,0x2c657743);
    if (iVar4 != 0) {
      iVar4 = free_incoming_data(param_3,0x2c68ec59);
      if (iVar4 != 0) {
        *(byte *)((int)unaff_r4 + 0x1d) = *(byte *)((int)unaff_r4 + 0x1d) | 1;
        unaff_r4[6] = 1;
      }
      goto LAB_0c13ccfc;
    }
    iVar4 = free_incoming_data(unaff_r11,0x2c657749);
    if (iVar4 == 0) {
      iVar4 = free_incoming_data(unaff_r11,0x2c65774f);
      if (iVar4 == 0) {
        iVar4 = free_incoming_data(unaff_r11,0x2c657756);
        if (iVar4 == 0) {
          iVar4 = free_incoming_data(unaff_r11,0x2c77c326);
          if (iVar4 == 0) {
            iVar4 = free_incoming_data(unaff_r11,0x2c65778d);
            if ((iVar4 != 0) && (iVar4 = free_incoming_data(param_3,0x2c68ec59), iVar4 != 0)) {
              *(byte *)((int)unaff_r4 + 0x1d) = *(byte *)((int)unaff_r4 + 0x1d) | 2;
            }
          }
          else {
            (*pcRam200a19cc)(unaff_r4[5]);
            iVar4 = (*(code *)*unaff_r10)(param_3);
            unaff_r4[5] = iVar4;
            if (iVar4 == 0) {
              return 0x1b;
            }
            iVar4 = free_incoming_data(param_3,0x2c65775a);
            if (iVar4 == 0) {
              iVar4 = free_incoming_data(param_3,0x2c62918f);
              if (iVar4 == 0) {
                iVar4 = free_incoming_data(param_3,0x2c629220);
                if (iVar4 == 0) {
                  iVar4 = free_incoming_data(param_3,0x2c657763);
                  if (iVar4 == 0) {
                    iVar4 = free_incoming_data(param_3,0x2c657770);
                    if (iVar4 == 0) {
                      iVar4 = free_incoming_data(param_3,0x2c65777c);
                      if (iVar4 == 0) {
                        return unaff_r5;
                      }
                      uVar9 = 5;
                    }
                    else {
                      uVar9 = 4;
                    }
                  }
                  else {
                    uVar9 = 3;
                  }
                }
                else {
                  uVar9 = 2;
                }
              }
              else {
                uVar9 = 0;
              }
            }
            else {
              uVar9 = 1;
            }
            *(undefined1 *)(unaff_r4 + 7) = uVar9;
          }
          goto LAB_0c13ccfc;
        }
        pcVar10 = (code *)*unaff_r10;
        unaff_r7[5] = 0;
        iVar4 = (*pcVar10)(param_3);
        if (iVar4 == 0) {
          return 0x1b;
        }
        pcVar5 = (char *)func_0x0c066952(iVar4,0x2c62afc6,unaff_r7 + 5);
        while (pcVar5 != (char *)0x0) {
          do {
            pcVar7 = pcVar5;
            cVar2 = *pcVar7;
            if (cVar2 == '\0') break;
            pcVar5 = pcVar7 + 1;
          } while ((cVar2 == ' ') || (cVar2 == '\t'));
          *unaff_r7 = pcVar7;
          iVar3 = free_incoming_data(pcVar7,0x2c779bbc);
          if (iVar3 == 0) {
            iVar3 = free_incoming_data(*unaff_r7,0x2c657651);
            uVar6 = unaff_r7[3];
            if (iVar3 != 0) {
              uVar6 = 1;
            }
            unaff_r7[3] = uVar6;
          }
          else {
            unaff_r7[2] = 1;
          }
          pcVar5 = (char *)func_0x0c066952(0,0x2c62afc6,unaff_r7 + 5);
        }
        (*pcRam200a19cc)(iVar4);
        if (unaff_r7[2] == 0) {
          if (unaff_r7[3] == 0) goto LAB_0c13ccfc;
          (*pcRam200a19cc)(unaff_r4[4]);
          pcVar10 = (code *)*unaff_r10;
          uVar6 = 0x2c657651;
        }
        else {
          (*pcRam200a19cc)(unaff_r4[4]);
          pcVar10 = (code *)*unaff_r10;
          uVar6 = 0x2c779bbc;
        }
        iVar4 = (*pcVar10)(uVar6);
        unaff_r4[4] = iVar4;
      }
      else {
        (*pcRam200a19cc)(unaff_r4[3]);
        iVar4 = (*(code *)*unaff_r10)(param_3);
        unaff_r4[3] = iVar4;
      }
    }
    else {
      (*pcRam200a19cc)(unaff_r4[2]);
      iVar4 = (*(code *)*unaff_r10)(param_3);
      unaff_r4[2] = iVar4;
    }
  }
  else {
    (*pcRam200a19cc)(*unaff_r4);
    iVar4 = (*(code *)*unaff_r10)(param_3);
    *unaff_r4 = iVar4;
  }
  if (iVar4 == 0) {
    return 0x1b;
  }
LAB_0c13ccfc:
  do {
    pbVar8 = unaff_r8;
    bVar1 = *pbVar8;
    unaff_r8 = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_0c13cbe6;
  } while ((bVar1 == 0x20) || (bVar1 == 9));
  if (bVar1 == 0x2c) {
    pbVar8 = unaff_r8;
  }
LAB_0c13cbe6:
  for (; (bVar1 = *pbVar8, bVar1 != 0 && ((bVar1 == 0x20 || (bVar1 == 9)))); pbVar8 = pbVar8 + 1) {
  }
  unaff_r11 = (byte *)(unaff_r7 + 6);
  pbVar13 = unaff_r11;
  pbVar12 = pbVar8;
  while( true ) {
    unaff_r8 = pbVar12 + 1;
    bVar1 = *pbVar12;
    if (((bVar1 == 0) || (bVar1 == 0x3d)) || (unaff_r8 == pbVar8 + 0x100)) break;
    *pbVar13 = bVar1;
    pbVar13 = pbVar13 + 1;
    pbVar12 = unaff_r8;
  }
  param_4 = 0;
  *pbVar13 = 0;
  if (bVar1 != 0x3d) goto LAB_0c13cea8;
  unaff_r9 = 0;
  param_3 = (byte *)(unaff_r7 + 0x46);
  unaff_r5 = 0x3d;
  if (pbVar12[1] == 0x22) {
    unaff_r8 = pbVar12 + 2;
    param_4 = 1;
  }
  goto code_r0x0c13cc2c;
LAB_0c13ccbc:
  if (param_4 == 0) goto LAB_0c13cc32;
LAB_0c13cca6:
  *pbVar8 = bVar1;
  pbVar8 = pbVar8 + 1;
  unaff_r9 = 0;
  iVar4 = iVar3;
  goto LAB_0c13cc32;
}


