// FUN_0c299fb4 @ 0xc299fb4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c299fb4(int param_1,int param_2,uint param_3,int param_4,char *param_5,int param_6,
                  int param_7,byte param_8)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  char *pcVar19;
  int *piVar20;
  bool bVar21;
  longlong lVar22;
  longlong lVar23;
  uint uStack_cc;
  char *pcStack_b4;
  uint auStack_a8 [33];
  
  uVar4 = (uint)param_8;
  lVar22 = FUN_0ca4fa14(0);
  if (0x31 < *(byte *)(param_1 + 0x124)) {
    return (int *)0x0;
  }
  piVar5 = (int *)(*pcRam200d3008)(1,0x30);
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 == 0) {
    auStack_a8[0] = param_3;
    iVar8 = FUN_0ca4eea8(param_5,0x2cbe8c98,10);
    if (iVar8 == 0) {
      param_5 = param_5 + 10;
      *(undefined1 *)((int)piVar5 + 0x23) = 1;
    }
    if (*param_5 != '#') {
      puVar10 = (undefined1 *)FUN_0ca4edf8(param_5,0xd);
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0;
      }
      puVar10 = (undefined1 *)FUN_0ca4edf8(param_5,10);
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0;
      }
      pcVar19 = (char *)FUN_0ca4ebcc(param_5,0x2cbbdb90,auStack_a8);
      if (pcVar19 != (char *)0x0) {
        bVar21 = false;
        if (uVar4 != 0) {
          iVar8 = 0;
          do {
            switch(iVar8) {
            case 0:
              if (*pcVar19 == '.') {
                pcVar19 = pcVar19 + 1;
              }
              iVar8 = (*pcRam200d300c)(pcVar19);
              piVar5[5] = iVar8;
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (pcVar19 == (char *)0x0) goto code_r0x0c29af76;
              if (iVar8 == 0) goto LAB_0c29a416;
code_r0x0c29a6c2:
              iVar8 = FUN_0c2be414(pcVar19,0x2cbe8ca4);
              if (iVar8 != 0) {
                iVar8 = 1;
              }
              *(char *)(piVar5 + 8) = (char)iVar8;
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (pcVar19 == (char *)0x0) goto LAB_0c29a416;
code_r0x0c29a6ea:
              iVar8 = func_0x0c597140(0x2cbe8ca4,pcVar19);
              if ((iVar8 == 0) || (iVar8 = func_0x0c597140(0x2cbe8cac,pcVar19), iVar8 == 0)) {
                iVar8 = (*pcRam200d300c)(0x2cbef188);
                pcVar2 = pcRam200d300c;
                piVar5[3] = iVar8;
                iVar9 = (*pcVar2)(0x2cbef188);
                piVar5[4] = iVar9;
                uVar6 = uVar4;
                if (iVar9 != 0) {
                  uVar6 = (uint)(iVar8 == 0);
                }
              }
              else {
                uVar16 = (*pcRam200d300c)(pcVar19);
                piVar5[3] = uVar16;
                if (uVar16 == 0) goto code_r0x0c29aafa;
                iVar8 = FUN_0c299f24();
                piVar5[4] = iVar8;
                pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
                if (pcVar19 == (char *)0x0) goto code_r0x0c29afde;
                if (iVar8 == 0) goto LAB_0c29a416;
code_r0x0c29a9c8:
                uVar6 = 0;
              }
              *(undefined1 *)((int)piVar5 + 0x21) = 0;
              iVar8 = FUN_0c2be414(pcVar19,0x2cbe8ca4);
              if (iVar8 != 0) {
                *(undefined1 *)((int)piVar5 + 0x21) = 1;
              }
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (pcVar19 == (char *)0x0) goto code_r0x0c29af98;
              if (uVar6 != 0) goto LAB_0c29a416;
code_r0x0c29a74e:
              uVar6 = FUN_0c2be6b0(pcVar19,0,10,piVar5 + 6);
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (pcVar19 == (char *)0x0) goto code_r0x0c29af9c;
              if (uVar6 != 0) goto LAB_0c29a416;
code_r0x0c29a778:
              iVar8 = (*pcRam200d300c)(pcVar19);
              piVar5[1] = iVar8;
              if (iVar8 == 0) goto code_r0x0c29abee;
              iVar8 = FUN_0c2be474(0x2cbe8bfc,iVar8,9);
              if (iVar8 == 0) {
                iVar8 = FUN_0c2be474(0x2cbe8c08,piVar5[1],7);
                if (iVar8 != 0) {
                  *(byte *)(piVar5 + 10) = *(byte *)(piVar5 + 10) | 2;
                }
              }
              else {
                *(byte *)(piVar5 + 10) = *(byte *)(piVar5 + 10) | 1;
              }
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (pcVar19 == (char *)0x0) goto code_r0x0c29a96a;
code_r0x0c29a7bc:
              iVar9 = (*pcRam200d300c)(pcVar19);
              piVar5[2] = iVar9;
              iVar8 = FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (iVar8 == 0) goto code_r0x0c29af8e;
              if ((iVar9 == 0) || (iVar8 = FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8), iVar8 == 0))
              goto LAB_0c29a416;
              iVar8 = 8;
LAB_0c29a7f4:
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              iVar8 = iVar8 + 1;
              if (pcVar19 == (char *)0x0) goto LAB_0c29a416;
              break;
            case 1:
              goto code_r0x0c29a6c2;
            case 2:
              goto code_r0x0c29a6ea;
            case 3:
              goto code_r0x0c29a9c8;
            case 4:
              goto code_r0x0c29a74e;
            case 5:
              goto code_r0x0c29a778;
            case 6:
              goto code_r0x0c29a7bc;
            default:
              goto LAB_0c29a7f4;
            }
          } while( true );
        }
        iVar8 = 0;
        do {
          switch(iVar8) {
          case 0:
            if (*pcVar19 == '.') {
              pcVar19 = pcVar19 + 1;
            }
            iVar8 = (*pcRam200d300c)(pcVar19);
            piVar5[5] = iVar8;
            pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            if (pcVar19 == (char *)0x0) goto code_r0x0c29af76;
            if (iVar8 == 0) goto LAB_0c29a416;
code_r0x0c29a864:
            iVar8 = FUN_0c2be414(pcVar19,0x2cbe8ca4);
            if (iVar8 != 0) {
              iVar8 = 1;
            }
            *(char *)(piVar5 + 8) = (char)iVar8;
            pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            if (pcVar19 == (char *)0x0) goto LAB_0c29a416;
code_r0x0c29a88c:
            iVar8 = func_0x0c597140(0x2cbe8ca4,pcVar19);
            if ((iVar8 == 0) || (iVar8 = func_0x0c597140(0x2cbe8cac,pcVar19), iVar8 == 0)) {
              iVar8 = (*pcRam200d300c)(0x2cbef188);
              pcVar2 = pcRam200d300c;
              piVar5[3] = iVar8;
              iVar9 = (*pcVar2)(0x2cbef188);
              piVar5[4] = iVar9;
              if (iVar9 == 0) {
                uVar6 = 1;
              }
              else {
                uVar6 = (uint)(iVar8 == 0);
              }
            }
            else {
              uVar16 = (*pcRam200d300c)(pcVar19);
              piVar5[3] = uVar16;
              if (uVar16 == 0) goto code_r0x0c29aafa;
              iVar8 = FUN_0c299f24();
              piVar5[4] = iVar8;
              pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
              if (pcVar19 == (char *)0x0) goto code_r0x0c29afde;
              if (iVar8 == 0) goto LAB_0c29a416;
code_r0x0c29aa22:
              uVar6 = 0;
            }
            *(undefined1 *)((int)piVar5 + 0x21) = 0;
            iVar8 = FUN_0c2be414(pcVar19,0x2cbe8ca4);
            if (iVar8 != 0) {
              uVar16 = (uint)*(byte *)(param_2 + 0x110);
              if (uVar16 == 0) goto code_r0x0c29aafa;
              *(undefined1 *)((int)piVar5 + 0x21) = 1;
            }
            pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            if (pcVar19 == (char *)0x0) goto code_r0x0c29af98;
            if (uVar6 != 0) goto LAB_0c29a416;
code_r0x0c29a8fc:
            uVar6 = FUN_0c2be6b0(pcVar19,0,10,piVar5 + 6);
            pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            if (pcVar19 == (char *)0x0) goto code_r0x0c29af9c;
            if (uVar6 != 0) goto LAB_0c29a416;
code_r0x0c29a926:
            iVar8 = (*pcRam200d300c)(pcVar19);
            piVar5[1] = iVar8;
            if (iVar8 == 0) goto code_r0x0c29abee;
            iVar8 = FUN_0c2be474(0x2cbe8bfc,iVar8,9);
            if (iVar8 == 0) {
              iVar8 = FUN_0c2be474(0x2cbe8c08,piVar5[1],7);
              if (iVar8 != 0) {
                *(byte *)(piVar5 + 10) = *(byte *)(piVar5 + 10) | 2;
              }
            }
            else {
              *(byte *)(piVar5 + 10) = *(byte *)(piVar5 + 10) | 1;
            }
            pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            if (pcVar19 == (char *)0x0) goto code_r0x0c29a96a;
code_r0x0c29aaaa:
            iVar9 = (*pcRam200d300c)(pcVar19);
            piVar5[2] = iVar9;
            iVar8 = FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            if (iVar8 == 0) goto code_r0x0c29af8e;
            if ((iVar9 == 0) || (iVar8 = FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8), iVar8 == 0))
            goto LAB_0c29a416;
            iVar8 = 8;
LAB_0c29aae2:
            pcVar19 = (char *)FUN_0ca4ebcc(0,0x2cbbdb90,auStack_a8);
            iVar8 = iVar8 + 1;
            if (pcVar19 == (char *)0x0) goto LAB_0c29a416;
            break;
          case 1:
            goto code_r0x0c29a864;
          case 2:
            goto code_r0x0c29a88c;
          case 3:
            goto code_r0x0c29aa22;
          case 4:
            goto code_r0x0c29a8fc;
          case 5:
            goto code_r0x0c29a926;
          case 6:
            goto code_r0x0c29aaaa;
          default:
            goto LAB_0c29aae2;
          }
        } while( true );
      }
      goto LAB_0c29a416;
    }
  }
  else {
    uVar6 = func_0x0c5975d8(param_5);
    if (uVar6 < 0x1389) {
      uStack_cc = 0;
LAB_0c29a016:
      cVar1 = *param_5;
      if ((cVar1 == '\0') || ((cVar1 != ' ' && (cVar1 != '\t')))) {
        uVar6 = FUN_0ca4e84c(param_5,0x2cbe8b9c);
        pcStack_b4 = param_5;
        if (uVar6 != 0) {
          pcVar13 = param_5 + uVar6;
          pcVar19 = pcVar13;
          do {
            pcVar19 = pcVar19 + -1;
            uVar16 = uVar6 - 1;
            pcStack_b4 = pcVar13;
            if ((*pcVar19 != ' ') && (*pcVar19 != '\t')) {
              if (*pcVar13 == '=') goto LAB_0c29a058;
              if (0xffe < uVar6) {
                uVar7 = 0;
                goto LAB_0c29ac20;
              }
              pcVar19 = (char *)0x0;
              uVar7 = 0;
              uVar14 = uVar7;
              goto LAB_0c29a0b4;
            }
            uVar6 = uVar16;
          } while (uVar16 != 0);
          if (*pcVar13 == '=') {
LAB_0c29a058:
            pcVar19 = pcVar13 + 1;
            uVar7 = FUN_0ca4e84c(pcVar19,0x2cbe8ba4);
            pcStack_b4 = pcVar19 + uVar7;
            if (uVar7 != 0) {
              pcVar13 = pcVar13 + uVar7 + 1;
              do {
                pcVar13 = pcVar13 + -1;
                if ((*pcVar13 != ' ') && (*pcVar13 != '\t')) goto LAB_0c29a42c;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            goto LAB_0c29a088;
          }
          uVar14 = 0;
          uVar7 = 0;
          pcVar19 = (char *)0x0;
          goto LAB_0c29a44c;
        }
        goto LAB_0c29a0de;
      }
      goto LAB_0c29a426;
    }
  }
  (*pcRam200d3014)(piVar5);
  return (int *)0x0;
code_r0x0c29af76:
  iVar11 = 1;
  uVar6 = (uint)(iVar8 == 0);
  goto code_r0x0c29af7e;
code_r0x0c29afde:
  iVar11 = 3;
  uVar6 = (uint)(iVar8 == 0);
  goto code_r0x0c29af7e;
code_r0x0c29aafa:
  FUN_0ca4ebcc(uVar16,0x2cbbdb90,auStack_a8);
  goto LAB_0c29a416;
code_r0x0c29af98:
  iVar11 = 4;
  goto code_r0x0c29af7e;
code_r0x0c29abee:
  iVar8 = FUN_0ca4ebcc(iVar8,0x2cbbdb90,auStack_a8);
  if (iVar8 != 0) {
    iVar8 = (*pcRam200d300c)(0x2ccef414);
    piVar5[2] = iVar8;
    goto LAB_0c29a416;
  }
  bVar21 = true;
code_r0x0c29a96a:
  iVar8 = (*pcRam200d300c)(0x2ccef414);
  piVar5[2] = iVar8;
  if ((iVar8 == 0) || (bVar21)) goto LAB_0c29a416;
  goto code_r0x0c29a126;
code_r0x0c29af8e:
  iVar11 = 7;
  uVar6 = (uint)(iVar9 == 0);
  goto code_r0x0c29af7e;
  while (uVar7 = uVar7 - 1, pcVar19 = pcVar13, uVar7 != 0) {
LAB_0c29a42c:
    pcVar13 = pcVar19 + 1;
    if ((*pcVar19 != ' ') && (*pcVar19 != '\t')) break;
  }
LAB_0c29a088:
  iVar8 = func_0x0c596668(pcVar19,9,uVar7);
  if (iVar8 != 0) {
    FUN_0c299d00(piVar5);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
      return (int *)0x0;
    }
    FUN_0c29ce60(param_1,0x2cbe8ba8);
    return (int *)0x0;
  }
  if (((0xffe < uVar6) || (0xffe < uVar7)) || (uVar14 = param_3, 0x1000 < uVar7 + uVar6)) {
LAB_0c29ac20:
    FUN_0c299d00(piVar5);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
      return (int *)0x0;
    }
    FUN_0c29ce60(param_1,0x2cbe8bc8,uVar6,uVar7);
    return (int *)0x0;
  }
