// FUN_0c546840 @ 0xc546840  (thumb)

void FUN_0c546840(int param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  char cVar20;
  undefined1 uVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  char *pcVar33;
  undefined4 uVar34;
  int iStack_3c;
  undefined8 uStack_38;
  
  FUN_0c130d20(6,0x2cbd0ce4,0x2cbd229c,0x2cd355f4);
  if (cRam20119e56 != '\0') {
    FUN_0c130d20(6,0x2cbd0d10,0x2cbd229c,0x2cd355f4);
    return;
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8ceb4,0x2cbd229c,0x2cd355f4);
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cb8ced4,0x2cbd229c,0x2cd355f4);
    return;
  }
  pcVar33 = *(char **)(param_1 + 0x18);
  if (*pcVar33 != '\n') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbd229c,0x2cd355f4);
    return;
  }
  switch(pcVar33[1]) {
  case '\0':
    if (*(short *)(pcVar33 + 8) != 1) {
      FUN_0c130d20(3,0x2cbd0d38,0x2cbd229c,0x2cd355f4);
      return;
    }
    FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd355dc);
    iVar8 = *(int *)(pcVar33 + 0x18);
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbce4cc,0x2cbd229c,0x2cd35810);
LAB_0c54705e:
      FUN_0c130d20(6,0x2cbd0d70,0x2cbd229c,0x2cd355dc);
      iVar29 = FUN_0c543928();
      if (iVar29 == 0) {
        FUN_0c130d20(4,0x2cbd0d90,0x2cbd229c,0x2cd355dc);
        return;
      }
    }
    else {
      iVar29 = FUN_0c543448();
      iVar12 = func_0x0c4c9518(iVar29 + 0x1c1b,iVar8);
      if (iVar12 == 0) {
        iVar8 = 0;
      }
      else {
        iVar12 = func_0x0c4c9518(iVar29 + 0x245b,iVar8);
        if (iVar12 == 0) {
          iVar8 = 0x840;
        }
        else {
          iVar12 = func_0x0c4c9518(iVar29 + 0x2c9b,iVar8);
          if (iVar12 == 0) {
            iVar8 = 0x1080;
          }
          else {
            iVar12 = func_0x0c4c9518(iVar29 + 0x34db,iVar8);
            if (iVar12 == 0) {
              iVar8 = 0x18c0;
            }
            else {
              iVar12 = func_0x0c4c9518(iVar29 + 0x3d1b,iVar8);
              iVar8 = 0x2100;
              if (iVar12 != 0) goto LAB_0c54705e;
            }
          }
        }
      }
      iVar29 = iVar8 + 0x1b78 + iVar29;
    }
    uVar17 = *(undefined4 *)(pcVar33 + 0xc);
    uVar34 = *(undefined4 *)(pcVar33 + 0x14);
    uVar30 = *(uint *)(pcVar33 + 0x10);
    FUN_0c130d20(6,0x2cbd0db4,0x2cbd229c,0x2cd355dc,uVar30,uVar34,uVar17);
    if (*(int *)(pcVar33 + 0x10) == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30,uVar34,uVar17);
      iVar8 = *(int *)(pcVar33 + 0x14);
    }
    else {
      FUN_0c130ab8(iVar29 + 0x21,*(int *)(pcVar33 + 0x10),0x41);
      iVar8 = *(int *)(pcVar33 + 0x14);
    }
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30,uVar34,uVar17);
      iVar8 = *(int *)(pcVar33 + 0x18);
    }
    else {
      FUN_0c130ab8(iVar29 + 0x62,iVar8,0x41);
      iVar8 = *(int *)(pcVar33 + 0x18);
    }
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      iVar8 = *(int *)(pcVar33 + 0xc);
    }
    else {
      FUN_0c130ab8(iVar29 + 0xa3,iVar8,0x21);
      iVar8 = *(int *)(pcVar33 + 0xc);
    }
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(iVar29,iVar8,0x21);
    }
    *(undefined2 *)(iVar29 + 200) = *(undefined2 *)(pcVar33 + 0x20);
    *(undefined2 *)(iVar29 + 0xca) = *(undefined2 *)(pcVar33 + 0x28);
    *(undefined2 *)(iVar29 + 0xcc) = *(undefined2 *)(pcVar33 + 0x30);
    *(undefined2 *)(iVar29 + 0xce) = *(undefined2 *)(pcVar33 + 0x38);
    uVar7 = FUN_0c12bcd8(*(undefined4 *)(pcVar33 + 0x34));
    *(undefined2 *)(iVar29 + 0xd0) = uVar7;
    *(undefined2 *)(iVar29 + 0xd2) = *(undefined2 *)(pcVar33 + 0x40);
    *(undefined2 *)(iVar29 + 0xd4) = *(undefined2 *)(pcVar33 + 0x48);
    if (*(int *)(pcVar33 + 0x44) == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(iVar29 + 0xda,*(int *)(pcVar33 + 0x44),0x11);
    }
    if (pcVar33[0x54] != '\0') {
      *(undefined4 *)(iVar29 + 0xc4) = *(undefined4 *)(pcVar33 + 0x58);
      iVar8 = *(int *)(pcVar33 + 0x18);
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0e04,0x2cbd229c,0x2cd35580);
      }
      else {
        iVar29 = FUN_0c543448();
        iVar12 = func_0x0c4c9518(iVar29 + 0x1c1b,iVar8);
        if (iVar12 == 0) {
LAB_0c547e9e:
          iVar29 = iVar29 + iVar12 + 0x1b78;
        }
        else {
          iVar12 = func_0x0c4c9518(iVar29 + 0x245b,iVar8);
          if (iVar12 == 0) {
            iVar12 = 0x840;
            goto LAB_0c547e9e;
          }
          iVar12 = func_0x0c4c9518(iVar29 + 0x2c9b,iVar8);
          if (iVar12 == 0) {
            iVar12 = 0x1080;
            goto LAB_0c547e9e;
          }
          iVar12 = func_0x0c4c9518(iVar29 + 0x34db,iVar8);
          if (iVar12 == 0) {
            iVar12 = 0x18c0;
            goto LAB_0c547e9e;
          }
          iVar8 = func_0x0c4c9518(iVar29 + 0x3d1b,iVar8);
          iVar12 = 0x2100;
          if (iVar8 == 0) goto LAB_0c547e9e;
          iVar29 = 0;
        }
        iVar8 = FUN_0c5467c4(iVar29);
        if (iVar8 != 0) {
          FUN_0c542cec(*(undefined4 *)(pcVar33 + 0x58));
        }
      }
    }
    FUN_0c543b24();
    iVar8 = *(int *)(pcVar33 + 0x18);
    if (iVar8 != 0) {
      iVar29 = FUN_0c543448();
      iVar12 = func_0x0c4c9518(iVar29 + 0x1c1b,iVar8);
      if (iVar12 != 0) {
        iVar12 = func_0x0c4c9518(iVar29 + 0x245b,iVar8);
        if (iVar12 == 0) {
          iVar12 = 0x840;
        }
        else {
          iVar12 = func_0x0c4c9518(iVar29 + 0x2c9b,iVar8);
          if (iVar12 == 0) {
            iVar12 = 0x1080;
          }
          else {
            iVar12 = func_0x0c4c9518(iVar29 + 0x34db,iVar8);
            if (iVar12 == 0) {
              iVar12 = 0x18c0;
            }
            else {
              iVar8 = func_0x0c4c9518(iVar29 + 0x3d1b,iVar8);
              if (iVar8 != 0) {
                iVar29 = 0;
                goto LAB_0c5471ac;
              }
              iVar12 = 0x2100;
            }
          }
        }
      }
      iVar29 = iVar12 + 0x1b78 + iVar29;
LAB_0c5471ac:
      iVar8 = FUN_0c5467c4(iVar29);
      if (iVar8 == 0) {
        return;
      }
      if (iRam20119f0c == 0) {
        FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd355dc);
        return;
      }
      if (*(char *)(iRam20119f0c + 9) != '\0') {
        uVar2 = *(ushort *)(pcVar33 + 0x4c);
        *(ushort *)(iRam20119f0c + 10) = uVar2;
        if (uVar2 != 0) {
          iVar12 = 0xc;
          uVar26 = 0;
          iStack_3c = 0;
          while( true ) {
            iVar32 = *(int *)(pcVar33 + 0x50) + uVar26 * 0x14;
            iVar29 = *(int *)(iVar32 + 0x10);
            iVar13 = uVar26 * 0x14;
            if (iVar29 == 0) break;
            uVar14 = *(undefined4 *)(iVar32 + 0xc);
            uVar15 = *(undefined4 *)(iVar32 + 4);
            uVar17 = *(undefined4 *)(iVar32 + 8);
            uVar34 = *(undefined4 *)(*(int *)(pcVar33 + 0x50) + uVar26 * 0x14);
            uVar30 = uVar26;
            FUN_0c130d20(6,0x2cbd0e38,0x2cbd229c,0x2cd355dc,uVar26,uVar34,uVar17,uVar15,uVar14,
                         iVar29);
            iVar32 = *(int *)(pcVar33 + 0x50);
            pcVar16 = *(char **)(iVar32 + iVar13 + 0x10);
            if (pcVar16 == (char *)0x0) {
              FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804,uVar30,uVar34,uVar17,uVar15,uVar14,
                           iVar29);
              iVar32 = *(int *)(pcVar33 + 0x50);
              if (*(int *)(iVar32 + iVar13 + 0x10) != 0) goto LAB_0c547a90;
              FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804,uVar30,uVar34,uVar17,uVar15,uVar14,
                           iVar29);
              iVar32 = *(int *)(pcVar33 + 0x50);
LAB_0c547a9e:
              iVar22 = *(int *)(iVar32 + iVar13 + 8);
              iVar19 = iRam20119f0c + iVar12 + 0x240;
              if (iVar22 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35570,uVar30,uVar34,uVar17,uVar15,uVar14,
                             iVar29);
                iVar32 = *(int *)(pcVar33 + 0x50);
              }
              else {
                bVar6 = func_0x0c4c85b0(iVar22);
                if (0x1e < bVar6) {
                  bVar6 = 0x1f;
                }
                iVar29 = FUN_0c130c48(iVar19,iVar22,bVar6);
                if (iVar29 == 0) goto LAB_0c547232;
              }
              iVar29 = *(int *)(iVar32 + iVar13 + 0x10);
              if (iVar29 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar12,iVar29,0x200);
              }
              iVar29 = *(int *)(*(int *)(pcVar33 + 0x50) + uVar26 * 0x14);
              if (iVar29 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar12 + 0x200,iVar29,0x20);
              }
              iVar29 = *(int *)(*(int *)(pcVar33 + 0x50) + iVar13 + 4);
              if (iVar29 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar12 + 0x220,iVar29,0x20);
              }
              iVar29 = *(int *)(*(int *)(pcVar33 + 0x50) + iVar13 + 8);
              if (iVar29 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar12 + 0x240,iVar29,0x20);
              }
              iVar29 = *(int *)(*(int *)(pcVar33 + 0x50) + iVar13 + 0xc);
              iStack_3c = iVar8;
              if (iVar29 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
              }
              else {
                FUN_0c130ab8(iRam20119f0c + iVar12 + 0x260,iVar29,0x400);
              }
            }
            else if (*pcVar16 != '\0') {
LAB_0c547a90:
              iVar22 = func_0x0c4c9518(iRam20119f0c + iVar12);
              if (iVar22 != 0) goto LAB_0c547a9e;
            }
