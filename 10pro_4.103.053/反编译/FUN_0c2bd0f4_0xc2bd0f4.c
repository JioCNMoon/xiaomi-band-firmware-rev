// FUN_0c2bd0f4 @ 0xc2bd0f4  (thumb)

int FUN_0c2bd0f4(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  char *pcVar15;
  int iStack_84;
  int iStack_80;
  uint *puStack_78;
  int iStack_74;
  int *piStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [60];
  
  iVar11 = *(int *)(param_1 + 0xc);
  iVar14 = *(int *)(param_1 + 0x10);
  pcVar10 = *(char **)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = 1;
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*param_4 == 0) {
    return 0;
  }
  if (pcVar10 == (char *)0x0) {
    pcVar10 = (char *)(*pcRam200d3008)(0x1c,1);
    if (pcVar10 == (char *)0x0) {
      return 0x1b;
    }
    *(char **)(param_1 + 8) = pcVar10;
  }
  if (*pcVar10 == '\0') {
    *pcVar10 = '\x01';
    if ((int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f) < 0) {
      uVar7 = *(undefined4 *)(iVar11 + 0x98);
LAB_0c2bd138:
      *(undefined4 *)(pcVar10 + 0xc) = uVar7;
      if ((int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f) < 0) goto LAB_0c2bd170;
      if (iVar14 == 1) {
LAB_0c2bd14a:
        uVar8 = (uint)*(ushort *)(iVar11 + 0x30a);
      }
      else {
LAB_0c2bd24e:
        if ((int)((uint)*(byte *)(iVar11 + 0x1c1) << 0x1d) < 0) {
          uVar8 = *(uint *)(iVar11 + 0x304);
        }
        else {
          uVar8 = *(uint *)(iVar11 + 0x300);
        }
      }
    }
    else {
      if ((int)((uint)*(byte *)(iVar11 + 0x1c1) << 0x1e) < 0) {
        uVar7 = *(undefined4 *)(iVar11 + 0x68);
        goto LAB_0c2bd138;
      }
      if (iVar14 == 1) {
        *(undefined4 *)(pcVar10 + 0xc) = *(undefined4 *)(iVar11 + 0x5c);
        if ((int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f) < 0) goto LAB_0c2bd170;
        goto LAB_0c2bd14a;
      }
      *(undefined4 *)(pcVar10 + 0xc) = *(undefined4 *)(iVar11 + 0x50);
      if (-1 < (int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f)) goto LAB_0c2bd24e;
LAB_0c2bd170:
      uVar8 = *(uint *)(iVar11 + 0xa0);
    }
    *(uint *)(pcVar10 + 0x10) = uVar8;
    *(undefined4 *)(pcVar10 + 0x14) = *(undefined4 *)(iVar11 + 0x88);
    *(undefined4 *)(pcVar10 + 0x18) = *(undefined4 *)(iVar11 + 0x8c);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  cVar13 = *(char *)(iVar2 + 0x84);
  iVar14 = 0;
  switch(cVar13) {
  case '\x04':
  case '\x06':
    break;
  case '\x05':
  case '\a':
    pcVar9 = *(char **)(param_2 + 0x838);
    uVar8 = func_0x0c5975d8(*(undefined4 *)(pcVar10 + 0xc));
    piStack_6c = (int *)0x0;
    cVar12 = *pcVar10;
    bVar1 = *(byte *)(param_2 + 0x45b);
    switch(cVar12) {
    case '\x01':
      if (((int)((uint)*(byte *)(iVar2 + 0x1c0) << 0x1f) < 0) &&
         ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
        FUN_0c29ce60(param_2,0x2cbebe30,*(undefined4 *)(pcVar10 + 0xc),
                     *(undefined4 *)(pcVar10 + 0x10));
      }
      if ((cVar13 == '\x05') || (uVar8 < 0x100)) {
        if (((bVar1 & 0xfa) != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          FUN_0c29ce60(param_2,0x2cbebeb0,bVar1);
        }
        if ((bVar1 & 1) == 0) {
          pcVar10[0x14] = '\0';
          pcVar10[0x15] = '\0';
          pcVar10[0x16] = '\0';
          pcVar10[0x17] = '\0';
        }
        *pcVar9 = '\x05';
        pcVar9[2] = '\0';
        if (*(int *)(pcVar10 + 0x14) == 0) {
          uVar7 = 3;
        }
        else {
          cVar12 = '\x02';
          uVar7 = 4;
          pcVar9[3] = '\x02';
        }
        pcVar9[1] = cVar12;
        *(undefined4 *)(pcVar10 + 4) = uVar7;
        *(char **)(pcVar10 + 8) = pcVar9;
        iVar2 = FUN_0c296f4c(*(undefined4 *)(param_1 + 4),param_2,pcVar9,uVar7,&uStack_68);
        if (iVar2 < 1) {
          uVar3 = uStack_68 & 0xff;
          if (uVar3 != 0x51) goto LAB_0c2bdd48;
          iVar6 = *(int *)(pcVar10 + 4);
        }
        else {
          iVar6 = *(int *)(pcVar10 + 4) - iVar2;
          *(int *)(pcVar10 + 4) = iVar6;
          *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
        }
        cVar12 = *pcVar10;
        if (iVar6 == 0) {
          if (cVar12 != '\x04') {
            *pcVar10 = '\x04';
          }
          goto LAB_0c2bd7be;
        }
        goto LAB_0c2bd562;
      }
      FUN_0c29cd8c(param_2,0x2cbebe5c);
LAB_0c2bde7a:
      cVar13 = '\t';
      goto LAB_0c2bd47c;
    case '\x02':
      iVar2 = FUN_0c296f4c(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(pcVar10 + 8),
                           *(undefined4 *)(pcVar10 + 4),&uStack_68);
      if (iVar2 < 1) {
        uVar3 = uStack_68 & 0xff;
        if (uVar3 == 0x51) {
          iVar6 = *(int *)(pcVar10 + 4);
          goto joined_r0x0c2bd8e2;
        }
LAB_0c2bdd48:
        if (uVar3 != 0) {
          uVar7 = FUN_0c2be5e8();
          FUN_0c29cd8c(param_2,0x2cbebf24,0x2cbebf0c,uVar7);
          cVar13 = '\x1d';
          goto LAB_0c2bd47c;
        }
        goto LAB_0c2bdab2;
      }
      iVar6 = *(int *)(pcVar10 + 4) - iVar2;
      *(int *)(pcVar10 + 4) = iVar6;
      *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
joined_r0x0c2bd8e2:
      if (iVar6 == 0) goto LAB_0c2bd7be;
      goto LAB_0c2bd560;
    case '\x03':
LAB_0c2bd7be:
      uVar7 = 2;
      pcVar10[4] = '\x02';
      pcVar10[5] = '\0';
      pcVar10[6] = '\0';
      pcVar10[7] = '\0';
      *(char **)(pcVar10 + 8) = pcVar9;
      pcVar15 = pcVar9;
      break;
    case '\x04':
      uVar7 = *(undefined4 *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      break;
    default:
      goto LAB_0c2bd6de;
    case '\x06':
      goto LAB_0c2bd6fe;
    case '\a':
      iVar2 = *(int *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto LAB_0c2bd93c;
    case '\b':
      uVar7 = *(undefined4 *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto LAB_0c2bd592;
    case '\t':
      goto code_r0x0c2bd5c6;
    case '\n':
      piVar5 = (int *)FUN_0c2a66c0(param_2,*(undefined4 *)(pcVar10 + 0xc),
                                   *(undefined4 *)(pcVar10 + 0x10));
      piStack_6c = piVar5;
      if (piVar5 == (int *)0x0) {
LAB_0c2bde86:
        iVar2 = FUN_0c2a70f8(param_2,&piStack_6c);
        if (piStack_6c == (int *)0x0) {
          if (iVar2 != 0) goto LAB_0c2bd478;
          goto LAB_0c2bd560;
        }
LAB_0c2bddd6:
        piVar5 = piStack_6c;
        uStack_68 = uRam2cce9cec;
        uStack_64 = uRam2cce9cf0;
        func_0x0c596e18(auStack_60,0,0x26,auStack_60);
      }
      else {
        *(int **)(param_2 + 0x924) = piVar5;
        *(byte *)(param_2 + 0x938) = *(byte *)(param_2 + 0x938) | 1;
        if ((*(byte *)(param_2 + 0x65e) & 8) != 0) {
          FUN_0c29ce60(param_2,0x2cbec118,*(undefined4 *)(pcVar10 + 0xc));
          if (piStack_6c == (int *)0x0) goto LAB_0c2bde86;
          goto LAB_0c2bddd6;
        }
        uStack_68 = uRam2cce9cec;
        uStack_64 = uRam2cce9cf0;
        func_0x0c596e18(auStack_60,*(byte *)(param_2 + 0x65e) & 8,0x26);
      }
      goto LAB_0c2bd9ce;
    case '\v':
      uStack_68 = uRam2cce9cec;
      uStack_64 = uRam2cce9cf0;
      func_0x0c596e18(auStack_60,0,0x26,auStack_60);
      goto LAB_0c2bda76;
    case '\f':
      pcVar9[0] = '\x05';
      pcVar9[1] = '\x01';
      pcVar9[2] = '\0';
      if (cVar13 == '\x05') {
        pcVar15 = pcVar9 + 3;
        iStack_80 = 4;
        iStack_84 = 5;
        iStack_74 = 5;
        goto LAB_0c2bd626;
      }
      goto LAB_0c2bd5da;
    case '\r':
      iStack_80 = 1;
      iStack_74 = 2;
      iStack_84 = 2;
      pcVar15 = pcVar9;
      goto LAB_0c2bd626;
    case '\x0e':
      iStack_74 = *(int *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto LAB_0c2bd646;
    case '\x0f':
      uVar7 = *(undefined4 *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto LAB_0c2bd684;
    case '\x10':
      iVar2 = *(int *)(pcVar10 + 4);
      pcVar9 = *(char **)(pcVar10 + 8);
      goto LAB_0c2bd8f2;
    }
    puStack_78 = &uStack_68;
    iVar2 = FUN_0c296f70(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,puStack_78);
    if (iVar2 < 1) {
      if ((uStack_68 & 0xff) == 0x51) {
        iVar6 = *(int *)(pcVar10 + 4);
        goto LAB_0c2bd7e4;
      }
      if ((uStack_68 & 0xff) != 0) {
        uVar7 = FUN_0c2be5e8();
        FUN_0c29cd8c(param_2,0x2cbebf54,0x2cbebf3c,uVar7);
        cVar13 = '\x0f';
        goto LAB_0c2bd47c;
      }
LAB_0c2bdab2:
      FUN_0c29cd8c(param_2,0x2cbebef0);
      cVar13 = '\x03';
    }
    else {
      iVar6 = *(int *)(pcVar10 + 4) - iVar2;
      *(int *)(pcVar10 + 4) = iVar6;
      *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
LAB_0c2bd7e4:
      if (iVar6 != 0) {
LAB_0c2bd560:
        cVar12 = *pcVar10;
        goto LAB_0c2bd562;
      }
      if (*pcVar9 == '\x05') {
        cVar12 = pcVar9[1];
        if (cVar12 == '\0') {
LAB_0c2bd5bc:
          if (*pcVar10 != '\t') {
            *pcVar10 = '\t';
          }
code_r0x0c2bd5c6:
          if (cVar13 == '\x05') {
            iVar2 = FUN_0c2a68fc(param_2,*(undefined4 *)(pcVar10 + 0xc),
                                 *(undefined4 *)(pcVar10 + 0x10),1,&piStack_6c);
            piVar5 = piStack_6c;
            if (iVar2 == -1) goto LAB_0c2bd478;
            if (iVar2 == 1) {
              if (*pcVar10 != '\n') {
                *pcVar10 = '\n';
              }
              goto LAB_0c2bd482;
            }
            if (*pcVar10 != '\v') {
              *pcVar10 = '\v';
            }
            uStack_68 = uRam2cce9cec;
            uStack_64 = uRam2cce9cf0;
            func_0x0c596e18(auStack_60,0,0x26,auStack_60);
            if (piVar5 != (int *)0x0) {
LAB_0c2bd9ce:
              puStack_78 = &uStack_68;
              iVar2 = *piVar5;
              if (iVar2 != 0) {
                FUN_0c2a65f8(iVar2,puStack_78,0x2e);
                pcVar9[0] = '\x05';
                pcVar9[1] = '\x01';
                pcVar9[2] = '\0';
                if (*(int *)(iVar2 + 4) == 2) {
                  pcVar9[3] = '\x01';
                  uVar8 = *(uint *)(iVar2 + 0x18);
                  if (pcVar9 + ~uVar8 < (char *)0x3) {
                    pcVar9[4] = *(char *)(uVar8 + 4);
                    pcVar9[5] = *(char *)(uVar8 + 5);
                    pcVar9[6] = *(char *)(uVar8 + 6);
                    pcVar9[7] = *(char *)(uVar8 + 7);
                  }
                  else {
                    *(undefined4 *)(pcVar9 + 4) = *(undefined4 *)(uVar8 + 4);
                  }
                  if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                    FUN_0c29ce60(param_2,0x2cbec160,puStack_78,*(undefined4 *)(pcVar10 + 0x10));
                  }
                  iVar2 = 8;
                  iStack_74 = 10;
                  iStack_80 = 9;
                  iStack_84 = 10;
                }
                else {
                  FUN_0c29cd8c(param_2,0x2cbec18c,puStack_78);
                  iVar2 = 3;
                  iStack_74 = 5;
                  iStack_80 = 4;
                  iStack_84 = 5;
                }
                FUN_0c2a6bfc(param_2,piStack_6c);
                pcVar15 = pcVar9 + iVar2;
                goto LAB_0c2bd626;
              }
            }
LAB_0c2bda76:
            FUN_0c29cd8c(param_2,0x2cbec134,*(undefined4 *)(pcVar10 + 0xc));
            goto LAB_0c2bd478;
          }
          pcVar9[0] = '\x05';
          pcVar9[1] = '\x01';
          pcVar9[2] = '\0';
LAB_0c2bd5da:
          iVar2 = FUN_0ca4402c(2,*(undefined4 *)(pcVar10 + 0xc),&uStack_68);
          if (iVar2 == 1) {
            pcVar9[3] = '\x01';
            iVar2 = 8;
            *(uint *)(pcVar9 + 4) = uStack_68;
            iStack_74 = 10;
            iStack_80 = 9;
          }
          else {
            pcVar9[3] = '\x03';
            pcVar9[4] = (char)uVar8;
            func_0x0c595e30(pcVar9 + 5,*(undefined4 *)(pcVar10 + 0xc),uVar8);
            iStack_74 = uVar8 + 7;
            iStack_80 = uVar8 + 6;
            iVar2 = uVar8 + 5;
          }
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_2,0x2cbec1b4,*(undefined4 *)(pcVar10 + 0xc),
                         *(undefined4 *)(pcVar10 + 0x10));
          }
          pcVar15 = pcVar9 + iVar2;
          iStack_84 = iStack_74;
LAB_0c2bd626:
          *pcVar15 = (char)((uint)*(undefined4 *)(pcVar10 + 0x10) >> 8);
          pcVar9[iStack_80] = (char)*(undefined4 *)(pcVar10 + 0x10);
          *(int *)(pcVar10 + 4) = iStack_84;
          *(char **)(pcVar10 + 8) = pcVar9;
          pcVar15 = pcVar9;
          if (*pcVar10 != '\x0e') {
            *pcVar10 = '\x0e';
          }
LAB_0c2bd646:
          puStack_78 = &uStack_68;
          iVar2 = FUN_0c296f4c(*(undefined4 *)(param_1 + 4),param_2,pcVar15,iStack_74,puStack_78);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
              uVar7 = FUN_0c2be5e8();
              FUN_0c29cd8c(param_2,0x2cbebf24,0x2cbec1e0,uVar7);
              cVar13 = '\x1e';
              goto LAB_0c2bd47c;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          cVar12 = *pcVar10;
          if (iVar6 != 0) goto LAB_0c2bd562;
          *(char **)(pcVar10 + 8) = pcVar9;
          pcVar10[4] = '\n';
          pcVar10[5] = '\0';
          pcVar10[6] = '\0';
          pcVar10[7] = '\0';
          if (cVar12 != '\x0f') {
            *pcVar10 = '\x0f';
          }
          uVar7 = 10;
          pcVar15 = pcVar9;
LAB_0c2bd684:
          puStack_78 = &uStack_68;
          iVar2 = FUN_0c296f70(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,puStack_78);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
              uVar7 = FUN_0c2be5e8();
              FUN_0c29cd8c(param_2,0x2cbebf54,0x2cbec1f8,uVar7);
              cVar13 = '\x10';
              goto LAB_0c2bd47c;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          if (iVar6 != 0) goto LAB_0c2bd560;
          if (*pcVar9 != '\x05') {
            FUN_0c29cd8c(param_2,0x2cbec214);
            goto LAB_0c2bdce6;
          }
          uVar8 = (uint)(byte)pcVar9[1];
          if (uVar8 != 0) {
            FUN_0c29cd8c(param_2,0x2cbec24c,*(undefined4 *)(pcVar10 + 0xc),uVar8);
            if (uVar8 < 9) {
              cVar13 = *(char *)(uVar8 + 0x2cd97594);
              if (cVar13 == '\0') goto LAB_0c2bd560;
            }
            else {
              cVar13 = '\x19';
            }
            goto LAB_0c2bd47c;
          }
          cVar13 = pcVar9[3];
          if (cVar13 == '\x03') {
            if ((byte)pcVar9[4] + 7 < 0xb) goto LAB_0c2bd6d4;
            iVar2 = (byte)pcVar9[4] - 3;
LAB_0c2bde02:
            *(int *)(pcVar10 + 4) = iVar2;
            pcVar9 = pcVar9 + 10;
            *(char **)(pcVar10 + 8) = pcVar9;
            if (*pcVar10 != '\x10') {
              *pcVar10 = '\x10';
            }
LAB_0c2bd8f2:
            puStack_78 = &uStack_68;
            iVar2 = FUN_0c296f70(*(undefined4 *)(param_1 + 4),param_2,pcVar9,iVar2,puStack_78);
            if (iVar2 < 1) {
              if ((uStack_68 & 0xff) != 0x51) {
                if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
                uVar7 = FUN_0c2be5e8();
                FUN_0c29cd8c(param_2,0x2cbebf54,0x2cbec2a4,uVar7);
                cVar13 = '\r';
                goto LAB_0c2bd47c;
              }
              iVar6 = *(int *)(pcVar10 + 4);
            }
            else {
              iVar6 = *(int *)(pcVar10 + 4) - iVar2;
              *(int *)(pcVar10 + 4) = iVar6;
              *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
            }
            cVar12 = *pcVar10;
            if (iVar6 != 0) goto LAB_0c2bd562;
          }
          else {
            if (cVar13 == '\x04') {
              iVar2 = 0xc;
              goto LAB_0c2bde02;
            }
            if (cVar13 != '\x01') {
              FUN_0c29cd8c(param_2,0x2cbec27c);
              cVar13 = '\x01';
              goto LAB_0c2bd47c;
            }
LAB_0c2bd6d4:
            cVar12 = *pcVar10;
          }
          if (cVar12 != '\x11') {
            *pcVar10 = '\x11';
          }
LAB_0c2bd6de:
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_2,0x2cbec2c4);
            cVar12 = *pcVar10;
            goto LAB_0c2bd562;
          }
          goto LAB_0c2bd560;
        }
        if (cVar12 == '\x02') {
          if (*pcVar10 != '\x06') {
            *pcVar10 = '\x06';
          }
LAB_0c2bd6fe:
          if ((*(int *)(pcVar10 + 0x14) == 0) || (*(int *)(pcVar10 + 0x18) == 0)) {
            pcVar9[0] = '\x01';
            pcVar9[1] = '\0';
            pcVar9[2] = '\0';
            iVar2 = 3;
          }
          else {
            uVar3 = func_0x0c5975d8();
            uVar4 = func_0x0c5975d8(*(undefined4 *)(pcVar10 + 0x18));
            *pcVar9 = '\x01';
            pcVar9[1] = (char)uVar3;
            if ((*(int *)(pcVar10 + 0x14) != 0) && (uVar3 != 0)) {
              if (0xff < uVar3) {
                FUN_0c29cd8c(param_2,0x2cbec050);
LAB_0c2bdcc6:
                cVar13 = '\v';
                goto LAB_0c2bd47c;
              }
              func_0x0c595e30(pcVar9 + 2);
            }
            pcVar9[uVar3 + 2] = (char)uVar4;
            iVar2 = uVar3 + 3;
            if (*(int *)(pcVar10 + 0x18) != 0) {
              if (uVar4 == 0) goto LAB_0c2bd76e;
              if (0xff < uVar4) {
                FUN_0c29cd8c(param_2,0x2cbec07c);
                cVar13 = '\n';
                goto LAB_0c2bd47c;
              }
              func_0x0c595e30(pcVar9 + iVar2,*(int *)(pcVar10 + 0x18),uVar4);
            }
            iVar2 = iVar2 + uVar4;
          }
LAB_0c2bd76e:
          *(int *)(pcVar10 + 4) = iVar2;
          if (*pcVar10 != '\a') {
            *pcVar10 = '\a';
          }
          *(char **)(pcVar10 + 8) = pcVar9;
          pcVar15 = pcVar9;
LAB_0c2bd93c:
          iVar2 = FUN_0c296f4c(*(undefined4 *)(param_1 + 4),param_2,pcVar15,iVar2,&uStack_68);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
              uVar7 = FUN_0c2be5e8();
              FUN_0c29cd8c(param_2,0x2cbebf24,0x2cbec0a8,uVar7);
              cVar13 = '\x1c';
              goto LAB_0c2bd47c;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          cVar12 = *pcVar10;
          if (iVar6 != 0) goto LAB_0c2bd562;
          *(char **)(pcVar10 + 8) = pcVar9;
          pcVar10[4] = '\x02';
          pcVar10[5] = '\0';
          pcVar10[6] = '\0';
          pcVar10[7] = '\0';
          if (cVar12 != '\b') {
            *pcVar10 = '\b';
          }
          uVar7 = 2;
          pcVar15 = pcVar9;
LAB_0c2bd592:
          iVar2 = FUN_0c296f70(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,&uStack_68);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
              uVar7 = FUN_0c2be5e8();
              FUN_0c29cd8c(param_2,0x2cbebf54,0x2cbec0c8,uVar7);
              cVar13 = '\x0e';
              goto LAB_0c2bd47c;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          if (iVar6 != 0) goto LAB_0c2bd560;
          if (pcVar9[1] == '\0') goto LAB_0c2bd5bc;
          FUN_0c29cd8c(param_2,0x2cbec0e8,*pcVar9);
          cVar13 = '!';
        }
        else if (cVar12 == '\x01') {
          FUN_0c29cd8c(param_2,0x2cbebfac);
          cVar13 = '\x05';
        }
        else if (cVar12 == -1) {
          FUN_0c29cd8c(param_2,0x2cbebfe8);
          cVar13 = '\f';
        }
        else {
          FUN_0c29cd8c(param_2,0x2cbec014);
          cVar13 = ' ';
        }
      }
      else {
        FUN_0c29cd8c(param_2,0x2cbebf74);
LAB_0c2bdce6:
        cVar13 = '\x02';
      }
    }
    goto LAB_0c2bd47c;
  default:
    FUN_0c29cd8c(param_2,0x2cbec664);
    iVar14 = 7;
    goto LAB_0c2bd482;
  }
  piStack_6c = (int *)0x0;
  pcVar9 = *(char **)(param_2 + 0x838);
  switch(*pcVar10) {
  case '\x01':
    *(undefined1 *)(iVar2 + 0x310) = 1;
    if ((int)((uint)*(byte *)(iVar2 + 0x1c0) << 0x1f) < 0) {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        uVar7 = 0x2cc9229c;
        if (cVar13 != '\x06') {
          uVar7 = 0x2ccef414;
        }
        FUN_0c29ce60(param_2,0x2cbec2dc,uVar7,*(undefined4 *)(pcVar10 + 0xc),
                     *(undefined4 *)(pcVar10 + 0x10));
        goto LAB_0c2bd416;
      }
    }
    else {
LAB_0c2bd416:
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_2,0x2cbec30c,*(undefined4 *)(pcVar10 + 0xc),
                     *(undefined4 *)(pcVar10 + 0x10));
      }
    }
    pcVar9[0] = '\x04';
    pcVar9[1] = '\x01';
    pcVar9[2] = (char)((uint)*(undefined4 *)(pcVar10 + 0x10) >> 8);
    pcVar9[3] = (char)*(undefined4 *)(pcVar10 + 0x10);
    if (cVar13 == '\x06') {
      if (*pcVar10 != '\t') {
        *pcVar10 = '\t';
      }
      pcVar9[8] = '\0';
      if (*(int *)(pcVar10 + 0x14) != 0) goto LAB_0c2bd2fe;
      iVar2 = func_0x0c5975d8(pcVar9 + 8);
      iVar2 = iVar2 + 9;
LAB_0c2bdb8a:
      pcVar9[4] = '\0';
      pcVar9[5] = '\0';
      pcVar9[6] = '\0';
      pcVar9[7] = '\x01';
      iVar6 = func_0x0c5975d8(*(undefined4 *)(pcVar10 + 0xc));
      if (0xff < iVar6 + 1U) {
        FUN_0c29cd8c(param_2,0x2cbec418);
        goto LAB_0c2bde7a;
      }
      func_0x0c596378(pcVar9 + iVar2,*(undefined4 *)(pcVar10 + 0xc));
      iVar2 = iVar2 + iVar6 + 1U;
      goto LAB_0c2bd332;
    }
    iVar2 = FUN_0c2a68fc(param_2,*(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10),1,
                         &piStack_6c);
    if (iVar2 != -1) {
      cVar12 = *pcVar10;
      if (iVar2 == 1) {
        if (cVar12 != '\n') {
          *pcVar10 = '\n';
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) goto LAB_0c2bd560;
        FUN_0c29ce60(param_2,0x2cbec32c,*(undefined4 *)(pcVar10 + 0xc));
        cVar12 = *pcVar10;
        goto LAB_0c2bd562;
      }
LAB_0c2bd466:
      if (cVar12 != '\v') goto LAB_0c2bd294;
      goto LAB_0c2bd298;
    }
    break;
  default:
