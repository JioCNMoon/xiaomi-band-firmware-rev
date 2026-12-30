// FUN_0c24f1a2 @ 0xc24f1a2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24f1a2(undefined4 param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r4;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 unaff_r6;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar18;
  int unaff_r11;
  
  iVar4 = FUN_0c2617ec(param_1,0x2cb3b3f4);
  if (iVar4 == 0) {
    iVar4 = FUN_0c25fd30(unaff_r7[1],unaff_r7 + 0xa7);
    if (iVar4 == 0) {
LAB_0c24f154:
      FUN_0c25fd7c(unaff_r7[1]);
      iVar4 = 0x1b;
      iVar13 = 0;
      iVar6 = 0;
      iVar18 = 0;
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      goto LAB_0c24ebe2;
    }
    uVar5 = FUN_0c254e04(0x2cb43b40,unaff_r7 + 0x95,unaff_r7 + 0x18);
    unaff_r7[1] = iVar4;
    unaff_r7[4] = uVar5;
  }
  else {
    iVar4 = FUN_0c130bb0(iVar4,0x3a);
    if (iVar4 == 0) goto LAB_0c24f154;
    pcVar1 = (char *)(iVar4 + 1);
    do {
      do {
        pcVar8 = pcVar1;
        pcVar1 = pcVar8 + 1;
      } while (*pcVar8 == ' ');
    } while (*pcVar8 == '\t');
    FUN_0c130bd8(unaff_r7 + 0x18,pcVar8,0x10);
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
      puVar12 = (undefined4 *)unaff_r7[1];
      while (puVar10 = (undefined4 *)puVar12[1], puVar11 = puVar12, puVar10 != (undefined4 *)0x0) {
        while( true ) {
          uVar5 = *puVar11;
          unaff_r7[5] = *puVar10;
          iVar4 = func_0x0c4c9518(uVar5);
          puVar12 = puVar10;
          if (iVar4 < 1) break;
          *puVar11 = unaff_r7[5];
          *puVar10 = uVar5;
          puVar11 = (undefined4 *)puVar11[1];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c24f004;
          puVar10 = (undefined4 *)puVar11[1];
          unaff_r7[3] = 1;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c24f038;
        }
      }
LAB_0c24f038:
    } while (unaff_r7[3] != 0);
    puVar11 = (undefined4 *)unaff_r7[1];
    unaff_r7[5] = unaff_r4;
    puVar12 = puVar11;
    do {
      iVar4 = FUN_0c240d78(unaff_r7 + 0xc,*puVar12);
      if ((iVar4 != 0) || (iVar4 = FUN_0c240d78(unaff_r7 + 0xc,0x2cb32300), iVar4 != 0)) {
LAB_0c24f0c8:
        iVar13 = 0;
        FUN_0c25fd7c(unaff_r7[1]);
        iVar4 = 0x1b;
        unaff_r7[5] = 0;
        iVar6 = iVar13;
        iVar18 = iVar13;
        goto LAB_0c24ebe2;
      }
      puVar3 = (undefined1 *)FUN_0c130bb0(*puVar12,0x3a);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      if (((puVar12 != puVar11) && (iVar4 = FUN_0c240d78(unaff_r7 + 0x10,0x2cb4c260), iVar4 != 0))
         || (iVar4 = FUN_0c240d78(unaff_r7 + 0x10,*puVar12), iVar4 != 0)) goto LAB_0c24f0c8;
      puVar12 = (undefined4 *)puVar12[1];
    } while (puVar12 != (undefined4 *)0x0);
    unaff_r4 = unaff_r7[5];
    FUN_0c25fd7c(unaff_r7[1]);
  }
  if (*(char *)(unaff_r7 + 0xbe) != '\0') {
    iVar4 = func_0x0c4c85b0(unaff_r7 + 0xbe);
    uVar2 = uRam2cb66f86;
    *(undefined2 *)((int)unaff_r7 + iVar4 + 0x2f8) = uRam2cb66f84;
    *(undefined1 *)((int)unaff_r7 + iVar4 + 0x2fa) = uVar2;
  }
  iVar4 = *(int *)(unaff_r4 + 0xc30);
  unaff_r7[0x95] = unaff_r7[0x18];
  unaff_r7[0x96] = unaff_r7[0x19];
  *(undefined1 *)(unaff_r7 + 0x97) = 0;
  if (iVar4 != 0) {
    unaff_r7[3] = unaff_r6;
    piVar15 = (int *)*unaff_r7;
    iVar13 = 0;
    do {
      *piVar15 = iVar4;
      iVar18 = iVar13 + 1;
      iVar6 = FUN_0c130bb0(iVar4,0x26);
      if (iVar6 == 0) {
        unaff_r7[5] = 0;
        unaff_r7[1] = piVar15;
        uVar16 = unaff_r7[3];
        unaff_r7[3] = iVar13;
        uVar5 = func_0x0c4c85b0(iVar4);
        *(undefined4 *)(unaff_r7[1] + 4) = uVar5;
        if (iVar18 != 0x40) {
          func_0x0c4c81d0(*unaff_r7,iVar18,8,&UNK_0c30e985);
          iVar13 = unaff_r7[5];
          puVar12 = unaff_r7 + 0xe6;
          *unaff_r7 = unaff_r8;
          unaff_r7[1] = uVar16;
          iVar6 = unaff_r7[3];
          unaff_r7[3] = unaff_r4;
          goto LAB_0c24f2c4;
        }
        break;
      }
      piVar15[1] = iVar6 - iVar4;
      iVar4 = iVar6 + 1;
      piVar15 = piVar15 + 2;
      iVar13 = iVar18;
    } while (iVar18 != 0x40);
    iVar13 = 0;
    FUN_0c23f74c(unaff_r4,0x2cb43b4c);
    iVar4 = 3;
    iVar6 = 0;
    iVar18 = 0;
    unaff_r7[5] = 0;
    goto LAB_0c24ebe2;
  }
  goto LAB_0c24f432;
