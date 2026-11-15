// move_botto @ 0xc3a572c  (thumb)

void move_botto(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  int *unaff_r4;
  uint *unaff_r6;
  uint *unaff_r7;
  int *unaff_r9;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  do {
    *(int **)(param_3 + param_4 * 4) = unaff_r9;
LAB_0c3a5730:
    do {
      unaff_r4[3] = unaff_r4[3] + 1;
      while( true ) {
        puVar18 = unaff_r6;
        unaff_r6 = puVar18 + 4;
        if (unaff_r7 + 0x26 == puVar18) {
          func_0x0c0781a8(unaff_r7 + 6,0x2c6a3946,5);
          unaff_r7[9] = (uint)&UNK_0c41dd01;
          *(undefined1 *)(unaff_r7 + 10) = 2;
          func_0x0c0781a8(unaff_r7 + 0xb,0x2c6c9144,6);
          unaff_r7[0xe] = (uint)&UNK_0c41dd07;
          *(undefined1 *)(unaff_r7 + 0xf) = 2;
          func_0x0c0781a8(unaff_r7 + 0x10,0x2c746489,0x11);
          unaff_r7[0x13] = (uint)&UNK_0c41dd0d;
          *(undefined1 *)(unaff_r7 + 0x14) = 2;
          func_0x0c0781a8(unaff_r7 + 0x15,0x2c74649b,0x11);
          *(undefined1 *)(unaff_r7 + 0x19) = 2;
          unaff_r7[0x18] = (uint)&UNK_0c41dd13;
          if (uRam200d6370 != 0) {
            puVar3 = (uint *)func_0x0c34d40c(0x200d636c);
            unaff_r7[4] = 5;
            puVar18 = unaff_r7 + 6;
            goto LAB_0c3a5608;
          }
          puVar18 = unaff_r7 + 6;
          goto LAB_0c3a5a0a;
        }
        uVar13 = unaff_r4[1];
        uVar5 = *puVar18;
        if (uVar13 == 0) break;
        uVar15 = uVar13 - 1;
        if ((uVar13 & uVar15) == 0) {
          unaff_r11 = uVar5 & uVar15;
        }
        else {
          unaff_r11 = uVar5;
          if (uVar13 <= uVar5) {
            unaff_r11 = uVar5 - uVar13 * (uVar5 / uVar13);
          }
        }
        piVar16 = *(int **)(*unaff_r4 + unaff_r11 * 4);
        if (piVar16 == (int *)0x0) break;
        piVar16 = (int *)*piVar16;
        while( true ) {
          if (piVar16 == (int *)0x0) goto LAB_0c3a5676;
          uVar19 = piVar16[1];
          if (uVar5 != uVar19) {
            if ((uVar13 & uVar15) == 0) {
              uVar19 = uVar19 & uVar15;
            }
            else if (uVar13 <= uVar19) {
              uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
            }
            if (unaff_r11 != uVar19) goto LAB_0c3a5676;
          }
          if (uVar5 == piVar16[2]) break;
          piVar16 = (int *)*piVar16;
        }
      }
LAB_0c3a5676:
      unaff_r7[4] = (uint)puVar18;
      unaff_r9 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r9 + 2 != (int *)0x0) {
        piVar16 = (int *)unaff_r7[4];
        iVar7 = piVar16[1];
        iVar10 = piVar16[2];
        iVar14 = piVar16[3];
        unaff_r9[2] = *piVar16;
        unaff_r9[3] = iVar7;
        unaff_r9[4] = iVar10;
        unaff_r9[5] = iVar14;
      }
      *unaff_r9 = 0;
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)uVar13 * fVar21;
      unaff_r9[1] = uVar5;
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar13 == 0)) {
        func_0x0c488238(fVar22 / fVar21);
        func_0x0c37ee90();
        uVar13 = unaff_r4[1];
        if ((uVar13 & uVar13 - 1) == 0) {
          unaff_r11 = uVar5 & uVar13 - 1;
        }
        else {
          unaff_r11 = uVar5;
          if (uVar13 <= uVar5) {
            unaff_r11 = uVar5 - uVar13 * (uVar5 / uVar13);
          }
        }
      }
      iVar7 = *unaff_r4;
      piVar16 = *(int **)(iVar7 + unaff_r11 * 4);
      if (piVar16 != (int *)0x0) {
        *unaff_r9 = *piVar16;
        *piVar16 = (int)unaff_r9;
        goto LAB_0c3a5730;
      }
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r9;
      *unaff_r9 = iVar10;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d62c0;
    } while (*unaff_r9 == 0);
    param_4 = *(uint *)(*unaff_r9 + 4);
    if ((uVar13 & uVar13 - 1) == 0) {
      param_4 = param_4 & uVar13 - 1;
    }
    else if (uVar13 <= param_4) {
      param_4 = param_4 - uVar13 * (param_4 / uVar13);
    }
    param_3 = *unaff_r4;
  } while( true );