LAB_0c29a0b4:
  uVar16 = uVar6;
  if (uVar6 < 7) {
LAB_0c29a44c:
    if (piVar5[1] != 0) {
      if (uVar7 == 0) {
        if (uVar16 == 6) {
          iVar8 = FUN_0c2be474(0x2cbf0e08,param_5,6);
          if (iVar8 == 0) {
            if (uVar14 != 0) {
              FUN_0c2be474(0x2cbe8d34,param_5,6);
            }
          }
          else {
            if ((uVar4 == 0) && (*(char *)(param_2 + 0x110) != '\0')) goto LAB_0c29a416;
            *(undefined1 *)((int)piVar5 + 0x21) = 1;
          }
          goto LAB_0c29a0de;
        }
        if ((uVar14 == 0) || (uVar16 != 4)) goto LAB_0c29a0de;
      }
      else if (uVar16 != 4) {
        if ((uVar16 != 6) || (iVar8 = FUN_0c2be474(0x2cbe8d34,param_5,6), iVar8 == 0))
        goto LAB_0c29a0de;
        if (*pcVar19 == '.') {
          uVar7 = uVar7 - 1;
          pcVar19 = pcVar19 + 1;
        }
        if (((uVar7 == 9) && (iVar8 = FUN_0c2be474(pcVar19,0x2cbe8c4c,9), iVar8 != 0)) ||
           ((iVar8 = func_0x0c596668(pcVar19,0x2e,uVar7), iVar8 != 0 &&
            (1 < uVar7 - (iVar8 - (int)pcVar19))))) {
          if (param_6 != 0) {
            iVar8 = FUN_0c2a68dc(param_6);
            goto joined_r0x0c29aa4a;
          }
          iVar8 = FUN_0c2a68dc(pcVar19);
LAB_0c29aa6e:
          (*pcRam200d3014)(piVar5[5]);
          iVar9 = FUN_0c2be598(pcVar19,uVar7 + 1);
          piVar5[5] = iVar9;
          if ((iVar9 == 0) || (*(undefined1 *)(iVar9 + uVar7) = 0, piVar5[5] == 0))
          goto LAB_0c29a416;
          if (iVar8 == 0) {
            *(undefined1 *)(piVar5 + 8) = 1;
          }
        }
        else {
          iVar8 = FUN_0c2a68dc(0x2cd054b0);
          param_6 = 0x2cd054b0;
joined_r0x0c29aa4a:
          if (iVar8 == 0) {
            uVar6 = func_0x0c5975d8(param_6);
            if (uVar7 <= uVar6) {
              iVar11 = (uVar6 - uVar7) + param_6;
              iVar9 = FUN_0c2be474(pcVar19,iVar11,uVar7);
              if ((iVar9 != 0) && ((uVar7 == uVar6 || (*(char *)(iVar11 + -1) == '.'))))
              goto LAB_0c29aa6e;
            }
          }
          else {
            iVar9 = FUN_0ca4eea8(pcVar19,param_6,uVar7);
            if ((iVar9 == 0) && (uVar6 = func_0x0c5975d8(param_6), uVar7 == uVar6))
            goto LAB_0c29aa6e;
          }
          uStack_cc = param_3;
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe8c58,pcVar19);
          }
        }
        goto LAB_0c29a0de;
      }
      iVar8 = FUN_0c2be474(0x2cc09a88,param_5,4);
      if (iVar8 != 0) {
        (*pcRam200d3014)(piVar5[3]);
        iVar8 = FUN_0c2be598(pcVar19,uVar7 + 1);
        piVar5[3] = iVar8;
        if ((iVar8 == 0) || (*(undefined1 *)(iVar8 + uVar7) = 0, piVar5[3] == 0)) goto LAB_0c29a416;
        (*pcRam200d3014)(piVar5[4]);
        iVar8 = FUN_0c299f24(piVar5[3]);
        piVar5[4] = iVar8;
        if (iVar8 == 0) goto LAB_0c29a416;
      }
      goto LAB_0c29a0de;
    }
  }
  else {
    if ((*param_5 == '_') && (param_5[1] == '_')) {
      iVar8 = FUN_0c2be474(0x2cbe8bfc,param_5,9);
      if (iVar8 == 0) {
        iVar8 = FUN_0c2be474(0x2cbe8c08,param_5,7);
        if (iVar8 == 0) goto LAB_0c29a0c2;
        *(byte *)(piVar5 + 10) = *(byte *)(piVar5 + 10) | 2;
        iVar8 = piVar5[1];
      }
      else {
        *(byte *)(piVar5 + 10) = *(byte *)(piVar5 + 10) | 1;
        iVar8 = piVar5[1];
      }
    }
    else {
LAB_0c29a0c2:
      iVar8 = piVar5[1];
    }
    if (iVar8 != 0) {
      if (uVar7 == 0) {
        if (uVar6 == 8) {
          iVar8 = FUN_0c2be474(0x2cbe8c40,param_5,8);
          if (iVar8 != 0) {
            *(undefined1 *)((int)piVar5 + 0x23) = 1;
          }
          goto LAB_0c29a0de;
        }
        if (uVar14 == 0) goto LAB_0c29a0de;
      }
      if ((uVar6 != 7) || (iVar8 = FUN_0c2be474(0x2cbf4c2c,param_5,7), iVar8 != 0))
      goto LAB_0c29a0de;
      iVar8 = FUN_0c2be474(0x2cbe8c88,param_5,7);
      if (iVar8 == 0) {
        iVar8 = FUN_0c2be474(0x2cbe8c90,param_5,7);
        if (((iVar8 == 0) || (piVar5[6] != 0 || piVar5[7] != 0)) || (0x7f < uVar7))
        goto LAB_0c29a0de;
        func_0x0c595e30(auStack_a8,pcVar19,uVar7);
        *(undefined1 *)(uVar7 + (int)auStack_a8) = 0;
        lVar23 = FUN_0c2b73b4(auStack_a8);
        if (lVar23 != 0) {
          if (lVar23 < 0) {
            piVar5[6] = 0;
            piVar5[7] = 0;
          }
          else {
            *(longlong *)(piVar5 + 6) = lVar23;
          }
          goto LAB_0c29a0de;
        }
      }
      else {
        if (*pcVar19 == '\"') {
          pcVar19 = pcVar19 + 1;
        }
        iVar8 = FUN_0c2be6b0(pcVar19,0,10,piVar5 + 6);
        if (iVar8 == 1) {
LAB_0c29ada2:
          piVar5[6] = -1;
          piVar5[7] = 0x7fffffff;
          goto LAB_0c29a0de;
        }
        if (iVar8 != 2) {
          if (iVar8 != 0) goto LAB_0c29a0de;
          uVar6 = piVar5[6];
          iVar8 = piVar5[7];
          if (uVar6 != 0 || iVar8 != 0) {
            bVar21 = ~(uint)lVar22 < uVar6;
            iVar9 = 0x7fffffff - (int)((ulonglong)lVar22 >> 0x20);
            if ((int)((iVar9 - iVar8) - (uint)bVar21) < 0 ==
                (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar21))) {
              *(longlong *)(piVar5 + 6) = lVar22 + *(longlong *)(piVar5 + 6);
              goto LAB_0c29a0de;
            }
            goto LAB_0c29ada2;
          }
        }
      }
      piVar5[6] = 1;
      piVar5[7] = 0;
      goto LAB_0c29a0de;
    }
  }
  if (uVar14 == 0) goto LAB_0c29a416;
  (*pcRam200d3014)(0);
  iVar8 = FUN_0c2be598(param_5,uVar16 + 1);
  piVar5[1] = iVar8;
  if (iVar8 != 0) {
    *(undefined1 *)(iVar8 + uVar16) = 0;
  }
  (*pcRam200d3014)(piVar5[2]);
  iVar8 = FUN_0c2be598(pcVar19,uVar7 + 1);
  piVar5[2] = iVar8;
  if (iVar8 != 0) {
    *(undefined1 *)(iVar8 + uVar7) = 0;
  }
  if ((piVar5[1] == 0) || (iVar8 = piVar5[2], iVar8 == 0)) goto LAB_0c29a416;
  iVar9 = FUN_0ca4e84c(iVar8,0x2cd96b14);
  if ((*(char *)(iVar8 + iVar9) != '\0') ||
     (iVar9 = piVar5[1], iVar8 = FUN_0ca4e84c(iVar9,0x2cd96b14), *(char *)(iVar9 + iVar8) != '\0'))
  {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbe8c10);
    }
    goto LAB_0c29a416;
  }