LAB_0c24f2c4:
  do {
    pbVar14 = (byte *)puVar12[-2];
    iVar17 = puVar12[-1];
    if (iVar17 != 0) {
      do {
        puVar11 = _FUN_0c24f3b0;
        uVar9 = (uint)*pbVar14;
        if ((uVar9 - 0x30 < 10) || ((uVar9 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_0c24f31a:
          iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,pbVar14,1);
        }
        else if (uVar9 < 0x2f) {
          if (0x2c < uVar9) goto LAB_0c24f31a;
          if (uVar9 != 0x25) goto LAB_0c24f334;
          if (((pbVar14[1] - 0x30 < 10) || ((pbVar14[1] & 0xffffffdf) - 0x41 < 6)) &&
             ((pbVar14[2] - 0x30 < 10 || ((pbVar14[2] & 0xffffffdf) - 0x41 < 6)))) {
            *(undefined1 *)((int)unaff_r7 + 0x29e) = 0;
            iVar17 = iVar17 + -2;
            *(undefined2 *)(unaff_r7 + 0xa7) = uRam2ccf5e6c;
            uVar2 = FUN_0c261198(pbVar14[1]);
            *(undefined1 *)((int)unaff_r7 + 0x29d) = uVar2;
            pbVar14 = pbVar14 + 2;
            uVar2 = FUN_0c261198(*pbVar14);
            *(undefined1 *)((int)unaff_r7 + 0x29e) = uVar2;
            iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,unaff_r7 + 0xa7,3);
          }
          else {
            iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,0x2cb43b74,3);
          }
        }
        else {
          if (((uVar9 == 0x5f) || (uVar9 == 0x7e)) || (uVar9 == 0x3d)) goto LAB_0c24f31a;
LAB_0c24f334:
          *(undefined2 *)(unaff_r7 + 8) = uRam2ccf5e6c;
          *(undefined1 *)((int)unaff_r7 + 0x22) = 0;
          uVar5 = puVar11[1];
          uVar16 = puVar11[2];
          uVar7 = puVar11[3];
          unaff_r7[0xa7] = *puVar11;
          unaff_r7[0xa8] = uVar5;
          unaff_r7[0xa9] = uVar16;
          unaff_r7[0xaa] = uVar7;
          *(char *)(unaff_r7 + 0xab) = (char)puVar11[4];
          *(undefined1 *)((int)unaff_r7 + 0x21) =
               *(undefined1 *)((int)unaff_r7 + (*pbVar14 >> 4) + 0x29c);
          *(undefined1 *)((int)unaff_r7 + 0x22) =
               *(undefined1 *)((int)unaff_r7 + (*pbVar14 & 0xf) + 0x29c);
          iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,unaff_r7 + 8,3);
        }
        iVar17 = iVar17 + -1;
        pbVar14 = pbVar14 + 1;
        if (iVar17 == 0) {
          if (iVar6 <= iVar13) goto LAB_0c24f3b8;
          goto LAB_0c24f3d2;
        }
      } while (iVar4 == 0);
      if (iVar13 < iVar6) {
LAB_0c24f3d2:
        iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,0x2cc1e7fc,1);
LAB_0c24f3b8:
        if (iVar4 == 0) goto LAB_0c24f2ba;
      }
      iVar13 = 0;
      iVar6 = 0;
      iVar18 = 0;
      unaff_r11 = iVar13;
      goto LAB_0c24ebe2;
    }
LAB_0c24f2ba:
    iVar13 = iVar13 + 1;
    puVar12 = puVar12 + 2;
  } while (iVar13 < iVar18);
  unaff_r4 = unaff_r7[3];
  unaff_r6 = unaff_r7[1];