LAB_0c547232:
            uVar26 = uVar26 + 1;
            if (((int)(uint)uVar2 <= (int)uVar26) || (iVar12 = iVar12 + 0x660, uVar26 == 4))
            goto LAB_0c547242;
          }
          FUN_0c130d20(6,0x2cbd0e1c,0x2cbd229c,0x2cd355dc,uVar30,uVar34,uVar17);
LAB_0c547242:
          if (iStack_3c != 0) {
            if (iRam20119f0c == 0) {
              FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35674,uVar30,uVar34,uVar17);
            }
            else {
              uVar14 = FUN_0c542fa8(0x2cbcf5bc,iRam20119f0c + 10,0x1982);
              FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35674,uVar14,uVar34,uVar17);
            }
            FUN_0c5427b0();
          }
        }
      }
      uRam20119e80 = *(ushort *)(pcVar33 + 0x20);
      uVar30 = (uint)uRam20119e80;
      FUN_0c130d20(6,0x2cbd0e60,0x2cbd229c,0x2cd35558,uVar30,uVar34,uVar17);
      uRam20119e84 = *(undefined2 *)(pcVar33 + 0x28);
      uRam20119e86 = *(undefined2 *)(pcVar33 + 0x30);
      uRam20119e88 = *(undefined2 *)(pcVar33 + 0x38);
      uRam20119e8a = FUN_0c12bcd8(*(undefined4 *)(pcVar33 + 0x34));
      uRam20119e8c = *(undefined2 *)(pcVar33 + 0x40);
      uRam20119e8e = *(undefined2 *)(pcVar33 + 0x48);
      if (*(int *)(pcVar33 + 0x44) == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30);
      }
      else {
        FUN_0c130ab8(0x20119e94,*(int *)(pcVar33 + 0x44),0x11);
      }
      if (pcVar33[0x54] != '\0') {
        uRam20119e90 = *(undefined4 *)(pcVar33 + 0x58);
      }
      if (*(short *)(pcVar33 + 0x4c) != 0) {
        if (**(int **)(pcVar33 + 0x50) == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30);
        }
        else {
          FUN_0c130ab8(0x20119eb4,**(int **)(pcVar33 + 0x50),0x11);
        }
        if (*(int *)(*(int *)(pcVar33 + 0x50) + 4) == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        }
        else {
          FUN_0c130ab8(0x20119ed4,*(int *)(*(int *)(pcVar33 + 0x50) + 4),0x11);
        }
      }
      FUN_0c130d20(6,0x2cbd0e7c,0x2cbd229c,0x2cd35558);
      FUN_0c545070(0);
      uStack_38 = FUN_0c131664(0);
      puVar10 = (undefined4 *)FUN_0c134990(&uStack_38);
      uVar34 = *puVar10;
      uVar17 = puVar10[1];
      uVar14 = puVar10[2];
      uVar15 = puVar10[3];
      uVar27 = puVar10[4];
      FUN_0c130d20(6,0x2cbd0e9c,0x2cbd229c,0x2cd35558,puVar10[5],uVar27,uVar15,uVar14,uVar17,uVar34)
      ;
      puVar4 = puRam20119f04;
      if (puRam20119f04 == (undefined4 *)0x0) {
        return;
      }
      puVar24 = puVar10;
      puVar5 = puRam20119f04;
      do {
        puVar25 = puVar5;
        puVar23 = puVar24;
        uVar28 = puVar23[1];
        uVar11 = puVar23[2];
        uVar18 = puVar23[3];
        puVar24 = puVar23 + 4;
        *puVar25 = *puVar23;
        puVar25[1] = uVar28;
        puVar25[2] = uVar11;
        puVar25[3] = uVar18;
        puVar5 = puVar25 + 4;
      } while (puVar24 != puVar10 + 8);
      uVar18 = puVar23[5];
      uVar11 = puVar23[6];
      puVar25[4] = *puVar24;
      puVar25[5] = uVar18;
      puVar25[6] = uVar11;
      uVar11 = FUN_0c542fa8(0x2cbcf5c8,puVar4,0x2c);
      FUN_0c130d20(6,0x2cbd0ed0,0x2cbd229c,0x2cd35540,uVar11,uVar27,uVar15,uVar14,uVar17,uVar34);
      return;
    }
    goto LAB_0c5478b4;
  case '\x01':
    if (*(short *)(pcVar33 + 8) != 2) {
      FUN_0c130d20(3,0x2cbd0ef8,0x2cbd229c,0x2cd355f4);
      return;
    }
    FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd35528);
    iVar8 = *(int *)(pcVar33 + 0x18);
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbce4cc,0x2cbd229c,0x2cd35810);
LAB_0c546b1a:
      FUN_0c130d20(6,0x2cbd0d70,0x2cbd229c,0x2cd35528);
      iVar29 = FUN_0c543928();
      if (iVar29 == 0) {
        FUN_0c130d20(4,0x2cbd0d90,0x2cbd229c,0x2cd35528);
        return;
      }
      iVar12 = *(int *)(pcVar33 + 0x14);
      uVar34 = *(undefined4 *)(pcVar33 + 0x10);
      FUN_0c130d20(6,0x2cbd0f30,0x2cbd229c,0x2cd35528,uVar34,iVar12);
      if (*(int *)(pcVar33 + 0x10) == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar34,iVar12);
        iVar8 = *(int *)(pcVar33 + 0x14);
      }
      else {
        FUN_0c130ab8(iVar29 + 0x21,*(int *)(pcVar33 + 0x10),0x41);
        iVar8 = *(int *)(pcVar33 + 0x14);
      }
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar34,iVar12);
        iVar8 = *(int *)(pcVar33 + 0x18);
      }
      else {
        FUN_0c130ab8(iVar29 + 0x62,iVar8,0x41);
        iVar8 = *(int *)(pcVar33 + 0x18);
      }
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        iVar8 = *(int *)(pcVar33 + 0xc);
      }
      else {
        FUN_0c130ab8(iVar29 + 0xa3,iVar8,0x21);
        iVar8 = *(int *)(pcVar33 + 0xc);
      }
    }
    else {
      iVar29 = FUN_0c543448();
      iVar12 = func_0x0c4c9518(iVar29 + 0x1c1b,iVar8);
      if (iVar12 == 0) {
        iVar8 = 0;
      }
      else {
        iVar12 = func_0x0c4c9518(iVar29 + 0x245b,iVar8);
        if (iVar12 == 0) {
          iVar8 = 0x840;
        }
        else {
          iVar12 = func_0x0c4c9518(iVar29 + 0x2c9b,iVar8);
          if (iVar12 == 0) {
            iVar8 = 0x1080;
          }
          else {
            iVar12 = func_0x0c4c9518(iVar29 + 0x34db,iVar8);
            if (iVar12 == 0) {
              iVar8 = 0x18c0;
            }
            else {
              iVar12 = func_0x0c4c9518(iVar29 + 0x3d1b,iVar8);
              iVar8 = 0x2100;
              if (iVar12 != 0) goto LAB_0c546b1a;
            }
          }
        }
      }
      iVar12 = *(int *)(pcVar33 + 0x14);
      uVar34 = *(undefined4 *)(pcVar33 + 0x10);
      iVar29 = iVar29 + iVar8 + 0x1b78;
      FUN_0c130d20(6,0x2cbd0f30,0x2cbd229c,0x2cd35528,uVar34,iVar12);
      iVar8 = *(int *)(pcVar33 + 0xc);
    }
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar34,iVar12);
    }
    else {
      FUN_0c130ab8(iVar29,iVar8,0x21);
    }
    uVar2 = *(ushort *)(pcVar33 + 0x20);
    uVar26 = (uint)uVar2;
    uVar30 = uVar26;
    FUN_0c130d20(6,0x2cbd0f60,0x2cbd229c,0x2cd35528,uVar26,iVar12);
    if (0x17 < uVar26) {
      FUN_0c130d20(3,0x2cbd0f7c,0x2cbd229c,0x2cd35528,uVar30);
      return;
    }
    *(ushort *)(iVar29 + 0x17c) = uVar2;
    if (uVar26 != 0) {
      uVar31 = 0;
      iVar8 = iVar29;
      do {
        FUN_0c130d20(6,0x2cbd0f94,0x2cbd229c,0x2cd35528,uVar31,iVar12);
        *(undefined2 *)(iVar8 + 0x17e) =
             *(undefined2 *)(*(int *)(pcVar33 + 0x24) + uVar31 * 0x30 + 10);
        *(undefined2 *)(iVar8 + 0x180) =
             *(undefined2 *)(*(int *)(pcVar33 + 0x24) + uVar31 * 0x30 + 0xc);
        *(undefined2 *)(iVar8 + 0x182) =
             *(undefined2 *)(*(int *)(pcVar33 + 0x24) + uVar31 * 0x30 + 0x10);
        *(undefined2 *)(iVar8 + 0x184) =
             *(undefined2 *)(*(int *)(pcVar33 + 0x24) + uVar31 * 0x30 + 0x12);
        iVar22 = *(int *)(pcVar33 + 0x24) + uVar31 * 0x30;
        iVar32 = (int)*(short *)(iVar22 + 0x12);
        iVar13 = (int)*(short *)(iVar22 + 0x10);
        iVar12 = (int)*(short *)(iVar22 + 0xc);
        uVar30 = (uint)*(short *)(iVar22 + 10);
        FUN_0c130d20(6,0x2cbd0fa8,0x2cbd229c,0x2cd35528,uVar30,iVar12,iVar13,iVar32);
        if ((uVar31 == 0) && (*(char *)(*(int *)(pcVar33 + 0x24) + 0x18) != '\0')) {
          iVar22 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x1c);
          if (iVar22 == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c,uVar30,iVar12,iVar13,iVar32);
LAB_0c547a76:
            uVar21 = 0;
          }
          else {
            uVar9 = func_0x0c4c85b0(iVar22);
            if (uVar9 < 0x14) {
              FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c,uVar30,iVar12,iVar13,iVar32);
              goto LAB_0c547a76;
            }
            FUN_0c130ab8(&uStack_38,iVar22 + 0xb,3);
            uVar9 = FUN_0c12bcd8(&uStack_38);
            if (0x18 < uVar9) {
              FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c,uVar30,iVar12,iVar13,iVar32);
              goto LAB_0c547a76;
            }
            uVar21 = (undefined1)uVar9;
          }
          *(undefined1 *)(iVar29 + 0xd6) = uVar21;
          iVar22 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x1c);
          if (iVar22 == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510,uVar30,iVar12,iVar13,iVar32);