LAB_0c2bd3ae:
    if (*pcVar9 == '\0') {
      switch(pcVar9[1]) {
      case 'Z':
        if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          uVar7 = 0x2ccef414;
          if (cVar13 == '\x06') {
            uVar7 = 0x2cc9229c;
          }
          FUN_0c29ce60(param_2,0x2cbec498,uVar7);
        }
        goto LAB_0c2bd560;
      case '[':
        cVar13 = '\x1a';
        FUN_0c29cd8c(param_2,0x2cbec4b4,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     0x5b);
        break;
      case '\\':
        cVar13 = '\a';
        FUN_0c29cd8c(param_2,0x2cbec50c,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     0x5c);
        break;
      case ']':
        cVar13 = '\b';
        FUN_0c29cd8c(param_2,0x2cbec594,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     0x5d);
        break;
      default:
        cVar13 = '\x1f';
        FUN_0c29cd8c(param_2,0x2cbec620,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     pcVar9[1]);
      }
      goto LAB_0c2bd47c;
    }
    FUN_0c29cd8c(param_2,0x2cbec460);
    goto LAB_0c2bdce6;
  case '\x04':
    uVar7 = *(undefined4 *)(pcVar10 + 4);
    pcVar15 = *(char **)(pcVar10 + 8);
LAB_0c2bd380:
    puStack_78 = &uStack_68;
    iVar2 = FUN_0c296f70(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,puStack_78);
    if (iVar2 < 1) {
      if ((uStack_68 & 0xff) != 0x51) {
        if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
        uVar7 = FUN_0c2be5e8();
        FUN_0c29cd8c(param_2,0x2cbebf54,0x2cbec44c,uVar7);
        cVar13 = '\x0f';
        goto LAB_0c2bd47c;
      }
      iVar6 = *(int *)(pcVar10 + 4);
    }
    else {
      iVar6 = *(int *)(pcVar10 + 4) - iVar2;
      *(int *)(pcVar10 + 4) = iVar6;
      *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
    }
    cVar12 = *pcVar10;
    if (iVar6 == 0) {
      if (cVar12 != '\x11') {
        *pcVar10 = '\x11';
      }
      goto LAB_0c2bd3ae;
    }
    goto LAB_0c2bd562;
  case '\t':
