// FUN_0c2a47f4 @ 0xc2a47f4  (thumb)

uint FUN_0c2a47f4(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte bStack_35;
  char *pcStack_34;
  char *pcStack_30;
  int iStack_2c;
  
  uVar10 = param_3 * param_2;
  pcVar9 = (char *)**(undefined4 **)(*(int *)(param_4 + 0xce8) + 0x18);
  if (pcVar9[3] == '\0') {
    if (*pcVar9 == '\0') {
      if (uVar10 != 0) {
        uVar7 = *param_1 - 0x30;
        uVar13 = uVar7;
        if (uVar7 < 10) {
          uVar13 = 2;
        }
        cVar5 = (char)uVar13;
        if (9 < uVar7) {
          cVar5 = '\x01';
        }
        *pcVar9 = cVar5;
        goto LAB_0c2a481a;
      }
    }
    else if (uVar10 != 0) {
LAB_0c2a481a:
      uVar13 = 0;
      iVar12 = *(int *)(pcVar9 + 4);
      bStack_35 = *param_1;
      pbVar3 = param_1;
      do {
        if (iVar12 == 0) {
          iVar12 = FUN_0c29f8e8(pbVar3);
          *(int *)(pcVar9 + 4) = iVar12;
          if (iVar12 == 0) {
            pcVar9[3] = '\x1b';
            return uVar10;
          }
          pcVar9[8] = '\0';
          pcVar9[9] = '\0';
          pcVar9[10] = '\0';
          pcVar9[0xb] = '\0';
          pcVar9[0xc] = '\0';
          pcVar9[0xd] = '\0';
          pcVar9[0xe] = '\0';
          pcVar9[0xf] = '\0';
          FUN_0c29e2c0(iVar12 + 0x5c,10000);
          iVar12 = *(int *)(pcVar9 + 4);
        }
        iVar11 = iVar12 + 0x5c;
        iVar2 = FUN_0c29e350(iVar11,&bStack_35,1);
        if (iVar2 != 0) {
          pbVar3 = *(byte **)(pcVar9 + 4);
          pcVar9[3] = '\x1b';
          goto LAB_0c2a4866;
        }
        iVar2 = FUN_0c29e4f4(iVar11);
        pbVar3 = (byte *)FUN_0c29e4d4(iVar11);
        if (*pcVar9 != '\x01') {
          if (*pcVar9 == '\x02') {
            switch(pcVar9[1]) {
            case '\0':
              uVar7 = *(int *)(pcVar9 + 8) + 1;
              *(uint *)(pcVar9 + 8) = uVar7;
              if (uVar7 < 9) {
                pbVar3 = (byte *)FUN_0ca4edf8(0x2cbea044,bStack_35);
                goto joined_r0x0c2a502e;
              }
              if ((uVar7 != 9) || (bStack_35 != 0x20)) goto FUN_0c2a49e6;
              pcVar9[1] = '\x01';
              pcVar9[2] = '\0';
              break;
            case '\x01':
              iVar12 = *(int *)(pcVar9 + 8);
              *(int *)(pcVar9 + 8) = iVar12 + 1;
              if (pcVar9[2] == '\0') {
                if ((bStack_35 != 0x20) && (bStack_35 != 9)) {
code_r0x0c2a4edc:
                  pcVar9[2] = '\x01';
                }
              }
              else if (pcVar9[2] == '\x01') {
                if (bStack_35 != 0x20) {
                  pbVar3 = (byte *)FUN_0ca4edf8(0x2cbea050);
                  goto joined_r0x0c2a502e;
                }
                *(int *)(pcVar9 + 0x1c) = *(int *)(pcVar9 + 0xc);
                pbVar3[*(int *)(pcVar9 + 0xc) + iVar12 + 1 + -1] = 0;
                pcVar9[1] = '\x02';
                pcVar9[2] = '\0';
                pcVar9[8] = '\0';
                pcVar9[9] = '\0';
                pcVar9[10] = '\0';
                pcVar9[0xb] = '\0';
                pbVar3 = (byte *)0x2;
              }
              break;
            case '\x02':
              if (pcVar9[2] == '\0') goto FUN_0c2a48ac;
              if (pcVar9[2] == '\x01') {
                iVar2 = *(int *)(pcVar9 + 8);
                *(int *)(pcVar9 + 8) = iVar2 + 1;
                if (bStack_35 == 0x20) {
                  pbVar3[*(int *)(pcVar9 + 0xc) + iVar2 + 1 + -1] = 0;
                  iVar2 = func_0x0c597140(0x2cbea060,pbVar3 + *(int *)(pcVar9 + 0xc));
                  if (iVar2 == 0) {
                    *(undefined4 *)(iVar12 + 0x20) = 0;
                    *(undefined4 *)(iVar12 + 0x24) = 0;
                    *(undefined1 *)(iVar12 + 4) = 1;
                  }
                  else {
                    iVar12 = FUN_0c2be6b0(pbVar3 + *(int *)(pcVar9 + 0xc),&pcStack_30,10,
                                          iVar12 + 0x20);
                    if (iVar12 != 0) goto FUN_0c2a49e6;
                    *(undefined1 *)(*(int *)(pcVar9 + 4) + 4) = 0;
                  }
                  *(uint *)(*(int *)(pcVar9 + 4) + 0x40) =
                       *(uint *)(*(int *)(pcVar9 + 4) + 0x40) | 0x40;
                  pcVar9[8] = '\0';
                  pcVar9[9] = '\0';
                  pcVar9[10] = '\0';
                  pcVar9[0xb] = '\0';
                  pcVar9[1] = '\x03';
                  pcVar9[2] = '\0';
                  pbVar3 = (byte *)0x0;
                }
              }
              break;
            case '\x03':
              cVar5 = pcVar9[2];
              if (cVar5 == '\x01') {
                *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
                if (bStack_35 == 0xd) {
                  pcVar9[2] = '\x02';
                  pbVar3[iVar2 + -1] = 0;
                }
                else if (bStack_35 == 10) {
                  *(undefined4 *)(pcVar9 + 0x10) = *(undefined4 *)(pcVar9 + 0xc);
                  pbVar3[iVar2 + -1] = 0;
                  pbVar4 = (byte *)FUN_0c2a4668(param_4,iVar12);
                  if (pbVar4 == (byte *)0x0) goto LAB_0c2a4fe4;
                  goto LAB_0c2a49e8;
                }
              }
              else {
                if (cVar5 != '\x02') goto joined_r0x0c2a48aa;
                if (bStack_35 != 10) goto FUN_0c2a49e6;
                *(undefined4 *)(pcVar9 + 0x10) = *(undefined4 *)(pcVar9 + 0xc);
                pbVar4 = (byte *)FUN_0c2a4668(param_4,iVar12);
                if (pbVar4 != (byte *)0x0) goto LAB_0c2a49e8;
LAB_0c2a4fe4:
                *(short *)(pcVar9 + 1) = (short)pbVar4;
                pbVar3 = pbVar4;
              }
            }
            goto LAB_0c2a48be;
          }
          pbVar3 = *(byte **)(pcVar9 + 4);
          uVar10 = uVar10 + 1;
          goto LAB_0c2a4866;
        }
        switch(pcVar9[1]) {
        case '\0':
          if (pcVar9[2] != '\0') {
            if (pcVar9[2] == '\x01') {
              iVar12 = *(int *)(pcVar9 + 8);
              *(int *)(pcVar9 + 8) = iVar12 + 1;
              if (bStack_35 == 0xd) {
                *(int *)(pcVar9 + 8) = iVar12;
                pbVar3 = (byte *)FUN_0c29e504(iVar11,iVar2 + -1);
              }
              else if (bStack_35 == 10) {
                pbVar3[iVar12] = 0;
                iVar12 = FUN_0ca4eea8(0x2cbea030,pbVar3,6);
                if (iVar12 == 0) {
                  pbVar3 = pbVar3 + 6;
                  do {
                    do {
                      pbVar4 = pbVar3;
                      uVar7 = (uint)*pbVar4;
                      pbVar3 = pbVar4 + 1;
                    } while (uVar7 == 0x20);
                  } while (uVar7 == 9);
                  while (uVar7 - 0x30 < 10) {
                    pbVar4 = pbVar4 + 1;
                    uVar7 = (uint)*pbVar4;
                  }
                  if (uVar7 == 0) {
                    pcVar9[1] = '\x01';
                    pbVar3 = (byte *)FUN_0c29e2f4(iVar11);
                    break;
                  }
                }
                goto FUN_0c2a49e6;
              }
            }
            break;
          }
          if (bStack_35 == 0x74) {
            pcVar9[2] = '\x01';
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            break;
          }
          pcVar9[1] = '\x01';
          pbVar3 = (byte *)FUN_0c29e2f4(iVar11);
          goto code_r0x0c2a48c2;
        case '\x01':
          cVar5 = '\0';
          if (bStack_35 == 0x2d) goto code_r0x0c2a4f78;
          uVar7 = bStack_35 - 0x44;
          if (0x2f < (uVar7 & 0xff)) {
FUN_0c2a49e6:
            pbVar4 = (byte *)0x57;
LAB_0c2a49e8:
            pbVar3 = *(byte **)(pcVar9 + 4);
            pcVar9[3] = (char)pbVar4;
            goto LAB_0c2a4866;
          }
          switch(uVar7) {
          case 0:
            cVar5 = '\a';
            break;
          default:
            goto FUN_0c2a49e6;
          case 0x1e:
            cVar5 = '\x03';
            break;
          case 0x1f:
            cVar5 = '\x04';
            break;
          case 0x20:
            cVar5 = pcVar9[1];
            break;
          case 0x28:
            cVar5 = '\x02';
            break;
          case 0x2c:
            cVar5 = '\x05';
            break;
          case 0x2f:
            cVar5 = '\x06';
          }
code_r0x0c2a4f78:
          *(char *)(iVar12 + 4) = cVar5;
          pcVar9[1] = '\x02';
          pcVar9[8] = '\0';
          pcVar9[9] = '\0';
          pcVar9[10] = '\0';
          pcVar9[0xb] = '\0';
          pcVar9[0xc] = '\x01';
          pcVar9[0xd] = '\0';
          pcVar9[0xe] = '\0';
          pcVar9[0xf] = '\0';
          break;
        case '\x02':
          uVar7 = *(int *)(pcVar9 + 8) + 1;
          *(uint *)(pcVar9 + 8) = uVar7;
          if (uVar7 < 10) {
            pbVar3 = (byte *)FUN_0ca4edf8(0x2cbea038,bStack_35);
joined_r0x0c2a502e:
            if (pbVar3 == (byte *)0x0) goto FUN_0c2a49e6;
          }
          else if (uVar7 == 10) {
            if (bStack_35 != 0x20) goto FUN_0c2a49e6;
            pbVar3[10] = 0;
            iVar12 = *(int *)(pcVar9 + 0xc);
            if (pbVar3[iVar12] == 0x72) {
              uVar7 = 0x100;
            }
            else {
              iVar2 = pbVar3[iVar12] - 0x2d;
              if (iVar2 != 0) {
                iVar2 = 1;
              }
              uVar7 = iVar2 << 0x18;
            }
            if (pbVar3[iVar12 + 1] == 0x77) {
              uVar7 = uVar7 | 0x80;
            }
            else if (pbVar3[iVar12 + 1] != 0x2d) {
              uVar7 = uVar7 | 0x1000000;
            }
            bVar1 = pbVar3[iVar12 + 2];
            if (bVar1 == 0x78) {
              uVar7 = uVar7 | 0x40;
            }
            else if (bVar1 == 0x73) {
              uVar7 = uVar7 | 0x840;
            }
            else if (bVar1 == 0x53) {
              uVar7 = uVar7 | 0x800;
            }
            else if (bVar1 != 0x2d) {
              uVar7 = uVar7 | 0x1000000;
            }
            if (pbVar3[iVar12 + 3] == 0x72) {
              uVar7 = uVar7 | 0x20;
            }
            else if (pbVar3[iVar12 + 3] != 0x2d) {
              uVar7 = uVar7 | 0x1000000;
            }
            if (pbVar3[iVar12 + 4] == 0x77) {
              uVar7 = uVar7 | 0x10;
            }
            else if (pbVar3[iVar12 + 4] != 0x2d) {
              uVar7 = uVar7 | 0x1000000;
            }
            bVar1 = pbVar3[iVar12 + 5];
            if (bVar1 == 0x78) {
              uVar7 = uVar7 | 8;
            }
            else if (bVar1 == 0x73) {
              uVar7 = uVar7 | 0x408;
            }
            else if (bVar1 == 0x53) {
              uVar7 = uVar7 | 0x400;
            }
            else if (bVar1 != 0x2d) {
              uVar7 = uVar7 | 0x1000000;
            }
            if (pbVar3[iVar12 + 6] == 0x72) {
              uVar7 = uVar7 | 4;
            }
            else if (pbVar3[iVar12 + 6] != 0x2d) {
              uVar7 = uVar7 | 0x1000000;
            }
            bVar1 = pbVar3[iVar12 + 8];
            if (pbVar3[iVar12 + 7] == 0x77) {
              uVar7 = uVar7 | 2;
code_r0x0c2a5068:
              if (bVar1 == 0x78) {
code_r0x0c2a50ee:
                uVar7 = uVar7 | 1;
              }
              else {
                if (bVar1 == 0x74) {
                  uVar7 = uVar7 | 0x200;
                  goto code_r0x0c2a50ee;
                }
                if (bVar1 == 0x54) {
                  uVar7 = uVar7 | 0x200;
                }
                else if (bVar1 != 0x2d) goto code_r0x0c2a4aa6;
              }
              pbVar3 = *(byte **)(pcVar9 + 4);
              if ((uVar7 & 0x1000000) == 0) {
                *(uint *)(pbVar3 + 0x40) = *(uint *)(pbVar3 + 0x40) | 8;
                *(uint *)(*(int *)(pcVar9 + 4) + 0x10) = uVar7;
                pcVar9[8] = '\0';
                pcVar9[9] = '\0';
                pcVar9[10] = '\0';
                pcVar9[0xb] = '\0';
                pcVar9[1] = '\x03';
                pcVar9[2] = '\0';
                *(undefined4 *)(pcVar9 + 0x20) = *(undefined4 *)(pcVar9 + 0xc);
                break;
              }
            }
            else {
              if (pbVar3[iVar12 + 7] == 0x2d) goto code_r0x0c2a5068;
code_r0x0c2a4aa6:
              pbVar3 = *(byte **)(pcVar9 + 4);
            }
            pcVar9[3] = 'W';
            goto LAB_0c2a4866;
          }
          break;
        case '\x03':
          if (pcVar9[2] == '\0') {
code_r0x0c2a4d2a:
            if (bStack_35 != 0x20) {
              if (bStack_35 - 0x30 < 10) goto code_r0x0c2a48b2;
              goto FUN_0c2a49e6;
            }
          }
          else if (pcVar9[2] == '\x01') {
            iVar12 = *(int *)(pcVar9 + 8);
            *(int *)(pcVar9 + 8) = iVar12 + 1;
            if (bStack_35 == 0x20) {
              pbVar3[*(int *)(pcVar9 + 0xc) + iVar12 + 1 + -1] = 0;
              pbVar3 = (byte *)FUN_0ca48520(pbVar3 + *(int *)(pcVar9 + 0xc),&pcStack_30,10);
              if ((*pcStack_30 == '\0') && (pbVar3 + 0x7fffffff < (byte *)0xfffffffe)) {
                *(uint *)(*(int *)(pcVar9 + 4) + 0x40) =
                     *(uint *)(*(int *)(pcVar9 + 4) + 0x40) | 0x80;
                *(byte **)(*(int *)(pcVar9 + 4) + 0x28) = pbVar3;
              }
              pcVar9[8] = '\0';
              pcVar9[9] = '\0';
              pcVar9[10] = '\0';
              pcVar9[0xb] = '\0';
              pcVar9[0xc] = '\0';
              pcVar9[0xd] = '\0';
              pcVar9[0xe] = '\0';
              pcVar9[0xf] = '\0';
              pcVar9[1] = '\x04';
              pcVar9[2] = '\0';
            }
            else {
joined_r0x0c2a50ae:
              if (9 < bStack_35 - 0x30) goto FUN_0c2a49e6;
            }
          }
          break;
        case '\x04':
          if (pcVar9[2] == '\0') {
FUN_0c2a48ac:
            if (bStack_35 != 0x20) {
code_r0x0c2a48b2:
              *(int *)(pcVar9 + 0xc) = iVar2 + -1;
              pcVar9[8] = '\x01';
              pcVar9[9] = '\0';
              pcVar9[10] = '\0';
              pcVar9[0xb] = '\0';
              pcVar9[2] = '\x01';
            }
          }
          else if (pcVar9[2] == '\x01') {
            iVar12 = *(int *)(pcVar9 + 8);
            *(int *)(pcVar9 + 8) = iVar12 + 1;
            if (bStack_35 == 0x20) {
              pbVar4 = pbVar3 + iVar12 + 1;
              pbVar3 = *(byte **)(pcVar9 + 0xc);
              (pbVar4 + (int)pbVar3)[-1] = 0;
              uVar8 = *(undefined4 *)(pcVar9 + 0xc);
              pcVar9[1] = '\x05';
              pcVar9[2] = '\0';
              pcVar9[8] = '\0';
              pcVar9[9] = '\0';
              pcVar9[10] = '\0';
              pcVar9[0xb] = '\0';
              pcVar9[0xc] = '\0';
              pcVar9[0xd] = '\0';
              pcVar9[0xe] = '\0';
              pcVar9[0xf] = '\0';
              *(undefined4 *)(pcVar9 + 0x14) = uVar8;
            }
          }
          break;
        case '\x05':
          if (pcVar9[2] == '\0') goto FUN_0c2a48ac;
          if (pcVar9[2] == '\x01') {
            iVar12 = *(int *)(pcVar9 + 8);
            *(int *)(pcVar9 + 8) = iVar12 + 1;
            if (bStack_35 == 0x20) {
              pbVar4 = pbVar3 + iVar12 + 1;
              pbVar3 = *(byte **)(pcVar9 + 0xc);
              (pbVar4 + (int)pbVar3)[-1] = 0;
              uVar8 = *(undefined4 *)(pcVar9 + 0xc);
              pcVar9[1] = '\x06';
              pcVar9[2] = '\0';
              pcVar9[8] = '\0';
              pcVar9[9] = '\0';
              pcVar9[10] = '\0';
              pcVar9[0xb] = '\0';
              pcVar9[0xc] = '\0';
              pcVar9[0xd] = '\0';
              pcVar9[0xe] = '\0';
              pcVar9[0xf] = '\0';
              *(undefined4 *)(pcVar9 + 0x18) = uVar8;
            }
          }
          break;
        case '\x06':
          if (pcVar9[2] == '\0') goto code_r0x0c2a4d2a;
          if (pcVar9[2] == '\x01') {
            iVar12 = *(int *)(pcVar9 + 8);
            *(int *)(pcVar9 + 8) = iVar12 + 1;
            if (bStack_35 != 0x20) goto joined_r0x0c2a50ae;
            pbVar3[*(int *)(pcVar9 + 0xc) + iVar12 + 1 + -1] = 0;
            pbVar3 = (byte *)FUN_0c2be6b0(pbVar3 + *(int *)(pcVar9 + 0xc),&pcStack_34,10,&pcStack_30
                                         );
            if (pbVar3 == (byte *)0x0) {
              if ((*pcStack_34 == '\0') &&
                 (pbVar3 = (byte *)(pcStack_30 + 1),
                 (uint)((char *)0xfffffffd < pcStack_30 + -1) <=
                 (iStack_2c - (uint)(pcStack_30 == (char *)0x0)) + 0x80000001)) {
                pbVar3 = *(byte **)(pcVar9 + 4);
                *(uint *)(pbVar3 + 0x40) = *(uint *)(pbVar3 + 0x40) | 0x40;
                iVar12 = *(int *)(pcVar9 + 4);
                *(char **)(iVar12 + 0x20) = pcStack_30;
                *(int *)(iVar12 + 0x24) = iStack_2c;
              }
              pcVar9[8] = '\0';
              pcVar9[9] = '\0';
              pcVar9[10] = '\0';
              pcVar9[0xb] = '\0';
              pcVar9[0xc] = '\0';
              pcVar9[0xd] = '\0';
              pcVar9[0xe] = '\0';
              pcVar9[0xf] = '\0';
              pcVar9[1] = '\a';
              pcVar9[2] = '\0';
            }
          }
          break;
        case '\a':
          switch(pcVar9[2]) {
          case '\0':
            uVar7 = (uint)bStack_35;
            if (uVar7 != 0x20) {
              if ((9 < uVar7 - 0x30) && (0x19 < (uVar7 & 0xffffffdf) - 0x41)) goto FUN_0c2a49e6;
              goto code_r0x0c2a48b2;
            }
            break;
          case '\x01':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            if (bStack_35 != 0x2e) {
              if (bStack_35 < 0x2f) {
                if (bStack_35 == 0x20) goto code_r0x0c2a4e7e;
                goto FUN_0c2a49e6;
              }
code_r0x0c2a50a0:
              if (bStack_35 < 0x5b) {
                if (bStack_35 < 0x41) goto joined_r0x0c2a50ae;
              }
              else {
joined_r0x0c2a51d8:
                if (0x19 < bStack_35 - 0x61) goto FUN_0c2a49e6;
              }
            }
            break;
          case '\x02':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            uVar7 = (uint)bStack_35;
            if (uVar7 != 0x20) {
              if ((uVar7 - 0x30 < 10) || ((uVar7 & 0xffffffdf) - 0x41 < 0x1a))
              goto code_r0x0c2a4e60;
              goto FUN_0c2a49e6;
            }
            break;
          case '\x03':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            if (bStack_35 != 0x2e) {
              if (0x2e < bStack_35) goto code_r0x0c2a50a0;
              if (bStack_35 == 0x20) goto code_r0x0c2a4e38;
              goto FUN_0c2a49e6;
            }
            break;
          case '\x04':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            uVar7 = (uint)bStack_35;
            if (uVar7 != 0x20) {
              if ((9 < uVar7 - 0x30) && (0x19 < (uVar7 & 0xffffffdf) - 0x41)) goto FUN_0c2a49e6;
              pcVar9[2] = '\x05';
            }
            break;
          case '\x05':
            iVar2 = *(int *)(pcVar9 + 8);
            uVar7 = (uint)bStack_35;
            *(int *)(pcVar9 + 8) = iVar2 + 1;
            if (uVar7 != 0x2e) {
              if (uVar7 < 0x2f) {
                if (uVar7 != 0x20) goto FUN_0c2a49e6;
                pbVar3[*(int *)(pcVar9 + 0xc) + iVar2 + 1 + -1] = 0;
                *(undefined4 *)(pcVar9 + 0x1c) = *(undefined4 *)(pcVar9 + 0xc);
                if (*(char *)(iVar12 + 4) == '\x02') {
                  uVar6 = 9;
                }
                else {
                  uVar6 = 8;
                }
                *(undefined2 *)(pcVar9 + 1) = uVar6;
              }
              else {
                if (0x5a < uVar7) goto joined_r0x0c2a51d8;
                if ((uVar7 < 0x41) && (10 < uVar7 - 0x30)) goto FUN_0c2a49e6;
              }
            }
          }
          break;
        case '\b':
          cVar5 = pcVar9[2];
          if (cVar5 == '\x01') {
            iVar2 = *(int *)(pcVar9 + 8) + 1;
            *(int *)(pcVar9 + 8) = iVar2;
            if (bStack_35 == 0xd) {
code_r0x0c2a4e7e:
              pcVar9[2] = '\x02';
            }
            else if (bStack_35 == 10) {
              iVar11 = *(int *)(pcVar9 + 0xc);
              goto code_r0x0c2a4d80;
            }
          }
          else if (cVar5 == '\x02') {
            if (bStack_35 != 10) goto FUN_0c2a49e6;
            iVar2 = *(int *)(pcVar9 + 0xc);
            iVar11 = *(int *)(pcVar9 + 8);
code_r0x0c2a4d80:
            pbVar3[iVar11 + -1 + iVar2] = 0;
            *(undefined4 *)(pcVar9 + 0x10) = *(undefined4 *)(pcVar9 + 0xc);
            pcVar9[1] = '\x01';
            pbVar3 = (byte *)FUN_0c2a4668(param_4,iVar12);
            pbVar4 = pbVar3;
            if (pbVar3 != (byte *)0x0) goto LAB_0c2a49e8;
          }
          else {
joined_r0x0c2a48aa:
            if (cVar5 == '\0') goto FUN_0c2a48ac;
          }
          break;
        case '\t':
          switch(pcVar9[2]) {
          case '\0':
            goto FUN_0c2a48ac;
          case '\x01':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            if (bStack_35 == 0x20) goto code_r0x0c2a4e7e;
            if ((bStack_35 == 0xd) || (bStack_35 == 10)) goto FUN_0c2a49e6;
            break;
          case '\x02':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            if (bStack_35 != 0x2d) {
code_r0x0c2a4eee:
              if (bStack_35 != 0xd) goto joined_r0x0c2a4ed8;
              goto FUN_0c2a49e6;
            }
code_r0x0c2a4e60:
            pcVar9[2] = '\x03';
            break;
          case '\x03':
            *(int *)(pcVar9 + 8) = *(int *)(pcVar9 + 8) + 1;
            if (bStack_35 != 0x3e) goto code_r0x0c2a4eee;
code_r0x0c2a4e38:
            pcVar9[2] = '\x04';
            break;
          case '\x04':
            iVar12 = *(int *)(pcVar9 + 8);
            *(int *)(pcVar9 + 8) = iVar12 + 1;
            if (bStack_35 != 0x20) {
              if (bStack_35 == 0xd) goto FUN_0c2a49e6;
joined_r0x0c2a4ed8:
              if (bStack_35 != 10) goto code_r0x0c2a4edc;
              goto FUN_0c2a49e6;
            }
            pcVar9[2] = '\x05';
            pbVar3[*(int *)(pcVar9 + 0xc) + iVar12 + 1 + -4] = 0;
            uVar8 = *(undefined4 *)(pcVar9 + 0xc);
            pcVar9[8] = '\0';
            pcVar9[9] = '\0';
            pcVar9[10] = '\0';
            pcVar9[0xb] = '\0';
            pcVar9[0xc] = '\0';
            pcVar9[0xd] = '\0';
            pcVar9[0xe] = '\0';
            pcVar9[0xf] = '\0';
            *(undefined4 *)(pcVar9 + 0x10) = uVar8;
            break;
          case '\x05':
            if ((bStack_35 == 0xd) || (bStack_35 == 10)) goto FUN_0c2a49e6;
            *(int *)(pcVar9 + 0xc) = iVar2 + -1;
            pcVar9[2] = '\x06';
            pcVar9[8] = '\x01';
            pcVar9[9] = '\0';
            pcVar9[10] = '\0';
            pcVar9[0xb] = '\0';
            break;
          case '\x06':
            iVar11 = *(int *)(pcVar9 + 8) + 1;
            *(int *)(pcVar9 + 8) = iVar11;
            if (bStack_35 == 0xd) {
              pcVar9[2] = '\a';
            }
            else if (bStack_35 == 10) {
              iVar2 = *(int *)(pcVar9 + 0xc);
              goto code_r0x0c2a4f1c;
            }
            break;
          case '\a':
            if (bStack_35 != 10) goto FUN_0c2a49e6;
            iVar11 = *(int *)(pcVar9 + 0xc);
            iVar2 = *(int *)(pcVar9 + 8);
code_r0x0c2a4f1c:
            pbVar3[iVar2 + iVar11 + -1] = 0;
            *(undefined4 *)(pcVar9 + 0x24) = *(undefined4 *)(pcVar9 + 0xc);
            pbVar4 = (byte *)FUN_0c2a4668(param_4,iVar12);
            if (pbVar4 != (byte *)0x0) goto LAB_0c2a49e8;
            pcVar9[1] = '\x01';
            pbVar3 = (byte *)0x0;
          }
        }
LAB_0c2a48be:
        uVar13 = uVar13 + 1;
code_r0x0c2a48c2:
        if (uVar10 < uVar13 || uVar10 - uVar13 == 0) {
          return uVar10;
        }
        iVar12 = *(int *)(pcVar9 + 4);
        bStack_35 = param_1[uVar13];
      } while( true );
    }
  }
  else {
    pbVar3 = *(byte **)(pcVar9 + 4);
LAB_0c2a4866:
    if (pbVar3 != (byte *)0x0) {
      FUN_0c29f900();
      pcVar9[4] = '\0';
      pcVar9[5] = '\0';
      pcVar9[6] = '\0';
      pcVar9[7] = '\0';
    }
  }
  return uVar10;
}


