// FUN_0c209ffc @ 0xc209ffc  (thumb)

void FUN_0c209ffc(int param_1,char *param_2,int param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iStack_2b4;
  char *pcStack_2a8;
  char *pcStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  char acStack_28d [100];
  char cStack_229;
  int aiStack_228 [63];
  char cStack_129;
  undefined4 auStack_128 [65];
  
  iVar11 = *param_4;
  if (iVar11 < 1) {
    return;
  }
  iVar7 = iVar11 + -1;
  if (iVar7 != 0) {
    pcVar8 = param_2 + iVar11;
    iStack_2b4 = iVar7;
    do {
      pcVar8 = pcVar8 + -1;
      if (*pcVar8 == ' ') {
        iStack_298 = FUN_0ca4eea8(param_2,0x2cbda1c4,3);
        iStack_2b4 = iStack_2b4 + 1;
        pcVar8 = param_2 + iStack_2b4;
        if (iStack_2b4 <= iVar7) goto LAB_0c20a060;
        puStack_294 = (undefined4 *)(iVar11 - iStack_2b4);
        pcStack_29c = param_2 + iStack_2b4;
        goto LAB_0c20a632;
      }
      iStack_2b4 = iStack_2b4 + -1;
    } while (iStack_2b4 != 0);
  }
  if (*param_2 != '/') goto LAB_0c20a12a;
  iStack_298 = FUN_0ca4eea8(param_2,0x2cbda1c4,3);
  iStack_2b4 = 0;
  pcVar8 = param_2;
LAB_0c20a060:
  pcStack_2a8 = param_2 + iVar11;
  iVar14 = iVar7;
  do {
    pcStack_2a8 = pcStack_2a8 + -1;
    if (*pcStack_2a8 == '/') {
      iVar14 = iVar14 + 1;
      pcStack_29c = param_2 + iVar14;
      puStack_294 = (undefined4 *)(iVar11 - iVar14);
      iVar14 = iVar14 - iStack_2b4;
      if (iVar14 == 0) goto LAB_0c20a632;
      cVar5 = *pcVar8;
      if (iVar14 == 1) {
        if (cVar5 == '.') goto LAB_0c20a632;
        if (cVar5 != '/') {
          iVar9 = FUN_0ca540ec(auStack_128,0x100);
          if (iVar9 != 0) {
            iVar9 = func_0x0c5975d8(auStack_128);
            goto LAB_0c20a616;
          }
          goto LAB_0c20a12a;
        }
LAB_0c20a0a8:
        iVar9 = 0;
      }
      else {
        if (cVar5 == '/') {
          if (0 < iVar14) goto LAB_0c20a0a8;
          goto LAB_0c20a64c;
        }
        iVar9 = FUN_0ca540ec(auStack_128,0x100);
        if (iVar9 == 0) goto LAB_0c20a12a;
        iVar9 = func_0x0c5975d8(auStack_128);
        if (iVar14 < 1) goto LAB_0c20a3ca;
LAB_0c20a616:
        cVar5 = *pcVar8;
      }
      iVar4 = 0;
      goto LAB_0c20a0b0;
    }
    iVar14 = iVar14 + -1;
  } while (iStack_2b4 <= iVar14);
  puStack_294 = (undefined4 *)(iVar11 - iStack_2b4);
  pcStack_29c = pcVar8;
LAB_0c20a632:
  iVar14 = FUN_0ca540ec(auStack_128,0x100);
  if (iVar14 == 0) goto LAB_0c20a12a;
  goto LAB_0c20a3d6;
LAB_0c20a0b0:
  if (cVar5 != '/') {
    if (cVar5 == '.') {
      iVar16 = iVar4 + 1;
      if (iVar16 == iVar14) goto LAB_0c20a3ca;
      if (pcVar8[iVar4 + 1] != '/') {
        if ((pcVar8[iVar4 + 1] != '.') ||
           ((iVar16 = iVar4 + 2, iVar16 != iVar14 && (pcVar8[iVar4 + 2] != '/'))))
        goto LAB_0c20a0ba;
        pcVar12 = (char *)((int)auStack_128 + iVar9);
        do {
          iVar4 = iVar9 + -1;
          if (iVar9 < 2) break;
          pcVar12 = pcVar12 + -1;
          iVar9 = iVar4;
        } while (*pcVar12 != '/');
      }
      goto LAB_0c20a116;
    }
LAB_0c20a0ba:
    if (iVar9 == 0) {
LAB_0c20a0cc:
      *(undefined1 *)((int)auStack_128 + iVar9) = 0x2f;
      iVar9 = iVar9 + 1;
    }
    else if ((&cStack_129)[iVar9] != '/') {
      if (iVar9 < 0xff) goto LAB_0c20a0cc;
      goto LAB_0c20a12a;
    }
    if (iVar4 < iVar14) {
      pcVar2 = pcVar8 + iVar4 + -1;
      pcVar12 = &cStack_129 + iVar9;
      iVar16 = (iVar14 - iVar4) + iVar9;
      do {
        pcVar2 = pcVar2 + 1;
        if (*pcVar2 == '/') break;
        if (0xfe < iVar9) {
          if (iVar14 <= iVar4) goto LAB_0c20a114;
          goto LAB_0c20a12a;
        }
        iVar9 = iVar9 + 1;
        pcVar12 = pcVar12 + 1;
        *pcVar12 = *pcVar2;
        iVar4 = iVar4 + 1;
      } while (iVar16 != iVar9);
      if ((iVar14 <= iVar4) || (pcVar8[iVar4] == '/')) goto LAB_0c20a114;
      goto LAB_0c20a12a;
    }
  }
LAB_0c20a114:
  iVar16 = iVar4 + 1;
LAB_0c20a116:
  if (iVar14 <= iVar16) goto LAB_0c20a3ca;
  cVar5 = pcVar8[iVar16];
  iVar4 = iVar16;
  goto LAB_0c20a0b0;
LAB_0c20a3ca:
  if (iVar9 == 0) {
LAB_0c20a64c:
    auStack_128[0] = CONCAT31(auStack_128[0]._1_3_,0x2f);
    iVar9 = 1;
  }
  *(undefined1 *)((int)auStack_128 + iVar9) = 0;
LAB_0c20a3d6:
  pcStack_2a8 = param_2 + iVar11;
  iVar14 = FUN_0ca3e3b0(auStack_128);
  if (iVar14 == 0) {
LAB_0c20a12a:
    iVar14 = 0;
    iVar9 = 0;
    do {
      iVar4 = FUN_0ca3e030(iVar9);
      if (iVar4 == 0) {
        iVar9 = iVar14;
        if (puRam201012f8 == (undefined4 *)0x0) {
          iVar4 = 0;
        }
        else {
LAB_0c20a178:
          iVar4 = (*(code *)*puRam201012f8)(param_2,auStack_128,iVar11);
          iVar14 = iVar4 + iVar9;
        }
        if (iVar14 == 1) {
          if (iVar9 == 1) {
            iVar14 = FUN_0ca3e030(aiStack_228[0]);
          }
          else {
            iVar14 = (*(code *)puRam201012f8[1])(auStack_128[0]);
          }
          iVar9 = func_0x0c5975d8(iVar14);
          if (iVar11 < iVar9) {
            pcVar8 = (char *)(iVar14 + iVar7);
            param_2 = param_2 + iVar7;
            do {
              pcVar8 = pcVar8 + 1;
              param_2 = param_2 + 1;
              *param_2 = *pcVar8;
              (**(code **)(param_1 + 4))(param_1);
            } while ((char *)(iVar14 + iVar9 + -1) != pcVar8);
            *param_4 = iVar9;
          }
        }
        else {
          bVar1 = 1 < iVar14;
          iVar14 = iVar9;
          if (bVar1) {
LAB_0c20a194:
            (**(code **)(param_1 + 4))(param_1,10);
            func_0x0c596e18(acStack_28d + 1,0,0x20);
            if (0 < iVar4) {
              iVar7 = 0;
              puStack_294 = auStack_128;
              do {
                iVar9 = (*(code *)puRam201012f8[1])(*puStack_294);
                if (acStack_28d[1] == '\0') {
                  FUN_0ca4ecfc(acStack_28d + 1,iVar9,0x20);
                }
                (**(code **)(param_1 + 4))(param_1,0x20);
                (**(code **)(param_1 + 4))(param_1,0x20);
                iVar16 = 0;
                pcVar8 = acStack_28d;
                while( true ) {
                  pcVar8 = pcVar8 + 1;
                  iVar3 = func_0x0c5975d8(iVar9);
                  if (iVar3 <= iVar16) break;
                  cVar5 = *(char *)(iVar9 + iVar16);
                  if ((iVar16 < 0x20) && (*pcVar8 != cVar5)) {
                    *pcVar8 = '\0';
                    cVar5 = *(char *)(iVar9 + iVar16);
                  }
                  (**(code **)(param_1 + 4))(param_1,cVar5);
                  iVar16 = iVar16 + 1;
                }
                (**(code **)(param_1 + 4))(param_1,10);
                iVar7 = iVar7 + 1;
                puStack_294 = puStack_294 + 1;
              } while (iVar7 != iVar4);
            }
            if (0 < iVar14) {
              iVar7 = 0;
              piVar13 = aiStack_228;
              do {
                iVar9 = FUN_0ca3e030(*piVar13);
                if (acStack_28d[1] == '\0') {
                  FUN_0ca4ecfc(acStack_28d + 1,iVar9,0x20);
                }
                (**(code **)(param_1 + 4))(param_1,0x20);
                (**(code **)(param_1 + 4))(param_1,0x20);
                uVar10 = 0;
                pcVar8 = acStack_28d;
                while( true ) {
                  pcVar8 = pcVar8 + 1;
                  uVar15 = func_0x0c5975d8(iVar9);
                  if (uVar15 <= uVar10) break;
                  cVar5 = *(char *)(iVar9 + uVar10);
                  if (((int)uVar10 < 0x20) && (*pcVar8 != cVar5)) {
                    *pcVar8 = '\0';
                    cVar5 = *(char *)(iVar9 + uVar10);
                  }
                  (**(code **)(param_1 + 4))(param_1,cVar5);
                  uVar10 = uVar10 + 1;
                }
                (**(code **)(param_1 + 4))(param_1,10);
                iVar7 = iVar7 + 1;
                piVar13 = piVar13 + 1;
              } while (iVar7 != iVar14);
            }
            FUN_0ca4ecfc(param_2,acStack_28d + 1,param_3);
            iVar7 = func_0x0c5975d8(acStack_28d + 1);
            if (pcRam201012fc != (char *)0x0) {
              for (iVar14 = 0; iVar9 = func_0x0c5975d8(pcRam201012fc), iVar14 < iVar9;
                  iVar14 = iVar14 + 1) {
                (**(code **)(param_1 + 4))(param_1,pcRam201012fc[iVar14]);
              }
            }
            if (0 < iVar7) {
              param_2 = param_2 + -1;
              pcVar8 = param_2 + iVar7;
              do {
                param_2 = param_2 + 1;
                (**(code **)(param_1 + 4))(param_1,*param_2);
              } while (pcVar8 != param_2);
              if (iVar11 < iVar7) {
                *param_4 = iVar7;
              }
            }
          }
        }
        return;
      }
      iVar4 = FUN_0ca4eea8(param_2,iVar4,iVar11);
      piVar13 = aiStack_228 + iVar14;
      if (iVar4 == 0) {
        iVar14 = iVar14 + 1;
        *piVar13 = iVar9;
        if (0x3f < iVar14) {
          iVar9 = iVar14;
          if (puRam201012f8 != (undefined4 *)0x0) goto LAB_0c20a178;
          iVar4 = 0;
          goto LAB_0c20a194;
        }
      }
      iVar9 = iVar9 + 1;
    } while( true );
  }
  iVar9 = 0;
  cVar5 = ' ';
LAB_0c20a3f0:
  pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar14);
  if (pcVar8 != (char *)0x0) {
    while( true ) {
      if (puStack_294 == (undefined4 *)0x0) {
        while (pcVar8[1] == '.') {
          pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar14);
          if (pcVar8 == (char *)0x0) goto LAB_0c20a458;
        }
      }
      if ((iStack_298 == 0) && (*pcVar8 != '\x04')) break;
      pcVar12 = pcVar8 + 1;
      iVar4 = FUN_0ca4eea8(pcVar12,pcStack_29c,puStack_294);
      if (iVar4 != 0) break;
      if (iVar9 == 0) {
        FUN_0ca4ecfc(acStack_28d + 1,pcVar12,0x61);
        FUN_0ca4ecfc(aiStack_228,pcVar12,0x61);
        if (*pcVar8 == '\x04') {
          cVar5 = '/';
        }
        else {
          cVar5 = ' ';
        }
      }
      else {
        iVar4 = 0;
        if (acStack_28d[1] != '\0') {
          pcVar12 = acStack_28d + 1;
          cVar6 = acStack_28d[1];
          do {
            pcVar8 = pcVar8 + 1;
            if (*pcVar8 != cVar6) break;
            pcVar12 = pcVar12 + 1;
            cVar6 = *pcVar12;
            iVar4 = iVar4 + 1;
          } while (cVar6 != '\0');
        }
        acStack_28d[iVar4 + 1] = '\0';
      }
      pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar14);
      iVar9 = iVar9 + 1;
      if (pcVar8 == (char *)0x0) goto LAB_0c20a458;
    }
    goto LAB_0c20a3f0;
  }