code_r0x0c2bd2f0:
    pcVar9[8] = '\0';
    if (*(int *)(pcVar10 + 0x14) == 0) {
LAB_0c2bd320:
      iVar2 = func_0x0c5975d8(pcVar9 + 8);
      iVar2 = iVar2 + 9;
      if (cVar13 == '\x06') goto LAB_0c2bdb8a;
LAB_0c2bd332:
      *(int *)(pcVar10 + 4) = iVar2;
      *(char **)(pcVar10 + 8) = pcVar9;
      pcVar15 = pcVar9;
      if (*pcVar10 != '\x0e') {
        *pcVar10 = '\x0e';
      }
      goto LAB_0c2bd342;
    }
LAB_0c2bd2fe:
    uVar8 = func_0x0c5975d8();
    if (uVar8 < *(int *)(param_2 + 0x468) - 8U) {
      func_0x0c595e30(pcVar9 + 8,*(undefined4 *)(pcVar10 + 0x14),uVar8 + 1);
      goto LAB_0c2bd320;
    }
    FUN_0c29cd8c(param_2,0x2cbec3ec);
    goto LAB_0c2bdcc6;
  case '\n':
    piStack_6c = (int *)FUN_0c2a66c0(param_2,*(undefined4 *)(pcVar10 + 0xc),
                                     *(undefined4 *)(iVar2 + 0x2fc));
    if (piStack_6c == (int *)0x0) {
      iVar2 = FUN_0c2a70f8(param_2,&piStack_6c);
      if (piStack_6c == (int *)0x0) {
        if (iVar2 == 0) goto LAB_0c2bd560;
        break;
      }
    }
    else {
      *(int **)(param_2 + 0x924) = piStack_6c;
      *(byte *)(param_2 + 0x938) = *(byte *)(param_2 + 0x938) | 1;
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_2,0x2cbec350,*(undefined4 *)(pcVar10 + 0xc));
        cVar12 = *pcVar10;
        goto LAB_0c2bd466;
      }
      if (*pcVar10 == '\v') goto LAB_0c2bd2a0;