LAB_0c3a5608:
  if (puVar3 == (uint *)0x0) goto LAB_0c3a5618;
  uVar13 = unaff_r7[4];
  unaff_r7[4] = uVar13 - 1;
  if (uVar13 - 1 == 0) {
    puVar18 = unaff_r7 + 0x1a;
    goto LAB_0c3a5618;
  }
  puVar17 = puVar3 + 2;
  func_0x0c477d7a(puVar17,puVar18);
  puVar3[5] = puVar18[3];
  *(byte *)(puVar3 + 6) = (byte)puVar18[4];
  unaff_r7[3] = *puVar3;
  uVar5 = func_0x0c434d3e(puVar17);
  puVar3[1] = uVar5;
  uVar13 = uRam200d6370;
  if (uRam200d6370 != 0) {
    uVar19 = uRam200d6370 - 1;
    uVar15 = uRam200d6370 & uVar19;
    unaff_r7[2] = uVar15;
    if (uVar15 == 0) {
      uVar5 = uVar5 & uVar19;
    }
    else if (uVar13 <= uVar5) {
      uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
    }
    piVar16 = *(int **)(iRam200d636c + uVar5 * 4);
    if (piVar16 != (int *)0x0) {
      piVar16 = (int *)*piVar16;
      unaff_r7[1] = (int)puVar3 + 9;
      for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar15 = piVar16[1];
        if (unaff_r7[2] == 0) {
          uVar15 = uVar15 & uVar19;
        }
        else if (uVar13 <= uVar15) {
          uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
        }
        if (uVar5 != uVar15) break;
        bVar2 = *(byte *)(piVar16 + 2);
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = piVar16[3];
        }
        bVar1 = (byte)*puVar17;
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
        }
        else {
          uVar20 = puVar3[3];
        }
        if (uVar20 == uVar15) {
          if ((bVar2 & 1) == 0) {
            pcVar4 = (char *)((int)piVar16 + 9);
          }
          else {
            pcVar4 = (char *)piVar16[4];
          }
          if ((bVar1 & 1) == 0) {
            uVar20 = unaff_r7[1];
          }
          else {
            uVar20 = puVar3[4];
          }
          if ((bVar2 & 1) == 0) {
            pcVar8 = (char *)(uVar20 - 1);
            pcVar11 = pcVar4 + uVar15;
            while( true ) {
              if (pcVar4 == pcVar11) goto LAB_0c3a5848;
              pcVar8 = pcVar8 + 1;
              if (*pcVar4 != *pcVar8) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            *unaff_r7 = uVar19;
            iVar7 = func_0x0c06ee02();
            uVar19 = *unaff_r7;
            if (iVar7 == 0) goto LAB_0c3a5848;
          }
        }
      }
    }
  }
  fVar22 = (float)(iRam200d6378 + 1);
  fVar21 = (float)uVar13 * fRam200d637c;
  if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar13 == 0)) {
    if (uVar13 < 3) {
      uVar5 = 0;
    }
    else if ((uVar13 - 1 & uVar13) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (uVar5 ^ 1) + uVar13 * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d637c);
    uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar13 < uVar5) {
      uVar13 = uVar5;
    }
    func_0x0c34ff16(0x200d636c,uVar13);
  }
  uVar13 = uRam200d6370;
  uVar5 = puVar3[1];
  uVar19 = uRam200d6370 - 1;
  uVar15 = uRam200d6370 & uVar19;
  if (uVar15 == 0) {
    uVar5 = uVar5 & uVar19;
  }
  else if (uRam200d6370 <= uVar5) {
    uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
  }
  puVar17 = *(uint **)(iRam200d636c + uVar5 * 4);
  if (puVar17 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d6374;
    puRam200d6374 = puVar3;
    *(undefined4 *)(iRam200d636c + uVar5 * 4) = 0x200d6374;
    if (*puVar3 != 0) {
      uVar5 = *(uint *)(*puVar3 + 4);
      if (uVar15 == 0) {
        uVar5 = uVar5 & uVar19;
      }
      else if (uVar13 <= uVar5) {
        uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
      *(uint **)(iRam200d636c + uVar5 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar17;
    *puVar17 = (uint)puVar3;
  }
  iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5848:
  puVar3 = (uint *)unaff_r7[3];
  puVar18 = puVar18 + 5;
  goto LAB_0c3a5608;
LAB_0c3a5618:
  func_0x0c434d1e(puVar3);
LAB_0c3a5a0a:
  do {
    if (puVar18 == unaff_r7 + 0x1a) {
      do {
        puVar18 = puVar18 + -5;
        func_0x0c0761d8(puVar18);
      } while (puVar18 != unaff_r7 + 6);
      func_0x0c07813e(puVar18,0x200d6094);
      func_0x0c380c06(puVar18,0x200d60fc,0x200d5980);
      func_0x0c0761d8(puVar18);
      func_0x0c07813e(puVar18,0x200d6094);
      func_0x0c380c06(puVar18,0x200d62b8,0x200d5980);
      func_0x0c0761d8(puVar18);
      func_0x0c07813e(puVar18,0x200d6094);
      func_0x0c380ec0(puVar18,0x200d636c,0x200d59a0);
      func_0x0c0761d8(puVar18);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar18);
    uVar13 = uRam200d6370;
    if (uRam200d6370 != 0) {
      uVar19 = uRam200d6370 - 1;
      uVar15 = uRam200d6370 & uVar19;
      unaff_r7[4] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar5 & uVar19;
LAB_0c3a595a:
        unaff_r7[5] = uVar15;
      }
      else {
        if (uVar13 <= uVar5) {
          uVar15 = uVar5 - uVar13 * (uVar5 / uVar13);
          goto LAB_0c3a595a;
        }
        unaff_r7[5] = uVar5;
      }
      piVar16 = *(int **)(iRam200d636c + unaff_r7[5] * 4);
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar15 = piVar16[1];
          if (uVar5 != uVar15) {
            if (unaff_r7[4] == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar13 <= uVar15) {
              uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
            }
            if (unaff_r7[5] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar16 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar16[3];
          }
          bVar1 = (byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar18[1];
          }
          if (uVar15 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar16 + 9);
            }
            else {
              pbVar6 = (byte *)piVar16[4];
            }
            pbVar9 = (byte *)((int)puVar18 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar9 = (byte *)puVar18[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar6 + uVar15;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c3a5a08;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3a5a08;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar18);
    }
    *puVar3 = 0;
    fVar22 = fRam200d637c;
    fVar21 = (float)(iRam200d6378 + 1);
    fVar23 = (float)uVar13 * fRam200d637c;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar13 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar13 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      func_0x0c34ff16(0x200d636c,uVar13);
      uVar13 = uRam200d6370;
      if ((uRam200d6370 & uRam200d6370 - 1) == 0) {
        uVar5 = uRam200d6370 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d6370) {
          unaff_r7[5] = uVar5;
          goto LAB_0c3a5b0e;
        }
        uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c3a5b0e:
    iVar7 = iRam200d636c;
    puVar17 = *(uint **)(iRam200d636c + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d6374;
      puRam200d6374 = puVar3;
      *(undefined4 *)(iVar7 + unaff_r7[5] * 4) = 0x200d6374;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar5 = uVar5 & uVar13 - 1;
        }
        else if (uVar13 <= uVar5) {
          uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
        }
        *(uint **)(iRam200d636c + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5a08:
    puVar18 = puVar18 + 5;
  } while( true );
}


