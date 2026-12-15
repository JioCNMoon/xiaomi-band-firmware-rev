// FUN_0c547ec8 @ 0xc547ec8  (thumb)

int FUN_0c547ec8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  bool bVar21;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined1 auStack_e8 [64];
  undefined4 auStack_a8 [33];
  
  FUN_0ca61a5c(1,&uStack_f8);
  uVar11 = *(uint *)(param_1 + 0x58);
  if (((int)(uint)(uVar11 == 0) <= *(int *)(param_1 + 0x5c)) &&
     ((int)((iStack_f4 - *(int *)(param_1 + 0x5c)) - (uint)(uStack_f8 < uVar11)) <
      (int)(uint)(uStack_f8 - uVar11 < 0xa8c0))) {
    return 0;
  }
  pcVar15 = (char *)(param_1 + 0x60);
  pcVar19 = (char *)(param_1 + 0x1e8);
  FUN_0ca4ef40(6,0,0x2cc2d1ec,0x2cdbbd4c,0x1c5,pcVar15,pcVar19,param_1 + 0x268,param_1 + 0x2e8);
  uVar2 = FUN_0c20010c();
  FUN_0c1ffbe0(uVar2,0x2cc21090,0x2cc2d21c);
  FUN_0c1ffbe0(uVar2,0x2cc2d244,param_1 + 0x68c);
  FUN_0c1ffbe0(uVar2,0x2cc09a1c,0x2cc2d24c);
  FUN_0c1ffbe0(uVar2,0x2cc2d258,param_1 + 0x66c);
  FUN_0c1ffbe0(uVar2,0x2cc64728,param_1 + 0x62c);
  uVar3 = FUN_0c1ff70c(uVar2);
  uVar5 = uVar3;
  FUN_0ca4ef40(6,0,0x2cc2d25c,0x2cdbbd4c,0x1cc,uVar3);
  iVar4 = FUN_0ca58054(0x200);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2d280,0x2cdbbd4c,0x1d0,uVar5);
    FUN_0c200308(uVar3);
    FUN_0c1feff0(uVar2);
    return -0xc;
  }
  iVar17 = param_1 + 0x140;
  uVar5 = FUN_0ca46938(iVar4,0x200,0x2cc2d2a8,param_1 + 0x120,uVar3,iVar17,iVar17);
  iVar6 = FUN_0c547d1c(iVar4,uVar5,&uStack_fc,auStack_a8);
  if (iVar6 == 0) {
    FUN_0c547b64(uStack_fc,auStack_e8,auStack_a8[0],1);
  }
  FUN_0ca57f88(uStack_fc);
  FUN_0ca57f88(iVar4);
  uVar5 = FUN_0c20010c();
  FUN_0c1ffbe0(uVar5,0x2cc2d2a0,auStack_e8);
  FUN_0c1ff898(uVar5,0x2cc2d2e0,uVar2);
  FUN_0c1ffbe0(uVar5,0x2cd4c018,param_1 + 0x120);
  FUN_0c1ffbe0(uVar5,0x2cc16b88,iVar17);
  FUN_0c1ffaf8(0,uVar5,0x2cbf4c2c);
  FUN_0c1ffbe0(uVar5,0x2cc2d2ec,0x2ccef414);
  uVar2 = FUN_0c1ff70c(uVar5);
  FUN_0ca4ef40(6,0,0x2cc2d2f4,0x2cdbbd4c,0x1de,uVar2);
  iVar6 = param_1 + 0x770;
  FUN_0ca84238(iVar6);
  iVar4 = FUN_0ca84250(iVar6,pcVar19,param_1 + 0x2e8,0);
  if (iVar4 == 0) {
    iVar17 = param_1 + 0x10c8;
    func_0x0c596e18(iVar17,0,0x400);
    pcVar7 = (char *)func_0x0c5975d8(uVar2);
    uVar11 = FUN_0ca46938(iVar17,0x400,0x2cc2d32c,param_1 + 0x268,pcVar19,pcVar7,uVar2);
    if (0x3ff < uVar11) {
      FUN_0ca4ef40(3,0,0x2cc2d394,0x2cdbbd30,0x172);
      FUN_0ca843f8(iVar6);
LAB_0c5481f0:
      *(uint *)(param_1 + 0x58) = uStack_f8;
      *(int *)(param_1 + 0x5c) = iStack_f4;
      goto LAB_0c5481f8;
    }
    iVar4 = is_string_3(iVar6,iVar17,uVar11);
    if (iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2d3b0,0x2cdbbd30,0x178);
      FUN_0ca843f8(iVar6);
      pcVar19 = pcVar7;
      goto LAB_0c5482ba;
    }
    iVar16 = param_1 + 0x14c8;
    func_0x0c596e18(iVar16,0,0x400);
    iVar17 = FUN_0c547858(param_1,0x400);
    if (iVar17 < 0) {
      piVar10 = (int *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2d3cc,0x2cdbbd30,0x17f,-*piVar10);
      FUN_0ca843f8(iVar6);
      goto LAB_0c5481f0;
    }
    iVar17 = iVar16;
    FUN_0ca4ef40(6,0,0x2cc2d3f8,0x2cdbbd30,0x182,pcVar15,iVar16);
    iVar4 = FUN_0ca4ea60(iVar16,0x2cc2d414);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2d41c,0x2cdbbd14,0x142,pcVar15,iVar17);