LAB_0c2bd294:
      *pcVar10 = '\v';
LAB_0c2bd298:
      if (piStack_6c == (int *)0x0) goto LAB_0c2bd46e;
    }
LAB_0c2bd2a0:
    for (iVar2 = *piStack_6c; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if (*(int *)(iVar2 + 4) == 2) {
        FUN_0c2a65f8(iVar2,&uStack_68,0x40);
        iVar2 = *(int *)(iVar2 + 0x18);
        pcVar9[4] = *(char *)(iVar2 + 4);
        pcVar9[5] = *(char *)(iVar2 + 5);
        pcVar9[6] = *(char *)(iVar2 + 6);
        pcVar9[7] = *(char *)(iVar2 + 7);
        if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_2,0x2cbec368,&uStack_68);
        }
        FUN_0c2a6bfc(param_2,piStack_6c);
        goto code_r0x0c2bd2f0;
      }
    }
    FUN_0c29cd8c(param_2,0x2cbec398,*(undefined4 *)(pcVar10 + 0xc));
    break;
  case '\v':
LAB_0c2bd46e:
    FUN_0c29cd8c(param_2,0x2cbec3c0,*(undefined4 *)(pcVar10 + 0xc));
    break;
  case '\x0e':
    iVar2 = *(int *)(pcVar10 + 4);
    pcVar15 = *(char **)(pcVar10 + 8);
