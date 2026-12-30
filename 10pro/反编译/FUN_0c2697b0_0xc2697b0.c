// FUN_0c2697b0 @ 0xc2697b0  (thumb)

byte FUN_0c2697b0(char *param_1,int *param_2)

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
  FUN_0c269764(param_2);
  iStack_53c = 0;
  iStack_538 = 0;
  pcVar5 = apcStack_534[0];
  do {
    while ((apcStack_534[0] = pcVar5, cVar9 = *apcStack_534[0], cVar9 != '\0' &&
           ((cVar9 == ' ' || (cVar9 == '\t'))))) {
      pcVar5 = apcStack_534[0] + 1;
    }
    iVar2 = FUN_0c269650(apcStack_534[0],auStack_528,auStack_428,apcStack_534);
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
    iVar3 = FUN_0c2611c0(auStack_528,0x2cb470c0);
    if (iVar3 != 0) {
      (*pcRam200c9aec)(*param_2);
      iVar3 = (*pcRam200c9ae4)(auStack_428);
      *param_2 = iVar3;
      goto joined_r0x0c2698de;
    }
    iVar3 = FUN_0c2611c0(auStack_528,0x2cb470c8);
    if (iVar3 != 0) {
      iVar3 = FUN_0c2611c0(auStack_428,0x2cbab0a0);
      if (iVar3 != 0) {
        param_2[6] = 1;
        *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 1;
      }
      goto LAB_0c2698e0;
    }
    iVar3 = FUN_0c2611c0(auStack_528,0x2cb470d0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c2611c0(auStack_528,0x2cb470d8);
      if (iVar3 != 0) {
        (*pcRam200c9aec)(param_2[3]);
        iVar3 = (*pcRam200c9ae4)(auStack_428);
        param_2[3] = iVar3;
        goto joined_r0x0c2698de;
      }
      iVar4 = FUN_0c2611c0(auStack_528,0x2cb470e0);
      if (iVar4 != 0) {
        iStack_52c = iVar3;
        iVar3 = (*pcRam200c9ae4)(auStack_428);
        if (iVar3 == 0) {
          return 0x1b;
        }
        pcVar5 = (char *)FUN_0c13098c(iVar3,0x2cc2b850,&iStack_52c);
        while (pcVar5 != (char *)0x0) {
          cVar9 = *pcVar5;
          while ((cVar9 != '\0' && ((cVar9 == ' ' || (cVar9 == '\t'))))) {
            pcVar5 = pcVar5 + 1;
            cVar9 = *pcVar5;
          }
          iVar6 = FUN_0c2611c0(pcVar5,0x2cb44a04);
          iVar4 = iVar2;
          if ((iVar6 == 0) &&
             (iVar6 = FUN_0c2611c0(pcVar5,0x2cb46f14), iVar4 = iStack_538, iVar6 != 0)) {
            iStack_53c = iVar2;
          }
          pcVar5 = (char *)FUN_0c13098c(0,0x2cc2b850,&iStack_52c);
          iStack_538 = iVar4;
        }
        (*pcRam200c9aec)(iVar3);
        if (iStack_538 == 0) {
          if (iStack_53c == 0) goto LAB_0c2698e0;
          (*pcRam200c9aec)(param_2[4]);
          uVar7 = 0x2cb46f14;
        }
        else {
          (*pcRam200c9aec)(param_2[4]);
          uVar7 = 0x2cb44a04;
        }
        iVar3 = (*pcRam200c9ae4)(uVar7);
        param_2[4] = iVar3;
        goto joined_r0x0c2698de;
      }
      iVar3 = FUN_0c2611c0(auStack_528,0x2cb71814);
      if (iVar3 == 0) {
        iVar3 = FUN_0c2611c0(auStack_528,0x2cb47120);
        if ((iVar3 != 0) && (iVar3 = FUN_0c2611c0(auStack_428,0x2cbab0a0), iVar3 != 0)) {
          *(byte *)((int)param_2 + 0x1d) = *(byte *)((int)param_2 + 0x1d) | 2;
        }
      }
      else {
        (*pcRam200c9aec)(param_2[5]);
        iVar3 = (*pcRam200c9ae4)(auStack_428);
        param_2[5] = iVar3;
        if (iVar3 == 0) {
          return 0x1b;
        }
        iVar3 = FUN_0c2611c0(auStack_428,0x2cb470e4);
        if (iVar3 == 0) {
          iVar3 = FUN_0c2611c0(auStack_428,0x2cc90e88);
          if (iVar3 == 0) {
            iVar3 = FUN_0c2611c0(auStack_428,0x2cb31f70);
            if (iVar3 == 0) {
              iVar3 = FUN_0c2611c0(auStack_428,0x2cb470f0);
              if (iVar3 == 0) {
                iVar3 = FUN_0c2611c0(auStack_428,0x2cb47100);
                if (iVar3 == 0) {
                  iVar3 = FUN_0c2611c0(auStack_428,0x2cb4710c);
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
      (*pcRam200c9aec)(param_2[2]);
      iVar3 = (*pcRam200c9ae4)(auStack_428);
      param_2[2] = iVar3;
joined_r0x0c2698de:
      if (iVar3 == 0) {
        return 0x1b;
      }
    }
LAB_0c2698e0:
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


