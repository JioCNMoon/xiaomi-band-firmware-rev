// FUN_0c2acf6c @ 0xc2acf6c  (thumb)

byte FUN_0c2acf6c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char cVar10;
  char *unaff_r4;
  int *piVar11;
  int iStack_53c;
  int iStack_538;
  char *apcStack_534 [2];
  int iStack_52c;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [1036];
  
  if (param_2 == 0) {
    piVar11 = (int *)(param_1 + 0x8c0);
    iVar2 = FUN_0c2be474(param_3,0x2cc13fa4,6);
  }
  else {
    piVar11 = (int *)(param_1 + 0x8e0);
    iVar2 = FUN_0c2be474(param_3,0x2cc13fa4,6);
  }
  if ((iVar2 == 0) || ((cVar10 = *(char *)(param_3 + 6), cVar10 != ' ' && (cVar10 != '\t')))) {
    return 0x3d;
  }
  apcStack_534[0] = (char *)(param_3 + 6);
  do {
    if ((cVar10 != ' ') && (cVar10 != '\t')) break;
    apcStack_534[0] = apcStack_534[0] + 1;
    cVar10 = *apcStack_534[0];
  } while (cVar10 != '\0');
  iVar2 = *piVar11;
  FUN_0c2c69f8(piVar11);
  iStack_53c = 0;
  iStack_538 = 0;
  pcVar6 = apcStack_534[0];
  do {
    while ((apcStack_534[0] = pcVar6, cVar10 = *apcStack_534[0], cVar10 != '\0' &&
           ((cVar10 == ' ' || (cVar10 == '\t'))))) {
      pcVar6 = apcStack_534[0] + 1;
    }
    iVar3 = FUN_0c2c68e4(apcStack_534[0],auStack_528,auStack_428,apcStack_534);
    if (iVar3 == 0) {
      if (((iVar2 == 0) || ((int)((uint)*(byte *)((int)piVar11 + 0x1d) << 0x1f) < 0)) &&
         (*piVar11 != 0)) {
        if (piVar11[4] == 0) {
          bVar1 = *(byte *)(piVar11 + 7) & 1;
          if ((*(byte *)(piVar11 + 7) & 1) != 0) {
            bVar1 = 0x3d;
          }
          return bVar1;
        }
        return 0;
      }
      return 0x3d;
    }
    iVar4 = FUN_0c2be414(auStack_528,0x2cbee790);
    if (iVar4 != 0) {
      (*pcRam200d3014)(*piVar11);
      iVar4 = (*pcRam200d300c)(auStack_428);
      *piVar11 = iVar4;
      goto joined_r0x0c2c6b72;
    }
    iVar4 = FUN_0c2be414(auStack_528,0x2cbee798);
    if (iVar4 != 0) {
      iVar4 = FUN_0c2be414(auStack_428,0x2cbbcebc);
      if (iVar4 != 0) {
        piVar11[6] = 1;
        *(byte *)((int)piVar11 + 0x1d) = *(byte *)((int)piVar11 + 0x1d) | 1;
      }
      goto LAB_0c2c6b74;
    }
    iVar4 = FUN_0c2be414(auStack_528,0x2cbee7a0);
    if (iVar4 == 0) {
      iVar4 = FUN_0c2be414(auStack_528,0x2cbee7a8);
      if (iVar4 != 0) {
        (*pcRam200d3014)(piVar11[3]);
        iVar4 = (*pcRam200d300c)(auStack_428);
        piVar11[3] = iVar4;
        goto joined_r0x0c2c6b72;
      }
      iVar5 = FUN_0c2be414(auStack_528,0x2cbee7b0);
      if (iVar5 != 0) {
        iStack_52c = iVar4;
        iVar4 = (*pcRam200d300c)(auStack_428);
        if (iVar4 == 0) {
          return 0x1b;
        }
        pcVar6 = (char *)FUN_0ca4ebcc(iVar4,0x2cce0c80,&iStack_52c);
        while (pcVar6 != (char *)0x0) {
          cVar10 = *pcVar6;
          while ((cVar10 != '\0' && ((cVar10 == ' ' || (cVar10 == '\t'))))) {
            pcVar6 = pcVar6 + 1;
            cVar10 = *pcVar6;
          }
          iVar7 = FUN_0c2be414(pcVar6,0x2cbd4abc);
          iVar5 = iVar3;
          if ((iVar7 == 0) &&
             (iVar7 = FUN_0c2be414(pcVar6,0x2cbee5e4), iVar5 = iStack_538, iVar7 != 0)) {
            iStack_53c = iVar3;
          }
          pcVar6 = (char *)FUN_0ca4ebcc(0,0x2cce0c80,&iStack_52c);
          iStack_538 = iVar5;
        }
        (*pcRam200d3014)(iVar4);
        if (iStack_538 == 0) {
          if (iStack_53c == 0) goto LAB_0c2c6b74;
          (*pcRam200d3014)(piVar11[4]);
          uVar8 = 0x2cbee5e4;
        }
        else {
          (*pcRam200d3014)(piVar11[4]);
          uVar8 = 0x2cbd4abc;
        }
        iVar4 = (*pcRam200d300c)(uVar8);
        piVar11[4] = iVar4;
        goto joined_r0x0c2c6b72;
      }
      iVar4 = FUN_0c2be414(auStack_528,0x2cc2f8ac);
      if (iVar4 == 0) {
        iVar4 = FUN_0c2be414(auStack_528,0x2cbee7f8);
        if ((iVar4 != 0) && (iVar4 = FUN_0c2be414(auStack_428,0x2cbbcebc), iVar4 != 0)) {
          *(byte *)((int)piVar11 + 0x1d) = *(byte *)((int)piVar11 + 0x1d) | 2;
        }
      }
      else {
        (*pcRam200d3014)(piVar11[5]);
        iVar4 = (*pcRam200d300c)(auStack_428);
        piVar11[5] = iVar4;
        if (iVar4 == 0) {
          return 0x1b;
        }
        iVar4 = FUN_0c2be414(auStack_428,0x2cbee7b4);
        if (iVar4 == 0) {
          iVar4 = FUN_0c2be414(auStack_428,0x2cc1676c);
          if (iVar4 == 0) {
            iVar4 = FUN_0c2be414(auStack_428,0x2cbee7c0);
            if (iVar4 == 0) {
              iVar4 = FUN_0c2be414(auStack_428,0x2cbee7c8);
              if (iVar4 == 0) {
                iVar4 = FUN_0c2be414(auStack_428,0x2cbee7d8);
                if (iVar4 == 0) {
                  iVar4 = FUN_0c2be414(auStack_428,0x2cbee7e4);
                  if (iVar4 == 0) {
                    return 0x3d;
                  }
                  *(undefined1 *)(piVar11 + 7) = 5;
                }
                else {
                  *(undefined1 *)(piVar11 + 7) = 4;
                }
              }
              else {
                *(undefined1 *)(piVar11 + 7) = 3;
              }
            }
            else {
              *(undefined1 *)(piVar11 + 7) = 2;
            }
          }
          else {
            *(undefined1 *)(piVar11 + 7) = 0;
          }
        }
        else {
          *(undefined1 *)(piVar11 + 7) = 1;
        }
      }
    }
    else {
      (*pcRam200d3014)(piVar11[2]);
      iVar4 = (*pcRam200d300c)(auStack_428);
      piVar11[2] = iVar4;
joined_r0x0c2c6b72:
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
LAB_0c2c6b74:
    cVar10 = *apcStack_534[0];
    pcVar6 = apcStack_534[0];
    if (cVar10 != '\0') {
      iVar4 = 0;
      pcVar9 = apcStack_534[0];
      pcVar6 = unaff_r4;
      do {
        unaff_r4 = pcVar6;
        if ((cVar10 != ' ') && (cVar10 != '\t')) {
          if (iVar4 != 0) {
            apcStack_534[0] = unaff_r4;
          }
          pcVar6 = apcStack_534[0];
          if (cVar10 == ',') {
            pcVar6 = pcVar9 + 1;
          }
          break;
        }
        pcVar9 = pcVar9 + 1;
        cVar10 = *pcVar9;
        iVar4 = iVar3;
        pcVar6 = pcVar9;
      } while (cVar10 != '\0');
    }
  } while( true );
}