LAB_0c29a0de:
  cVar1 = *pcStack_b4;
  param_5 = pcStack_b4;
  while( true ) {
    if (cVar1 == '\0') goto LAB_0c29a0f4;
    if ((cVar1 != ' ') && (cVar1 != '\t')) break;
    param_5 = param_5 + 1;
    cVar1 = *param_5;
  }
  if (cVar1 != ';') goto LAB_0c29a0f4;
LAB_0c29a426:
  param_5 = param_5 + 1;
  goto LAB_0c29a016;
LAB_0c29a0f4:
  if (uStack_cc != 0) goto LAB_0c29a416;
  if ((piVar5[5] == 0) && (param_6 != 0)) {
    iVar8 = (*pcRam200d300c)(param_6);
    piVar5[5] = iVar8;
    if (iVar8 == 0) goto LAB_0c29a416;
  }
  if ((piVar5[3] == 0) && (param_7 != 0)) {
    iVar8 = FUN_0ca4edf8(param_7,0x3f);
    if (iVar8 == 0) {
      iVar8 = FUN_0ca4eed4(param_7,0x2f);
    }
    else {
      iVar8 = FUN_0c29c66c(param_7,0x2f,iVar8 - param_7);
    }
    if (iVar8 != 0) {
      iVar9 = (iVar8 - param_7) + 1;
      iVar8 = (*pcRam200d3018)((iVar8 - param_7) + 2);
      piVar5[3] = iVar8;
      if (iVar8 == 0) goto LAB_0c29a416;
      func_0x0c595e30(iVar8,param_7,iVar9);
      *(undefined1 *)(piVar5[3] + iVar9) = 0;
      iVar8 = FUN_0c299f24(piVar5[3]);
      piVar5[4] = iVar8;
      if (iVar8 == 0) goto LAB_0c29a416;
    }
  }
  if (piVar5[1] == 0) goto LAB_0c29a416;
  *(char *)(param_1 + 0x124) = *(char *)(param_1 + 0x124) + '\x01';
  goto code_r0x0c29a126;