LAB_0c547a64:
            uVar21 = 0;
          }
          else {
            uVar30 = func_0x0c4c85b0(iVar22);
            if (uVar30 < 0x14) {
              FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
              goto LAB_0c547a64;
            }
            FUN_0c130ab8(&uStack_38,iVar22 + 0xe,3);
            uVar30 = FUN_0c12bcd8(&uStack_38);
            if (0x3c < uVar30) {
              FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
              goto LAB_0c547a64;
            }
            uVar21 = (undefined1)uVar30;
          }
          *(undefined1 *)(iVar29 + 0xd7) = uVar21;
          iVar12 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x20);
          if (iVar12 == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c547a52:
            uVar21 = 0;
          }
          else {
            uVar30 = func_0x0c4c85b0(iVar12);
            if (uVar30 < 0x14) {
              FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
              goto LAB_0c547a52;
            }
            FUN_0c130ab8(&uStack_38,iVar12 + 0xb,3);
            uVar30 = FUN_0c12bcd8(&uStack_38);
            if (0x18 < uVar30) {
              FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
              goto LAB_0c547a52;
            }
            uVar21 = (undefined1)uVar30;
          }
          *(undefined1 *)(iVar29 + 0xd8) = uVar21;
          iVar12 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x20);
          if (iVar12 == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c547a40:
            uVar21 = 0;
          }
          else {
            uVar30 = func_0x0c4c85b0(iVar12);
            if (uVar30 < 0x14) {
              FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
              goto LAB_0c547a40;
            }
            FUN_0c130ab8(&uStack_38,iVar12 + 0xe,3);
            uVar30 = FUN_0c12bcd8(&uStack_38);
            if (0x3c < uVar30) {
              FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
              goto LAB_0c547a40;
            }
            uVar21 = (undefined1)uVar30;
          }
          *(undefined1 *)(iVar29 + 0xd9) = uVar21;
          iVar12 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x20);
          uVar30 = *(uint *)(*(int *)(pcVar33 + 0x24) + 0x1c);
          FUN_0c130d20(6,0x2cbd1000,0x2cbd229c,0x2cd35528,uVar30,iVar12);
        }
        uVar31 = uVar31 + 1;
        iVar8 = iVar8 + 0x18;
      } while (uVar26 != uVar31);
    }
    FUN_0c543b24();
    iVar8 = *(int *)(pcVar33 + 0x18);
    if (iVar8 != 0) {
      iVar29 = FUN_0c543448();
      iVar12 = func_0x0c4c9518(iVar29 + 0x1c1b,iVar8);
      if (iVar12 == 0) {
LAB_0c547cac:
        iVar29 = iVar12 + 0x1b78 + iVar29;
      }
      else {
        iVar12 = func_0x0c4c9518(iVar29 + 0x245b,iVar8);
        if (iVar12 == 0) {
          iVar12 = 0x840;
          goto LAB_0c547cac;
        }
        iVar12 = func_0x0c4c9518(iVar29 + 0x2c9b,iVar8);
        if (iVar12 == 0) {
          iVar12 = 0x1080;
          goto LAB_0c547cac;
        }
        iVar12 = func_0x0c4c9518(iVar29 + 0x34db,iVar8);
        if (iVar12 == 0) {
          iVar12 = 0x18c0;
          goto LAB_0c547cac;
        }
        iVar8 = func_0x0c4c9518(iVar29 + 0x3d1b,iVar8);
        if (iVar8 == 0) {
          iVar12 = 0x2100;
          goto LAB_0c547cac;
        }
        iVar29 = 0;
      }
      iVar8 = FUN_0c5467c4(iVar29);
      if (iVar8 == 0) {
        return;
      }
      if (*(short *)(pcVar33 + 0x20) == 0) {
        return;
      }
      uRam20119ef4 = *(undefined2 *)(*(int *)(pcVar33 + 0x24) + 10);
      uRam20119ef6 = *(undefined2 *)(*(int *)(pcVar33 + 0x24) + 0xc);
      uRam20119ef8 = *(undefined2 *)(*(int *)(pcVar33 + 0x24) + 0x10);
      uRam20119efa = *(undefined2 *)(*(int *)(pcVar33 + 0x24) + 0x12);
      uRam20119efc = *(undefined2 *)(*(int *)(pcVar33 + 0x24) + 4);
      if (*(char *)(*(int *)(pcVar33 + 0x24) + 0x18) == '\0') goto LAB_0c547820;
      iVar8 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x1c);
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54816c:
        uRam20119efe = 0;
      }
      else {
        uVar30 = func_0x0c4c85b0(iVar8);
        if (uVar30 < 0x14) {
          FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
          goto LAB_0c54816c;
        }
        FUN_0c130ab8(&uStack_38,iVar8 + 0xb,3);
        uVar30 = FUN_0c12bcd8(&uStack_38);
        if (0x18 < uVar30) {
          FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
          goto LAB_0c54816c;
        }
        uRam20119efe = (undefined1)uVar30;
      }
      iVar8 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x1c);
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
LAB_0c54815c:
        uRam20119eff = 0;
      }
      else {
        uVar30 = func_0x0c4c85b0(iVar8);
        if (uVar30 < 0x14) {
          FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
          goto LAB_0c54815c;
        }
        FUN_0c130ab8(&uStack_38,iVar8 + 0xe,3);
        uVar30 = FUN_0c12bcd8(&uStack_38);
        if (0x3c < uVar30) {
          FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
          goto LAB_0c54815c;
        }
        uRam20119eff = (undefined1)uVar30;
      }
      iVar8 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x20);
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54814c:
        uRam20119f00 = 0;
      }
      else {
        uVar30 = func_0x0c4c85b0(iVar8);
        if (uVar30 < 0x14) {
          FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
          goto LAB_0c54814c;
        }
        FUN_0c130ab8(&uStack_38,iVar8 + 0xb,3);
        uVar30 = FUN_0c12bcd8(&uStack_38);
        if (0x18 < uVar30) {
          FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
          goto LAB_0c54814c;
        }
        uRam20119f00 = (undefined1)uVar30;
      }
      iVar8 = *(int *)(*(int *)(pcVar33 + 0x24) + 0x20);
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
      }
      else {
        uVar30 = func_0x0c4c85b0(iVar8);
        if (uVar30 < 0x14) {
          FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
        }
        else {
          FUN_0c130ab8(&uStack_38,iVar8 + 0xe,3);
          uVar30 = FUN_0c12bcd8(&uStack_38);
          if (uVar30 < 0x3d) {
            uRam20119f01 = (undefined1)uVar30;
            goto LAB_0c547820;
          }
          FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
        }
      }
      uRam20119f01 = 0;
