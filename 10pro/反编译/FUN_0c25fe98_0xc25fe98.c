// FUN_0c25fe98 @ 0xc25fe98  (thumb)

int FUN_0c25fe98(int param_1,int param_2,undefined4 param_3,byte *param_4)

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
  uint *puStack_7c;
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
    pcVar10 = (char *)(*pcRam200c9ae0)(0x1c,1);
    if (pcVar10 == (char *)0x0) {
      return 0x1b;
    }
    *(char **)(param_1 + 8) = pcVar10;
  }
  if (*pcVar10 == '\0') {
    *pcVar10 = '\x01';
    if ((int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f) < 0) {
      uVar7 = *(undefined4 *)(iVar11 + 0x98);
LAB_0c25fedc:
      *(undefined4 *)(pcVar10 + 0xc) = uVar7;
      if ((int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f) < 0) goto LAB_0c25ff14;
      if (iVar14 == 1) {
LAB_0c25feee:
        uVar8 = (uint)*(ushort *)(iVar11 + 0x30a);
      }
      else {
LAB_0c25fff4:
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
        goto LAB_0c25fedc;
      }
      if (iVar14 == 1) {
        *(undefined4 *)(pcVar10 + 0xc) = *(undefined4 *)(iVar11 + 0x5c);
        if ((int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f) < 0) goto LAB_0c25ff14;
        goto LAB_0c25feee;
      }
      *(undefined4 *)(pcVar10 + 0xc) = *(undefined4 *)(iVar11 + 0x50);
      if (-1 < (int)((uint)*(byte *)(iVar11 + 0x1c0) << 0x1f)) goto LAB_0c25fff4;
LAB_0c25ff14:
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
    uVar7 = *(undefined4 *)(pcVar10 + 0xc);
    pcVar9 = *(char **)(param_2 + 0x838);
    uVar8 = func_0x0c4c85b0();
    piStack_6c = (int *)0x0;
    cVar12 = *pcVar10;
    bVar1 = *(byte *)(param_2 + 0x45b);
    switch(cVar12) {
    case '\x01':
      if (((int)((uint)*(byte *)(iVar2 + 0x1c0) << 0x1f) < 0) &&
         ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
        FUN_0c23f820(param_2,0x2cb44794,uVar7,*(undefined4 *)(pcVar10 + 0x10));
      }
      if ((cVar13 == '\x05') || (uVar8 < 0x100)) {
        if (((bVar1 & 0xfa) != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          FUN_0c23f820(param_2,0x2cb44814,bVar1);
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
          uVar7 = 4;
          cVar12 = '\x02';
          pcVar9[3] = '\x02';
        }
        pcVar9[1] = cVar12;
        *(undefined4 *)(pcVar10 + 4) = uVar7;
        *(char **)(pcVar10 + 8) = pcVar9;
        iVar2 = FUN_0c239904(*(undefined4 *)(param_1 + 4),param_2,pcVar9,uVar7,&uStack_68);
        if (iVar2 < 1) {
          uVar3 = uStack_68 & 0xff;
          if (uVar3 != 0x51) goto code_r0x0c260b1e;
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
          goto code_r0x0c26055a;
        }
        goto LAB_0c26030a;
      }
      FUN_0c23f74c(param_2,0x2cb447c0);
code_r0x0c260aec:
      cVar13 = '\t';
      goto LAB_0c260224;
    case '\x02':
      iVar2 = FUN_0c239904(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(pcVar10 + 8),
                           *(undefined4 *)(pcVar10 + 4),&uStack_68);
      if (iVar2 < 1) {
        uVar3 = uStack_68 & 0xff;
        if (uVar3 == 0x51) {
          iVar6 = *(int *)(pcVar10 + 4);
          goto joined_r0x0c26067a;
        }
code_r0x0c260b1e:
        if (uVar3 != 0) {
          uVar7 = FUN_0c261394();
          FUN_0c23f74c(param_2,0x2cb44888,0x2cb44870,uVar7);
          cVar13 = '\x1d';
          goto LAB_0c260224;
        }
        goto LAB_0c26084a;
      }
      iVar6 = *(int *)(pcVar10 + 4) - iVar2;
      *(int *)(pcVar10 + 4) = iVar6;
      *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
joined_r0x0c26067a:
      if (iVar6 == 0) goto code_r0x0c26055a;
      goto LAB_0c260308;
    case '\x03':
code_r0x0c26055a:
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
      goto LAB_0c260474;
    case '\x06':
      goto code_r0x0c260494;
    case '\a':
      iVar2 = *(int *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto code_r0x0c2606d4;
    case '\b':
      uVar7 = *(undefined4 *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto code_r0x0c26033a;
    case '\t':
      goto code_r0x0c26036e;
    case '\n':
      piVar5 = (int *)FUN_0c249054(param_2,uVar7,*(undefined4 *)(pcVar10 + 0x10));
      piStack_6c = piVar5;
      if (piVar5 == (int *)0x0) {
code_r0x0c260c36:
        iVar2 = FUN_0c249a80(param_2,&piStack_6c);
        if (piStack_6c == (int *)0x0) {
          if (iVar2 != 0) goto LAB_0c260220;
          goto LAB_0c260308;
        }
code_r0x0c260b94:
        piVar5 = piStack_6c;
        uStack_68 = uRam2cb30c28;
        uStack_64 = uRam2cb30c2c;
        func_0x0c4c8980(auStack_60,0,0x26,auStack_60);
      }
      else {
        *(int **)(param_2 + 0x924) = piVar5;
        *(byte *)(param_2 + 0x938) = *(byte *)(param_2 + 0x938) | 1;
        if ((*(byte *)(param_2 + 0x65e) & 8) != 0) {
          FUN_0c23f820(param_2,0x2cb44a7c,*(undefined4 *)(pcVar10 + 0xc));
          if (piStack_6c == (int *)0x0) goto code_r0x0c260c36;
          goto code_r0x0c260b94;
        }
        uStack_68 = uRam2cb30c28;
        uStack_64 = uRam2cb30c2c;
        func_0x0c4c8980(auStack_60,*(byte *)(param_2 + 0x65e) & 8,0x26);
      }
      goto code_r0x0c260766;
    case '\v':
      uStack_68 = uRam2cb30c28;
      uStack_64 = uRam2cb30c2c;
      func_0x0c4c8980(auStack_60,0,0x26,auStack_60);
      goto code_r0x0c26080e;
    case '\f':
      pcVar9[0] = '\x05';
      pcVar9[1] = '\x01';
      pcVar9[2] = '\0';
      if (cVar13 == '\x05') {
        pcVar15 = pcVar9 + 3;
        iStack_84 = 4;
        iStack_80 = 5;
        iStack_74 = 5;
        goto code_r0x0c2603be;
      }
      goto code_r0x0c260382;
    case '\r':
      iStack_84 = 1;
      iStack_80 = 2;
      iStack_74 = 2;
      pcVar15 = pcVar9;
      goto code_r0x0c2603be;
    case '\x0e':
      iStack_74 = *(int *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto code_r0x0c2603de;
    case '\x0f':
      uVar7 = *(undefined4 *)(pcVar10 + 4);
      pcVar15 = *(char **)(pcVar10 + 8);
      goto code_r0x0c26041a;
    case '\x10':
      iVar2 = *(int *)(pcVar10 + 4);
      pcVar9 = *(char **)(pcVar10 + 8);
      goto code_r0x0c26068a;
    }
    puStack_7c = &uStack_68;
    iVar2 = FUN_0c239928(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,puStack_7c);
    if (iVar2 < 1) {
      if ((uStack_68 & 0xff) == 0x51) {
        iVar6 = *(int *)(pcVar10 + 4);
        goto code_r0x0c260580;
      }
      if ((uStack_68 & 0xff) != 0) {
        uVar7 = FUN_0c261394();
        FUN_0c23f74c(param_2,0x2cb448b8,0x2cb448a0,uVar7);
        cVar13 = '\x0f';
        goto LAB_0c260224;
      }
LAB_0c26084a:
      FUN_0c23f74c(param_2,0x2cb44854);
      cVar13 = '\x03';
    }
    else {
      iVar6 = *(int *)(pcVar10 + 4) - iVar2;
      *(int *)(pcVar10 + 4) = iVar6;
      *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
code_r0x0c260580:
      if (iVar6 != 0) {
LAB_0c260308:
        cVar12 = *pcVar10;
        goto LAB_0c26030a;
      }
      if (*pcVar9 == '\x05') {
        cVar12 = pcVar9[1];
        if (cVar12 == '\0') {
code_r0x0c260364:
          if (*pcVar10 != '\t') {
            *pcVar10 = '\t';
          }
code_r0x0c26036e:
          if (cVar13 == '\x05') {
            iVar2 = FUN_0c249290(param_2,*(undefined4 *)(pcVar10 + 0xc),
                                 *(undefined4 *)(pcVar10 + 0x10),1,&piStack_6c);
            piVar5 = piStack_6c;
            if (iVar2 == -1) goto LAB_0c260220;
            if (iVar2 == 1) {
              if (*pcVar10 != '\n') {
                *pcVar10 = '\n';
              }
              goto LAB_0c26022a;
            }
            if (*pcVar10 != '\v') {
              *pcVar10 = '\v';
            }
            uStack_68 = uRam2cb30c28;
            uStack_64 = uRam2cb30c2c;
            func_0x0c4c8980(auStack_60,0,0x26,auStack_60);
            if (piVar5 != (int *)0x0) {
code_r0x0c260766:
              puStack_7c = &uStack_68;
              iVar2 = *piVar5;
              if (iVar2 != 0) {
                FUN_0c248f94(iVar2,puStack_7c,0x2e);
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
                    FUN_0c23f820(param_2,0x2cb44ac4,puStack_7c,*(undefined4 *)(pcVar10 + 0x10));
                  }
                  iVar2 = 8;
                  iStack_74 = 10;
                  iStack_84 = 9;
                  iStack_80 = 10;
                }
                else {
                  FUN_0c23f74c(param_2,0x2cb44af0,puStack_7c);
                  iVar2 = 3;
                  iStack_74 = 5;
                  iStack_84 = 4;
                  iStack_80 = 5;
                }
                FUN_0c249584(param_2,piStack_6c);
                pcVar15 = pcVar9 + iVar2;
                goto code_r0x0c2603be;
              }
            }
code_r0x0c26080e:
            FUN_0c23f74c(param_2,0x2cb44a98,*(undefined4 *)(pcVar10 + 0xc));
            goto LAB_0c260220;
          }
          pcVar9[0] = '\x05';
          pcVar9[1] = '\x01';
          pcVar9[2] = '\0';
code_r0x0c260382:
          iVar2 = FUN_0c128aa8(2,*(undefined4 *)(pcVar10 + 0xc),&uStack_68);
          if (iVar2 == 1) {
            pcVar9[3] = '\x01';
            iVar2 = 8;
            *(uint *)(pcVar9 + 4) = uStack_68;
            iStack_74 = 10;
            iStack_84 = 9;
          }
          else {
            pcVar9[3] = '\x03';
            pcVar9[4] = (char)uVar8;
            func_0x0c4c8db0(pcVar9 + 5,*(undefined4 *)(pcVar10 + 0xc),uVar8);
            iStack_74 = uVar8 + 7;
            iStack_84 = uVar8 + 6;
            iVar2 = uVar8 + 5;
          }
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_2,0x2cb44b18,*(undefined4 *)(pcVar10 + 0xc),
                         *(undefined4 *)(pcVar10 + 0x10));
          }
          pcVar15 = pcVar9 + iVar2;
          iStack_80 = iStack_74;
code_r0x0c2603be:
          *pcVar15 = (char)((uint)*(undefined4 *)(pcVar10 + 0x10) >> 8);
          pcVar9[iStack_84] = (char)*(undefined4 *)(pcVar10 + 0x10);
          *(int *)(pcVar10 + 4) = iStack_80;
          *(char **)(pcVar10 + 8) = pcVar9;
          pcVar15 = pcVar9;
          if (*pcVar10 != '\x0e') {
            *pcVar10 = '\x0e';
          }
code_r0x0c2603de:
          puStack_7c = &uStack_68;
          iVar2 = FUN_0c239904(*(undefined4 *)(param_1 + 4),param_2,pcVar15,iStack_74,puStack_7c);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
              uVar7 = FUN_0c261394();
              FUN_0c23f74c(param_2,0x2cb44888,0x2cb44b44,uVar7);
              cVar13 = '\x1e';
              goto LAB_0c260224;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          cVar12 = *pcVar10;
          if (iVar6 != 0) goto LAB_0c26030a;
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
code_r0x0c26041a:
          puStack_7c = &uStack_68;
          iVar2 = FUN_0c239928(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,puStack_7c);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
              uVar7 = FUN_0c261394();
              FUN_0c23f74c(param_2,0x2cb448b8,0x2cb44b5c,uVar7);
              cVar13 = '\x10';
              goto LAB_0c260224;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          if (iVar6 != 0) goto LAB_0c260308;
          if (*pcVar9 != '\x05') {
            FUN_0c23f74c(param_2,0x2cb44b78);
            goto code_r0x0c260a72;
          }
          uVar8 = (uint)(byte)pcVar9[1];
          if (uVar8 != 0) {
            FUN_0c23f74c(param_2,0x2cb44bb0,*(undefined4 *)(pcVar10 + 0xc),uVar8);
            if (uVar8 < 9) {
              cVar13 = *(char *)(uVar8 + 0x2ccf65b4);
              if (cVar13 == '\0') goto LAB_0c260308;
            }
            else {
              cVar13 = '\x19';
            }
            goto LAB_0c260224;
          }
          cVar13 = pcVar9[3];
          if (cVar13 == '\x03') {
            if ((byte)pcVar9[4] + 7 < 0xb) goto code_r0x0c26046a;
            iVar2 = (byte)pcVar9[4] - 3;
code_r0x0c260c10:
            *(int *)(pcVar10 + 4) = iVar2;
            pcVar9 = pcVar9 + 10;
            *(char **)(pcVar10 + 8) = pcVar9;
            if (*pcVar10 != '\x10') {
              *pcVar10 = '\x10';
            }
code_r0x0c26068a:
            puStack_7c = &uStack_68;
            iVar2 = FUN_0c239928(*(undefined4 *)(param_1 + 4),param_2,pcVar9,iVar2,puStack_7c);
            if (iVar2 < 1) {
              if ((uStack_68 & 0xff) != 0x51) {
                if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
                uVar7 = FUN_0c261394();
                FUN_0c23f74c(param_2,0x2cb448b8,0x2cb44c08,uVar7);
                cVar13 = '\r';
                goto LAB_0c260224;
              }
              iVar6 = *(int *)(pcVar10 + 4);
            }
            else {
              iVar6 = *(int *)(pcVar10 + 4) - iVar2;
              *(int *)(pcVar10 + 4) = iVar6;
              *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
            }
            cVar12 = *pcVar10;
            if (iVar6 != 0) goto LAB_0c26030a;
          }
          else {
            if (cVar13 == '\x04') {
              iVar2 = 0xc;
              goto code_r0x0c260c10;
            }
            if (cVar13 != '\x01') {
              FUN_0c23f74c(param_2,0x2cb44be0);
              cVar13 = '\x01';
              goto LAB_0c260224;
            }
code_r0x0c26046a:
            cVar12 = *pcVar10;
          }
          if (cVar12 != '\x11') {
            *pcVar10 = '\x11';
          }
LAB_0c260474:
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_2,0x2cb44c28);
            cVar12 = *pcVar10;
            goto LAB_0c26030a;
          }
          goto LAB_0c260308;
        }
        if (cVar12 == '\x02') {
          if (*pcVar10 != '\x06') {
            *pcVar10 = '\x06';
          }
code_r0x0c260494:
          if ((*(int *)(pcVar10 + 0x14) == 0) || (iVar2 = *(int *)(pcVar10 + 0x18), iVar2 == 0)) {
            pcVar9[0] = '\x01';
            pcVar9[1] = '\0';
            pcVar9[2] = '\0';
            iVar2 = 3;
          }
          else {
            uVar3 = func_0x0c4c85b0();
            uVar4 = func_0x0c4c85b0(iVar2);
            *pcVar9 = '\x01';
            pcVar9[1] = (char)uVar3;
            if ((*(int *)(pcVar10 + 0x14) != 0) && (uVar3 != 0)) {
              if (0xff < uVar3) {
                FUN_0c23f74c(param_2,0x2cb449b4);
code_r0x0c260960:
                cVar13 = '\v';
                goto LAB_0c260224;
              }
              func_0x0c4c8db0(pcVar9 + 2,*(int *)(pcVar10 + 0x14),uVar3);
            }
            pcVar9[uVar3 + 2] = (char)uVar4;
            iVar2 = uVar3 + 3;
            if (*(int *)(pcVar10 + 0x18) != 0) {
              if (uVar4 == 0) goto code_r0x0c26050c;
              if (0xff < uVar4) {
                FUN_0c23f74c(param_2,0x2cb449e0);
                cVar13 = '\n';
                goto LAB_0c260224;
              }
              func_0x0c4c8db0(pcVar9 + iVar2,*(int *)(pcVar10 + 0x18),uVar4);
            }
            iVar2 = iVar2 + uVar4;
          }
code_r0x0c26050c:
          *(int *)(pcVar10 + 4) = iVar2;
          if (*pcVar10 != '\a') {
            *pcVar10 = '\a';
          }
          *(char **)(pcVar10 + 8) = pcVar9;
          pcVar15 = pcVar9;
code_r0x0c2606d4:
          iVar2 = FUN_0c239904(*(undefined4 *)(param_1 + 4),param_2,pcVar15,iVar2,&uStack_68);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
              uVar7 = FUN_0c261394();
              FUN_0c23f74c(param_2,0x2cb44888,0x2cb44a0c,uVar7);
              cVar13 = '\x1c';
              goto LAB_0c260224;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          cVar12 = *pcVar10;
          if (iVar6 != 0) goto LAB_0c26030a;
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
code_r0x0c26033a:
          iVar2 = FUN_0c239928(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,&uStack_68);
          if (iVar2 < 1) {
            if ((uStack_68 & 0xff) != 0x51) {
              if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
              uVar7 = FUN_0c261394();
              FUN_0c23f74c(param_2,0x2cb448b8,0x2cb44a2c,uVar7);
              cVar13 = '\x0e';
              goto LAB_0c260224;
            }
            iVar6 = *(int *)(pcVar10 + 4);
          }
          else {
            iVar6 = *(int *)(pcVar10 + 4) - iVar2;
            *(int *)(pcVar10 + 4) = iVar6;
            *(int *)(pcVar10 + 8) = *(int *)(pcVar10 + 8) + iVar2;
          }
          if (iVar6 != 0) goto LAB_0c260308;
          if (pcVar9[1] == '\0') goto code_r0x0c260364;
          FUN_0c23f74c(param_2,0x2cb44a4c,*pcVar9);
          cVar13 = '!';
        }
        else if (cVar12 == '\x01') {
          FUN_0c23f74c(param_2,0x2cb44910);
          cVar13 = '\x05';
        }
        else if (cVar12 == -1) {
          FUN_0c23f74c(param_2,0x2cb4494c);
          cVar13 = '\f';
        }
        else {
          FUN_0c23f74c(param_2,0x2cb44978);
          cVar13 = ' ';
        }
      }
      else {
        FUN_0c23f74c(param_2,0x2cb448d8);
code_r0x0c260a72:
        cVar13 = '\x02';
      }
    }
    goto LAB_0c260224;
  default:
    FUN_0c23f74c(param_2,0x2cb44fc8);
    iVar14 = 7;
    goto LAB_0c26022a;
  }
  piStack_6c = (int *)0x0;
  pcVar9 = *(char **)(param_2 + 0x838);
  switch(*pcVar10) {
  case '\x01':
    *(undefined1 *)(iVar2 + 0x310) = 1;
    if ((int)((uint)*(byte *)(iVar2 + 0x1c0) << 0x1f) < 0) {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        uVar7 = 0x2cbcbba8;
        if (cVar13 != '\x06') {
          uVar7 = 0x2cb31d9c;
        }
        FUN_0c23f820(param_2,0x2cb44c40,uVar7,*(undefined4 *)(pcVar10 + 0xc),
                     *(undefined4 *)(pcVar10 + 0x10));
        goto LAB_0c2601be;
      }
    }
    else {
LAB_0c2601be:
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb44c70,*(undefined4 *)(pcVar10 + 0xc),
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
      iVar2 = *(int *)(pcVar10 + 0x14);
      if (iVar2 != 0) goto LAB_0c2600a4;
      iVar2 = func_0x0c4c85b0(pcVar9 + 8);
      iVar2 = iVar2 + 9;
LAB_0c2608e4:
      pcVar9[4] = '\0';
      pcVar9[5] = '\0';
      pcVar9[6] = '\0';
      pcVar9[7] = '\x01';
      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
      iVar6 = func_0x0c4c85b0(uVar7);
      if (0xff < iVar6 + 1U) {
        FUN_0c23f74c(param_2,0x2cb44d7c);
        goto code_r0x0c260aec;
      }
      func_0x0c4c8db0(pcVar9 + iVar2,uVar7);
      iVar2 = iVar2 + iVar6 + 1U;
      goto LAB_0c2600da;
    }
    iVar2 = FUN_0c249290(param_2,*(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10),1,
                         &piStack_6c);
    if (iVar2 != -1) {
      cVar12 = *pcVar10;
      if (iVar2 == 1) {
        if (cVar12 != '\n') {
          *pcVar10 = '\n';
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) goto LAB_0c260308;
        FUN_0c23f820(param_2,0x2cb44c90,*(undefined4 *)(pcVar10 + 0xc));
        cVar12 = *pcVar10;
        goto LAB_0c26030a;
      }
LAB_0c26020e:
      if (cVar12 != '\v') goto LAB_0c26003a;
      goto LAB_0c26003e;
    }
    break;
  default:
LAB_0c260156:
    if (*pcVar9 == '\0') {
      switch(pcVar9[1]) {
      case 'Z':
        if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          uVar7 = 0x2cb31d9c;
          if (cVar13 == '\x06') {
            uVar7 = 0x2cbcbba8;
          }
          FUN_0c23f820(param_2,0x2cb44dfc,uVar7);
        }
        goto LAB_0c260308;
      case '[':
        cVar13 = '\x1a';
        FUN_0c23f74c(param_2,0x2cb44e18,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     0x5b);
        break;
      case '\\':
        cVar13 = '\a';
        FUN_0c23f74c(param_2,0x2cb44e70,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     0x5c);
        break;
      case ']':
        cVar13 = '\b';
        FUN_0c23f74c(param_2,0x2cb44ef8,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     0x5d);
        break;
      default:
        cVar13 = '\x1f';
        FUN_0c23f74c(param_2,0x2cb44f84,pcVar9[4],pcVar9[5],pcVar9[6],pcVar9[7],
                     (*(ushort *)(pcVar9 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar9 + 2) >> 8),
                     pcVar9[1]);
      }
      goto LAB_0c260224;
    }
    FUN_0c23f74c(param_2,0x2cb44dc4);
    goto code_r0x0c260a72;
  case '\x04':
    uVar7 = *(undefined4 *)(pcVar10 + 4);
    pcVar15 = *(char **)(pcVar10 + 8);