code_r0x0c29af9c:
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  iVar11 = 5;
code_r0x0c29af7e:
  if ((uVar6 != 0) || (iVar11 != 7)) goto LAB_0c29a416;
code_r0x0c29a126:
  uVar6 = (uint)*(byte *)(piVar5 + 10);
  if ((int)(uVar6 << 0x1f) < 0) {
    if (*(char *)((int)piVar5 + 0x21) == '\0') goto LAB_0c29a416;
    if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c29a13e;
  }
  else if ((int)(uVar6 << 0x1e) < 0) {
    if (*(char *)((int)piVar5 + 0x21) == '\0') goto LAB_0c29a416;
LAB_0c29a13e:
    if (((piVar5[3] == 0) || (iVar8 = func_0x0c597140(piVar5[3],0x2cbef188), iVar8 != 0)) ||
       ((char)piVar5[8] != '\0')) goto LAB_0c29a416;
  }
  if (((*(char *)(param_2 + 0x110) == '\0') && (*(char *)(param_2 + 0x111) != '\0')) &&
     (piVar5[6] == 0 && piVar5[7] == 0)) {
LAB_0c29a416:
    FUN_0c299d00(piVar5);
    return (int *)0x0;
  }
  *(char *)((int)piVar5 + 0x22) = *(char *)(param_2 + 0x110);
  iVar8 = *(int *)(param_2 + 0x10c) + 1;
  *(int *)(param_2 + 0x10c) = iVar8;
  piVar5[9] = iVar8;
  if (param_4 == 0) {
    FUN_0c299d58(param_2);
  }
  iVar8 = FUN_0c299ea8(piVar5[5]);
  piVar20 = *(int **)(param_2 + iVar8 * 4);
  if (piVar20 == (int *)0x0) {
    if ((*(char *)(param_2 + 0x110) != '\0') &&
       ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      uVar12 = 0x2cbe8b94;
      uVar6 = 0;
LAB_0c29a2a0:
      FUN_0c29ce60(param_1,0x2cbe8cfc,uVar12,piVar5[1],piVar5[2],piVar5[5],piVar5[3]);
      if (uVar6 != 0) goto LAB_0c29a2c6;
      if (piVar20 != (int *)0x0) goto LAB_0c29abdc;
    }
    *(int **)(param_2 + iVar8 * 4) = piVar5;
  }
  else {
    if (uVar4 == 0) {
      piVar17 = (int *)0x0;
      piVar18 = (int *)0x0;
      piVar3 = piVar20;
LAB_0c29ac54:
      piVar20 = piVar3;
      iVar9 = FUN_0c2be414(piVar20[1],piVar5[1]);
      if (iVar9 != 0) {
        if (piVar20[5] == 0) {
          if (piVar5[5] == 0) goto LAB_0c29ac74;
        }
        else if ((piVar5[5] != 0) && (iVar9 = FUN_0c2be414(), iVar9 != 0)) {
LAB_0c29ac74:
          if ((piVar20[4] != 0) &&
             (((piVar5[4] != 0 && (*(char *)((int)piVar20 + 0x21) != '\0')) &&
              (*(char *)((int)piVar5 + 0x21) == '\0')))) {
            iVar9 = FUN_0ca4edf8(piVar20[4] + 1,0x2f);
            if (iVar9 == 0) {
              iVar9 = func_0x0c5975d8(piVar20[4]);
              iVar11 = piVar20[4];
            }
            else {
              iVar11 = piVar20[4];
              iVar9 = iVar9 - iVar11;
            }
            iVar9 = FUN_0c2be474(iVar11,piVar5[4],iVar9);
            if (iVar9 != 0) {
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_1,0x2cbe8cb4,piVar5[1],piVar5[5]);
              }
              goto LAB_0c29a416;
            }
          }
        }
      }
      if ((piVar17 == (int *)0x0) && (iVar9 = FUN_0c2be414(piVar20[1],piVar5[1]), iVar9 != 0)) {
        if (piVar20[5] == 0) {
          if (piVar5[5] != 0) goto LAB_0c29ad04;
LAB_0c29ad16:
          iVar9 = piVar20[4];
          iVar11 = piVar5[4];
          if (iVar9 != 0) {
            if ((iVar11 == 0) || (iVar9 = FUN_0c2be414(), iVar9 == 0)) goto LAB_0c29ad06;
            iVar9 = piVar20[4];
            iVar11 = piVar5[4];
          }
          if ((iVar9 == 0) == (iVar11 == 0)) {
            uVar4 = (uint)*(byte *)((int)piVar5 + 0x22);
            piVar17 = piVar5;
            piVar18 = piVar20;
            if (uVar4 != 0) goto LAB_0c29acd2;
            if (*(char *)((int)piVar20 + 0x22) != '\0') goto LAB_0c29a416;
            uVar4 = 1;
            goto LAB_0c29acd2;
          }
        }
        else {
          if (((piVar5[5] != 0) && (iVar9 = FUN_0c2be414(), iVar9 != 0)) &&
             ((char)piVar20[8] == (char)piVar5[8])) goto LAB_0c29ad16;
LAB_0c29ad04:
          if (uVar4 != 0) goto LAB_0c29ad16;
        }
LAB_0c29ad06:
        uVar4 = 0;
      }