LAB_0c547820:
      FUN_0c130d20(6,0x2cbd1020,0x2cbd229c,0x2cd354f4);
      FUN_0c545070(0);
      return;
    }
LAB_0c5478b4:
    FUN_0c130d20(4,0x2cbd0e04,0x2cbd229c,0x2cd35580,uVar30);
    break;
  case '\x02':
    if (*(short *)(pcVar33 + 8) != 2) {
      FUN_0c130d20(3,0x2cbd1040,0x2cbd229c,0x2cd355f4);
      return;
    }
    FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd354dc);
    iVar8 = *(int *)(pcVar33 + 0x18);
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbce4cc,0x2cbd229c,0x2cd35810);
LAB_0c546e0a:
      FUN_0c130d20(6,0x2cbd0d70,0x2cbd229c,0x2cd354dc);
      iVar29 = FUN_0c543928();
      if (iVar29 == 0) {
        FUN_0c130d20(4,0x2cbd0d90,0x2cbd229c,0x2cd354dc);
        return;
      }
      iVar12 = *(int *)(pcVar33 + 0x14);
      uVar34 = *(undefined4 *)(pcVar33 + 0x10);
      FUN_0c130d20(6,0x2cbd0f30,0x2cbd229c,0x2cd354dc,uVar34,iVar12);
      if (*(int *)(pcVar33 + 0x10) == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar34,iVar12);
        iVar8 = *(int *)(pcVar33 + 0x14);
      }
      else {
        FUN_0c130ab8(iVar29 + 0x21,*(int *)(pcVar33 + 0x10),0x40);
        iVar8 = *(int *)(pcVar33 + 0x14);
      }
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar34,iVar12);
        iVar8 = *(int *)(pcVar33 + 0x18);
      }
      else {
        FUN_0c130ab8(iVar29 + 0x62,iVar8,0x40);
        iVar8 = *(int *)(pcVar33 + 0x18);
      }
      if (iVar8 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        iVar8 = *(int *)(pcVar33 + 0xc);
      }
      else {
        FUN_0c130ab8(iVar29 + 0xa3,iVar8,0x20);
        iVar8 = *(int *)(pcVar33 + 0xc);
      }
    }
    else {
      iVar29 = FUN_0c543448();
      iVar12 = func_0x0c4c9518(iVar29 + 0x1c1b,iVar8);
      if (iVar12 == 0) {
        iVar8 = 0;
      }
      else {
        iVar12 = func_0x0c4c9518(iVar29 + 0x245b,iVar8);
        if (iVar12 == 0) {
          iVar8 = 0x840;
        }
        else {
          iVar12 = func_0x0c4c9518(iVar29 + 0x2c9b,iVar8);
          if (iVar12 == 0) {
            iVar8 = 0x1080;
          }
          else {
            iVar12 = func_0x0c4c9518(iVar29 + 0x34db,iVar8);
            if (iVar12 == 0) {
              iVar8 = 0x18c0;
            }
            else {
              iVar12 = func_0x0c4c9518(iVar29 + 0x3d1b,iVar8);
              iVar8 = 0x2100;
              if (iVar12 != 0) goto LAB_0c546e0a;
            }
          }
        }
      }
      iVar12 = *(int *)(pcVar33 + 0x14);
      uVar34 = *(undefined4 *)(pcVar33 + 0x10);
      FUN_0c130d20(6,0x2cbd0f30,0x2cbd229c,0x2cd354dc,uVar34,iVar12);
      iVar29 = iVar8 + 0x1b78 + iVar29;
      iVar8 = *(int *)(pcVar33 + 0xc);
    }
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar34,iVar12);
    }
    else {
      FUN_0c130ab8(iVar29,iVar8,0x20);
    }
    uVar2 = *(ushort *)(pcVar33 + 0x20);
    uVar26 = (uint)uVar2;
    uVar30 = uVar26;
    FUN_0c130d20(6,0x2cbd1078,0x2cbd229c,0x2cd354dc,uVar26,iVar12);
    if (uVar26 < 0x18) {
      *(ushort *)(iVar29 + 0x3be) = uVar2;
      if (uVar26 != 0) {
        iVar29 = iVar29 + 0x3c2;
        uVar31 = 0;
        do {
          uVar30 = uVar31;
          FUN_0c130d20(6,0x2cbd0f94,0x2cbd229c,0x2cd354dc,uVar31,iVar12);
          iVar8 = uVar31 * 0x30;
          *(undefined2 *)(iVar29 + -2) =
               *(undefined2 *)(*(int *)(pcVar33 + 0x24) + uVar31 * 0x30 + 4);
          if (*(int *)(*(int *)(pcVar33 + 0x24) + iVar8) == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30,iVar12);
          }
          else {
            FUN_0c130ab8(iVar29,*(int *)(*(int *)(pcVar33 + 0x24) + iVar8),0x11);
          }
          FUN_0c130d20(6,0x2cbd1094,0x2cbd229c,0x2cd354dc,
                       *(undefined4 *)(*(int *)(pcVar33 + 0x24) + iVar8),
                       (int)*(short *)(*(int *)(pcVar33 + 0x24) + iVar8 + 4));
          iVar32 = *(int *)(pcVar33 + 0x24) + iVar8;
          if (*(char *)(iVar32 + 8) != '\0') {
            *(undefined2 *)(iVar29 + 0x12) = *(undefined2 *)(iVar32 + 10);
            *(undefined2 *)(iVar29 + 0x14) = *(undefined2 *)(*(int *)(pcVar33 + 0x24) + iVar8 + 0xc)
            ;
            iVar32 = *(int *)(pcVar33 + 0x24) + iVar8;
          }
          cVar20 = *(char *)(iVar32 + 0xe);
          if (cVar20 != '\0') {
            *(undefined2 *)(iVar29 + 0x16) = *(undefined2 *)(iVar32 + 0x10);
            *(undefined2 *)(iVar29 + 0x18) =
                 *(undefined2 *)(*(int *)(pcVar33 + 0x24) + iVar8 + 0x12);
            iVar32 = *(int *)(pcVar33 + 0x24) + iVar8;
            cVar20 = *(char *)(iVar32 + 0xe);
          }
          uVar31 = uVar31 + 1;
          iVar29 = iVar29 + 0x30;
          iVar12 = (int)*(short *)(iVar32 + 10);
          uVar30 = (uint)*(byte *)(iVar32 + 8);
          FUN_0c130d20(6,0x2cbd10ac,0x2cbd229c,0x2cd354dc,uVar30,iVar12,
                       (int)*(short *)(iVar32 + 0xc),cVar20,(int)*(short *)(iVar32 + 0x10),
                       (int)*(short *)(iVar32 + 0x12),*(undefined4 *)(iVar32 + 0x14));
        } while (uVar26 != uVar31);
      }
      FUN_0c543b24();
      if (iRam20119f0c == 0) {
        FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35660,uVar30,iVar12);
      }
      else {
        uVar34 = FUN_0c542fa8(0x2cbce240,iRam20119f0c + 0x1b78,0x2940);
        FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35660,uVar34,iVar12);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd0f7c,0x2cbd229c,0x2cd354dc,uVar30);
    }
    break;
  case '\x04':
    if (*(short *)(pcVar33 + 8) == 3) {
      uVar34 = *(undefined4 *)(pcVar33 + 0xc);
      FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd354c4);
      FUN_0c542cec(uVar34);
    }
    else {
      FUN_0c130d20(3,0x2cbd10e4,0x2cbd229c,0x2cd355f4);
    }
    break;
  case '\x05':
    FUN_0c5439f8();
    break;
  case '\x06':
    if (*(short *)(pcVar33 + 8) == 4) {
      FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd3549c);
      iVar8 = FUN_0c543448();
      uVar30 = (uint)*(ushort *)(pcVar33 + 0xc);
      if (uVar30 < 6) {
        *(ushort *)(iVar8 + 0x198c) = *(ushort *)(pcVar33 + 0xc);
        FUN_0c130d20(6,0x2cbd117c,0x2cbd229c,0x2cd3549c,uVar30);
        if (*(short *)(iVar8 + 0x198c) != 0) {
          uVar26 = 0;
          iVar12 = iVar8 + 0x198e;
          do {
            iVar29 = *(int *)(*(int *)(pcVar33 + 0x10) + uVar26 * 8 + 4);
            if (iVar29 == 0) {
              FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30);
              iVar29 = *(int *)(*(int *)(pcVar33 + 0x10) + uVar26 * 8);
            }
            else {
              FUN_0c130ab8(iVar12 + 0x21,iVar29,0x41);
              iVar29 = *(int *)(*(int *)(pcVar33 + 0x10) + uVar26 * 8);
            }
            if (iVar29 == 0) {
              FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c,uVar30);
            }
            else {
              FUN_0c130ab8(iVar12,iVar29,0x21);
            }
            uVar30 = uVar26;
            FUN_0c130d20(6,0x2cbd1194,0x2cbd229c,0x2cd3549c,uVar26,
                         *(undefined4 *)(*(int *)(pcVar33 + 0x10) + uVar26 * 8 + 4),
                         *(undefined4 *)(*(int *)(pcVar33 + 0x10) + uVar26 * 8));
            uVar26 = uVar26 + 1;
            iVar12 = iVar12 + 0x62;
          } while ((int)uVar26 < (int)(uint)*(ushort *)(iVar8 + 0x198c));
        }
        FUN_0c543b24();
        FUN_0c543180();
      }
      else {
        FUN_0c130d20(4,0x2cbd1158,0x2cbd229c,0x2cd3549c);
      }
      FUN_0c542f5c(6);
    }
    else {
      FUN_0c130d20(3,0x2cbd111c,0x2cbd229c,0x2cd355f4);
    }
    break;
  case '\a':
    if (*(short *)(pcVar33 + 8) != 5) {
      FUN_0c130d20(3,0x2cbd11bc,0x2cbd229c,0x2cd355f4);
      return;
    }
    FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd35490);
    iVar8 = FUN_0c543448();
    uVar30 = (uint)*(ushort *)(iVar8 + 0x198c);
    if (uVar30 < 5) {
      if (uVar30 == 0) {
LAB_0c5476b8:
        *(short *)(iVar8 + 0x198c) = *(short *)(iVar8 + 0x198c) + 1;
        if (*(int *)(pcVar33 + 0x10) == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
          iVar12 = *(int *)(pcVar33 + 0xc);
        }
        else {
          FUN_0c130ab8(uVar30 * 0x62 + 0x19af + iVar8,*(int *)(pcVar33 + 0x10),0x41);
          iVar12 = *(int *)(pcVar33 + 0xc);
        }
        if (iVar12 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        }
        else {
          FUN_0c130ab8(uVar30 * 0x62 + 0x198e + iVar8,iVar12,0x21);
        }
        FUN_0c130d20(6,0x2cbd1240,0x2cbd229c,0x2cd35490,uVar30,*(undefined4 *)(pcVar33 + 0x10),
                     *(undefined4 *)(pcVar33 + 0xc));
        FUN_0c543b24();
        FUN_0c543180();
      }
      else {
        iVar12 = 0;
        iVar29 = iVar8 + 0x198e;
        while (iVar32 = *(int *)(pcVar33 + 0xc), iVar32 == 0) {
          iVar12 = iVar12 + 1;
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
          if ((int)uVar30 <= iVar12) goto LAB_0c5476b8;
          iVar29 = iVar29 + 0x62;
        }
        iVar29 = func_0x0c4c9518(iVar29,iVar32);
        if (iVar29 != 0) {
          iVar29 = iVar12 + 1;
          if ((int)uVar30 <= iVar29) goto LAB_0c5476b8;
          iVar13 = func_0x0c4c9518(iVar29 * 0x62 + 0x198e + iVar8,iVar32);
          if (iVar13 != 0) {
            if ((int)uVar30 <= iVar12 + 2) goto LAB_0c5476b8;
            iVar12 = func_0x0c4c9518(iVar29 * 0x62 + 0x19f0 + iVar8,iVar32);
            if (iVar12 != 0) {
              if (iVar29 == 1) {
                uVar26 = 3;
              }
              else {
                uVar26 = 4;
              }
              if ((uVar30 <= uVar26) ||
                 (iVar12 = func_0x0c4c9518(iVar8 + 0x1ab4,iVar32), iVar12 != 0)) goto LAB_0c5476b8;
            }
          }
        }
        FUN_0c130d20(4,0x2cbd1218,0x2cbd229c,0x2cd35490);
      }
    }
    else {
      FUN_0c130d20(4,0x2cbd11f4,0x2cbd229c,0x2cd35490);
    }
    FUN_0c542f5c(7);
    break;
  case '\b':
    if (*(short *)(pcVar33 + 8) != 4) {
      FUN_0c130d20(3,0x2cbd1278,0x2cbd229c,0x2cd355f4);
      return;
    }
    FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd35484);
    iVar8 = FUN_0c543448();
    if (*(ushort *)(iVar8 + 0x198c) < 6) {
      bVar6 = pcVar33[0xc];
      uVar26 = (uint)bVar6;
      uVar30 = uVar26;
      FUN_0c130d20(6,0x2cbd12d4,0x2cbd229c,0x2cd35484,uVar26);
      if (*(ushort *)(iVar8 + 0x198c) < uVar26) {
        FUN_0c130d20(3,0x2cbd12f0,0x2cbd229c,0x2cd35484,uVar30);
      }
      else {
        if (uVar26 != 0) {
          uVar31 = 0;
          do {
            iVar29 = *(int *)(*(int *)(pcVar33 + 0x10) + uVar31 * 8);
            iVar12 = FUN_0c543448();
            sVar3 = *(short *)(iVar12 + 0x198c);
            if (sVar3 != 0) {
              iVar32 = iVar12 + 0x198e;
              if (iVar29 == 0) {
                FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804,uVar30);
                if ((((1 < *(ushort *)(iVar12 + 0x198c)) &&
                     (FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804,uVar30),
                     2 < *(ushort *)(iVar12 + 0x198c))) &&
                    (FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804),
                    3 < *(ushort *)(iVar12 + 0x198c))) &&
                   (FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804),
                   4 < *(ushort *)(iVar12 + 0x198c))) {
                  FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
                }
              }
              else {
                iVar13 = func_0x0c4c9518(iVar32,iVar29);
                if (iVar13 == 0) {
LAB_0c5474e0:
                  func_0x0c4c8980(iVar32,0,0x62);
                }
                else if (sVar3 != 1) {
                  iVar32 = iVar12 + 0x19f0;
                  iVar13 = func_0x0c4c9518(iVar32,iVar29);
                  if (iVar13 == 0) goto LAB_0c5474e0;
                  if (sVar3 != 2) {
                    iVar32 = iVar12 + 0x1a52;
                    iVar13 = func_0x0c4c9518(iVar32,iVar29);
                    if (iVar13 == 0) goto LAB_0c5474e0;
                    if (sVar3 != 3) {
                      iVar32 = iVar12 + 0x1ab4;
                      iVar13 = func_0x0c4c9518(iVar32,iVar29);
                      if (iVar13 == 0) goto LAB_0c5474e0;
                      if (sVar3 != 4) {
                        iVar32 = iVar12 + 0x1b16;
                        iVar12 = func_0x0c4c9518(iVar32,iVar29);
                        if (iVar12 == 0) goto LAB_0c5474e0;
                      }
                    }
                  }
                }
              }
            }
            uVar31 = uVar31 + 1;
          } while (uVar26 != uVar31);
        }
        bVar1 = *(byte *)(iVar8 + 0x198c);
        if (bVar1 != 0) {
          if (*(char *)(iVar8 + 0x19af) == '\0') {
            if (bVar1 != 1) {
              if (*(char *)(iVar8 + 0x1a11) != '\0') {
                iVar12 = 1;
LAB_0c5481b6:
                iVar12 = iVar8 + iVar12 * 0x62 + 0x198e;
                func_0x0c4c8db0(iVar8 + 0x198e,iVar12,0x62);
                func_0x0c4c8980(iVar12,0,0x62);
                goto LAB_0c547492;
              }
              if (bVar1 != 2) {
                if (*(char *)(iVar8 + 0x1a73) != '\0') {
                  iVar12 = 2;
                  goto LAB_0c5481b6;
                }
                if (bVar1 == 3) goto LAB_0c5474b8;
                if (*(char *)(iVar8 + 0x1ad5) != '\0') {
                  iVar12 = 3;
                  goto LAB_0c5481b6;
                }
                if (bVar1 == 4) goto LAB_0c547c40;
                if (*(char *)(iVar8 + 0x1b37) != '\0') {
                  iVar12 = 4;
                  goto LAB_0c5481b6;
                }
                if (*(char *)(iVar8 + 0x1a11) == '\0') goto FUN_0c547c30;
                goto LAB_0c5474a0;
              }
            }
          }
          else if (bVar1 != 1) {
LAB_0c547492:
            if (*(char *)(iVar8 + 0x1a11) == '\0') {
              if (bVar1 != 2) {
FUN_0c547c30:
                if (*(char *)(iVar8 + 0x1a73) != '\0') {
                  iVar12 = 2;
LAB_0c54828e:
                  iVar12 = iVar12 * 0x62 + iVar8 + 0x198e;
                  func_0x0c4c8db0(iVar8 + 0x19f0,iVar12,0x62);
                  func_0x0c4c8980(iVar12,0,0x62);
                  goto LAB_0c5474a0;
                }
                if (bVar1 != 3) {
LAB_0c547c40:
                  if (*(char *)(iVar8 + 0x1ad5) != '\0') {
                    iVar12 = 3;
                    goto LAB_0c54828e;
                  }
                  if (bVar1 == 4) goto LAB_0c5474b8;
                  if (*(char *)(iVar8 + 0x1b37) != '\0') {
                    iVar12 = 4;
                    goto LAB_0c54828e;
                  }
                  if (*(char *)(iVar8 + 0x1a73) == '\0') goto LAB_0c547c64;
                  goto LAB_0c5474ae;
                }
              }
            }
            else if (bVar1 != 2) {
LAB_0c5474a0:
              if (*(char *)(iVar8 + 0x1a73) == '\0') {
                if (3 < bVar1) {
LAB_0c547c64:
                  if (*(char *)(iVar8 + 0x1ad5) != '\0') {
                    iVar12 = 3;
LAB_0c5482f8:
                    iVar12 = iVar12 * 0x62 + iVar8 + 0x198e;
                    func_0x0c4c8db0(iVar8 + 0x1a52,iVar12,0x62);
                    func_0x0c4c8980(iVar12,0,0x62);
                    goto LAB_0c5474ae;
                  }
                  if (bVar1 != 4) {
                    if (*(char *)(iVar8 + 0x1b37) != '\0') {
                      iVar12 = 4;
                      goto LAB_0c5482f8;
                    }
                    goto LAB_0c547c7e;
                  }
                }
              }
              else if (3 < bVar1) {
LAB_0c5474ae:
                if ((*(char *)(iVar8 + 0x1ad5) == '\0') && (4 < bVar1)) {
LAB_0c547c7e:
                  if (*(char *)(iVar8 + 0x1b37) != '\0') {
                    func_0x0c4c8db0(iVar8 + 0x1ab4,iVar8 + 0x1b16,0x62);
                    func_0x0c4c8980(iVar8 + 0x1b16,0,0x62);
                  }
                }
              }
            }
          }
        }