LAB_0c26012a:
    iVar2 = FUN_0c239928(*(undefined4 *)(param_1 + 4),param_2,pcVar15,uVar7,&uStack_68);
    if (iVar2 < 1) {
      if ((uStack_68 & 0xff) != 0x51) {
        if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
        uVar7 = FUN_0c261394();
        FUN_0c23f74c(param_2,0x2cb448b8,0x2cb44db0,uVar7);
        cVar13 = '\x0f';
        goto LAB_0c260224;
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
      goto LAB_0c260156;
    }
    goto LAB_0c26030a;
  case '\t':
code_r0x0c260096:
    pcVar9[8] = '\0';
    iVar2 = *(int *)(pcVar10 + 0x14);
    if (iVar2 == 0) {
      pcVar15 = pcVar9 + 8;
LAB_0c2600c8:
      iVar2 = func_0x0c4c85b0(pcVar15);
      iVar2 = iVar2 + 9;
      if (cVar13 == '\x06') goto LAB_0c2608e4;
LAB_0c2600da:
      *(int *)(pcVar10 + 4) = iVar2;
      *(char **)(pcVar10 + 8) = pcVar9;
      pcVar15 = pcVar9;
      if (*pcVar10 != '\x0e') {
        *pcVar10 = '\x0e';
      }
      goto LAB_0c2600ea;
    }
LAB_0c2600a4:
    uVar8 = func_0x0c4c85b0(iVar2);
    if (uVar8 < *(int *)(param_2 + 0x468) - 8U) {
      pcVar15 = (char *)func_0x0c4c8db0(pcVar9 + 8,iVar2,uVar8 + 1);
      goto LAB_0c2600c8;
    }
    FUN_0c23f74c(param_2,0x2cb44d50);
    goto code_r0x0c260960;
  case '\n':
    piStack_6c = (int *)FUN_0c249054(param_2,*(undefined4 *)(pcVar10 + 0xc),
                                     *(undefined4 *)(iVar2 + 0x2fc));
    if (piStack_6c == (int *)0x0) {
      iVar2 = FUN_0c249a80(param_2,&piStack_6c);
      if (piStack_6c == (int *)0x0) {
        if (iVar2 == 0) goto LAB_0c260308;
        break;
      }
    }
    else {
      *(int **)(param_2 + 0x924) = piStack_6c;
      *(byte *)(param_2 + 0x938) = *(byte *)(param_2 + 0x938) | 1;
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb44cb4,*(undefined4 *)(pcVar10 + 0xc));
        cVar12 = *pcVar10;
        goto LAB_0c26020e;
      }
      if (*pcVar10 == '\v') goto LAB_0c260046;