LAB_0c20a458:
  FUN_0ca3e3ec(iVar14);
  if (iVar9 == 0) goto LAB_0c20a12a;
  if (iVar9 == 1) {
    if (((puStack_294 == (undefined4 *)0x0) && (1 < iStack_2b4)) &&
       (param_2[iStack_2b4 + -1] == ' ')) {
      iStack_2b4 = iStack_2b4 + -1;
      pcVar8 = param_2 + iStack_2b4;
      iVar14 = iStack_2b4;
      do {
        pcVar8 = pcVar8 + -1;
        if (*pcVar8 == ' ') {
          iStack_2b4 = iStack_2b4 - iVar14;
          break;
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      iVar9 = func_0x0c5975d8(aiStack_228);
      if ((iVar9 == iStack_2b4) &&
         (iVar14 = FUN_0ca4eea8(param_2 + iVar14,aiStack_228,iStack_2b4), iVar14 == 0))
      goto LAB_0c20a12a;
    }
    iVar14 = func_0x0c5975d8(aiStack_228);
    uVar10 = iVar14 - (int)puStack_294;
    uVar15 = uVar10 & ~((int)uVar10 >> 0x1f);
    iVar9 = iVar11 + uVar15;
    iVar14 = iVar9 + 1;
    if (iVar14 < param_3) {
      if (0 < (int)uVar10) {
        pcVar8 = (char *)((int)aiStack_228 + (int)puStack_294 + -1);
        pcVar12 = pcStack_2a8;
        do {
          pcVar8 = pcVar8 + 1;
          pcVar2 = pcVar12 + 1;
          *pcVar12 = *pcVar8;
          (**(code **)(param_1 + 4))(param_1);
          pcVar12 = pcVar2;
        } while ((int)pcVar2 - (int)pcStack_2a8 < (int)uVar15);
      }
      param_2[iVar9] = cVar5;
      (**(code **)(param_1 + 4))(param_1,cVar5);
      *param_4 = iVar14;
      return;
    }
    goto LAB_0c20a12a;
  }
  (**(code **)(param_1 + 4))(param_1,10);
  iVar7 = FUN_0ca3e3b0(auStack_128);
  if (iVar7 != 0) {
    while (pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar7), pcVar8 != (char *)0x0) {
      if (puStack_294 == (undefined4 *)0x0) goto LAB_0c20a4bc;
      while (iStack_298 == 0) {
        do {
          if (*pcVar8 == '\x04') goto LAB_0c20a6c0;
          pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar7);
          if (pcVar8 == (char *)0x0) goto LAB_0c20a4d4;
        } while (puStack_294 != (undefined4 *)0x0);
LAB_0c20a4bc:
        while (pcVar8[1] == '.') {
          pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar7);
          if (pcVar8 == (char *)0x0) goto LAB_0c20a4d4;
        }
      }
LAB_0c20a6c0:
      pcVar12 = pcVar8 + 1;
      iVar14 = FUN_0ca4eea8(pcVar12,pcStack_29c,puStack_294);
      if (iVar14 == 0) {
        (**(code **)(param_1 + 4))(param_1,0x20);
        (**(code **)(param_1 + 4))(param_1,0x20);
        cVar5 = pcVar8[1];
        while (cVar5 != '\0') {
          (**(code **)(param_1 + 4))(param_1);
          pcVar12 = pcVar12 + 1;
          cVar5 = *pcVar12;
        }
        (**(code **)(param_1 + 4))(param_1,10);
      }
    }
