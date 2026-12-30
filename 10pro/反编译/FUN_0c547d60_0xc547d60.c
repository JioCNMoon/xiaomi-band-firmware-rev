// FUN_0c547d60 @ 0xc547d60  (thumb)

void FUN_0c547d60(undefined4 param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int unaff_r4;
  undefined4 uVar19;
  int *unaff_r7;
  int unaff_r11;
  undefined8 uVar20;
  
  FUN_0c130d20(param_1,0x2cbce4cc,0x2cbd229c);
  FUN_0c130d20(6,0x2cbd0d70,0x2cbd229c,0x2cd355dc);
  iVar6 = FUN_0c543928();
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0d90,0x2cbd229c,0x2cd355dc);
    return;
  }
  FUN_0c130d20(6,0x2cbd0db4,0x2cbd229c,0x2cd355dc);
  if (*(int *)(unaff_r11 + 0x10) == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    iVar11 = *(int *)(unaff_r11 + 0x14);
  }
  else {
    FUN_0c130ab8(iVar6 + 0x21,*(int *)(unaff_r11 + 0x10),0x41);
    iVar11 = *(int *)(unaff_r11 + 0x14);
  }
  if (iVar11 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    iVar11 = *(int *)(unaff_r11 + 0x18);
  }
  else {
    FUN_0c130ab8(iVar6 + 0x62,iVar11,0x41);
    iVar11 = *(int *)(unaff_r11 + 0x18);
  }
  if (iVar11 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    iVar11 = *(int *)(unaff_r11 + 0xc);
  }
  else {
    FUN_0c130ab8(iVar6 + 0xa3,iVar11,0x21);
    iVar11 = *(int *)(unaff_r11 + 0xc);
  }
  if (iVar11 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
  }
  else {
    FUN_0c130ab8(iVar6,iVar11,0x21);
  }
  *(undefined2 *)(iVar6 + 200) = *(undefined2 *)(unaff_r11 + 0x20);
  *(undefined2 *)(iVar6 + 0xca) = *(undefined2 *)(unaff_r11 + 0x28);
  *(undefined2 *)(iVar6 + 0xcc) = *(undefined2 *)(unaff_r11 + 0x30);
  *(undefined2 *)(iVar6 + 0xce) = *(undefined2 *)(unaff_r11 + 0x38);
  uVar5 = FUN_0c12bcd8(*(undefined4 *)(unaff_r11 + 0x34));
  *(undefined2 *)(iVar6 + 0xd0) = uVar5;
  *(undefined2 *)(iVar6 + 0xd2) = *(undefined2 *)(unaff_r11 + 0x40);
  *(undefined2 *)(iVar6 + 0xd4) = *(undefined2 *)(unaff_r11 + 0x48);
  if (*(int *)(unaff_r11 + 0x44) == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
  }
  else {
    FUN_0c130ab8(iVar6 + 0xda,*(int *)(unaff_r11 + 0x44),0x11);
  }
  if (*(char *)(unaff_r11 + 0x54) != '\0') {
    *(undefined4 *)(iVar6 + 0xc4) = *(undefined4 *)(unaff_r11 + 0x58);
    iVar6 = *(int *)(unaff_r11 + 0x18);
    if (iVar6 == 0) {
      FUN_0c130d20(4,0x2cbd0e04,0x2cbd229c,0x2cd35580);
    }
    else {
      iVar7 = FUN_0c543448();
      iVar11 = func_0x0c4c9518(iVar7 + 0x1c1b,iVar6);
      if (iVar11 == 0) {
LAB_0c547e9e:
        iVar7 = iVar7 + iVar11 + 0x1b78;
      }
      else {
        iVar11 = func_0x0c4c9518(iVar7 + 0x245b,iVar6);
        if (iVar11 == 0) {
          iVar11 = 0x840;
          goto LAB_0c547e9e;
        }
        iVar11 = func_0x0c4c9518(iVar7 + 0x2c9b,iVar6);
        if (iVar11 == 0) {
          iVar11 = 0x1080;
          goto LAB_0c547e9e;
        }
        iVar11 = func_0x0c4c9518(iVar7 + 0x34db,iVar6);
        if (iVar11 == 0) {
          iVar11 = 0x18c0;
          goto LAB_0c547e9e;
        }
        iVar6 = func_0x0c4c9518(iVar7 + 0x3d1b,iVar6);
        iVar11 = 0x2100;
        if (iVar6 == 0) goto LAB_0c547e9e;
        iVar7 = 0;
      }
      iVar6 = FUN_0c5467c4(iVar7);
      if (iVar6 != 0) {
        FUN_0c542cec(*(undefined4 *)(unaff_r11 + 0x58));
      }
    }
  }
  FUN_0c543b24();
  iVar6 = *(int *)(unaff_r11 + 0x18);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbd0e04,0x2cbd229c,0x2cd35580);
    return;
  }
  iVar7 = FUN_0c543448();
  iVar11 = func_0x0c4c9518(iVar7 + 0x1c1b,iVar6);
  if (iVar11 != 0) {
    iVar11 = func_0x0c4c9518(iVar7 + 0x245b,iVar6);
    if (iVar11 == 0) {
      iVar11 = 0x840;
    }
    else {
      iVar11 = func_0x0c4c9518(iVar7 + 0x2c9b,iVar6);
      if (iVar11 == 0) {
        iVar11 = 0x1080;
      }
      else {
        iVar11 = func_0x0c4c9518(iVar7 + 0x34db,iVar6);
        if (iVar11 == 0) {
          iVar11 = 0x18c0;
        }
        else {
          iVar6 = func_0x0c4c9518(iVar7 + 0x3d1b,iVar6);
          if (iVar6 != 0) {
            iVar7 = 0;
            goto LAB_0c5471ac;
          }
          iVar11 = 0x2100;
        }
      }
    }
  }
  iVar7 = iVar11 + 0x1b78 + iVar7;
