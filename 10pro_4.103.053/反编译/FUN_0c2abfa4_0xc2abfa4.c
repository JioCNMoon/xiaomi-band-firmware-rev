// FUN_0c2abfa4 @ 0xc2abfa4  (thumb)

int FUN_0c2abfa4(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *pbVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  undefined4 uVar26;
  undefined4 *puVar27;
  int *piStack_5b4;
  int *piStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  char cStack_599;
  undefined2 uStack_598;
  undefined1 uStack_596;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined1 uStack_548;
  undefined1 auStack_544 [32];
  undefined1 auStack_524 [32];
  undefined1 auStack_504 [32];
  undefined1 auStack_4e4 [44];
  char acStack_4b8 [68];
  char acStack_474 [68];
  char acStack_430 [68];
  char acStack_3ec [68];
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 uStack_398;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined1 uStack_35c;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined1 uStack_30c;
  char acStack_2c0 [152];
  int aiStack_228 [2];
  undefined1 auStack_220 [508];
  
  iVar20 = *(int *)(param_1 + 0x18);
  func_0x0c596e18(acStack_4b8,0,0x41);
  func_0x0c596e18(acStack_474,0,0x41);
  func_0x0c596e18(acStack_430,0,0x41);
  func_0x0c596e18(acStack_3ec,0,0x41);
  iVar23 = *(int *)(iVar20 + 0x50);
  uStack_594 = 0;
  func_0x0c596e18(acStack_2c0,0,0x97);
  iVar22 = *(int *)(param_1 + 0xccc);
  if (iVar22 == 0) {
    iVar22 = 0x2ccef414;
  }
  func_0x0c596e18(auStack_524,0,0x20);
  func_0x0c596e18(auStack_504,0,0x20);
  iVar3 = FUN_0c2bea40(param_1,0x2cbea518,0xd);
  if (iVar3 != 0) {
    return 0;
  }
  FUN_0c29e2c0(auStack_588,0x19000);
  FUN_0c29e2c0(auStack_568,0x19000);
  FUN_0c29e2c0(auStack_578,0x19000);
  iVar3 = *(int *)(param_1 + 0x5d4);
  if (iVar3 == 0) {
    iVar3 = 0x2cbeaf74;
  }
  FUN_0ca46c20(iVar3,0x2cbeaf7c,acStack_4b8,acStack_474,acStack_430,acStack_3ec);
  iVar3 = 0;
  if (acStack_4b8[0] == '\0') {
    FUN_0c29cd8c(param_1,0x2cbeaf9c);
    iVar6 = 0x2b;
    iVar20 = 0;
    iVar23 = 0;
    iVar5 = 0;
    iStack_5ac = 0;
    iStack_5a8 = 0;
    goto LAB_0c2ac21a;
  }
  if (acStack_474[0] == '\0') {
    func_0x0c596378(acStack_474,acStack_4b8);
  }
  if (acStack_3ec[0] != '\0') goto LAB_0c2ac0a0;
  iVar5 = FUN_0ca4edf8(iVar23,0x2e);
  if (iVar5 == 0) {
    FUN_0c29cd8c(param_1,0x2cbeafc4);
  }
  else {
    uVar17 = iVar5 - iVar23;
    if (uVar17 < 0x41) {
      FUN_0ca4ee20(acStack_3ec,iVar23,uVar17);
      acStack_3ec[uVar17] = '\0';
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbeb024,acStack_3ec);
      }
      if (acStack_430[0] != '\0') {
LAB_0c2ac0a0:
        FUN_0c2a93ec(param_1,iVar20,&uStack_594,&cStack_599);
        iVar20 = FUN_0c2be414(acStack_4b8,0x2cbeb0d4);
        if (iVar20 == 0) {
          uVar4 = FUN_0c2b0b2c(aiStack_228,0x52,0x2cbeb0dc,acStack_474);
          iVar5 = FUN_0c2bea40(param_1,aiStack_228,uVar4);
          iVar20 = 0;
          if (iVar5 == 0) goto LAB_0c2ac44c;
LAB_0c2ac0e8:
          iVar5 = FUN_0ca4edf8(iVar5,0x3a);
          if (iVar5 == 0) goto LAB_0c2ac29c;
          pcVar21 = (char *)(iVar5 + 1);
          cVar16 = *(char *)(iVar5 + 1);
          while ((cVar16 != '\0' && ((cVar16 == ' ' || (cVar16 == '\t'))))) {
            pcVar21 = pcVar21 + 1;
            cVar16 = *pcVar21;
          }
          iVar20 = func_0x0c5975d8(pcVar21);
          if (iVar20 != 0) {
            pcVar14 = pcVar21 + iVar20;
            do {
              pcVar14 = pcVar14 + -1;
              iVar5 = iVar20 + -1;
              if ((*pcVar14 != ' ') && (*pcVar14 != '\t')) break;
              iVar20 = iVar5;
            } while (iVar5 != 0);
          }
LAB_0c2ac130:
          piStack_5b4 = aiStack_228;
          FUN_0ca4fa14(&uStack_590);
          iVar6 = FUN_0c2b7404(uStack_590,uStack_58c,auStack_4e4);
          if (iVar6 == 0) {
            iVar5 = FUN_0ca4f288(&uStack_558,0x11,0x2cbeb11c,auStack_4e4);
            if (iVar5 == 0) {
              iVar6 = 0x1b;
              iVar20 = 0;
              iVar23 = 0;
              iVar5 = 0;
              iStack_5ac = 0;
              iStack_5a8 = 0;
              goto LAB_0c2ac21a;
            }
            uVar4 = func_0x0c5975d8(acStack_474);
            FUN_0c2be50c(acStack_474,acStack_474,uVar4);
            acStack_474[0] = FUN_0c2be3ec(acStack_474[0]);
            FUN_0c2b0b2c(&uStack_364,0x48,0x2cbeb12c,acStack_474);
            FUN_0c2be50c(acStack_474,acStack_474,1);
            puVar27 = &uStack_558;
            FUN_0c2b0b2c(&uStack_31c,0x5a,0x2cbeb138,acStack_474,puVar27);
            iVar5 = FUN_0c2bea40(param_1,0x2cd512c4,4);
            if (iVar5 != 0) {
              piVar7 = (int *)0x0;
              if (acStack_2c0[0] != '\0') {
LAB_0c2ac6da:
                piStack_5b0 = (int *)FUN_0c2bcf8c(piVar7,acStack_2c0);
                if (piStack_5b0 != (int *)0x0) {
LAB_0c2ac6c8:
                  piVar24 = *(int **)(param_1 + 0x208);
                  piVar7 = piStack_5b0;
                  if (piVar24 == (int *)0x0) goto LAB_0c2ac4ea;
                  goto LAB_0c2ac3e8;
                }
                FUN_0c2bcfd8(piVar7);
LAB_0c2ac6f0:
                iVar6 = 0x1b;
                iVar20 = 0;
                iVar23 = 0;
                iVar5 = 0;
                iStack_5ac = 0;
                iStack_5a8 = 0;
                goto LAB_0c2ac21a;
              }
              piVar24 = *(int **)(param_1 + 0x208);
              if (piVar24 != (int *)0x0) {
                piStack_5b0 = (int *)0x0;
LAB_0c2ac3e8:
                do {
                  pcVar14 = (char *)FUN_0ca4edf8(*piVar24,0x3a);
                  piVar7 = piStack_5b0;
                  if (((pcVar14 != (char *)0x0) ||
                      (pcVar14 = (char *)FUN_0ca4edf8(*piVar24,0x3b), pcVar14 != (char *)0x0)) &&
                     ((*pcVar14 != ':' || (pcVar14[1] != '\0')))) {
                    pbVar19 = (byte *)(pcVar14 + 1);
                    do {
                      do {
                        pbVar15 = pbVar19;
                        uVar17 = (uint)*pbVar15;
                        pbVar19 = pbVar15 + 1;
                      } while (uVar17 == 0x20);
                    } while (uVar17 - 9 < 5);
                    if ((uVar17 != 0) || ((byte *)(pcVar14 + 1) == pbVar15)) {
                      iVar23 = (*pcRam200d300c)(*piVar24);
                      if (iVar23 == 0) {
                        iStack_5ac = 0;
                        goto LAB_0c2ac65c;
                      }
                      pcVar14[iVar23 - *piVar24] = ':';
                      piVar7 = (int *)FUN_0c2bcf5c(piStack_5b0,iVar23);
                      if (piVar7 == (int *)0x0) {
                        (*pcRam200d3014)(iVar23);
                        FUN_0c2bcfd8(piStack_5b0);
                        goto LAB_0c2ac6f0;
                      }
                    }
                  }
                  piVar24 = (int *)piVar24[1];
                  piStack_5b0 = piVar7;
                } while (piVar24 != (int *)0x0);
                if (piVar7 != (int *)0x0) {
LAB_0c2ac4ea:
                  iVar23 = FUN_0ca4e84c(*piVar7,0x2cd054b0);
                  FUN_0c2be50c(*piVar7,*piVar7,iVar23);
                  iVar5 = *piVar7 + iVar23;
                  if (*(char *)(*piVar7 + iVar23) != '\0') {
                    pcVar8 = (char *)(iVar5 + 1);
                    cVar16 = *(char *)(iVar5 + 1);
                    pcVar14 = pcVar8;
                    while (cVar16 != '\0') {
                      if ((cVar16 != ' ') && (pcVar9 = pcVar8, cVar16 != '\t')) goto LAB_0c2ac522;
                      pcVar14 = pcVar14 + 1;
                      cVar16 = *pcVar14;
                    }
                    goto LAB_0c2ac53c;
                  }
                  goto LAB_0c2ac4e4;
                }
              }
              piStack_5b0 = (int *)0x0;
LAB_0c2ac55a:
              uVar4 = func_0x0c5975d8(&uStack_364);
              iVar23 = FUN_0c2bea40(param_1,&uStack_364,uVar4);
              if ((iVar23 == 0) && (iVar23 = FUN_0c2bea40(param_1,0x2cbe2758,4), iVar23 == 0)) {
                piVar7 = (int *)FUN_0c2bcf8c(piStack_5b0,&uStack_31c);
                if (piVar7 == (int *)0x0) {
LAB_0c2acc9c:
                  FUN_0c2bcfd8(piStack_5b0);
                  goto LAB_0c2ac6f0;
                }
                iStack_5ac = FUN_0c2b2178(0x2cbeb154,&uStack_364,&uStack_558);
                piStack_5b0 = piVar7;
              }
              else {
                iVar23 = FUN_0ca4edf8(iVar23,0x3a);
                if (iVar23 == 0) goto LAB_0c2acc9c;
                pcVar14 = (char *)(iVar23 + 1);
                do {
                  do {
                    pcVar8 = pcVar14;
                    pcVar14 = pcVar8 + 1;
                  } while (*pcVar8 == ' ');
                } while (*pcVar8 == '\t');
                FUN_0ca4ee20(&uStack_558,pcVar8,0x10);
                uStack_548 = 0;
                iStack_5ac = 0;
              }
              if (piStack_5b0 == (int *)0x0) {
                FUN_0c2bcfd8(0);
              }
              else {
LAB_0c2ac5ac:
                do {
                  bVar1 = false;
                  piVar7 = piStack_5b0;
                  do {
                    piVar24 = (int *)piVar7[1];
                    while( true ) {
                      if (piVar24 == (int *)0x0) goto LAB_0c2ac5da;
                      iVar23 = func_0x0c597140(*piVar7,*piVar24);
                      if (iVar23 < 1) break;
                      iVar23 = *piVar7;
                      *piVar7 = *piVar24;
                      *piVar24 = iVar23;
                      piVar7 = (int *)piVar7[1];
                      if (piVar7 == (int *)0x0) goto LAB_0c2ac5ac;
                      piVar24 = (int *)piVar7[1];
                      bVar1 = true;
                    }
                    piVar7 = (int *)piVar7[1];
                  } while (piVar7 != (int *)0x0);
LAB_0c2ac5da:
                  piVar7 = piStack_5b0;
                } while (bVar1);
                do {
                  iVar23 = FUN_0c29e3f8(auStack_588,*piVar7);
                  if ((iVar23 != 0) || (iVar23 = FUN_0c29e3f8(auStack_588,0x2cd03408), iVar23 != 0))
                  goto LAB_0c2ac65c;
                  puVar10 = (undefined1 *)FUN_0ca4edf8(*piVar7,0x3a);
                  if (puVar10 != (undefined1 *)0x0) {
                    *puVar10 = 0;
                  }
                  if (((piStack_5b0 != piVar7) &&
                      (iVar23 = FUN_0c29e3f8(auStack_578,0x2cbf3948), iVar23 != 0)) ||
                     (iVar23 = FUN_0c29e3f8(auStack_578,*piVar7), iVar23 != 0)) goto LAB_0c2ac65c;
                  piVar24 = piVar7 + 1;
                  piVar7 = (int *)*piVar24;
                } while ((int *)*piVar24 != (int *)0x0);
                FUN_0c2bcfd8(piStack_5b0);
              }
              if (acStack_2c0[0] != '\0') {
                iVar23 = func_0x0c5975d8(acStack_2c0);
                *(undefined2 *)(acStack_2c0 + iVar23) = uRam2ccf4404;
                acStack_2c0[iVar23 + 2] = cRam2ccf4406;
              }
              iVar23 = *(int *)(param_1 + 0xc30);
              uStack_364 = uStack_558;
              uStack_360 = uStack_554;
              uStack_35c = 0;
              if (iVar23 != 0) {
                piVar7 = piStack_5b4;
                iVar5 = 0;
                do {
                  *piVar7 = iVar23;
                  iVar25 = iVar5 + 1;
                  iVar6 = FUN_0ca4edf8(iVar23,0x26);
                  if (iVar6 == 0) {
                    iVar23 = func_0x0c5975d8(iVar23);
                    piVar7[1] = iVar23;
                    if (iVar25 != 0x40) {
                      func_0x0c596c98(piStack_5b4,iVar25,8,0xc2abf75);
                      puVar10 = auStack_220;
                      iVar23 = 0;
                      goto LAB_0c2ac872;
                    }
                    break;
                  }
                  piVar7[1] = iVar6 - iVar23;
                  iVar23 = iVar6 + 1;
                  piVar7 = piVar7 + 2;
                  iVar5 = iVar25;
                } while (iVar25 != 0x40);
                iVar20 = 0;
                FUN_0c29cd8c(param_1,0x2cbeb160);
                iVar6 = 3;
                iVar23 = 0;
                iVar5 = 0;
                iStack_5a8 = 0;
                goto LAB_0c2ac21a;
              }
              goto LAB_0c2ac9e0;
            }
            if (*(int *)(param_1 + 0xcbc) == 0) {
              uVar17 = func_0x0c5975d8(iVar23);
              if (uVar17 < 0x100) {
                FUN_0c2b0b2c(piStack_5b4,0x105,0x2cbeb14c,iVar23,puVar27);
                goto LAB_0c2ac6b2;
              }
LAB_0c2ac73c:
              iVar6 = 3;
            }
            else {
              uVar17 = func_0x0c5975d8();
              if (0x105 < uVar17) goto LAB_0c2ac73c;
              func_0x0c596378(piStack_5b4,*(undefined4 *)(param_1 + 0xcbc));
              iVar23 = FUN_0ca4e84c(piStack_5b4,0x2cbeb148);
              *(undefined1 *)((int)piStack_5b4 + iVar23) = 0;
LAB_0c2ac6b2:
              piVar7 = (int *)FUN_0c2bcf8c(0,piStack_5b4);
              if (piVar7 != (int *)0x0) {
                piStack_5b0 = piVar7;
                if (acStack_2c0[0] != '\0') goto LAB_0c2ac6da;
                goto LAB_0c2ac6c8;
              }
              iVar6 = 0x1b;
            }
            FUN_0c2bcfd8(0);
            iVar20 = 0;
            iVar5 = 0;
            iVar3 = 0;
            iVar23 = 0;
            iStack_5ac = 0;
            iStack_5a8 = 0;
            goto LAB_0c2ac21a;
          }
        }
        else {
          iVar20 = FUN_0c2be414(acStack_3ec,0x2cbeb0d8);
          if (iVar20 != 0) {
            iVar20 = 1;
          }
          uVar4 = FUN_0c2b0b2c(aiStack_228,0x52,0x2cbeb0dc,acStack_474);
          iVar5 = FUN_0c2bea40(param_1,aiStack_228,uVar4);
          if (iVar5 != 0) goto LAB_0c2ac0e8;
LAB_0c2ac29c:
          if (iVar20 != 0) {
            if ((cStack_599 == '\0') || (cStack_599 == '\x05')) {
LAB_0c2ac4c2:
              iVar20 = *(int *)(param_1 + 0x150);
              iVar5 = iVar20;
              if (iVar20 != 0) {
LAB_0c2ac2c6:
                iVar5 = *(int *)(param_1 + 0x158);
                if (*(int *)(param_1 + 0x15c) < 0) {
                  iVar5 = func_0x0c5975d8(iVar20,iVar20,*(int *)(param_1 + 0x158));
                }
              }
LAB_0c2ac2d2:
              iVar6 = FUN_0c2bcc94(auStack_544,iVar20,iVar5);
              if (iVar6 != 0) goto LAB_0c2ac20e;
              FUN_0c29f0c8(auStack_544,0x20,&uStack_3a8,0x41);
            }
            else {
              if (cStack_599 == '\x01') {
                iVar20 = *(int *)(param_1 + 0x150);
                if (iVar20 != 0) goto LAB_0c2ac2c6;
                iVar5 = 0;
                if (*(int *)(param_1 + 0x1e0) != 0 || *(int *)(param_1 + 0x1e4) != 0)
                goto LAB_0c2ac758;
                goto LAB_0c2ac2d2;
              }
              if (*(int *)(param_1 + 0x1e0) == 0 && *(int *)(param_1 + 0x1e4) == 0)
              goto LAB_0c2ac4c2;
LAB_0c2ac758:
              uStack_398 = 0;
              uStack_3a8 = uRam2cbeb0f0;
              uStack_3a4 = uRam2cbeb0f4;
              uStack_3a0 = uRam2cbeb0f8;
              uStack_39c = uRam2cbeb0fc;
            }
            FUN_0c2b0b2c(acStack_2c0,0x95,0x2cbeb104,acStack_474,&uStack_3a8);
LAB_0c2ac304:
            pcVar21 = (char *)&uStack_3a8;
            iVar20 = func_0x0c5975d8(pcVar21);
            goto LAB_0c2ac130;
          }
LAB_0c2ac44c:
          iVar20 = *(int *)(param_1 + 0x150);
          if (iVar20 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(param_1 + 0x158);
            if (*(int *)(param_1 + 0x15c) < 0) {
              uVar4 = func_0x0c5975d8(iVar20,iVar20,uVar4);
            }
          }
          iVar6 = FUN_0c2bcc94(auStack_544,iVar20,uVar4);
          if (iVar6 == 0) {
            FUN_0c29f0c8(auStack_544,0x20,&uStack_3a8,0x41);
            goto LAB_0c2ac304;
          }
        }
LAB_0c2ac20e:
        iVar20 = 0;
        iVar23 = 0;
        iVar5 = 0;
        iStack_5ac = 0;
        iStack_5a8 = 0;
        goto LAB_0c2ac21a;
      }
      iVar5 = iVar5 + 1;
      iVar6 = FUN_0ca4edf8(iVar5,0x2e);
      if (iVar6 == 0) {
        FUN_0c29cd8c(param_1,0x2cbeb04c);
      }
      else {
        uVar17 = iVar6 - iVar5;
        if (uVar17 < 0x41) {
          FUN_0ca4ee20(acStack_430,iVar5,uVar17);
          acStack_430[uVar17] = '\0';
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbeb0ac,acStack_430);
          }
          goto LAB_0c2ac0a0;
        }
        FUN_0c29cd8c(param_1,0x2cbeb084);
      }
    }
    else {
      FUN_0c29cd8c(param_1,0x2cbeaffc);
    }
  }
  iVar6 = 3;
  iVar20 = 0;
  iVar23 = 0;
  iVar5 = 0;
  iStack_5ac = 0;
  iStack_5a8 = 0;