LAB_0c5474b8:
        *(ushort *)(iVar8 + 0x198c) = *(short *)(iVar8 + 0x198c) - (ushort)bVar6;
        FUN_0c130d20(6,0x2cbd1310,0x2cbd229c,0x2cd35484,uVar30);
        FUN_0c543b24();
        FUN_0c543180();
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd12b4,0x2cbd229c,0x2cd35484);
    }
    FUN_0c542f5c(8);
    break;
  case '\t':
    FUN_0c543ab0();
    break;
  case '\n':
    if (*(short *)(pcVar33 + 8) == 6) {
      FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd3545c);
      iVar8 = FUN_0c543448();
      if (pcVar33[0xe] != '\0') {
        *(bool *)(iVar8 + 9) = pcVar33[0xf] == '\x01';
      }
      cVar20 = pcVar33[0xc];
      if (cVar20 != '\0') {
        *(bool *)(iVar8 + 8) = pcVar33[0xd] == '\x02';
        cVar20 = pcVar33[0xc];
      }
      FUN_0c130d20(6,0x2cbd135c,0x2cbd229c,0x2cd3545c,pcVar33[0xe],pcVar33[0xf],cVar20,pcVar33[0xd])
      ;
      FUN_0c130d20(6,0x2cbd1384,0x2cbd229c,0x2cd3545c,*(undefined1 *)(iVar8 + 9),
                   *(undefined1 *)(iVar8 + 8));
      FUN_0c543200();
      FUN_0c545070(0);
      FUN_0c542f5c(10);
    }
    else {
      FUN_0c130d20(3,0x2cbd1328,0x2cbd229c,0x2cd355f4);
    }
  }
  return;
}