LAB_0c2bd342:
    iVar2 = FUN_0c296f4c(*(undefined4 *)(param_1 + 4),param_2,pcVar15,iVar2,&uStack_68);
    if (iVar2 < 1) {
      if ((uStack_68 & 0xff) != 0x51) {
        if ((uStack_68 & 0xff) == 0) goto LAB_0c2bdab2;
        uVar7 = FUN_0c2be5e8();
        FUN_0c29cd8c(param_2,0x2cbebf24,0x2cbec434,uVar7);
        cVar13 = '\x1d';
        goto LAB_0c2bd47c;
      }
      iVar6 = *(int *)(pcVar10 + 4);
    }
    else {
      iVar6 = *(int *)(pcVar10 + 4) - iVar2;
      *(int *)(pcVar10 + 4) = iVar6;
      *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
    }
    cVar12 = *pcVar10;
    if (iVar6 == 0) {
      *(char **)(pcVar10 + 8) = pcVar9;
      pcVar10[4] = '\b';
      pcVar10[5] = '\0';
      pcVar10[6] = '\0';
      pcVar10[7] = '\0';
      if (cVar12 != '\x04') {
        *pcVar10 = '\x04';
      }
      uVar7 = 8;
      pcVar15 = pcVar9;
      goto LAB_0c2bd380;
    }
LAB_0c2bd562:
    if (cVar12 == '\x11') {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
      FUN_0c2c2364(param_2,iVar11);
      if (*(int *)(param_1 + 8) != 0) {
        (*pcRam200d3014)();
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    goto LAB_0c2bd482;
  }
LAB_0c2bd478:
  cVar13 = '\x1b';
LAB_0c2bd47c:
  iVar14 = 0x61;
  *(char *)(param_2 + 0xdb0) = cVar13;
LAB_0c2bd482:
  *param_4 = (byte)(((uint)*(byte *)(param_1 + 0x14) << 0x1f) >> 0x1f);
  return iVar14;
}


