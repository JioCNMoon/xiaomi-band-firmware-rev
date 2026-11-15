//  @ 0xc3b8dac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3b8df8) overlaps instruction at (ram,0x0c3b8df6)
    */

void FUN_0c3b8dac(int *param_1,undefined4 param_2,uint param_3,int param_4,int *param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int unaff_r4;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *unaff_r5;
  uint uVar14;
  uint unaff_r6;
  uint uVar15;
  int *unaff_r7;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint *in_stack_00000028;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_00000048;
  
  if (unaff_r6 == 0) {
    uVar6 = *unaff_r5;
    iVar10 = unaff_r5[1];
    unaff_r7 = (int *)unaff_r5[3];
    uVar15 = unaff_r4 << 1;
    if (unaff_r7 == (int *)0x0) {
      if (param_3 != 0) goto LAB_0c3b8e3a;
      uRam00000000 = (undefined1)iVar10;
      *(undefined1 *)(iVar10 + 3) = uRam00000000;
      param_7 = param_7 << 2;
      if (param_6 != 0) {
        param_4 = 0;
        if (in_stack_00000028 == (uint *)0x74) {
          param_4 = 0xc71585;
          in_stack_00000034 = 0xc;
        }
        else {
          unaff_r7 = (int *)(in_stack_00000038 << 1);
          in_stack_00000048 = in_stack_00000038;
          if (unaff_r7 == (int *)0x0) {
            *in_stack_00000028 = (uint)uRam00000004;
            in_stack_00000028[1] = in_stack_00000034;
            in_stack_00000028[2] = 0;
            in_stack_00000028[3] = (uint)in_stack_00000028;
            in_stack_00000028[4] = in_stack_00000038;
            in_stack_00000028[5] = 0;
            if (in_stack_00000038 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        goto LAB_0c3b8dec;
      }
      goto LAB_0c3b8e2c;
    }
  }
  else {
    param_1[3] = (int)unaff_r5;
    in_stack_00000034 = param_3;
    in_stack_00000048 = unaff_r6;
LAB_0c3b8dec:
    unaff_r7[0x17d] = param_4;
    func_0x0c0781a8(unaff_r7 + 0x17e,0x2c74bc65,in_stack_00000034);
    unaff_r7[0x181] = 0x191970;
    func_0x0c0781a8(unaff_r7 + 0x182,0x2c74bc72,9);
    unaff_r7[0x185] = 0xf5fffa;
    func_0x0c0781a8(unaff_r7 + 0x186,0x2c74bc7c,9);
    param_7 = 0xffe4e1;
    param_8 = 8;
    param_6 = 0x2c74bc86;
    param_5 = unaff_r7 + 0x18a;
    unaff_r7[0x189] = 0xffe4e1;
    uVar15 = in_stack_00000048;
LAB_0c3b8e2c:
    func_0x0c0781a8(param_5,param_6,param_8,param_7);
    iVar10 = 0xffe4b5;
  }
  param_3 = 0xb;
  uVar6 = 0x2c74bc8f;
  param_1 = unaff_r7 + 0x18e;
LAB_0c3b8e3a:
  unaff_r7[0x18d] = iVar10;
  func_0x0c0781a8(param_1,uVar6,param_3);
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
    pbVar12 = (byte *)(unaff_r7 + 6);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d60ac);
    unaff_r7[4] = 0x92;
    pbVar12 = (byte *)(unaff_r7 + 6);
    while (piVar3 != (int *)0x0) {
      iVar10 = unaff_r7[4];
      unaff_r7[4] = iVar10 + -1;
      if (iVar10 + -1 == 0) {
        pbVar12 = (byte *)(unaff_r7 + 0x24a);
        break;
      }
      pbVar13 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar13,pbVar12);
      piVar3[5] = *(int *)(pbVar12 + 0xc);
      unaff_r7[3] = *piVar3;
      uVar4 = func_0x0c434d3e(pbVar13);
      piVar3[1] = uVar4;
      uVar14 = uRam200d60b0;
      if (uRam200d60b0 != 0) {
        uVar16 = uRam200d60b0 - 1;
        unaff_r7[5] = uVar16;
        uVar16 = uVar14 & uVar16;
        unaff_r7[2] = uVar16;
        if (uVar16 == 0) {
          uVar4 = uVar4 & unaff_r7[5];
        }
        else if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        piVar11 = *(int **)(iRam200d60ac + uVar4 * 4);
        if (piVar11 != (int *)0x0) {
          piVar11 = (int *)*piVar11;
          unaff_r7[1] = (int)piVar3 + 9;
          for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar16 = piVar11[1];
            if (unaff_r7[2] == 0) {
              uVar16 = uVar16 & unaff_r7[5];
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
            }
            if (uVar4 != uVar16) break;
            bVar1 = *(byte *)(piVar11 + 2);
            if ((bVar1 & 1) == 0) {
              uVar16 = (uint)(bVar1 >> 1);
            }
            else {
              uVar16 = piVar11[3];
            }
            bVar2 = *pbVar13;
            if ((bVar2 & 1) == 0) {
              uVar8 = (uint)(bVar2 >> 1);
            }
            else {
              uVar8 = piVar3[3];
            }
            if (uVar8 == uVar16) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar5 = (char *)piVar11[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar10 = unaff_r7[1];
              }
              else {
                iVar10 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar10 + -1);
                pcVar9 = pcVar5 + uVar16;
                while( true ) {
                  if (pcVar5 == pcVar9) goto LAB_0c3b9402;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar5 != *pcVar7) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *unaff_r7 = (int)piVar11;
                iVar10 = func_0x0c06ee02();
                piVar11 = (int *)*unaff_r7;
                if (iVar10 == 0) goto LAB_0c3b9402;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d60b8 + 1);
      fVar18 = (float)uVar14 * fRam200d60bc;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar14 == 0)) {
        if (uVar14 < 3) {
          uVar4 = 0;
        }
        else if ((uVar14 - 1 & uVar14) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = (uVar4 ^ 1) + uVar14 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d60bc);
        uVar14 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar14 < uVar4) {
          uVar14 = uVar4;
        }
        func_0x0c34ff16(0x200d60ac,uVar14);
      }
      uVar14 = uRam200d60b0;
      uVar4 = piVar3[1];
      uVar8 = uRam200d60b0 - 1;
      uVar16 = uRam200d60b0 & uVar8;
      if (uVar16 == 0) {
        uVar4 = uVar4 & uVar8;
      }
      else if (uRam200d60b0 <= uVar4) {
        uVar4 = uVar4 - uRam200d60b0 * (uVar4 / uRam200d60b0);
      }
      piVar11 = *(int **)(iRam200d60ac + uVar4 * 4);
      if (piVar11 == (int *)0x0) {
        *piVar3 = (int)piRam200d60b4;
        piRam200d60b4 = piVar3;
        *(undefined4 *)(iRam200d60ac + uVar4 * 4) = 0x200d60b4;
        if (*piVar3 != 0) {
          uVar4 = *(uint *)(*piVar3 + 4);
          if (uVar16 == 0) {
            uVar4 = uVar4 & uVar8;
          }
          else if (uVar14 <= uVar4) {
            uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
          }
          *(int **)(iRam200d60ac + uVar4 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar11;
        *piVar11 = (int)piVar3;
      }
      iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b9402:
      pbVar12 = pbVar12 + 0x10;
      piVar3 = (int *)unaff_r7[3];
    }
    func_0x0c422908(piVar3);
  }
  do {
    pbVar13 = (byte *)(unaff_r7 + 0x24a);
    if (pbVar12 == pbVar13) {
      do {
        pbVar13 = pbVar13 + -0x10;
        func_0x0c0761d8(pbVar13);
      } while (pbVar13 != (byte *)(unaff_r7 + 6));
      return;
    }
    uVar4 = func_0x0c434d3e(pbVar12);
    uVar14 = uRam200d60b0;
    if (uRam200d60b0 != 0) {
      uVar16 = uRam200d60b0 - 1;
      uVar15 = uRam200d60b0 & uVar16;
      unaff_r7[5] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar4 & uVar16;
      }
      else {
        uVar15 = uVar4;
        if (uVar14 <= uVar4) {
          uVar15 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
      }
      piVar3 = *(int **)(iRam200d60ac + uVar15 * 4);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar3;
        unaff_r7[4] = (int)(pbVar12 + 1);
        for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar8 = piVar3[1];
          if (uVar4 != uVar8) {
            if (unaff_r7[5] == 0) {
              uVar8 = uVar8 & uVar16;
            }
            else if (uVar14 <= uVar8) {
              uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
            }
            if (uVar15 != uVar8) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar3[3];
          }
          bVar2 = *pbVar12;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar12 + 4);
          }
          if (uVar8 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pcVar5 = (char *)((int)piVar3 + 9);
            }
            else {
              pcVar5 = (char *)piVar3[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar10 = unaff_r7[4];
            }
            else {
              iVar10 = *(int *)(pbVar12 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar7 = (char *)(iVar10 + -1);
              pcVar9 = pcVar5 + uVar8;
              while( true ) {
                if (pcVar5 == pcVar9) goto LAB_0c3b95ec;
                pcVar7 = pcVar7 + 1;
                if (*pcVar5 != *pcVar7) break;
                pcVar5 = pcVar5 + 1;
              }
            }
            else {
              iVar10 = func_0x0c06ee02();
              if (iVar10 == 0) goto LAB_0c3b95ec;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar3 + 2,pbVar12);
      piVar3[5] = *(int *)(pbVar12 + 0xc);
    }
    *piVar3 = 0;
    fVar19 = fRam200d60bc;
    fVar18 = (float)(iRam200d60b8 + 1);
    fVar20 = (float)uVar14 * fRam200d60bc;
    piVar3[1] = uVar4;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar14 == 0)) {
      if (uVar14 < 3) {
        uVar15 = 0;
      }
      else if ((uVar14 - 1 & uVar14) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar14 = (uVar15 ^ 1) + uVar14 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar15 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar15 < uVar14) {
        uVar15 = uVar14;
      }
      func_0x0c34ff16(0x200d60ac,uVar15);
      uVar14 = uRam200d60b0;
      if ((uRam200d60b0 & uRam200d60b0 - 1) == 0) {
        uVar15 = uVar4 & uRam200d60b0 - 1;
      }
      else {
        uVar15 = uVar4;
        if (uRam200d60b0 <= uVar4) {
          uVar15 = uVar4 - uRam200d60b0 * (uVar4 / uRam200d60b0);
        }
      }
    }
    iVar10 = iRam200d60ac;
    piVar11 = *(int **)(iRam200d60ac + uVar15 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar3;
      *piVar3 = (int)piRam200d60b4;
      piRam200d60b4 = piVar11;
      *(undefined4 *)(iVar10 + uVar15 * 4) = 0x200d60b4;
      if (*piVar3 != 0) {
        uVar4 = *(uint *)(*piVar3 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar4 = uVar4 & uVar14 - 1;
        }
        else if (uVar14 <= uVar4) {
          uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
        }
        *(int **)(iRam200d60ac + uVar4 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar11;
      *piVar11 = (int)piVar3;
    }
    iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b95ec:
    pbVar12 = pbVar12 + 0x10;
  } while( true );
}