LAB_0c548800:
      iVar4 = -0x16;
    }
    else {
      iVar16 = FUN_0ca4ea60(iVar16,0x2cc2ceac);
      if (iVar16 == 0) {
        FUN_0ca4ef40(3,0,0x2cc2d43c,0x2cdbbd14,0x148,pcVar15,iVar17);
        goto LAB_0c548800;
      }
      cVar1 = *(char *)(iVar4 + 4);
      for (iVar4 = iVar4 + 4;
          ((iStack_100 = iVar4, cVar1 != '\0' && (cVar1 != '\r')) && (*(char *)(iVar4 + 1) != '\n'))
          ; iVar4 = iVar4 + 2) {
        iVar17 = FUN_0ca48634(iVar4,&iStack_100,0x10);
        iVar4 = FUN_0ca4ea60(iStack_100,0x2ccf4404);
        iVar4 = iVar4 + 2;
        iStack_100 = iVar4;
        iVar16 = FUN_0ca4ea60(iVar4,0x2cbe39ac);
        if (iVar16 != 0) break;
        iStack_100 = iVar4 + iVar17;
        iVar4 = FUN_0ca4ea60(iVar4 + iVar17,0x2ccf4404);
        cVar1 = *(char *)(iVar4 + 2);
      }
      iVar17 = FUN_0c1ff578(iVar4);
      if (iVar17 == 0) {
LAB_0c548186:
        iVar4 = -0x16;
      }
      else {
        iVar4 = FUN_0c1ff808(iVar17,0x2cbe39ac);
        if (*(int *)(iVar4 + 0x18) != 200 || *(int *)(iVar4 + 0x1c) != 0) {
          uVar12 = 0xdc;
          uVar13 = 0x2cc2d45c;
LAB_0c548176:
          FUN_0ca4ef40(3,0,uVar13,0x2cdbbcf8,uVar12);
          FUN_0c1feff0(iVar17);
          goto LAB_0c548186;
        }
        iVar4 = FUN_0c1ff808(iVar17,0x2cbef4a4);
        if (iVar4 == 0) {
          uVar12 = 0xe1;
          uVar13 = 0x2cc2d48c;
          goto LAB_0c548176;
        }
        iVar16 = FUN_0c1ff808(iVar4,0x2cc2d4d4);
        if (iVar16 == 0) {
          uVar12 = 0xe6;
          uVar13 = 0x2cc2d4b4;
          goto LAB_0c548176;
        }
        iVar4 = -0x16;
        for (iVar20 = 0; iVar8 = FUN_0c1ff7bc(iVar16), iVar20 < iVar8; iVar20 = iVar20 + 1) {
          iVar8 = FUN_0c1ff7dc(iVar16,iVar20);
          if (iVar8 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2d4dc,0x2cdbbcf8,0xed);
            break;
          }
          iVar9 = FUN_0c1ff808(iVar8,0x2cc2d508);
          if (iVar9 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2d510,0x2cdbbcf8,0xf3);
            break;
          }
          iVar8 = FUN_0c1ff808(iVar8,0x2cc23330);
          if (iVar8 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2d538,0x2cdbbcf8,0xf9);
            break;
          }
          FUN_0c1fefa8();
          iVar8 = FUN_0c1ff578();
          if (iVar8 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2d568,0x2cdbbcf8,0xff);
            break;
          }
          iVar9 = FUN_0c1ff808(iVar8,0x2cc2d598);
          if (iVar9 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2d5a4,0x2cdbbcf8,0x105);
            FUN_0c1feff0(iVar8);
            break;
          }
          uVar12 = FUN_0c1fefa8();
          iVar9 = func_0x0c597140(0x2cc2d5d0,uVar12);
          if (iVar9 == 0) {
            uVar18 = *(uint *)(param_1 + 0xe88);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d5d8);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xe88) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xe8c);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d5e4);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xe8c) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xe90);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d5f0);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xe90) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xe94);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d604);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xe94) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xe98);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d610);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xe98) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xe9c);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d61c);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xe9c) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xea0);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d628);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xea0) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xea4);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d634);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xea4) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xea8);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d640);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xea8) = uVar11;
            uVar18 = *(uint *)(param_1 + 0xeac);
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d64c);
            uVar11 = uVar18;
            if ((iVar4 != 0) &&
               (uVar11 = *(uint *)(iVar4 + 0x18),
               -*(int *)(iVar4 + 0x1c) < (int)(uint)(uVar18 < *(uint *)(iVar4 + 0x18)))) {
              uVar11 = uVar18;
            }
            *(uint *)(param_1 + 0xeac) = uVar11;
            iVar4 = FUN_0c1ff808(iVar8,0x2cc2d658);
            if (iVar4 != 0) {
              iVar9 = FUN_0c200264();
              if (iVar9 == 0) {
                uVar11 = *(uint *)(iVar4 + 0x18) | *(uint *)(iVar4 + 0x1c);
                bVar21 = uVar11 != 0;
                if (bVar21) {
                  uVar11 = 1;
                }
                uVar14 = (undefined1)uVar11;
                if (!bVar21) {
                  uVar14 = 0;
                }
                *(undefined1 *)(param_1 + 0xeb0) = uVar14;
              }
              else {
                iVar4 = FUN_0c200248(iVar4);
                if (iVar4 != 0) {
                  iVar4 = 1;
                }
                *(char *)(param_1 + 0xeb0) = (char)iVar4;
              }
            }
            FUN_0c1ff808(iVar8,0x2cbc8e5c);
            pcVar19 = (char *)FUN_0c1fefa8();
            if ((pcVar19 != (char *)0x0) && (*pcVar19 != '\0')) {
              uVar11 = FUN_0ca4ecfc(auStack_a8,pcVar19,0x40);
              if (uVar11 < 0x40) {
                iVar4 = FUN_0ca4ebcc(auStack_a8,0x2cce0c80,&uStack_fc);
                while (iVar4 != 0) {
                  while( true ) {
                    iVar4 = FUN_0ca4803c();
                    if (iVar4 - 0x3c0U < 2) break;
                    iVar4 = FUN_0ca4ebcc(0,0x2cce0c80,&uStack_fc);
                    if (iVar4 == 0) goto LAB_0c5485a6;
                  }
                  *(byte *)(param_1 + 0xeb1) =
                       *(byte *)(param_1 + 0xeb1) | (byte)(1 << (iVar4 - 0x3c0U & 0xff));
                  iVar4 = FUN_0ca4ebcc(0,0x2cce0c80,&uStack_fc);
                }
              }
              else {
                FUN_0ca4ef40(4,0,0x2cc2d668,0x2cdbbcdc,0xa2,pcVar19);
                pcVar15 = pcVar19;
              }
            }