LAB_0c2ac21a:
  FUN_0c29e2d8(auStack_568);
  FUN_0c29e2d8(auStack_588);
  FUN_0c29e2d8(auStack_578);
  (*pcRam200d3014)(iStack_5a8);
  (*pcRam200d3014)(iVar5);
  (*pcRam200d3014)(iVar23);
  (*pcRam200d3014)(iVar3);
  (*pcRam200d3014)(iVar20);
  (*pcRam200d3014)(iStack_5ac);
  return iVar6;
LAB_0c2ac522:
  do {
    iVar23 = 0;
    do {
      if ((cVar16 != ' ') && (cVar16 != '\t')) {
        if (iVar23 == 0) {
          pcVar14 = pcVar14 + 1;
          pcVar8 = pcVar9 + 1;
          *pcVar9 = cVar16;
        }
        else {
          pcVar8 = pcVar9 + 1;
          *pcVar9 = ' ';
        }
        break;
      }
      pcVar14 = pcVar14 + 1;
      cVar16 = *pcVar14;
      iVar23 = iVar23 + 1;
      pcVar8 = pcVar9;
    } while (cVar16 != '\0');
    cVar16 = *pcVar14;
    pcVar9 = pcVar8;
  } while (cVar16 != '\0');
LAB_0c2ac53c:
  *pcVar8 = '\0';