LAB_0c5471ac:
  iVar6 = FUN_0c5467c4(iVar7);
  if (iVar6 != 0) {
    if (iRam20119f0c == 0) {
      FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd355dc);
    }
    else {
      if (*(char *)(iRam20119f0c + 9) != '\0') {
        uVar1 = *(ushort *)(unaff_r11 + 0x4c);
        *(ushort *)(iRam20119f0c + 10) = uVar1;
        if (uVar1 != 0) {
          iVar7 = 0xc;
          iVar11 = 0;
          unaff_r7[5] = unaff_r4;
          unaff_r7[3] = iVar6;
          do {
            iVar6 = iVar11 * 0x14;
            if (*(int *)(*(int *)(unaff_r11 + 0x50) + iVar11 * 0x14 + 0x10) == 0) {
              iVar6 = unaff_r7[5];
              FUN_0c130d20(6,0x2cbd0e1c,0x2cbd229c,0x2cd355dc);
              goto LAB_0c547242;
            }
            FUN_0c130d20(6,0x2cbd0e38,0x2cbd229c,0x2cd355dc);
            iVar15 = *(int *)(unaff_r11 + 0x50);
            pcVar12 = *(char **)(iVar15 + iVar6 + 0x10);
            if (pcVar12 == (char *)0x0) {
              FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
              iVar15 = *(int *)(unaff_r11 + 0x50);
              if (*(int *)(iVar15 + iVar6 + 0x10) != 0) goto LAB_0c547a90;
              FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
              iVar15 = *(int *)(unaff_r11 + 0x50);
LAB_0c547a9e:
              iVar10 = *(int *)(iVar15 + iVar6 + 8);
              iVar14 = iRam20119f0c + iVar7 + 0x240;
              unaff_r7[2] = iVar7 + 0x240;
              unaff_r7[4] = iVar14;
              if (iVar10 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35570);
                iVar15 = *(int *)(unaff_r11 + 0x50);
              }
              else {
                *unaff_r7 = iVar15;
                unaff_r7[1] = iVar10;
                bVar4 = func_0x0c4c85b0(iVar10);
                if (0x1e < bVar4) {
                  bVar4 = 0x1f;
                }
                iVar10 = FUN_0c130c48(unaff_r7[4],unaff_r7[1],bVar4);
                iVar15 = *unaff_r7;
                if (iVar10 == 0) goto LAB_0c547232;
              }
              iVar15 = *(int *)(iVar15 + iVar6 + 0x10);
              if (iVar15 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar7,iVar15,0x200);
              }
              iVar15 = *(int *)(*(int *)(unaff_r11 + 0x50) + iVar11 * 0x14);
              if (iVar15 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar7 + 0x200,iVar15,0x20);
              }
              iVar15 = *(int *)(*(int *)(unaff_r11 + 0x50) + iVar6 + 4);
              if (iVar15 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar7 + 0x220,iVar15,0x20);
              }
              iVar15 = *(int *)(*(int *)(unaff_r11 + 0x50) + iVar6 + 8);
              if (iVar15 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + unaff_r7[2],iVar15,0x20);
              }
              iVar6 = *(int *)(*(int *)(unaff_r11 + 0x50) + iVar6 + 0xc);
              if (iVar6 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar7 + 0x260,iVar6,0x400);
              }
              unaff_r7[5] = unaff_r7[3];
            }
            else if (*pcVar12 != '\0') {
LAB_0c547a90:
              iVar10 = iRam20119f0c + iVar7;
              unaff_r7[4] = iVar15;
              iVar10 = func_0x0c4c9518(iVar10);
              iVar15 = unaff_r7[4];
              if (iVar10 != 0) goto LAB_0c547a9e;
            }
