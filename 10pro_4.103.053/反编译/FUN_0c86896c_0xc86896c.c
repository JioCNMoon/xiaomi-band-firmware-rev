// FUN_0c86896c @ 0xc86896c  (thumb)

void FUN_0c86896c(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  longlong lVar16;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = (int *)FUN_0c1ff578(param_2);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_0c1ff818(piVar2,0x2cc3c42c);
  iVar4 = FUN_0c200298();
  if (iVar4 == 0) goto code_r0x0c1feff0;
  lVar16 = FUN_0ca9de84(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
  uVar8 = (undefined4)((ulonglong)lVar16 >> 0x20);
  uVar7 = (undefined4)lVar16;
  iVar3 = FUN_0c1ff818(piVar2,0x2cbf74bc);
  iVar4 = FUN_0c2002b4();
  if (iVar4 == 0) {
    for (piVar11 = (int *)*param_1; param_1 != piVar11; piVar11 = (int *)*piVar11) {
      if (lVar16 == *(longlong *)(piVar11 + 2)) {
        switch(*(undefined1 *)(piVar11 + 4)) {
        case 0:
          FUN_0c863fa8(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c863dc8(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c863fa8(&iStack_40);
          break;
        case 1:
          FUN_0c864018(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c864004(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c864018(&iStack_40);
          break;
        case 2:
          FUN_0c864048(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c864034(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(1,&iStack_40,piVar11[0xc]);
          }
          FUN_0c864048(&iStack_40);
          break;
        case 3:
          FUN_0c864078(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c864064(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c864078(&iStack_40);
          break;
        case 4:
          FUN_0c86419c(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c864094(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(1,&iStack_40,piVar11[0xc]);
          }
          FUN_0c86419c(&iStack_40);
          break;
        case 5:
          FUN_0c8642c0(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c8641b8(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c8642c0(&iStack_40);
          break;
        case 6:
          FUN_0c8644d8(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar3 = FUN_0c8642dc(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c8644d8(&iStack_40);
          break;
        case 9:
          FUN_0c86507c(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c864e74(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c86507c(&iStack_40);
          break;
        case 10:
          FUN_0c8651ec(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c8650f4(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c8651ec(&iStack_40);
          break;
        case 0xb:
          FUN_0c86521c(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c865208(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(1,&iStack_40,piVar11[0xc]);
          }
          FUN_0c86521c(&iStack_40);
          break;
        case 0xc:
          FUN_0c86524c(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c865238(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c86524c(&iStack_40);
          break;
        case 0xd:
          FUN_0c86527c(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c865268(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(1,&iStack_40,piVar11[0xc]);
          }
          FUN_0c86527c(&iStack_40);
          break;
        case 0xe:
          FUN_0c8652ac(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          iVar3 = FUN_0c865298(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c8652ac(&iStack_40);
          break;
        case 0xf:
          FUN_0c865470(piVar11 + 5);
          iStack_40 = 0;
          iStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar3 = FUN_0c8652c8(param_1[9],piVar2,&iStack_40);
          if (iVar3 != 0) goto code_r0x0c1feff0;
          if ((code *)piVar11[0xb] != (code *)0x0) {
            (*(code *)piVar11[0xb])(&iStack_40,piVar11[0xc]);
          }
          FUN_0c865470(&iStack_40);
        }
        if (piVar11[0xd] != 0) {
          FUN_0c280a18();
          FUN_0c278508(piVar11[0xd],0xc866fb5);
        }
        puVar9 = (undefined4 *)piVar11[1];
        *(undefined4 **)(*piVar11 + 4) = puVar9;
        *puVar9 = *piVar11;
        FUN_0ca57f88(piVar11);
        break;
      }
    }
    goto code_r0x0c1feff0;
  }
  uVar5 = FUN_0c8630b0(*(undefined4 *)(iVar3 + 0x10));
  if (uVar5 < 9) {
    if (uVar5 < 7) {
code_r0x0c868072:
      switch(uVar5) {
      case 0:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c8635f4(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[2];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c863608(&iStack_40);
        }
        break;
      case 1:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c863624(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[3];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c8637cc(&iStack_40);
        }
        break;
      case 2:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c863820(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[4];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c867b44(param_1,2,&iStack_40);
          FUN_0c863834(&iStack_40);
        }
        break;
      case 3:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c863850(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[5];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c8670d8(param_1,3,&iStack_40);
          FUN_0c863864(&iStack_40);
        }
        break;
      case 4:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c863880(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[6];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c867b44(param_1,4,&iStack_40);
          FUN_0c863894(&iStack_40);
        }
        break;
      case 5:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c8638b0(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[7];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c8670d8(param_1,5,&iStack_40);
          FUN_0c8638c4(&iStack_40);
        }
        break;
      case 6:
        iStack_40 = 0;
        iStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        iVar3 = FUN_0c8638e0(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[8];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c863acc(&iStack_40);
        }
        break;
      case 9:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c864534(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[9];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c864600(&iStack_40);
        }
        break;
      case 10:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c86461c(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[10];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c8647f4(&iStack_40);
        }
        break;
      case 0xb:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c864870(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[0xb];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c867b44(param_1,0xb,&iStack_40);
          FUN_0c864884(&iStack_40);
        }
        break;
      case 0xc:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c8648a0(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[0xc];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c8670d8(param_1,0xc,&iStack_40);
          FUN_0c8648b4(&iStack_40);
        }
        break;
      case 0xd:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c8648d0(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[0xd];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c867b44(param_1,0xd,&iStack_40);
          FUN_0c8648e4(&iStack_40);
        }
        break;
      case 0xe:
        iStack_40 = 0;
        iStack_3c = 0;
        iVar3 = FUN_0c864900(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[0xe];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c8670d8(param_1,0xe,&iStack_40);
          FUN_0c864914(&iStack_40);
        }
        break;
      case 0xf:
        iStack_40 = 0;
        iStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        iVar3 = FUN_0c864930(param_1[0x11],piVar2,&iStack_40);
        if (iVar3 == 0) {
          pcVar6 = (code *)param_1[0xf];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,pcVar6,uVar7,uVar8,&iStack_40);
          }
          FUN_0c864b10(&iStack_40);
        }
      }
      goto code_r0x0c1feff0;
    }
    if (uVar5 != 8) {
      iStack_48 = 0;
      iStack_44 = 0;
      iVar3 = FUN_0c863b28(param_1[9],piVar2,&iStack_48);
      if (iVar3 == 0) {
        piVar11 = param_1 + 2;
        piVar12 = (int *)*piVar11;
        if (piVar11 != piVar12) {
          do {
            iStack_40 = 0;
            iStack_3c = iStack_40;
            if (0 < iStack_48) {
              iVar14 = 0;
              iVar4 = piVar12[3];
              iVar3 = iStack_48;
              do {
                if (0 < iVar4) {
                  iVar13 = 0;
                  do {
                    iVar3 = iStack_48;
                    if ((char)piVar12[2] != '\x02') break;
                    iVar3 = FUN_0ca4ed90(iStack_44 + iVar14 * 0x20,piVar12[4] + iVar13 * 0xc,0xc);
                    if (iVar3 == 0) {
                      iStack_40 = iStack_40 + 1;
                      iStack_3c = norflash_calib_magic_word_valid_3(iStack_3c,iStack_40 * 0x20);
                      if (iStack_3c == 0) {
                        FUN_0c863b38(&iStack_48);
                        goto code_r0x0c1feff0;
                      }
                      puVar9 = (undefined4 *)(iStack_3c + (iStack_40 + 0x7ffffff) * 0x20);
                      puVar15 = (undefined4 *)(iStack_44 + iVar14 * 0x20);
                      uVar7 = puVar15[1];
                      uVar8 = puVar15[2];
                      uVar10 = puVar15[3];
                      *puVar9 = *puVar15;
                      puVar9[1] = uVar7;
                      puVar9[2] = uVar8;
                      puVar9[3] = uVar10;
                      uVar7 = puVar15[5];
                      uVar8 = puVar15[6];
                      uVar10 = puVar15[7];
                      puVar9[4] = puVar15[4];
                      puVar9[5] = uVar7;
                      puVar9[6] = uVar8;
                      puVar9[7] = uVar10;
                    }
                    iVar4 = piVar12[3];
                    iVar13 = iVar13 + 1;
                    iVar3 = iStack_48;
                  } while (iVar13 < iVar4);
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar3);
              if ((iStack_3c != 0) && (0 < iStack_40)) {
                (*(code *)piVar12[5])(0,&iStack_40,piVar12[6]);
                FUN_0ca57f88(iStack_3c);
              }
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != piVar11);
        }
        if ((code *)param_1[4] != (code *)0x0) {
          (*(code *)param_1[4])(param_1,&iStack_48);
        }
        FUN_0c863b38(&iStack_48);
      }
      goto code_r0x0c1feff0;
    }
  }
  else {
    if (1 < (uVar5 - 0x10 & 0xff)) goto code_r0x0c868072;
    if (uVar5 != 0x11) {
      iStack_48 = 0;
      iStack_44 = 0;
      iVar3 = FUN_0c864b8c(param_1[9],piVar2,&iStack_48);
      if (iVar3 == 0) {
        piVar11 = param_1 + 2;
        piVar12 = (int *)*piVar11;
        if (piVar11 != piVar12) {
          do {
            iStack_40 = 0;
            iStack_3c = iStack_40;
            if (0 < iStack_48) {
              iVar14 = 0;
              iVar3 = piVar12[3];
              iVar4 = iStack_48;
              do {
                if (0 < iVar3) {
                  iVar13 = 0;
                  cVar1 = (char)piVar12[2];
                  iVar4 = iStack_48;
                  do {
                    while (iStack_48 = iVar4, cVar1 == '\v') {
                      iVar3 = FUN_0ca4ed90(iStack_44 + iVar14 * 0x20,piVar12[4] + iVar13 * 0xc,0xc);
                      if (iVar3 == 0) {
                        iStack_40 = iStack_40 + 1;
                        iStack_3c = norflash_calib_magic_word_valid_3(iStack_3c,iStack_40 * 0x20);
                        if (iStack_3c == 0) {
                          FUN_0c864b9c(&iStack_48);
                          goto code_r0x0c1feff0;
                        }
                        puVar9 = (undefined4 *)(iStack_3c + (iStack_40 + 0x7ffffff) * 0x20);
                        puVar15 = (undefined4 *)(iStack_44 + iVar14 * 0x20);
                        uVar7 = puVar15[1];
                        uVar8 = puVar15[2];
                        uVar10 = puVar15[3];
                        *puVar9 = *puVar15;
                        puVar9[1] = uVar7;
                        puVar9[2] = uVar8;
                        puVar9[3] = uVar10;
                        uVar7 = puVar15[5];
                        uVar8 = puVar15[6];
                        uVar10 = puVar15[7];
                        puVar9[4] = puVar15[4];
                        puVar9[5] = uVar7;
                        puVar9[6] = uVar8;
                        puVar9[7] = uVar10;
                        iVar3 = piVar12[3];
                      }
                      else {
                        iVar3 = piVar12[3];
                      }
                      iVar13 = iVar13 + 1;
                      iVar4 = iStack_48;
                      if (iVar3 <= iVar13) goto LAB_0c868150;
                      cVar1 = (char)piVar12[2];
                    }
                    iVar13 = iVar13 + 1;
                  } while ((iVar13 < iVar3) && (cVar1 != '\x02'));
                }
LAB_0c868150:
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar4);
              if ((iStack_3c != 0) && (0 < iStack_40)) {
                (*(code *)piVar12[5])(0,&iStack_40,piVar12[6]);
                FUN_0ca57f88(iStack_3c);
              }
            }
            piVar12 = (int *)*piVar12;
          } while (piVar11 != piVar12);
        }
        if ((code *)param_1[6] != (code *)0x0) {
          (*(code *)param_1[6])(param_1,&iStack_48);
        }
        FUN_0c864b9c(&iStack_48);
      }
      goto code_r0x0c1feff0;
    }
  }
  iStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  if (uVar5 == 8) {
    iVar3 = FUN_0c863b8c(param_1[9],piVar2,&iStack_40);
    if (iVar3 == 0) {
      for (piVar11 = (int *)param_1[2]; param_1 + 2 != piVar11; piVar11 = (int *)*piVar11) {
        if (0 < piVar11[3]) {
          iVar3 = 0;
          do {
            if ((char)piVar11[2] != '\x04') break;
            iVar4 = FUN_0ca4ed90(&iStack_40,piVar11[4] + iVar3 * 0xc,0xc);
            if ((iVar4 == 0) && ((code *)piVar11[5] != (code *)0x0)) {
              (*(code *)piVar11[5])(0,&iStack_40,piVar11[6]);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < piVar11[3]);
        }
      }
      if ((code *)param_1[5] != (code *)0x0) {
        (*(code *)param_1[5])(param_1,&iStack_40);
      }
      FUN_0c863d6c(&iStack_40);
    }
  }
  else {
    iVar3 = FUN_0c864c18();
    if (iVar3 == 0) {
      for (piVar11 = (int *)param_1[2]; piVar11 != param_1 + 2; piVar11 = (int *)*piVar11) {
        if (0 < piVar11[3]) {
          iVar3 = 0;
          do {
            if ((char)piVar11[2] != '\r') break;
            iVar4 = FUN_0ca4ed90(&iStack_40,piVar11[4] + iVar3 * 0xc,0xc);
            if ((iVar4 == 0) && ((code *)piVar11[5] != (code *)0x0)) {
              (*(code *)piVar11[5])(0,&iStack_40,piVar11[6]);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < piVar11[3]);
        }
      }
      if ((code *)param_1[7] != (code *)0x0) {
        (*(code *)param_1[7])(param_1,&iStack_40);
      }
      FUN_0c864df8(&iStack_40);
    }
  }
code_r0x0c1feff0:
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar2[3];
    piVar11 = (int *)*piVar2;
    if (-1 < iVar3 << 0x17) {
      if (piVar2[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar2[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar2[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar2[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar2[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar2);
    piVar2 = piVar11;
    if (piVar11 == (int *)0x0) {
      return;
    }
  } while( true );
}