LAB_0c26003a:
      *pcVar10 = '\v';
LAB_0c26003e:
      if (piStack_6c == (int *)0x0) goto LAB_0c260216;
    }
LAB_0c260046:
    for (iVar2 = *piStack_6c; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if (*(int *)(iVar2 + 4) == 2) {
        FUN_0c248f94(iVar2,&uStack_68,0x40);
        iVar2 = *(int *)(iVar2 + 0x18);
        pcVar9[4] = *(char *)(iVar2 + 4);
        pcVar9[5] = *(char *)(iVar2 + 5);
        pcVar9[6] = *(char *)(iVar2 + 6);
        pcVar9[7] = *(char *)(iVar2 + 7);
        if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_2,0x2cb44ccc,&uStack_68);
        }
        FUN_0c249584(param_2,piStack_6c);
        goto code_r0x0c260096;
      }
    }
    FUN_0c23f74c(param_2,0x2cb44cfc,*(undefined4 *)(pcVar10 + 0xc));
    break;
  case '\v':
LAB_0c260216:
    FUN_0c23f74c(param_2,0x2cb44d24,*(undefined4 *)(pcVar10 + 0xc));
    break;
  case '\x0e':
    iVar2 = *(int *)(pcVar10 + 4);
    pcVar15 = *(char **)(pcVar10 + 8);
LAB_0c2600ea:
    iVar2 = FUN_0c239904(*(undefined4 *)(param_1 + 4),param_2,pcVar15,iVar2,&uStack_68);
    if (iVar2 < 1) {
      if ((uStack_68 & 0xff) != 0x51) {
        if ((uStack_68 & 0xff) == 0) goto LAB_0c26084a;
        uVar7 = FUN_0c261394();
        FUN_0c23f74c(param_2,0x2cb44888,0x2cb44d98,uVar7);
        cVar13 = '\x1d';
        goto LAB_0c260224;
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
      goto LAB_0c26012a;
    }
LAB_0c26030a:
    if (cVar12 == '\x11') {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
      FUN_0c265130(param_2,iVar11);
      if (*(int *)(param_1 + 8) != 0) {
        (*pcRam200c9aec)();
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    goto LAB_0c26022a;
  }
LAB_0c260220:
  cVar13 = '\x1b';
LAB_0c260224:
  iVar14 = 0x61;
  *(char *)(param_2 + 0xdb0) = cVar13;
LAB_0c26022a:
  *param_4 = (byte)(((uint)*(byte *)(param_1 + 0x14) << 0x1f) >> 0x1f);
  return iVar14;
}