LAB_0c547232:
            iVar11 = iVar11 + 1;
          } while ((iVar11 < (int)(uint)uVar1) && (iVar7 = iVar7 + 0x660, iVar11 != 4));
          iVar6 = unaff_r7[5];
LAB_0c547242:
          if (iVar6 != 0) {
            if (iRam20119f0c == 0) {
              FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35674);
            }
            else {
              FUN_0c542fa8(0x2cbcf5bc,iRam20119f0c + 10,0x1982);
              FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35674);
            }
            FUN_0c5427b0();
          }
        }
      }
      uRam20119e80 = *(undefined2 *)(unaff_r11 + 0x20);
      FUN_0c130d20(6,0x2cbd0e60,0x2cbd229c,0x2cd35558);
      uRam20119e84 = *(undefined2 *)(unaff_r11 + 0x28);
      uRam20119e86 = *(undefined2 *)(unaff_r11 + 0x30);
      uRam20119e88 = *(undefined2 *)(unaff_r11 + 0x38);
      uRam20119e8a = FUN_0c12bcd8(*(undefined4 *)(unaff_r11 + 0x34));
      uRam20119e8c = *(undefined2 *)(unaff_r11 + 0x40);
      uRam20119e8e = *(undefined2 *)(unaff_r11 + 0x48);
      if (*(int *)(unaff_r11 + 0x44) == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      }
      else {
        FUN_0c130ab8(0x20119e94,*(int *)(unaff_r11 + 0x44),0x11);
      }
      if (*(char *)(unaff_r11 + 0x54) != '\0') {
        uRam20119e90 = *(undefined4 *)(unaff_r11 + 0x58);
      }
      if (*(short *)(unaff_r11 + 0x4c) != 0) {
        if (**(int **)(unaff_r11 + 0x50) == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        }
        else {
          FUN_0c130ab8(0x20119eb4,**(int **)(unaff_r11 + 0x50),0x11);
        }
        iVar6 = *(int *)(*(int *)(unaff_r11 + 0x50) + 4);
        if (iVar6 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        }
        else {
          FUN_0c130ab8(0x20119ed4,iVar6,0x11);
        }
      }
      FUN_0c130d20(6,0x2cbd0e7c,0x2cbd229c,0x2cd35558);
      FUN_0c545070(0);
      uVar20 = FUN_0c131664(0);
      *(undefined8 *)(unaff_r7 + 6) = uVar20;
      puVar8 = (undefined4 *)FUN_0c134990(unaff_r7 + 6);
      FUN_0c130d20(6,0x2cbd0e9c,0x2cbd229c,0x2cd35558);
      puVar2 = puRam20119f04;
      if (puRam20119f04 != (undefined4 *)0x0) {
        puVar17 = puVar8;
        puVar3 = puRam20119f04;
        do {
          puVar18 = puVar3;
          puVar16 = puVar17;
          uVar19 = puVar16[1];
          uVar9 = puVar16[2];
          uVar13 = puVar16[3];
          puVar17 = puVar16 + 4;
          *puVar18 = *puVar16;
          puVar18[1] = uVar19;
          puVar18[2] = uVar9;
          puVar18[3] = uVar13;
          puVar3 = puVar18 + 4;
        } while (puVar17 != puVar8 + 8);
        uVar13 = puVar16[5];
        uVar9 = puVar16[6];
        puVar18[4] = *puVar17;
        puVar18[5] = uVar13;
        puVar18[6] = uVar9;
        FUN_0c542fa8(0x2cbcf5c8,puVar2,0x2c);
        FUN_0c130d20(6,0x2cbd0ed0,0x2cbd229c,0x2cd35540);
      }
    }
  }
  return;
}


