// FUN_0c68adf0 @ 0xc68adf0  (thumb)

char * FUN_0c68adf0(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  char *unaff_r5;
  undefined4 uVar13;
  char cVar14;
  char *apcStack_24 [2];
  int iStack_1c;
  
  apcStack_24[0] = param_3;
  iVar1 = FUN_0c68a2cc(param_1,apcStack_24);
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  pbVar5 = *(byte **)(param_1 + 0xc);
  uVar10 = (uint)*pbVar5;
  if (uVar10 - 0x30 < 10) {
    pcVar2 = (char *)FUN_0c68a07c(param_1);
LAB_0c68af10:
    if (apcStack_24[0] != (char *)0x0) goto LAB_0c68af14;
  }
  else {
    if (uVar10 - 0x61 < 0x1a) {
      uVar13 = *(undefined4 *)(param_1 + 0x30);
      if ((uVar10 == 0x6f) && (pbVar5[1] == 0x6e)) {
        *(byte **)(param_1 + 0xc) = pbVar5 + 2;
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      pcVar2 = (char *)FUN_0c68ace4(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar13;
      if (pcVar2 == (char *)0x0) goto LAB_0c68af9c;
      if (*pcVar2 == '2') {
        pcVar6 = (char *)**(undefined4 **)(pcVar2 + 0xc);
        *(int *)(param_1 + 0x2c) =
             *(int *)(param_1 + 0x2c) + 7 + (*(undefined4 **)(pcVar2 + 0xc))[2];
        if (((*pcVar6 == 'l') && (pcVar6[1] == 'i')) && (pcVar6[2] == '\0')) {
          uVar13 = FUN_0c68a07c(param_1);
          pcVar2 = (char *)FUN_0c689980(param_1,0x37,pcVar2,uVar13);
        }
      }
      goto LAB_0c68af10;
    }
    if (uVar10 == 0x44) {
      bVar9 = pbVar5[1];
      if (bVar9 != 0x43) {
        pcVar6 = *(char **)(param_1 + 0x28);
        if ((pcVar6 != (char *)0x0) && ((*pcVar6 == '\0' || (*pcVar6 == '\x18'))))
        goto LAB_0c68b058;
LAB_0c68af8c:
        switch(bVar9) {
        case 0x30:
          cVar14 = '\x01';
          break;
        case 0x31:
          cVar14 = '\x02';
          break;
        case 0x32:
          cVar14 = '\x03';
          break;
        default:
          goto LAB_0c68af9c;
        case 0x34:
          cVar14 = '\x04';
          break;
        case 0x35:
          cVar14 = '\x05';
        }
        *(byte **)(param_1 + 0xc) = pbVar5 + 2;
        iVar1 = *(int *)(param_1 + 0x14);
        if (iVar1 < *(int *)(param_1 + 0x18)) {
          iVar7 = *(int *)(param_1 + 0x10);
          pcVar2 = (char *)(iVar7 + iVar1 * 0x14);
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
          pcVar2[8] = '\0';
          pcVar2[9] = '\0';
          pcVar2[10] = '\0';
          pcVar2[0xb] = '\0';
          *(int *)(param_1 + 0x14) = iVar1 + 1;
          if (pcVar6 != (char *)0x0) {
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            pcVar2[8] = '\0';
            pcVar2[9] = '\0';
            pcVar2[10] = '\0';
            pcVar2[0xb] = '\0';
            *(undefined1 *)(iVar7 + iVar1 * 0x14) = 8;
            pcVar2[0xc] = cVar14;
            *(char **)(pcVar2 + 0x10) = pcVar6;
            goto LAB_0c68af10;
          }
        }
        goto LAB_0c68af9c;
      }
      *(byte **)(param_1 + 0xc) = pbVar5 + 2;
      pcVar6 = (char *)0x0;
      do {
        uVar13 = FUN_0c68a07c(param_1);
        pcVar4 = (char *)FUN_0c689980(param_1,0x52,uVar13,0);
        pcVar2 = pcVar4;
        if (pcVar6 != (char *)0x0) {
          *(char **)(pcVar6 + 0x10) = pcVar4;
          pcVar2 = unaff_r5;
        }
        if (pcVar4 == (char *)0x0) goto LAB_0c68af9c;
        unaff_r5 = pcVar2;
        pcVar6 = pcVar4;
      } while (**(char **)(param_1 + 0xc) != 'E');
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      goto LAB_0c68af10;
    }
    if (uVar10 - 0x43 < 2) {
      pcVar6 = *(char **)(param_1 + 0x28);
      if ((pcVar6 != (char *)0x0) && ((*pcVar6 == '\0' || (*pcVar6 == '\x18')))) {
LAB_0c68b058:
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + *(int *)(pcVar6 + 0x10);
        if (*pbVar5 != 0x43) {
          if (*pbVar5 != 0x44) goto LAB_0c68af9c;
          bVar9 = pbVar5[1];
          goto LAB_0c68af8c;
        }
      }
      bVar9 = pbVar5[1];
      if (bVar9 == 0x49) {
        *(byte **)(param_1 + 0xc) = pbVar5 + 1;
        bVar9 = pbVar5[2];
        if (bVar9 - 0x31 < 5) {
          *(byte **)(param_1 + 0xc) = pbVar5 + 3;
          FUN_0c68a32c(param_1);
          pcVar6 = *(char **)(param_1 + 0x28);
          goto LAB_0c68b11e;
        }
      }
      else if (bVar9 - 0x31 < 5) {
        *(byte **)(param_1 + 0xc) = pbVar5 + 2;
LAB_0c68b11e:
        iVar1 = *(int *)(param_1 + 0x14);
        if (iVar1 < *(int *)(param_1 + 0x18)) {
          iVar7 = *(int *)(param_1 + 0x10);
          pcVar2 = (char *)(iVar7 + iVar1 * 0x14);
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
          pcVar2[8] = '\0';
          pcVar2[9] = '\0';
          pcVar2[10] = '\0';
          pcVar2[0xb] = '\0';
          *(int *)(param_1 + 0x14) = iVar1 + 1;
          if (pcVar6 != (char *)0x0) {
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            pcVar2[8] = '\0';
            pcVar2[9] = '\0';
            pcVar2[10] = '\0';
            pcVar2[0xb] = '\0';
            *(undefined1 *)(iVar7 + iVar1 * 0x14) = 7;
            pcVar2[0xc] = bVar9 - 0x30;
            *(char **)(pcVar2 + 0x10) = pcVar6;
            goto LAB_0c68af10;
          }
        }
      }
      goto LAB_0c68af9c;
    }
    if (uVar10 == 0x4c) {
      *(byte **)(param_1 + 0xc) = pbVar5 + 1;
      pcVar2 = (char *)FUN_0c68a07c(param_1);
      if (pcVar2 == (char *)0x0) {
        return (char *)0x0;
      }
      iVar1 = FUN_0c689bc0(param_1);
      if (iVar1 == 0) {
        return (char *)0x0;
      }
      goto LAB_0c68af10;
    }
    if (uVar10 != 0x55) {
      return (char *)0x0;
    }
    if (pbVar5[1] == 0x6c) {
      *(byte **)(param_1 + 0xc) = pbVar5 + 1;
      if (pbVar5[1] == 0x6c) {
        *(byte **)(param_1 + 0xc) = pbVar5 + 2;
        iStack_1c = 0;
        iVar1 = FUN_0c68aca8(param_1,&iStack_1c);
        if ((iStack_1c == 0) && (iVar7 = FUN_0c68aacc(param_1), iVar7 != 0)) {
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0x10) = iVar7;
            iVar7 = iVar1;
          }
          pcVar2 = *(char **)(param_1 + 0xc);
          if (*pcVar2 == 'E') {
            pcVar6 = pcVar2 + 1;
            *(char **)(param_1 + 0xc) = pcVar6;
            iVar1 = 0;
            if (pcVar2[1] == '_') {
LAB_0c68b0d8:
              *(char **)(param_1 + 0xc) = pcVar6 + 1;
              iVar12 = *(int *)(param_1 + 0x14);
              if (iVar12 < *(int *)(param_1 + 0x18)) {
                iVar8 = *(int *)(param_1 + 0x10);
                pcVar2 = (char *)(iVar8 + iVar12 * 0x14);
                pcVar2[4] = '\0';
                pcVar2[5] = '\0';
                pcVar2[6] = '\0';
                pcVar2[7] = '\0';
                pcVar2[8] = '\0';
                pcVar2[9] = '\0';
                pcVar2[10] = '\0';
                pcVar2[0xb] = '\0';
                *(int *)(param_1 + 0x14) = iVar12 + 1;
                *(undefined1 *)(iVar8 + iVar12 * 0x14) = 0x47;
                *(int *)(pcVar2 + 0xc) = iVar7;
                *(int *)(pcVar2 + 0x10) = iVar1;
                goto LAB_0c68af10;
              }
            }
            else if (pcVar2[1] != 'n') {
              iVar1 = FUN_0c689abc(param_1);
              iVar1 = iVar1 + 1;
              if ((-1 < iVar1) && (pcVar6 = *(char **)(param_1 + 0xc), *pcVar6 == '_'))
              goto LAB_0c68b0d8;
            }
          }
        }
      }
LAB_0c68af9c:
      pcVar2 = (char *)0x0;
      goto LAB_0c68af10;
    }
    if (pbVar5[1] != 0x74) {
      return (char *)0x0;
    }
    *(byte **)(param_1 + 0xc) = pbVar5 + 1;
    if (pbVar5[1] != 0x74) goto LAB_0c68af9c;
    pbVar11 = pbVar5 + 2;
    *(byte **)(param_1 + 0xc) = pbVar11;
    if (pbVar5[2] == 0x5f) {
      iVar1 = 0;
LAB_0c68aeca:
      iVar7 = *(int *)(param_1 + 0x14);
      *(byte **)(param_1 + 0xc) = pbVar11 + 1;
      if (iVar7 < *(int *)(param_1 + 0x18)) {
        iVar12 = *(int *)(param_1 + 0x10);
        pcVar2 = (char *)(iVar12 + iVar7 * 0x14);
        pcVar2[4] = '\0';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        pcVar2[8] = '\0';
        pcVar2[9] = '\0';
        pcVar2[10] = '\0';
        pcVar2[0xb] = '\0';
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        *(undefined1 *)(iVar12 + iVar7 * 0x14) = 0x49;
        iVar12 = *(int *)(param_1 + 0x20);
        iVar7 = *(int *)(param_1 + 0x24);
        *(int *)(pcVar2 + 0xc) = iVar1;
        if (iVar12 < iVar7) {
          *(char **)(*(int *)(param_1 + 0x1c) + iVar12 * 4) = pcVar2;
          *(int *)(param_1 + 0x20) = iVar12 + 1;
          goto LAB_0c68af10;
        }
      }
      goto LAB_0c68af9c;
    }
    if (pbVar5[2] != 0x6e) {
      iVar1 = FUN_0c689abc(param_1);
      iVar1 = iVar1 + 1;
      if ((iVar1 < 0) || (pbVar11 = *(byte **)(param_1 + 0xc), *pbVar11 != 0x5f)) goto LAB_0c68af9c;
      goto LAB_0c68aeca;
    }
    pcVar2 = apcStack_24[0];
    if (apcStack_24[0] == (char *)0x0) goto LAB_0c68af28;
    pcVar2 = (char *)0x0;
LAB_0c68af14:
    pcVar2 = (char *)FUN_0c689980(param_1,0x55,pcVar2,apcStack_24[0]);
  }
  pcVar6 = *(char **)(param_1 + 0xc);
  if (*pcVar6 == 'B') {
    uVar13 = *(undefined4 *)(param_1 + 0x28);
    do {
      *(char **)(param_1 + 0xc) = pcVar6 + 1;
      uVar3 = FUN_0c68a07c(param_1);
      pcVar2 = (char *)FUN_0c689980(param_1,0x4d,pcVar2,uVar3);
      pcVar6 = *(char **)(param_1 + 0xc);
    } while (*pcVar6 == 'B');
    *(undefined4 *)(param_1 + 0x28) = uVar13;
  }
LAB_0c68af28:
  if (param_2 != 0) {
    pcVar2 = (char *)FUN_0c689980(param_1,1,param_2,pcVar2);
  }
  return pcVar2;
}