LAB_0c29acd2:
      uVar6 = uVar4;
      piVar3 = (int *)*piVar20;
      if ((int *)*piVar20 == (int *)0x0) goto LAB_0c29a21e;
      goto LAB_0c29ac54;
    }
    piVar18 = (int *)0x0;
    piVar17 = (int *)0x0;
    uVar6 = 0;
    piVar3 = piVar20;
    while( true ) {
      piVar20 = piVar3;
      iVar9 = FUN_0c2be414(piVar20[1],piVar5[1]);
      if (((iVar9 != 0) && (piVar20[5] != 0)) && (piVar5[5] != 0)) {
        FUN_0c2be414();
      }
      if (piVar17 != (int *)0x0) break;
      iVar9 = FUN_0c2be414(piVar20[1],piVar5[1]);
      if (iVar9 != 0) {
        if (piVar20[5] == 0) {
          if (piVar5[5] != 0) goto LAB_0c29ab42;
LAB_0c29ab4c:
          iVar9 = piVar20[4];
          iVar11 = piVar5[4];
          if (iVar9 != 0) {
            if ((iVar11 == 0) || (iVar9 = FUN_0c2be414(), iVar9 == 0)) goto LAB_0c29ab44;
            iVar9 = piVar20[4];
            iVar11 = piVar5[4];
          }
          if ((iVar9 == 0) == (iVar11 == 0)) {
            uVar6 = (uint)*(byte *)((int)piVar5 + 0x22);
            piVar17 = piVar5;
            piVar18 = piVar20;
            if ((*(byte *)((int)piVar5 + 0x22) != 0) ||
               (uVar6 = uVar4, *(char *)((int)piVar20 + 0x22) == '\0')) goto LAB_0c29ab14;
            goto LAB_0c29a416;
          }
        }
        else {
          if (((piVar5[5] != 0) && (iVar9 = FUN_0c2be414(), iVar9 != 0)) &&
             ((char)piVar20[8] == (char)piVar5[8])) goto LAB_0c29ab4c;
LAB_0c29ab42:
          if (uVar6 != 0) goto LAB_0c29ab4c;
        }
LAB_0c29ab44:
        uVar6 = 0;
      }
LAB_0c29ab14:
      piVar3 = (int *)*piVar20;
      if ((int *)*piVar20 == (int *)0x0) goto LAB_0c29a21e;
    }
    piVar3 = (int *)*piVar20;
    if ((int *)*piVar20 == (int *)0x0) goto LAB_0c29a224;
    do {
      piVar20 = piVar3;
      iVar9 = FUN_0c2be414(piVar20[1],piVar5[1]);
      if (((iVar9 != 0) && (piVar20[5] != 0)) && (piVar5[5] != 0)) {
        FUN_0c2be414();
      }
      piVar3 = (int *)*piVar20;
    } while ((int *)*piVar20 != (int *)0x0);
