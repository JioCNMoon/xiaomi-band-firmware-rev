// FUN_0c2c6a44 @ 0xc2c6a44  (thumb)

byte FUN_0c2c6a44(char *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char cVar9;
  char *unaff_r4;
  int iVar10;
  int iStack_53c;
  int iStack_538;
  char *apcStack_534 [2];
  int iStack_52c;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [1028];
  
  iVar10 = *param_2;
  apcStack_534[0] = param_1;
  FUN_0c2c69f8(param_2);
  iStack_53c = 0;
  iStack_538 = 0;
  pcVar5 = apcStack_534[0];
  do {
    while ((apcStack_534[0] = pcVar5, cVar9 = *apcStack_534[0], cVar9 != '\0' &&
           ((cVar9 == ' ' || (cVar9 == '\t'))))) {
      pcVar5 = apcStack_534[0] + 1;
    }
    iVar2 = FUN_0c2c68e4(apcStack_534[0],auStack_528,auStack_428,apcStack_534);
    if (iVar2 == 0) {
      if (((iVar10 == 0) || ((int)((uint)*(byte *)((int)param_2 + 0x1d) << 0x1f) < 0)) &&
         (*param_2 != 0)) {
        if (param_2[4] == 0) {
          bVar1 = *(byte *)(param_2 + 7) & 1;
          if ((*(byte *)(param_2 + 7) & 1) != 0) {
            bVar1 = 0x3d;
          }
          return bVar1;
        }
        return 0;
      }
      return 0x3d;
    }
    iVar3 = FUN_0c2be414(auStack_528,0x2cbee790);
    if (iVar3 != 0) {
      (*pcRam200d3014)(*param_2);
      iVar3 = (*pcRam200d300c)(auStack_428);
      *param_2 = iVar3;
      goto joined_r0x0c2c6b72;
    }
    iVar3 = FUN_0c2be414(auStack_528,0x2cbee798);
    if (iVar3 != 0) {
      iVar3 = FUN_0c2be414(auStack_428,0x2cbbcebc);
      if (iVar3 != 0) {
        param_2[6] = 1;
        *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 1;
      }
      goto LAB_0c2c6b74;
    }
    iVar3 = FUN_0c2be414(auStack_528,0x2cbee7a0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c2be414(auStack_528,0x2cbee7a8);
      if (iVar3 != 0) {
        (*pcRam200d3014)(param_2[3]);
        iVar3 = (*pcRam200d300c)(auStack_428);
        param_2[3] = iVar3;
        goto joined_r0x0c2c6b72;
      }
      iVar4 = FUN_0c2be414(auStack_528,0x2cbee7b0);
      if (iVar4 != 0) {
        iStack_52c = iVar3;
        iVar3 = (*pcRam200d300c)(auStack_428);
        if (iVar3 == 0) {
          return 0x1b;
        }
        pcVar5 = (char *)FUN_0ca4ebcc(iVar3,0x2cce0c80,&iStack_52c);
        while (pcVar5 != (char *)0x0) {
          cVar9 = *pcVar5;
          while ((cVar9 != '\0' && ((cVar9 == ' ' || (cVar9 == '\t'))))) {
            pcVar5 = pcVar5 + 1;
            cVar9 = *pcVar5;
          }
          iVar6 = FUN_0c2be414(pcVar5,0x2cbd4abc);
          iVar4 = iVar2;
          if ((iVar6 == 0) &&
             (iVar6 = FUN_0c2be414(pcVar5,0x2cbee5e4), iVar4 = iStack_538, iVar6 != 0)) {
            iStack_53c = iVar2;
          }
          pcVar5 = (char *)FUN_0ca4ebcc(0,0x2cce0c80,&iStack_52c);
          iStack_538 = iVar4;
        }
        (*pcRam200d3014)(iVar3);
        if (iStack_538 == 0) {
          if (iStack_53c == 0) goto LAB_0c2c6b74;
          (*pcRam200d3014)(param_2[4]);
          uVar7 = 0x2cbee5e4;
        }
        else {
          (*pcRam200d3014)(param_2[4]);
          uVar7 = 0x2cbd4abc;
        }
        iVar3 = (*pcRam200d300c)(uVar7);
        param_2[4] = iVar3;
        goto joined_r0x0c2c6b72;
      }
      iVar3 = FUN_0c2be414(auStack_528,0x2cc2f8ac);
      if (iVar3 == 0) {
        iVar3 = FUN_0c2be414(auStack_528,0x2cbee7f8);
        if ((iVar3 != 0) && (iVar3 = FUN_0c2be414(auStack_428,0x2cbbcebc), iVar3 != 0)) {
          *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 2;
        }
      }
      else {
        (*pcRam200d3014)(param_2[5]);
        iVar3 = (*pcRam200d300c)(auStack_428);
        param_2[5] = iVar3;
        if (iVar3 == 0) {
          return 0x1b;
        }
        iVar3 = FUN_0c2be414(auStack_428,0x2cbee7b4);
        if (iVar3 == 0) {
          iVar3 = FUN_0c2be414(auStack_428,0x2cc1676c);
          if (iVar3 == 0) {
            iVar3 = FUN_0c2be414(auStack_428,0x2cbee7c0);
            if (iVar3 == 0) {
              iVar3 = FUN_0c2be414(auStack_428,0x2cbee7c8);
              if (iVar3 == 0) {
                iVar3 = FUN_0c2be414(auStack_428,0x2cbee7d8);
                if (iVar3 == 0) {
                  iVar3 = FUN_0c2be414(auStack_428,0x2cbee7e4);
                  if (iVar3 == 0) {
                    return 0x3d;
                  }
                  *(undefined1 *)(param_2 + 7) = 5;
                }
                else {
                  *(undefined1 *)(param_2 + 7) = 4;
                }
              }
              else {
                *(undefined1 *)(param_2 + 7) = 3;
              }
            }
            else {
              *(undefined1 *)(param_2 + 7) = 2;
            }
          }
          else {
            *(undefined1 *)(param_2 + 7) = 0;
          }
        }
        else {
          *(undefined1 *)(param_2 + 7) = 1;
        }
      }
    }
    else {
      (*pcRam200d3014)(param_2[2]);
      iVar3 = (*pcRam200d300c)(auStack_428);
      param_2[2] = iVar3;
joined_r0x0c2c6b72:
      if (iVar3 == 0) {
        return 0x1b;
      }
    }
LAB_0c2c6b74:
    cVar9 = *apcStack_534[0];
    pcVar5 = apcStack_534[0];
    if (cVar9 != '\0') {
      iVar3 = 0;
      pcVar8 = apcStack_534[0];
      pcVar5 = unaff_r4;
      do {
        unaff_r4 = pcVar5;
        if ((cVar9 != ' ') && (cVar9 != '\t')) {
          if (iVar3 != 0) {
            apcStack_534[0] = unaff_r4;
          }
          pcVar5 = apcStack_534[0];
          if (cVar9 == ',') {
            pcVar5 = pcVar8 + 1;
          }
          break;
        }
        pcVar8 = pcVar8 + 1;
        cVar9 = *pcVar8;
        iVar3 = iVar2;
        pcVar5 = pcVar8;
      } while (cVar9 != '\0');
    }
  } while( true );
}


