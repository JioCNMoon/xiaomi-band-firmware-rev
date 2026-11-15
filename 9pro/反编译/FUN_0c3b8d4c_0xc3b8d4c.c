//  @ 0xc3b8d4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3b8df8) overlaps instruction at (ram,0x0c3b8df6)
    */

void FUN_0c3b8d4c(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int unaff_r4;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar16;
  uint uVar17;
  undefined4 in_cr0;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (param_3 == 0) {
    param_1 = (int *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr0);
    if (unaff_r5 == (undefined4 *)0x0) {
      if (unaff_r7 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
LAB_0c3b8dae:
      param_2 = *unaff_r5;
      param_4 = unaff_r5[1];
      unaff_r7 = (int *)unaff_r5[3];
      unaff_r6 = unaff_r4 << 1;
    }
    if (unaff_r7 == (int *)0x0) {
      if (param_3 != 0) goto LAB_0c3b8e3a;
      uRam00000000 = (undefined1)param_4;
      *(undefined1 *)(param_4 + 3) = uRam00000000;
      param_4 = param_7 << 2;
      piVar3 = param_5;
      iVar5 = param_6;
      uVar8 = param_8;
      if (param_6 != 0) {
        register0x00000054 = (BADSPACEBASE *)&stack0x00000020;
        goto LAB_0c3b8dd6;
      }
      goto LAB_0c3b8e2c;
    }
  }
  else {
    if (unaff_r4 == 0) {
      if (unaff_r7 == (int *)0x0) {
        if (unaff_r6 == 0) goto LAB_0c3b8dae;
        param_1[3] = (int)unaff_r5;
      }
    }
    else {
LAB_0c3b8dd6:
      uVar10 = (int)unaff_r7 * 2;
      puVar13 = *(uint **)((int)register0x00000054 + 8);
      uVar7 = *(uint *)((int)register0x00000054 + 0x14);
      unaff_r6 = *(uint *)((int)register0x00000054 + 0x18);
      if (puVar13 == (uint *)0x74) {
        unaff_r6 = *(uint *)((int)register0x00000054 + 0x28);
        uVar10 = 0xc71585;
        uVar7 = 0xc;
      }
      else {
        unaff_r7 = (int *)(unaff_r6 << 1);
        if (unaff_r7 == (int *)0x0) {
          *puVar13 = (uint)*(ushort *)(uVar10 + 4);
          puVar13[1] = uVar7;
          puVar13[2] = uVar10;
          puVar13[3] = (uint)puVar13;
          puVar13[4] = unaff_r6;
          puVar13[5] = 0;
          if (unaff_r6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      unaff_r7[0x17d] = uVar10;
      func_0x0c0781a8(unaff_r7 + 0x17e,0x2c74bc65,uVar7);
      unaff_r7[0x181] = 0x191970;
      func_0x0c0781a8(unaff_r7 + 0x182,0x2c74bc72,9);
      unaff_r7[0x185] = 0xf5fffa;
      func_0x0c0781a8(unaff_r7 + 0x186,0x2c74bc7c,9);
      param_4 = 0xffe4e1;
    }
    uVar8 = 8;
    iVar5 = 0x2c74bc86;
    piVar3 = unaff_r7 + 0x18a;
    unaff_r7[0x189] = param_4;
LAB_0c3b8e2c:
    func_0x0c0781a8(piVar3,iVar5,uVar8,param_4);
    param_4 = 0xffe4b5;
  }
  param_3 = 0xb;
  param_2 = 0x2c74bc8f;
  param_1 = unaff_r7 + 0x18e;
LAB_0c3b8e3a:
  unaff_r7[0x18d] = param_4;
  func_0x0c0781a8(param_1,param_2,param_3);
  unaff_r7[0x191] = 0xffdead;
  func_0x0c0781a8(unaff_r7 + 0x192,0x2c74bc9b,4);
  unaff_r7[0x195] = 0x80;
  func_0x0c0781a8(unaff_r7 + 0x196,0x2c74bca0,7);
  unaff_r7[0x199] = 0xfdf5e6;
  func_0x0c0781a8(unaff_r7 + 0x19a,0x2c74bca8,5);
  unaff_r7[0x19d] = 0x808000;
  func_0x0c0781a8(unaff_r7 + 0x19e,0x2c74bcae,9);
  unaff_r7[0x1a1] = 0x6b8e23;
  func_0x0c0781a8(unaff_r7 + 0x1a2,0x2c74b9d7,6);
  unaff_r7[0x1a5] = 0xffa500;
  func_0x0c0781a8(unaff_r7 + 0x1a6,0x2c74bcb8,9);
  unaff_r7[0x1a9] = 0xff4500;
  func_0x0c0781a8(unaff_r7 + 0x1aa,0x2c74b9e2,6);
  unaff_r7[0x1ad] = 0xda70d6;
  func_0x0c0781a8(unaff_r7 + 0x1ae,0x2c74bcc2,0xd);
  unaff_r7[0x1b1] = 0xeee8aa;
  func_0x0c0781a8(unaff_r7 + 0x1b2,0x2c74bcd0,9);
  unaff_r7[0x1b5] = 0x98fb98;
  func_0x0c0781a8(unaff_r7 + 0x1b6,0x2c74bcda,0xd);
  unaff_r7[0x1b9] = 0xafeeee;
  func_0x0c0781a8(unaff_r7 + 0x1ba,0x2c74bce8,0xd);
  unaff_r7[0x1bd] = 0xdb7093;
  func_0x0c0781a8(unaff_r7 + 0x1be,0x2c74bcf6,10);
  unaff_r7[0x1c1] = 0xffefd5;
  func_0x0c0781a8(unaff_r7 + 0x1c2,0x2c74bd01,9);
  unaff_r7[0x1c5] = 0xffdab9;
  func_0x0c0781a8(unaff_r7 + 0x1c6,0x2c74bd0b,4);
  unaff_r7[0x1c9] = 0xcd853f;
  func_0x0c0781a8(unaff_r7 + 0x1ca,0x2c74ba42,4);
  unaff_r7[0x1cd] = 0xffc0cb;
  func_0x0c0781a8(unaff_r7 + 0x1ce,0x2c74bd10,4);
  unaff_r7[0x1d1] = 0xdda0dd;
  func_0x0c0781a8(unaff_r7 + 0x1d2,0x2c74bd15,10);
  unaff_r7[0x1d5] = 0xb0e0e6;
  func_0x0c0781a8(unaff_r7 + 0x1d6,0x2c74bd27,6);
  unaff_r7[0x1d9] = 0x800080;
  func_0x0c0781a8(unaff_r7 + 0x1da,0x2c74bd20,0xd);
  unaff_r7[0x1dd] = 0x663399;
  func_0x0c0781a8(unaff_r7 + 0x1de,0x2c6de710,3);
  unaff_r7[0x1e1] = 0xff0000;
  func_0x0c0781a8(unaff_r7 + 0x1e2,0x2c74bd2e,9);
  unaff_r7[0x1e5] = 0xbc8f8f;
  func_0x0c0781a8(unaff_r7 + 0x1e6,0x2c74bd38,9);
  unaff_r7[0x1e9] = 0x4169e1;
  func_0x0c0781a8(unaff_r7 + 0x1ea,0x2c74bd42,0xb);
  unaff_r7[0x1ed] = 0x8b4513;
  func_0x0c0781a8(unaff_r7 + 0x1ee,0x2c74b9f5,6);
  unaff_r7[0x1f1] = 0xfa8072;
  func_0x0c0781a8(unaff_r7 + 0x1f2,0x2c74bd4e,10);
  unaff_r7[0x1f5] = 0xf4a460;
  func_0x0c0781a8(unaff_r7 + 0x1f6,0x2c74ba00,8);
  unaff_r7[0x1f9] = 0x2e8b57;
  func_0x0c0781a8(unaff_r7 + 0x1fa,0x2c74bd59,8);
  unaff_r7[0x1fd] = 0xfff5ee;
  func_0x0c0781a8(unaff_r7 + 0x1fe,0x2c74bd62,6);
  unaff_r7[0x201] = 0xa0522d;
  func_0x0c0781a8(unaff_r7 + 0x202,0x2c74bd69,6);
  unaff_r7[0x205] = 0xc0c0c0;
  func_0x0c0781a8(unaff_r7 + 0x206,0x2c74ba4b,7);
  unaff_r7[0x209] = 0x87ceeb;
  func_0x0c0781a8(unaff_r7 + 0x20a,0x2c74ba0d,9);
  unaff_r7[0x20d] = 0x6a5acd;
  func_0x0c0781a8(unaff_r7 + 0x20e,0x2c74bd70,9);
  unaff_r7[0x211] = 0x708090;
  func_0x0c0781a8(unaff_r7 + 0x212,0x2c74bd7a,4);
  unaff_r7[0x215] = 0xfffafa;
  func_0x0c0781a8(unaff_r7 + 0x216,0x2c74bc39,0xb);
  unaff_r7[0x219] = 0xff7f;
  func_0x0c0781a8(unaff_r7 + 0x21a,0x2c74bbac,9);
  unaff_r7[0x21d] = 0x4682b4;
  func_0x0c0781a8(unaff_r7 + 0x21e,0x2c64c7a3,3);
  unaff_r7[0x221] = 0xd2b48c;
  func_0x0c0781a8(unaff_r7 + 0x222,0x2c74bd7f,4);
  unaff_r7[0x225] = 0x8080;
  func_0x0c0781a8(unaff_r7 + 0x226,0x2c74bd84,7);
  unaff_r7[0x229] = 0xd8bfd8;
  func_0x0c0781a8(unaff_r7 + 0x22a,0x2c74bd8c,6);
  unaff_r7[0x22d] = 0xff6347;
  func_0x0c0781a8(unaff_r7 + 0x22e,0x2c74bcde,9);
  unaff_r7[0x231] = 0x40e0d0;
  func_0x0c0781a8(unaff_r7 + 0x232,0x2c74b922,6);
  unaff_r7[0x235] = 0xee82ee;
  func_0x0c0781a8(unaff_r7 + 0x236,0x2c74bd93,5);
  unaff_r7[0x239] = 0xf5deb3;
  func_0x0c0781a8(unaff_r7 + 0x23a,0x2c74b8f1,5);
  unaff_r7[0x23d] = 0xffffff;
  func_0x0c0781a8(unaff_r7 + 0x23e,0x2c74bd99,10);
  unaff_r7[0x241] = 0xf5f5f5;
  func_0x0c0781a8(unaff_r7 + 0x242,0x2c6de719,6);
  unaff_r7[0x245] = 0xffff00;
  func_0x0c0781a8(unaff_r7 + 0x246,0x2c74bda4,0xb);
  unaff_r7[0x249] = 0x9acd32;
  if (uRam200d60b0 == 0) {
    pbVar14 = (byte *)(unaff_r7 + 6);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d60ac);
    unaff_r7[4] = 0x92;
    pbVar14 = (byte *)(unaff_r7 + 6);
    while (piVar3 != (int *)0x0) {
      iVar5 = unaff_r7[4];
      unaff_r7[4] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x24a);
        break;
      }
      pbVar15 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar15,pbVar14);
      piVar3[5] = *(int *)(pbVar14 + 0xc);
      unaff_r7[3] = *piVar3;
      uVar10 = func_0x0c434d3e(pbVar15);
      piVar3[1] = uVar10;
      uVar7 = uRam200d60b0;
      if (uRam200d60b0 != 0) {
        uVar11 = uRam200d60b0 - 1;
        unaff_r7[5] = uVar11;
        uVar11 = uVar7 & uVar11;
        unaff_r7[2] = uVar11;
        if (uVar11 == 0) {
          uVar10 = uVar10 & unaff_r7[5];
        }
        else if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        piVar12 = *(int **)(iRam200d60ac + uVar10 * 4);
        if (piVar12 != (int *)0x0) {
          piVar12 = (int *)*piVar12;
          unaff_r7[1] = (int)piVar3 + 9;
          for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar11 = piVar12[1];
            if (unaff_r7[2] == 0) {
              uVar11 = uVar11 & unaff_r7[5];
            }
            else if (uVar7 <= uVar11) {
              uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
            }
            if (uVar10 != uVar11) break;
            bVar1 = *(byte *)(piVar12 + 2);
            if ((bVar1 & 1) == 0) {
              uVar11 = (uint)(bVar1 >> 1);
            }
            else {
              uVar11 = piVar12[3];
            }
            bVar2 = *pbVar15;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar3[3];
            }
            if (uVar16 == uVar11) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar12 + 9);
              }
              else {
                pcVar4 = (char *)piVar12[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = unaff_r7[1];
              }
              else {
                iVar5 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar5 + -1);
                pcVar9 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c3b9402;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar4 != *pcVar6) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = (int)piVar12;
                iVar5 = func_0x0c06ee02();
                piVar12 = (int *)*unaff_r7;
                if (iVar5 == 0) goto LAB_0c3b9402;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d60b8 + 1);
      fVar18 = (float)uVar7 * fRam200d60bc;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar7 == 0)) {
        if (uVar7 < 3) {
          uVar10 = 0;
        }
        else if ((uVar7 - 1 & uVar7) == 0) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
        }
        uVar10 = (uVar10 ^ 1) + uVar7 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d60bc);
        uVar7 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar7 < uVar10) {
          uVar7 = uVar10;
        }
        func_0x0c34ff16(0x200d60ac,uVar7);
      }
      uVar7 = uRam200d60b0;
      uVar10 = piVar3[1];
      uVar16 = uRam200d60b0 - 1;
      uVar11 = uRam200d60b0 & uVar16;
      if (uVar11 == 0) {
        uVar10 = uVar10 & uVar16;
      }
      else if (uRam200d60b0 <= uVar10) {
        uVar10 = uVar10 - uRam200d60b0 * (uVar10 / uRam200d60b0);
      }
      piVar12 = *(int **)(iRam200d60ac + uVar10 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar3 = (int)piRam200d60b4;
        piRam200d60b4 = piVar3;
        *(undefined4 *)(iRam200d60ac + uVar10 * 4) = 0x200d60b4;
        if (*piVar3 != 0) {
          uVar10 = *(uint *)(*piVar3 + 4);
          if (uVar11 == 0) {
            uVar10 = uVar10 & uVar16;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
          }
          *(int **)(iRam200d60ac + uVar10 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar12;
        *piVar12 = (int)piVar3;
      }
      iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b9402:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = (int *)unaff_r7[3];
    }
    func_0x0c422908(piVar3);
  }
  do {
    pbVar15 = (byte *)(unaff_r7 + 0x24a);
    if (pbVar14 == pbVar15) {
      do {
        pbVar15 = pbVar15 + -0x10;
        func_0x0c0761d8(pbVar15);
      } while (pbVar15 != (byte *)(unaff_r7 + 6));
      return;
    }
    uVar10 = func_0x0c434d3e(pbVar14);
    uVar7 = uRam200d60b0;
    if (uRam200d60b0 != 0) {
      uVar16 = uRam200d60b0 - 1;
      uVar11 = uRam200d60b0 & uVar16;
      unaff_r7[5] = uVar11;
      if (uVar11 == 0) {
        unaff_r6 = uVar10 & uVar16;
      }
      else {
        unaff_r6 = uVar10;
        if (uVar7 <= uVar10) {
          unaff_r6 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
      }
      piVar3 = *(int **)(iRam200d60ac + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar3;
        unaff_r7[4] = (int)(pbVar14 + 1);
        for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar10 != uVar11) {
            if (unaff_r7[5] == 0) {
              uVar11 = uVar11 & uVar16;
            }
            else if (uVar7 <= uVar11) {
              uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
            }
            if (unaff_r6 != uVar11) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar14 + 4);
          }
          if (uVar11 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar3 + 9);
            }
            else {
              pcVar4 = (char *)piVar3[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar5 = unaff_r7[4];
            }
            else {
              iVar5 = *(int *)(pbVar14 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar9 = pcVar4 + uVar11;
              while( true ) {
                if (pcVar4 == pcVar9) goto LAB_0c3b95ec;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c3b95ec;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar3 + 2,pbVar14);
      piVar3[5] = *(int *)(pbVar14 + 0xc);
    }
    *piVar3 = 0;
    fVar19 = fRam200d60bc;
    fVar18 = (float)(iRam200d60b8 + 1);
    fVar20 = (float)uVar7 * fRam200d60bc;
    piVar3[1] = uVar10;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar7 == 0)) {
      if (uVar7 < 3) {
        uVar11 = 0;
      }
      else if ((uVar7 - 1 & uVar7) == 0) {
        uVar11 = 1;
      }
      else {
        uVar11 = 0;
      }
      uVar11 = (uVar11 ^ 1) + uVar7 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar7 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar7 < uVar11) {
        uVar7 = uVar11;
      }
      func_0x0c34ff16(0x200d60ac,uVar7);
      uVar7 = uRam200d60b0;
      if ((uRam200d60b0 & uRam200d60b0 - 1) == 0) {
        unaff_r6 = uVar10 & uRam200d60b0 - 1;
      }
      else {
        unaff_r6 = uVar10;
        if (uRam200d60b0 <= uVar10) {
          unaff_r6 = uVar10 - uRam200d60b0 * (uVar10 / uRam200d60b0);
        }
      }
    }
    iVar5 = iRam200d60ac;
    piVar12 = *(int **)(iRam200d60ac + unaff_r6 * 4);
    if (piVar12 == (int *)0x0) {
      piVar12 = piVar3;
      *piVar3 = (int)piRam200d60b4;
      piRam200d60b4 = piVar12;
      *(undefined4 *)(iVar5 + unaff_r6 * 4) = 0x200d60b4;
      if (*piVar3 != 0) {
        uVar10 = *(uint *)(*piVar3 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar10 = uVar10 & uVar7 - 1;
        }
        else if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        *(int **)(iRam200d60ac + uVar10 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar12;
      *piVar12 = (int)piVar3;
    }
    iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b95ec:
    pbVar14 = pbVar14 + 0x10;
  } while( true );
}