LAB_0c2ac4e4:
  piVar24 = piVar7 + 1;
  piVar7 = (int *)*piVar24;
  if ((int *)*piVar24 == (int *)0x0) goto LAB_0c2ac55a;
  goto LAB_0c2ac4ea;
LAB_0c2ac65c:
  iVar20 = 0;
  FUN_0c2bcfd8(piStack_5b0);
  iVar6 = 0x1b;
  iVar23 = 0;
  iVar5 = 0;
  iStack_5a8 = 0;
  goto LAB_0c2ac21a;
LAB_0c2ac872:
  do {
    pbVar19 = *(byte **)(puVar10 + -8);
    iVar18 = *(int *)(puVar10 + -4);
    if (iVar18 != 0) {
      do {
        uVar17 = (uint)*pbVar19;
        if ((uVar17 - 0x30 < 10) || ((uVar17 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_0c2ac8c8:
          iVar6 = FUN_0c29e350(auStack_568,pbVar19,1);
        }
        else if (uVar17 < 0x2f) {
          if (0x2c < uVar17) goto LAB_0c2ac8c8;
          if (uVar17 != 0x25) goto LAB_0c2ac914;
          if (((pbVar19[1] - 0x30 < 10) || ((pbVar19[1] & 0xffffffdf) - 0x41 < 6)) &&
             ((pbVar19[2] - 0x30 < 10 || ((pbVar19[2] & 0xffffffdf) - 0x41 < 6)))) {
            iVar18 = iVar18 + -2;
            uStack_31c = CONCAT22((short)(uStack_31c >> 0x10),uRam2cd96e4c) & 0xff00ffff;
            uVar2 = FUN_0c2be3ec(pbVar19[1]);
            uStack_31c._0_2_ = CONCAT11(uVar2,(undefined1)uStack_31c);
            pbVar19 = pbVar19 + 2;
            uVar2 = FUN_0c2be3ec(*pbVar19);
            uStack_31c._0_3_ = CONCAT12(uVar2,(undefined2)uStack_31c);
            iVar6 = FUN_0c29e350(auStack_568,&uStack_31c,3);
          }
          else {
            iVar6 = FUN_0c29e350(auStack_568,0x2cbeb188,3);
          }
        }
        else {
          if (((uVar17 == 0x5f) || (uVar17 == 0x7e)) || (uVar17 == 0x3d)) goto LAB_0c2ac8c8;
LAB_0c2ac914:
          uStack_31c = uRam2cbe2884;
          uStack_318 = uRam2cbe2888;
          uStack_314 = uRam2cbe288c;
          uStack_310 = uRam2cbe2890;
          uStack_30c = (char)uRam2cbe2894;
          uStack_598 = CONCAT11(*(undefined1 *)((int)&uStack_31c + (uint)(*pbVar19 >> 4)),
                                (char)uRam2cd96e4c);
          uStack_596 = *(undefined1 *)((int)&uStack_31c + (*pbVar19 & 0xf));
          iVar6 = FUN_0c29e350(auStack_568,&uStack_598,3);
        }
        iVar18 = iVar18 + -1;
        pbVar19 = pbVar19 + 1;
        if (iVar18 == 0) {
          if (iVar23 < iVar5) goto LAB_0c2ac980;
          goto LAB_0c2ac966;
        }
      } while (iVar6 == 0);
      if (iVar23 < iVar5) {
LAB_0c2ac980:
        iVar6 = FUN_0c29e350(auStack_568,0x2cbd6500,1);
LAB_0c2ac966:
        if (iVar6 == 0) goto LAB_0c2ac868;
      }
      iVar20 = 0;
      iVar3 = 0;
      iVar23 = 0;
      iVar5 = 0;
      iStack_5a8 = 0;
      goto LAB_0c2ac21a;
    }
LAB_0c2ac868:
    iVar23 = iVar23 + 1;
    puVar10 = puVar10 + 8;
  } while (iVar23 < iVar25);
LAB_0c2ac9e0:
  uVar4 = uStack_594;
  uVar26 = *(undefined4 *)(param_1 + 0xc2c);
  iVar23 = FUN_0c29e4d4(auStack_568);
  if (iVar23 == 0) {
    uVar11 = 0x2ccef414;
  }
  else {
    uVar11 = FUN_0c29e4d4(auStack_568);
  }
  uVar12 = FUN_0c29e4d4(auStack_588);
  uVar13 = FUN_0c29e4d4(auStack_578);
  iStack_5a8 = FUN_0c2b2178(0x2cbeb18c,uVar4,uVar26,uVar11,uVar12,uVar13,iVar20,pcVar21);
  if (iStack_5a8 == 0) {
    iVar6 = 0x1b;
    iVar20 = 0;
    iVar23 = 0;
    iVar5 = 0;
    iVar3 = 0;
  }
  else {
    uVar4 = func_0x0c5975d8(acStack_4b8);
    FUN_0c2be50c(acStack_4b8,acStack_4b8,uVar4);
    iVar5 = FUN_0c2b2178(0x2cbeb1a0,acStack_4b8);
    if (iVar5 == 0) {
      iVar6 = 0x1b;
      iVar20 = 0;
      iVar23 = 0;
      iVar3 = 0;
    }
    else {
      iVar23 = FUN_0c2b2178(0x2cbeb1ac,&uStack_364,acStack_430,acStack_3ec,iVar5,uVar13,iVar20,
                            pcVar21);
      if (iVar23 == 0) {
        iVar6 = 0x1b;
        iVar20 = 0;
        iVar3 = 0;
      }
      else {
        uVar4 = func_0x0c5975d8(iStack_5a8);
        iVar20 = FUN_0c2bcc94(auStack_544,iStack_5a8,uVar4);
        if (iVar20 == 0) {
          FUN_0c29f0c8(auStack_544,0x20,&uStack_3a8,0x41);
          uVar4 = func_0x0c5975d8(acStack_4b8);
          FUN_0c2be4dc(acStack_4b8,acStack_4b8,uVar4);
          puVar27 = &uStack_3a8;
          iVar3 = FUN_0c2b2178(0x2cbeb1b8,acStack_4b8,&uStack_558,iVar23,&uStack_3a8);
          if (iVar3 != 0) {
            iVar20 = *(int *)(param_1 + 0xcd0);
            if (iVar20 == 0) {
              iVar20 = 0x2ccef414;
            }
            iVar20 = FUN_0c2b2178(0x2cbeb1d4,acStack_4b8,iVar20,0x2ccef414,puVar27);
            if (iVar20 == 0) {
              iVar6 = 0x1b;
            }
            else {
              uVar4 = func_0x0c5975d8();
              uVar26 = func_0x0c5975d8(&uStack_364);
              iVar6 = FUN_0c2a6344(0x2cd9757c,iVar20,uVar4,&uStack_364,uVar26,auStack_524);
              if (iVar6 == 0) {
                uVar4 = func_0x0c5975d8(acStack_430);
                iVar6 = FUN_0c2a6344(0x2cd9757c,auStack_524,0x20,acStack_430,uVar4,auStack_504);
                if (iVar6 == 0) {
                  uVar4 = func_0x0c5975d8(acStack_3ec);
                  iVar6 = FUN_0c2a6344(0x2cd9757c,auStack_504,0x20,acStack_3ec,uVar4,auStack_524);
                  if (iVar6 == 0) {
                    uVar4 = func_0x0c5975d8(iVar5);
                    iVar6 = FUN_0c2a6344(0x2cd9757c,auStack_524,0x20,iVar5,uVar4,auStack_504);
                    if (iVar6 == 0) {
                      uVar4 = func_0x0c5975d8(iVar3);
                      iVar6 = FUN_0c2a6344(0x2cd9757c,auStack_504,0x20,iVar3,uVar4,auStack_524);
                      if (iVar6 == 0) {
                        FUN_0c29f0c8(auStack_524,0x20,&uStack_3a8,0x41);
                        uVar4 = FUN_0c29e4d4(auStack_578);
                        iVar25 = 0x2ccef414;
                        if (iStack_5ac != 0) {
                          iVar25 = iStack_5ac;
                        }
                        iVar22 = FUN_0c2b2178(0x2cbeb1dc,acStack_4b8,iVar22,iVar23,uVar4,&uStack_3a8
                                              ,iVar25,acStack_2c0);
                        if (iVar22 != 0) {
                          (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xcb0));
                          *(int *)(param_1 + 0xcb0) = iVar22;
                          *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c2ac21a;
          }
        }
        iVar20 = 0;
        iVar6 = 0x1b;
      }
    }
  }
  goto LAB_0c2ac21a;
}