LAB_0c20a4d4:
    FUN_0ca3e3ec(iVar7);
  }
  if ((int)puStack_294 < 1) {
LAB_0c20a4e2:
    if (pcRam201012fc != (char *)0x0) goto LAB_0c20a4ec;
  }
  else {
    iVar7 = func_0x0c5975d8(acStack_28d + 1);
    iVar7 = iVar7 - (int)puStack_294;
    if ((iVar7 < 1) || (param_3 <= iVar11 + iVar7)) goto LAB_0c20a4e2;
    pcVar8 = acStack_28d + (int)puStack_294;
    pcVar12 = pcStack_2a8;
    do {
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar12 + 1;
      *pcVar12 = *pcVar8;
      (**(code **)(param_1 + 4))(param_1);
      pcVar12 = pcVar2;
    } while (pcVar2 != pcStack_2a8 + iVar7);
    *param_4 = iVar11 + iVar7;
    if (pcRam201012fc == (char *)0x0) goto LAB_0c20a50e;
LAB_0c20a4ec:
    if (*pcRam201012fc != '\0') {
      iVar11 = 0;
      do {
        (**(code **)(param_1 + 4))(param_1);
        iVar11 = iVar11 + 1;
      } while (pcRam201012fc[iVar11] != '\0');
    }
  }
  if (*param_4 < 1) {
    return;
  }
LAB_0c20a50e:
  pcVar8 = param_2 + -1;
  do {
    (**(code **)(param_1 + 4))(param_1,pcVar8[1]);
    pcVar12 = pcVar8 + (2 - (int)param_2);
    pcVar8 = pcVar8 + 1;
  } while ((int)pcVar12 < *param_4);
  return;
}


