// FUN_0c209fbc @ 0xc209fbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c20a348) */

char * FUN_0c209fbc(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int *unaff_r4;
  int iVar15;
  char *pcVar16;
  undefined1 *puVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  char *pcStack_2c0;
  char *pcStack_2b4;
  undefined4 *puStack_2ac;
  char acStack_2a5 [100];
  char cStack_241;
  int aiStack_240 [63];
  char cStack_141;
  undefined4 auStack_140 [51];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_54;
  undefined4 uStack_40;
  int *piStack_3c;
  uint in_stack_ffffffcc;
  
  if ((param_3 != 0) && (unaff_r4 = param_4, param_4 != (int *)0x0)) {
    uVar4 = FUN_0ca4686c(param_3);
    uVar5 = FUN_0ca4686c(param_4);
    iVar2 = FUN_0ca4f0e0(uVar4);
    uVar23 = in_stack_ffffffcc;
    if (iVar2 != 0) {
      FUN_0ca4f120(uVar4,&uStack_40);
      uStack_60 = uStack_40;
      uStack_5c = piStack_3c;
      uVar23 = in_stack_ffffffcc & 0xfffffff5;
      uStack_54 = in_stack_ffffffcc;
      if ((in_stack_ffffffcc & 10) != 0) {
        FUN_0ca4f134(uVar4,0,&uStack_40);
      }
    }
    uStack_70 = 0xc209e79;
    uStack_74 = 0xc209ec5;
    uStack_6c = 0xc209e4d;
    uStack_68 = uVar4;
    uStack_64 = uVar5;
    pcVar3 = (char *)FUN_0c20a804(&uStack_74,param_1,param_2);
    iVar2 = FUN_0ca4f0e0(uVar4);
    if ((iVar2 != 0) && (uVar23 != uStack_54)) {
      FUN_0ca4f134(uVar4,0,&uStack_60);
      return pcVar3;
    }
    return pcVar3;
  }
  iVar2 = 0;
  pcVar3 = (char *)FUN_0ca3dfe4(0x2cbda194,0x35);
  iVar15 = *param_4;
  if (iVar15 < 1) {
    return pcVar3;
  }
  iVar12 = iVar15 + -1;
  piStack_3c = unaff_r4;
  if (iVar12 != 0) {
    pcVar13 = (char *)(iVar15 + 0xc20a24c);
    iVar9 = iVar12;
    do {
      pcVar13 = pcVar13 + -1;
      if (*pcVar13 == ' ') {
        iVar6 = FUN_0ca4eea8(0xc20a24c,0x2cbda1c4,3);
        iVar20 = iVar9 + 1;
        pcVar13 = (char *)(iVar9 + 0xc20a24d);
        pcStack_2b4 = pcVar13;
        if (iVar12 < iVar20) {
          puStack_2ac = (undefined4 *)(iVar15 - iVar20);
          goto LAB_0c20a632;
        }
        pcStack_2c0 = (char *)(iVar15 + 0xc20a24c);
        iVar22 = iVar12;
        goto LAB_0c20a06e;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  goto LAB_0c20a12a;
LAB_0c20a0b0:
  if (cVar10 != '/') {
    if (cVar10 == '.') {
      iVar25 = iVar8 + 1;
      if (iVar25 == iVar22) goto LAB_0c20a3ca;
      if (pcVar13[iVar8 + 1] != '/') {
        if ((pcVar13[iVar8 + 1] != '.') ||
           ((iVar25 = iVar8 + 2, iVar25 != iVar22 && (pcVar13[iVar8 + 2] != '/'))))
        goto LAB_0c20a0ba;
        pcVar16 = (char *)((int)auStack_140 + iVar14);
        do {
          iVar8 = iVar14 + -1;
          if (iVar14 < 2) break;
          pcVar16 = pcVar16 + -1;
          iVar14 = iVar8;
        } while (*pcVar16 != '/');
      }
      goto LAB_0c20a116;
    }
LAB_0c20a0ba:
    if (iVar14 == 0) {
LAB_0c20a0cc:
      *(undefined1 *)((int)auStack_140 + iVar14) = 0x2f;
      iVar14 = iVar14 + 1;
    }
    else if ((&cStack_141)[iVar14] != '/') {
      if (iVar14 < 0xff) goto LAB_0c20a0cc;
      goto LAB_0c20a12a;
    }
    if (iVar8 < iVar22) {
      pcVar7 = pcVar13 + iVar8 + -1;
      pcVar16 = &cStack_141 + iVar14;
      iVar25 = (iVar22 - iVar8) + iVar14;
      do {
        pcVar7 = pcVar7 + 1;
        if (*pcVar7 == '/') break;
        if (0xfe < iVar14) {
          if (iVar22 <= iVar8) goto LAB_0c20a114;
          goto LAB_0c20a12a;
        }
        iVar14 = iVar14 + 1;
        pcVar16 = pcVar16 + 1;
        *pcVar16 = *pcVar7;
        iVar8 = iVar8 + 1;
      } while (iVar25 != iVar14);
      if ((iVar22 <= iVar8) || (pcVar13[iVar8] == '/')) goto LAB_0c20a114;
      goto LAB_0c20a12a;
    }
  }
LAB_0c20a114:
  iVar25 = iVar8 + 1;
LAB_0c20a116:
  if (iVar22 <= iVar25) goto LAB_0c20a3ca;
  cVar10 = pcVar13[iVar25];
  iVar8 = iVar25;
  goto LAB_0c20a0b0;
LAB_0c20a3ca:
  if (iVar14 == 0) {
LAB_0c20a64c:
    auStack_140[0] = CONCAT31(auStack_140[0]._1_3_,0x2f);
    iVar14 = 1;
  }
  *(undefined1 *)((int)auStack_140 + iVar14) = 0;
  goto LAB_0c20a3d6;
  while (iVar22 = iVar22 + -1, iVar20 <= iVar22) {
LAB_0c20a06e:
    pcStack_2c0 = pcStack_2c0 + -1;
    if (*pcStack_2c0 == '/') {
      pcStack_2b4 = (char *)(iVar22 + 0xc20a24d);
      puStack_2ac = (undefined4 *)(iVar15 - (iVar22 + 1));
      iVar22 = (iVar22 + 1) - iVar20;
      if (iVar22 == 0) goto LAB_0c20a632;
      cVar10 = *pcVar13;
      if (iVar22 == 1) {
        if (cVar10 == '.') goto LAB_0c20a632;
        if (cVar10 != '/') {
          iVar14 = FUN_0ca540ec(auStack_140,0x100);
          if (iVar14 != 0) {
            iVar14 = func_0x0c5975d8(auStack_140);
            goto LAB_0c20a616;
          }
          goto LAB_0c20a12a;
        }
LAB_0c20a0a8:
        iVar14 = 0;
      }
      else {
        if (cVar10 == '/') {
          if (0 < iVar22) goto LAB_0c20a0a8;
          goto LAB_0c20a64c;
        }
        iVar14 = FUN_0ca540ec(auStack_140,0x100);
        if (iVar14 == 0) goto LAB_0c20a12a;
        iVar14 = func_0x0c5975d8(auStack_140);
        if (iVar22 < 1) goto LAB_0c20a3ca;
LAB_0c20a616:
        cVar10 = *pcVar13;
      }
      iVar8 = 0;
      goto LAB_0c20a0b0;
    }
  }
  puStack_2ac = (undefined4 *)(iVar15 - iVar20);
LAB_0c20a632:
  iVar22 = FUN_0ca540ec(auStack_140,0x100);
  if (iVar22 == 0) goto LAB_0c20a12a;
LAB_0c20a3d6:
  pcStack_2c0 = (char *)(iVar15 + 0xc20a24c);
  iVar22 = FUN_0ca3e3b0(auStack_140);
  if (iVar22 == 0) {
LAB_0c20a12a:
    pcVar13 = (char *)0x0;
    iVar9 = 0;
    do {
      iVar6 = FUN_0ca3e030(iVar9);
      if (iVar6 == 0) {
        pcVar16 = pcVar13;
        if (puRam201012f8 == (undefined4 *)0x0) {
          pcVar7 = (char *)0x0;
        }
        else {
LAB_0c20a178:
          pcVar7 = (char *)(*(code *)*puRam201012f8)(0xc20a24c,auStack_140,iVar15);
          pcVar13 = pcVar7 + (int)pcVar16;
        }
        if (pcVar13 == (char *)0x1) {
          if (pcVar16 == (char *)0x1) {
            iVar2 = FUN_0ca3e030(aiStack_240[0]);
          }
          else {
            iVar2 = (*(code *)puRam201012f8[1])(auStack_140[0]);
          }
          pcVar13 = (char *)func_0x0c5975d8(iVar2);
          pcVar7 = pcVar13;
          if (iVar15 < (int)pcVar13) {
            pcVar16 = (char *)(iVar2 + iVar12);
            pcVar18 = (char *)(iVar15 + 0xc20a24b);
            do {
              pcVar16 = pcVar16 + 1;
              pcVar18 = pcVar18 + 1;
              *pcVar18 = *pcVar16;
              pcVar7 = (char *)(**(code **)(pcVar3 + 4))(pcVar3);
            } while (pcVar13 + iVar2 + -1 != pcVar16);
            *param_4 = (int)pcVar13;
          }
        }
        else {
          bVar1 = 1 < (int)pcVar13;
          pcVar13 = pcVar16;
          if (bVar1) {
LAB_0c20a194:
            (**(code **)(pcVar3 + 4))(pcVar3,10);
            func_0x0c596e18(acStack_2a5 + 1,0,0x20);
            if (0 < (int)pcVar7) {
              pcVar16 = (char *)0x0;
              puStack_2ac = auStack_140;
              do {
                iVar12 = (*(code *)puRam201012f8[1])(*puStack_2ac);
                if (acStack_2a5[1] == '\0') {
                  FUN_0ca4ecfc(acStack_2a5 + 1,iVar12,0x20);
                }
                (**(code **)(pcVar3 + 4))(pcVar3,0x20);
                (**(code **)(pcVar3 + 4))(pcVar3,0x20);
                iVar9 = 0;
                pcVar18 = acStack_2a5;
                while( true ) {
                  pcVar18 = pcVar18 + 1;
                  iVar6 = func_0x0c5975d8(iVar12);
                  if (iVar6 <= iVar9) break;
                  cVar10 = *(char *)(iVar12 + iVar9);
                  if ((iVar9 < 0x20) && (*pcVar18 != cVar10)) {
                    *pcVar18 = '\0';
                    cVar10 = *(char *)(iVar12 + iVar9);
                  }
                  (**(code **)(pcVar3 + 4))(pcVar3,cVar10);
                  iVar9 = iVar9 + 1;
                }
                (**(code **)(pcVar3 + 4))(pcVar3,10);
                pcVar16 = pcVar16 + 1;
                puStack_2ac = puStack_2ac + 1;
              } while (pcVar16 != pcVar7);
            }
            if (0 < (int)pcVar13) {
              pcVar16 = (char *)0x0;
              piVar21 = aiStack_240;
              do {
                iVar12 = FUN_0ca3e030(*piVar21);
                if (acStack_2a5[1] == '\0') {
                  FUN_0ca4ecfc(acStack_2a5 + 1,iVar12,0x20);
                }
                (**(code **)(pcVar3 + 4))(pcVar3,0x20);
                (**(code **)(pcVar3 + 4))(pcVar3,0x20);
                uVar23 = 0;
                pcVar7 = acStack_2a5;
                while( true ) {
                  pcVar7 = pcVar7 + 1;
                  uVar24 = func_0x0c5975d8(iVar12);
                  if (uVar24 <= uVar23) break;
                  cVar10 = *(char *)(iVar12 + uVar23);
                  if (((int)uVar23 < 0x20) && (*pcVar7 != cVar10)) {
                    *pcVar7 = '\0';
                    cVar10 = *(char *)(iVar12 + uVar23);
                  }
                  (**(code **)(pcVar3 + 4))(pcVar3,cVar10);
                  uVar23 = uVar23 + 1;
                }
                (**(code **)(pcVar3 + 4))(pcVar3,10);
                pcVar16 = pcVar16 + 1;
                piVar21 = piVar21 + 1;
              } while (pcVar16 != pcVar13);
            }
            FUN_0ca4ecfc(0xc20a24c,acStack_2a5 + 1,iVar2);
            iVar2 = func_0x0c5975d8(acStack_2a5 + 1);
            pcVar7 = pcRam201012fc;
            if (pcRam201012fc != (char *)0x0) {
              for (iVar12 = 0; pcVar7 = (char *)func_0x0c5975d8(pcRam201012fc), iVar12 < (int)pcVar7
                  ; iVar12 = iVar12 + 1) {
                (**(code **)(pcVar3 + 4))(pcVar3,pcRam201012fc[iVar12]);
              }
            }
            if (0 < iVar2) {
              puVar19 = (undefined1 *)0xc20a24b;
              do {
                puVar19 = puVar19 + 1;
                pcVar7 = (char *)(**(code **)(pcVar3 + 4))(pcVar3,*puVar19);
              } while ((undefined1 *)(iVar2 + 0xc20a24b) != puVar19);
              if (iVar15 < iVar2) {
                *param_4 = iVar2;
              }
            }
          }
        }
        return pcVar7;
      }
      iVar6 = FUN_0ca4eea8(0xc20a24c,iVar6,iVar15);
      piVar21 = aiStack_240 + (int)pcVar13;
      if (iVar6 == 0) {
        pcVar13 = pcVar13 + 1;
        *piVar21 = iVar9;
        if (0x3f < (int)pcVar13) {
          pcVar16 = pcVar13;
          if (puRam201012f8 != (undefined4 *)0x0) goto LAB_0c20a178;
          pcVar7 = (char *)0x0;
          goto LAB_0c20a194;
        }
      }
      iVar9 = iVar9 + 1;
    } while( true );
  }
  iVar14 = 0;
  uVar11 = 0x20;
LAB_0c20a3f0:
  pcVar13 = (char *)norflash_calib_magic_word_valid_2(iVar22);
  if (pcVar13 != (char *)0x0) {
    while( true ) {
      if (puStack_2ac == (undefined4 *)0x0) {
        while (pcVar13[1] == '.') {
          pcVar13 = (char *)norflash_calib_magic_word_valid_2(iVar22);
          if (pcVar13 == (char *)0x0) goto LAB_0c20a458;
        }
      }
      if ((iVar6 == 0) && (*pcVar13 != '\x04')) break;
      pcVar16 = pcVar13 + 1;
      iVar8 = FUN_0ca4eea8(pcVar16,pcStack_2b4,puStack_2ac);
      if (iVar8 != 0) break;
      if (iVar14 == 0) {
        FUN_0ca4ecfc(acStack_2a5 + 1,pcVar16,0x61);
        FUN_0ca4ecfc(aiStack_240,pcVar16,0x61);
        if (*pcVar13 == '\x04') {
          uVar11 = 0x2f;
        }
        else {
          uVar11 = 0x20;
        }
      }
      else {
        iVar8 = 0;
        if (acStack_2a5[1] != '\0') {
          pcVar16 = acStack_2a5 + 1;
          cVar10 = acStack_2a5[1];
          do {
            pcVar13 = pcVar13 + 1;
            if (*pcVar13 != cVar10) break;
            pcVar16 = pcVar16 + 1;
            cVar10 = *pcVar16;
            iVar8 = iVar8 + 1;
          } while (cVar10 != '\0');
        }
        acStack_2a5[iVar8 + 1] = '\0';
      }
      pcVar13 = (char *)norflash_calib_magic_word_valid_2(iVar22);
      iVar14 = iVar14 + 1;
      if (pcVar13 == (char *)0x0) goto LAB_0c20a458;
    }
    goto LAB_0c20a3f0;
  }
LAB_0c20a458:
  FUN_0ca3e3ec(iVar22);
  if (iVar14 == 0) goto LAB_0c20a12a;
  if (iVar14 == 1) {
    if (((puStack_2ac == (undefined4 *)0x0) && (1 < iVar20)) &&
       (*(char *)(iVar9 + 0xc20a24c) == ' ')) {
      pcVar13 = (char *)(iVar9 + 0xc20a24c);
      iVar6 = iVar9;
      do {
        pcVar13 = pcVar13 + -1;
        if (*pcVar13 == ' ') {
          iVar9 = iVar9 - iVar6;
          break;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar20 = func_0x0c5975d8(aiStack_240);
      if ((iVar20 == iVar9) &&
         (iVar9 = FUN_0ca4eea8(iVar6 + 0xc20a24c,aiStack_240,iVar9), iVar9 == 0)) goto LAB_0c20a12a;
    }
    iVar9 = func_0x0c5975d8(aiStack_240);
    uVar23 = iVar9 - (int)puStack_2ac;
    uVar24 = uVar23 & ~((int)uVar23 >> 0x1f);
    iVar6 = iVar15 + uVar24;
    iVar9 = iVar6 + 1;
    if (iVar9 < iVar2) {
      if (0 < (int)uVar23) {
        pcVar13 = (char *)((int)aiStack_240 + (int)puStack_2ac + -1);
        pcVar16 = pcStack_2c0;
        do {
          pcVar13 = pcVar13 + 1;
          pcVar7 = pcVar16 + 1;
          *pcVar16 = *pcVar13;
          (**(code **)(pcVar3 + 4))(pcVar3);
          pcVar16 = pcVar7;
        } while ((int)pcVar7 - (int)pcStack_2c0 < (int)uVar24);
      }
      *(undefined1 *)(iVar6 + 0xc20a24c) = uVar11;
      pcVar3 = (char *)(**(code **)(pcVar3 + 4))(pcVar3,uVar11);
      *param_4 = iVar9;
      return pcVar3;
    }
    goto LAB_0c20a12a;
  }
  (**(code **)(pcVar3 + 4))(pcVar3,10);
  pcVar13 = (char *)FUN_0ca3e3b0(auStack_140);
  if (pcVar13 != (char *)0x0) {
    while (pcVar16 = (char *)norflash_calib_magic_word_valid_2(pcVar13), pcVar16 != (char *)0x0) {
      if (puStack_2ac == (undefined4 *)0x0) goto LAB_0c20a4bc;
      while (iVar6 == 0) {
        do {
          if (*pcVar16 == '\x04') goto LAB_0c20a6c0;
          pcVar16 = (char *)norflash_calib_magic_word_valid_2(pcVar13);
          if (pcVar16 == (char *)0x0) goto LAB_0c20a4d4;
        } while (puStack_2ac != (undefined4 *)0x0);
LAB_0c20a4bc:
        while (pcVar16[1] == '.') {
          pcVar16 = (char *)norflash_calib_magic_word_valid_2(pcVar13);
          if (pcVar16 == (char *)0x0) goto LAB_0c20a4d4;
        }
      }
LAB_0c20a6c0:
      pcVar7 = pcVar16 + 1;
      iVar12 = FUN_0ca4eea8(pcVar7,pcStack_2b4,puStack_2ac);
      if (iVar12 == 0) {
        (**(code **)(pcVar3 + 4))(pcVar3,0x20);
        (**(code **)(pcVar3 + 4))(pcVar3,0x20);
        cVar10 = pcVar16[1];
        while (cVar10 != '\0') {
          (**(code **)(pcVar3 + 4))(pcVar3);
          pcVar7 = pcVar7 + 1;
          cVar10 = *pcVar7;
        }
        (**(code **)(pcVar3 + 4))(pcVar3,10);
      }
    }
LAB_0c20a4d4:
    pcVar13 = (char *)FUN_0ca3e3ec(pcVar13);
  }
  if ((int)puStack_2ac < 1) {
LAB_0c20a4e2:
    if (pcRam201012fc != (char *)0x0) goto LAB_0c20a4ec;
  }
  else {
    pcVar13 = (char *)func_0x0c5975d8(acStack_2a5 + 1);
    iVar12 = (int)pcVar13 - (int)puStack_2ac;
    if ((iVar12 < 1) || (iVar2 <= iVar15 + iVar12)) goto LAB_0c20a4e2;
    pcVar16 = acStack_2a5 + (int)puStack_2ac;
    pcVar7 = pcStack_2c0;
    do {
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar7 + 1;
      *pcVar7 = *pcVar16;
      pcVar13 = (char *)(**(code **)(pcVar3 + 4))(pcVar3);
      pcVar7 = pcVar18;
    } while (pcVar18 != pcStack_2c0 + iVar12);
    *param_4 = iVar15 + iVar12;
    if (pcRam201012fc == (char *)0x0) goto LAB_0c20a50e;
LAB_0c20a4ec:
    if (*pcRam201012fc != '\0') {
      iVar2 = 0;
      do {
        pcVar13 = (char *)(**(code **)(pcVar3 + 4))(pcVar3);
        iVar2 = iVar2 + 1;
      } while (pcRam201012fc[iVar2] != '\0');
    }
  }
  if (*param_4 < 1) {
    return pcVar13;
  }
LAB_0c20a50e:
  puVar19 = (undefined1 *)0xc20a24b;
  do {
    pcVar13 = (char *)(**(code **)(pcVar3 + 4))(pcVar3,puVar19[1]);
    puVar17 = puVar19 + -0xc20a24a;
    puVar19 = puVar19 + 1;
  } while ((int)puVar17 < *param_4);
  return pcVar13;
}


