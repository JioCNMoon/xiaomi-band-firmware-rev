// FUN_0c24f106 @ 0xc24f106  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24f106(void)

{
  undefined1 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char *pcVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int unaff_r4;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int unaff_r5;
  byte *pbVar17;
  undefined4 unaff_r6;
  undefined4 uVar18;
  int iVar19;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int *piVar20;
  int iVar21;
  int unaff_r11;
  
  func_0x0c4c8db0();
  iVar6 = FUN_0c130688();
  *(char *)(unaff_r5 + iVar6) = (char)unaff_r7[5];
  iVar6 = FUN_0c25fd30(0,*unaff_r7);
  unaff_r7[1] = iVar6;
  if (iVar6 == 0) {
    iVar6 = 0x1b;
    FUN_0c25fd7c(0);
    iVar13 = 0;
    iVar21 = 0;
    unaff_r11 = 0;
    iVar7 = 0;
    unaff_r7[4] = 0;
    goto LAB_0c24ebe2;
  }
  if (*(char *)(unaff_r7 + 0xbe) != '\0') {
    uVar4 = unaff_r7[1];
    iVar6 = FUN_0c25fd30(uVar4,unaff_r7 + 0xbe);
    unaff_r7[1] = iVar6;
    if (iVar6 != 0) goto LAB_0c24f12c;
    FUN_0c25fd7c(uVar4);
LAB_0c24f154:
    iVar6 = 0x1b;
    iVar13 = 0;
    iVar7 = 0;
    iVar21 = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    goto LAB_0c24ebe2;
  }
LAB_0c24f12c:
  piVar20 = *(int **)(unaff_r4 + 0x208);
  if (piVar20 == (int *)0x0) {
LAB_0c24ef2e:
    piVar20 = (int *)unaff_r7[1];
LAB_0c24ef3e:
    iVar13 = *piVar20;
    iVar6 = FUN_0c130688(iVar13,0x2cb343d8);
    FUN_0c2612b8(iVar13,iVar13,iVar6);
    iVar13 = *piVar20 + iVar6;
    if (*(char *)(*piVar20 + iVar6) != '\0') {
      pcVar2 = (char *)(iVar13 + 1);
      cVar11 = *(char *)(iVar13 + 1);
      pcVar10 = pcVar2;
      while (cVar11 != '\0') {
        if ((cVar11 != ' ') && (pcVar3 = pcVar2, cVar11 != '\t')) goto LAB_0c24ef7a;
        pcVar10 = pcVar10 + 1;
        cVar11 = *pcVar10;
      }
      goto LAB_0c24ef94;
    }
    goto LAB_0c24ef38;
  }
  unaff_r7[5] = unaff_r6;
  unaff_r7[4] = unaff_r8;
  iVar6 = unaff_r7[1];
  do {
    iVar7 = *piVar20;
    pcVar10 = (char *)FUN_0c130bb0(iVar7,0x3a);
    iVar13 = iVar6;
    if (((pcVar10 != (char *)0x0) ||
        (pcVar10 = (char *)FUN_0c130bb0(iVar7,0x3b), pcVar10 != (char *)0x0)) &&
       ((*pcVar10 != ':' || (pcVar10[1] != '\0')))) {
      pbVar17 = (byte *)(pcVar10 + 1);
      do {
        do {
          pbVar9 = pbVar17;
          uVar12 = (uint)*pbVar9;
          pbVar17 = pbVar9 + 1;
        } while (uVar12 == 0x20);
      } while (uVar12 - 9 < 5);
      if ((uVar12 != 0) || ((byte *)(pcVar10 + 1) == pbVar9)) {
        iVar7 = (*pcRam200c9ae4)(iVar7);
        if (iVar7 == 0) {
          unaff_r7[1] = iVar6;
          unaff_r7[4] = 0;
          goto LAB_0c24f0c8;
        }
        pcVar10[iVar7 - *piVar20] = ':';
        iVar13 = FUN_0c25fd00(iVar6,iVar7);
        if (iVar13 == 0) {
          (*pcRam200c9aec)(iVar7);
          FUN_0c25fd7c(iVar6);
          goto LAB_0c24f154;
        }
      }
    }
    piVar20 = (int *)piVar20[1];
    iVar6 = iVar13;
  } while (piVar20 != (int *)0x0);
  unaff_r7[1] = iVar13;
  unaff_r8 = unaff_r7[4];
  unaff_r6 = unaff_r7[5];
  if (iVar13 != 0) goto LAB_0c24ef2e;
  unaff_r7[1] = 0;
LAB_0c24efb0:
  uVar4 = func_0x0c4c85b0(unaff_r7 + 0x95);
  iVar6 = FUN_0c2617ec(unaff_r4,unaff_r7 + 0x95,uVar4);
  if ((iVar6 == 0) && (iVar6 = FUN_0c2617ec(unaff_r4,0x2cb3b3f4,4), iVar6 == 0)) {
    iVar6 = FUN_0c25fd30(unaff_r7[1],unaff_r7 + 0xa7);
    if (iVar6 == 0) {
LAB_0c24f6ce:
      FUN_0c25fd7c(unaff_r7[1]);
      goto LAB_0c24f154;
    }
    uVar4 = FUN_0c254e04(0x2cb43b40,unaff_r7 + 0x95,unaff_r7 + 0x18);
    unaff_r7[1] = iVar6;
    unaff_r7[4] = uVar4;
  }
  else {
    iVar6 = FUN_0c130bb0(iVar6,0x3a);
    if (iVar6 == 0) goto LAB_0c24f6ce;
    pcVar10 = (char *)(iVar6 + 1);
    do {
      do {
        pcVar2 = pcVar10;
        pcVar10 = pcVar2 + 1;
      } while (*pcVar2 == ' ');
    } while (*pcVar2 == '\t');
    FUN_0c130bd8(unaff_r7 + 0x18,pcVar2,0x10);
    *(undefined1 *)(unaff_r7 + 0x1c) = 0;
    unaff_r7[4] = 0;
  }
  if (unaff_r7[1] == 0) {
    FUN_0c25fd7c(unaff_r7[1]);
  }
  else {
LAB_0c24f004:
    do {
      unaff_r7[3] = 0;
      puVar16 = (undefined4 *)unaff_r7[1];
      while (puVar14 = (undefined4 *)puVar16[1], puVar15 = puVar16, puVar14 != (undefined4 *)0x0) {
        while( true ) {
          uVar4 = *puVar15;
          unaff_r7[5] = *puVar14;
          iVar6 = func_0x0c4c9518(uVar4);
          puVar16 = puVar14;
          if (iVar6 < 1) break;
          *puVar15 = unaff_r7[5];
          *puVar14 = uVar4;
          puVar15 = (undefined4 *)puVar15[1];
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c24f004;
          puVar14 = (undefined4 *)puVar15[1];
          unaff_r7[3] = 1;
          if (puVar14 == (undefined4 *)0x0) goto LAB_0c24f038;
        }
      }
LAB_0c24f038:
    } while (unaff_r7[3] != 0);
    puVar15 = (undefined4 *)unaff_r7[1];
    unaff_r7[5] = unaff_r4;
    puVar16 = puVar15;
    do {
      iVar6 = FUN_0c240d78(unaff_r7 + 0xc,*puVar16);
      if ((iVar6 != 0) || (iVar6 = FUN_0c240d78(unaff_r7 + 0xc,0x2cb32300), iVar6 != 0))
      goto LAB_0c24f0c8;
      puVar5 = (undefined1 *)FUN_0c130bb0(*puVar16,0x3a);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      if (((puVar16 != puVar15) && (iVar6 = FUN_0c240d78(unaff_r7 + 0x10,0x2cb4c260), iVar6 != 0))
         || (iVar6 = FUN_0c240d78(unaff_r7 + 0x10,*puVar16), iVar6 != 0)) goto LAB_0c24f0c8;
      puVar16 = (undefined4 *)puVar16[1];
    } while (puVar16 != (undefined4 *)0x0);
    unaff_r4 = unaff_r7[5];
    FUN_0c25fd7c(unaff_r7[1]);
  }
  if (*(char *)(unaff_r7 + 0xbe) != '\0') {
    iVar6 = func_0x0c4c85b0(unaff_r7 + 0xbe);
    uVar1 = uRam2cb66f86;
    *(undefined2 *)((int)unaff_r7 + iVar6 + 0x2f8) = uRam2cb66f84;
    *(undefined1 *)((int)unaff_r7 + iVar6 + 0x2fa) = uVar1;
  }
  iVar6 = *(int *)(unaff_r4 + 0xc30);
  unaff_r7[0x95] = unaff_r7[0x18];
  unaff_r7[0x96] = unaff_r7[0x19];
  *(undefined1 *)(unaff_r7 + 0x97) = 0;
  if (iVar6 != 0) {
    unaff_r7[3] = unaff_r6;
    piVar20 = (int *)*unaff_r7;
    iVar13 = 0;
    do {
      *piVar20 = iVar6;
      iVar21 = iVar13 + 1;
      iVar7 = FUN_0c130bb0(iVar6,0x26);
      if (iVar7 == 0) {
        unaff_r7[5] = 0;
        unaff_r7[1] = piVar20;
        uVar18 = unaff_r7[3];
        unaff_r7[3] = iVar13;
        uVar4 = func_0x0c4c85b0(iVar6);
        *(undefined4 *)(unaff_r7[1] + 4) = uVar4;
        if (iVar21 != 0x40) {
          func_0x0c4c81d0(*unaff_r7,iVar21,8,&UNK_0c30e985);
          iVar13 = unaff_r7[5];
          puVar16 = unaff_r7 + 0xe6;
          *unaff_r7 = unaff_r8;
          unaff_r7[1] = uVar18;
          iVar7 = unaff_r7[3];
          unaff_r7[3] = unaff_r4;
          goto LAB_0c24f2c4;
        }
        break;
      }
      piVar20[1] = iVar7 - iVar6;
      iVar6 = iVar7 + 1;
      piVar20 = piVar20 + 2;
      iVar13 = iVar21;
    } while (iVar21 != 0x40);
    iVar13 = 0;
    FUN_0c23f74c(unaff_r4,0x2cb43b4c);
    iVar6 = 3;
    iVar7 = 0;
    iVar21 = 0;
    unaff_r7[5] = 0;
    goto LAB_0c24ebe2;
  }
  goto LAB_0c24f432;
LAB_0c24ef7a:
  do {
    iVar6 = 0;
    do {
      if ((cVar11 != ' ') && (cVar11 != '\t')) {
        if (iVar6 == 0) {
          pcVar10 = pcVar10 + 1;
          pcVar2 = pcVar3 + 1;
          *pcVar3 = cVar11;
        }
        else {
          pcVar2 = pcVar3 + 1;
          *pcVar3 = ' ';
        }
        break;
      }
      pcVar10 = pcVar10 + 1;
      cVar11 = *pcVar10;
      iVar6 = iVar6 + 1;
      pcVar2 = pcVar3;
    } while (cVar11 != '\0');
    cVar11 = *pcVar10;
    pcVar3 = pcVar2;
  } while (cVar11 != '\0');
LAB_0c24ef94:
  *pcVar2 = '\0';
LAB_0c24ef38:
  piVar20 = (int *)piVar20[1];
  if (piVar20 == (int *)0x0) goto LAB_0c24efb0;
  goto LAB_0c24ef3e;
LAB_0c24f0c8:
  iVar13 = 0;
  FUN_0c25fd7c(unaff_r7[1]);
  iVar6 = 0x1b;
  unaff_r7[5] = 0;
  iVar7 = iVar13;
  iVar21 = iVar13;
  goto LAB_0c24ebe2;
LAB_0c24f2c4:
  do {
    pbVar17 = (byte *)puVar16[-2];
    iVar19 = puVar16[-1];
    if (iVar19 != 0) {
      do {
        puVar15 = _FUN_0c24f3b0;
        uVar12 = (uint)*pbVar17;
        if ((uVar12 - 0x30 < 10) || ((uVar12 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_0c24f31a:
          iVar6 = FUN_0c240ccc(unaff_r7 + 0x14,pbVar17,1);
        }
        else if (uVar12 < 0x2f) {
          if (0x2c < uVar12) goto LAB_0c24f31a;
          if (uVar12 != 0x25) goto LAB_0c24f334;
          if (((pbVar17[1] - 0x30 < 10) || ((pbVar17[1] & 0xffffffdf) - 0x41 < 6)) &&
             ((pbVar17[2] - 0x30 < 10 || ((pbVar17[2] & 0xffffffdf) - 0x41 < 6)))) {
            *(undefined1 *)((int)unaff_r7 + 0x29e) = 0;
            iVar19 = iVar19 + -2;
            *(undefined2 *)(unaff_r7 + 0xa7) = uRam2ccf5e6c;
            uVar1 = FUN_0c261198(pbVar17[1]);
            *(undefined1 *)((int)unaff_r7 + 0x29d) = uVar1;
            pbVar17 = pbVar17 + 2;
            uVar1 = FUN_0c261198(*pbVar17);
            *(undefined1 *)((int)unaff_r7 + 0x29e) = uVar1;
            iVar6 = FUN_0c240ccc(unaff_r7 + 0x14,unaff_r7 + 0xa7,3);
          }
          else {
            iVar6 = FUN_0c240ccc(unaff_r7 + 0x14,0x2cb43b74,3);
          }
        }
        else {
          if (((uVar12 == 0x5f) || (uVar12 == 0x7e)) || (uVar12 == 0x3d)) goto LAB_0c24f31a;
LAB_0c24f334:
          *(undefined2 *)(unaff_r7 + 8) = uRam2ccf5e6c;
          *(undefined1 *)((int)unaff_r7 + 0x22) = 0;
          uVar4 = puVar15[1];
          uVar18 = puVar15[2];
          uVar8 = puVar15[3];
          unaff_r7[0xa7] = *puVar15;
          unaff_r7[0xa8] = uVar4;
          unaff_r7[0xa9] = uVar18;
          unaff_r7[0xaa] = uVar8;
          *(char *)(unaff_r7 + 0xab) = (char)puVar15[4];
          *(undefined1 *)((int)unaff_r7 + 0x21) =
               *(undefined1 *)((int)unaff_r7 + (*pbVar17 >> 4) + 0x29c);
          *(undefined1 *)((int)unaff_r7 + 0x22) =
               *(undefined1 *)((int)unaff_r7 + (*pbVar17 & 0xf) + 0x29c);
          iVar6 = FUN_0c240ccc(unaff_r7 + 0x14,unaff_r7 + 8,3);
        }
        iVar19 = iVar19 + -1;
        pbVar17 = pbVar17 + 1;
        if (iVar19 == 0) {
          if (iVar7 <= iVar13) goto LAB_0c24f3b8;
          goto LAB_0c24f3d2;
        }
      } while (iVar6 == 0);
      if (iVar13 < iVar7) {
LAB_0c24f3d2:
        iVar6 = FUN_0c240ccc(unaff_r7 + 0x14,0x2cc1e7fc,1);
LAB_0c24f3b8:
        if (iVar6 == 0) goto LAB_0c24f2ba;
      }
      iVar13 = 0;
      iVar7 = 0;
      iVar21 = 0;
      unaff_r11 = iVar13;
      goto LAB_0c24ebe2;
    }
LAB_0c24f2ba:
    iVar13 = iVar13 + 1;
    puVar16 = puVar16 + 2;
  } while (iVar13 < iVar21);
  unaff_r4 = unaff_r7[3];
  unaff_r6 = unaff_r7[1];
LAB_0c24f432:
  uVar4 = unaff_r7[9];
  uVar18 = *(undefined4 *)(unaff_r4 + 0xc2c);
  iVar6 = FUN_0c240e68(unaff_r7 + 0x14);
  if (iVar6 == 0) {
    uVar8 = 0x2cb31d9c;
  }
  else {
    uVar8 = FUN_0c240e68(unaff_r7 + 0x14);
  }
  unaff_r7[5] = uVar8;
  FUN_0c240e68(unaff_r7 + 0xc);
  FUN_0c240e68(unaff_r7 + 0x10);
  iVar6 = FUN_0c254e04(0x2cb43b78,uVar4,uVar18,unaff_r7[5]);
  unaff_r7[5] = iVar6;
  if (iVar6 == 0) {
    iVar6 = 0x1b;
    iVar13 = 0;
    iVar7 = 0;
    iVar21 = 0;
    unaff_r11 = 0;
  }
  else {
    uVar4 = func_0x0c4c85b0(unaff_r7 + 0x40);
    FUN_0c2612b8(unaff_r7 + 0x40,unaff_r7 + 0x40,uVar4);
    iVar21 = FUN_0c254e04(0x2cb43b8c,unaff_r7 + 0x40);
    if (iVar21 == 0) {
      iVar6 = 0x1b;
      iVar13 = 0;
      iVar7 = 0;
      unaff_r11 = 0;
    }
    else {
      iVar7 = FUN_0c254e04(0x2cb43b98,unaff_r7 + 0x95,unaff_r7 + 0x62,unaff_r7 + 0x73);
      if (iVar7 == 0) {
        iVar6 = 0x1b;
        iVar13 = 0;
        unaff_r11 = 0;
      }
      else {
        uVar4 = func_0x0c4c85b0(iVar6);
        iVar6 = FUN_0c25fa38(unaff_r7 + 0x1d,iVar6,uVar4);
        if (iVar6 == 0) {
          FUN_0c241a8c(unaff_r7 + 0x1d,0x20,unaff_r7 + 0x84,0x41);
          uVar4 = func_0x0c4c85b0(unaff_r7 + 0x40);
          FUN_0c261288(unaff_r7 + 0x40,unaff_r7 + 0x40,uVar4);
          unaff_r7[3] = unaff_r7 + 0x84;
          unaff_r11 = FUN_0c254e04(0x2cb43ba4,unaff_r7 + 0x40,unaff_r7 + 0x18,iVar7);
          if (unaff_r11 != 0) {
            iVar6 = *(int *)(unaff_r4 + 0xcd0);
            if (iVar6 == 0) {
              iVar6 = 0x2cb31d9c;
            }
            iVar13 = FUN_0c254e04(0x2cb43bc0,unaff_r7 + 0x40,iVar6);
            if (iVar13 == 0) {
              iVar6 = 0x1b;
            }
            else {
              uVar4 = func_0x0c4c85b0();
              func_0x0c4c85b0(unaff_r7 + 0x95);
              iVar6 = FUN_0c248ce8(0x2ccf659c,iVar13,uVar4,unaff_r7 + 0x95);
              if (iVar6 == 0) {
                func_0x0c4c85b0(unaff_r7 + 0x62);
                iVar6 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x25,0x20,unaff_r7 + 0x62);
                if (iVar6 == 0) {
                  func_0x0c4c85b0(unaff_r7 + 0x73);
                  iVar6 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x2d,0x20,unaff_r7 + 0x73);
                  if (iVar6 == 0) {
                    func_0x0c4c85b0(iVar21);
                    iVar6 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x25,0x20,iVar21);
                    if (iVar6 == 0) {
                      func_0x0c4c85b0(unaff_r11);
                      iVar6 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x2d,0x20,unaff_r11);
                      if (iVar6 == 0) {
                        FUN_0c241a8c(unaff_r7 + 0x25,0x20,unaff_r7[3],0x41);
                        FUN_0c240e68(unaff_r7 + 0x10);
                        iVar19 = FUN_0c254e04(0x2cb43bc8,unaff_r7 + 0x40,unaff_r6,iVar7);
                        if (iVar19 != 0) {
                          (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xcb0));
                          *(int *)(unaff_r4 + 0xcb0) = iVar19;
                          *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c24ebe2;
          }
        }
        iVar13 = 0;
        iVar6 = 0x1b;
      }
    }
  }
LAB_0c24ebe2:
  FUN_0c240c54(unaff_r7 + 0x14);
  FUN_0c240c54(unaff_r7 + 0xc);
  FUN_0c240c54(unaff_r7 + 0x10);
  (*pcRam200c9aec)(unaff_r7[5]);
  (*pcRam200c9aec)(iVar21);
  (*pcRam200c9aec)(iVar7);
  (*pcRam200c9aec)(unaff_r11);
  (*pcRam200c9aec)(iVar13);
  (*pcRam200c9aec)(unaff_r7[4]);
  return iVar6;
}