LAB_0c29a21e:
    if (piVar17 != (int *)0x0) {
LAB_0c29a224:
      *piVar17 = *piVar18;
      piVar17[9] = piVar18[9];
      (*pcRam200d3014)(piVar18[1]);
      (*pcRam200d3014)(piVar18[2]);
      (*pcRam200d3014)(piVar18[5]);
      (*pcRam200d3014)(piVar18[3]);
      (*pcRam200d3014)(piVar18[4]);
      iVar9 = piVar17[1];
      iVar11 = piVar17[2];
      iVar15 = piVar17[3];
      *piVar18 = *piVar17;
      piVar18[1] = iVar9;
      piVar18[2] = iVar11;
      piVar18[3] = iVar15;
      iVar9 = piVar17[5];
      iVar11 = piVar17[6];
      iVar15 = piVar17[7];
      piVar18[4] = piVar17[4];
      piVar18[5] = iVar9;
      piVar18[6] = iVar11;
      piVar18[7] = iVar15;
      pcVar2 = pcRam200d3014;
      iVar9 = piVar17[9];
      iVar11 = piVar17[10];
      iVar15 = piVar17[0xb];
      piVar18[8] = piVar17[8];
      piVar18[9] = iVar9;
      piVar18[10] = iVar11;
      piVar18[0xb] = iVar15;
      (*pcVar2)(piVar17);
      piVar5 = piVar18;
    }
    if ((*(char *)(param_2 + 0x110) != '\0') &&
       ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      uVar12 = 0x2cbe8b94;
      if (uVar6 != 0) {
        uVar12 = 0x2cbe8b88;
      }
      goto LAB_0c29a2a0;
    }
    if (uVar6 != 0) goto LAB_0c29a2c6;
LAB_0c29abdc:
    *piVar20 = (int)piVar5;
  }
  *(int *)(param_2 + 0x108) = *(int *)(param_2 + 0x108) + 1;
LAB_0c29a2c6:
  uVar4 = piVar5[6];
  iVar8 = piVar5[7];
  if (uVar4 == 0 && iVar8 == 0) {
    return piVar5;
  }
  iVar9 = *(int *)(param_2 + 0x104);
  bVar21 = uVar4 < *(uint *)(param_2 + 0x100);
  if ((int)((iVar8 - iVar9) - (uint)bVar21) < 0 !=
      (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)bVar21))) {
    *(uint *)(param_2 + 0x100) = uVar4;
    *(int *)(param_2 + 0x104) = iVar8;
    return piVar5;
  }
  return piVar5;
}