LAB_0c5485a6:
            FUN_0c1ff808(iVar8,0x2cbc8e6c);
            pcVar19 = (char *)FUN_0c1fefa8();
            if ((pcVar19 != (char *)0x0) && (*pcVar19 != '\0')) {
              uVar11 = FUN_0ca4ecfc(auStack_a8,pcVar19,0x80);
              if (uVar11 < 0x80) {
                iVar4 = FUN_0ca4ebcc(auStack_a8,0x2cce0c80,&uStack_fc);
                while (iVar4 != 0) {
                  iVar4 = FUN_0ca4803c();
                  if (iVar4 / 100 - 0x3c0U < 2) {
                    uVar11 = iVar4 % 100;
                    iVar4 = param_1 + (iVar4 / 100) * 8;
                    if ((int)uVar11 < 0x40) {
                      *(uint *)(iVar4 + -0xf48) = *(uint *)(iVar4 + -0xf48) | 1 << (uVar11 & 0xff);
                      *(uint *)(iVar4 + -0xf44) =
                           *(uint *)(iVar4 + -0xf44) |
                           1 << (uVar11 - 0x20 & 0xff) | 1U >> (0x20 - uVar11 & 0xff);
                    }
                  }
                  iVar4 = FUN_0ca4ebcc(0,0x2cce0c80,&uStack_fc);
                }
              }
              else {
                FUN_0ca4ef40(4,0,0x2cc2d690,0x2cdbbcc0,0xbe,pcVar19);
                pcVar15 = pcVar19;
              }
            }
            iVar4 = 0;
          }
          FUN_0c1feff0(iVar8);
        }
        FUN_0c1feff0(iVar17);
        if (-1 < iVar4) {
          FUN_0ca843f8(iVar6);
          goto LAB_0c5481f0;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc2d6bc,0x2cdbbd14,0x15a);
    }
    FUN_0ca4ef40(3,0,0x2cc2d6e0,0x2cdbbd30,0x186);
    FUN_0ca843f8(iVar6);
    pcVar19 = pcVar15;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc2d30c,0x2cdbbd30,0x16c,pcVar19);
    FUN_0ca843f8(iVar6);
    if (-1 < iVar4) goto LAB_0c5481f0;
  }
LAB_0c5482ba:
  FUN_0ca4ef40(3,0,0x2cc2d704,0x2cdbbd4c,0x1e2,pcVar19);
LAB_0c5481f8:
  FUN_0c200308(uVar3);
  FUN_0c200308(uVar2);
  FUN_0c1feff0(uVar5);
  return iVar4;
}