LAB_0c24f432:
  uVar5 = unaff_r7[9];
  uVar16 = *(undefined4 *)(unaff_r4 + 0xc2c);
  iVar4 = FUN_0c240e68(unaff_r7 + 0x14);
  if (iVar4 == 0) {
    uVar7 = 0x2cb31d9c;
  }
  else {
    uVar7 = FUN_0c240e68(unaff_r7 + 0x14);
  }
  unaff_r7[5] = uVar7;
  FUN_0c240e68(unaff_r7 + 0xc);
  FUN_0c240e68(unaff_r7 + 0x10);
  iVar4 = FUN_0c254e04(0x2cb43b78,uVar5,uVar16,unaff_r7[5]);
  unaff_r7[5] = iVar4;
  if (iVar4 == 0) {
    iVar4 = 0x1b;
    iVar13 = 0;
    iVar6 = 0;
    iVar18 = 0;
    unaff_r11 = 0;
  }
  else {
    uVar5 = func_0x0c4c85b0(unaff_r7 + 0x40);
    FUN_0c2612b8(unaff_r7 + 0x40,unaff_r7 + 0x40,uVar5);
    iVar18 = FUN_0c254e04(0x2cb43b8c,unaff_r7 + 0x40);
    if (iVar18 == 0) {
      iVar4 = 0x1b;
      iVar13 = 0;
      iVar6 = 0;
      unaff_r11 = 0;
    }
    else {
      iVar6 = FUN_0c254e04(0x2cb43b98,unaff_r7 + 0x95,unaff_r7 + 0x62,unaff_r7 + 0x73);
      if (iVar6 == 0) {
        iVar4 = 0x1b;
        iVar13 = 0;
        unaff_r11 = 0;
      }
      else {
        uVar5 = func_0x0c4c85b0(iVar4);
        iVar4 = FUN_0c25fa38(unaff_r7 + 0x1d,iVar4,uVar5);
        if (iVar4 == 0) {
          FUN_0c241a8c(unaff_r7 + 0x1d,0x20,unaff_r7 + 0x84,0x41);
          uVar5 = func_0x0c4c85b0(unaff_r7 + 0x40);
          FUN_0c261288(unaff_r7 + 0x40,unaff_r7 + 0x40,uVar5);
          unaff_r7[3] = unaff_r7 + 0x84;
          unaff_r11 = FUN_0c254e04(0x2cb43ba4,unaff_r7 + 0x40,unaff_r7 + 0x18,iVar6);
          if (unaff_r11 != 0) {
            iVar4 = *(int *)(unaff_r4 + 0xcd0);
            if (iVar4 == 0) {
              iVar4 = 0x2cb31d9c;
            }
            iVar13 = FUN_0c254e04(0x2cb43bc0,unaff_r7 + 0x40,iVar4);
            if (iVar13 == 0) {
              iVar4 = 0x1b;
            }
            else {
              uVar5 = func_0x0c4c85b0();
              func_0x0c4c85b0(unaff_r7 + 0x95);
              iVar4 = FUN_0c248ce8(0x2ccf659c,iVar13,uVar5,unaff_r7 + 0x95);
              if (iVar4 == 0) {
                func_0x0c4c85b0(unaff_r7 + 0x62);
                iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x25,0x20,unaff_r7 + 0x62);
                if (iVar4 == 0) {
                  func_0x0c4c85b0(unaff_r7 + 0x73);
                  iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x2d,0x20,unaff_r7 + 0x73);
                  if (iVar4 == 0) {
                    func_0x0c4c85b0(iVar18);
                    iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x25,0x20,iVar18);
                    if (iVar4 == 0) {
                      func_0x0c4c85b0(unaff_r11);
                      iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x2d,0x20,unaff_r11);
                      if (iVar4 == 0) {
                        FUN_0c241a8c(unaff_r7 + 0x25,0x20,unaff_r7[3],0x41);
                        FUN_0c240e68(unaff_r7 + 0x10);
                        iVar17 = FUN_0c254e04(0x2cb43bc8,unaff_r7 + 0x40,unaff_r6,iVar6);
                        if (iVar17 != 0) {
                          (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xcb0));
                          *(int *)(unaff_r4 + 0xcb0) = iVar17;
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
        iVar4 = 0x1b;
      }
    }
  }
LAB_0c24ebe2:
  FUN_0c240c54(unaff_r7 + 0x14);
  FUN_0c240c54(unaff_r7 + 0xc);
  FUN_0c240c54(unaff_r7 + 0x10);
  (*pcRam200c9aec)(unaff_r7[5]);
  (*pcRam200c9aec)(iVar18);
  (*pcRam200c9aec)(iVar6);
  (*pcRam200c9aec)(unaff_r11);
  (*pcRam200c9aec)(iVar13);
  (*pcRam200c9aec)(unaff_r7[4]);
  return iVar4;
}


