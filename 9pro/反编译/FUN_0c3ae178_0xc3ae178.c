//  @ 0xc3ae178  (thumb)

void FUN_0c3ae178(void)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint in_r3;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int *unaff_r4;
  uint *puVar18;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint uVar19;
  uint unaff_r11;
  uint uVar20;
  float fVar21;
  float in_s14;
  uint in_s15;
  float fVar22;
  float fVar23;
  
  do {
    fVar21 = (float)in_r3;
    fVar22 = (float)in_s15 * in_s14;
    unaff_r8[1] = unaff_r6;
    if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar21 / in_s14);
      func_0x0c37ee90();
      unaff_r5 = unaff_r4[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r11 = unaff_r6 & unaff_r5 - 1;
      }
      else {
        unaff_r11 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          unaff_r11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        }
      }
    }
    iVar9 = *unaff_r4;
    piVar13 = *(int **)(iVar9 + unaff_r11 * 4);
    if (piVar13 == (int *)0x0) {
      iVar14 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar14;
      *(undefined4 *)(iVar9 + unaff_r11 * 4) = 0x200d6338;
      if (*unaff_r8 != 0) {
        uVar15 = *(uint *)(*unaff_r8 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar15 = uVar15 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar15) {
          uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar15 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar13;
      *piVar13 = (int)unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    while( true ) {
      puVar18 = unaff_r9;
      unaff_r9 = puVar18 + 4;
      if (unaff_r7 + 0x24 == puVar18) {
        func_0x0c0781a8(unaff_r7 + 6,0x2c7464d3,5);
        func_0x0c07813e(unaff_r7 + 0xc,unaff_r7 + 6);
        unaff_r7[0xf] = (uint)&UNK_0c4284fd;
        *(undefined1 *)(unaff_r7 + 0x10) = 0;
        func_0x0c0781a8(unaff_r7 + 9,0x2c6398c3,4);
        func_0x0c07813e(unaff_r7 + 0x11,unaff_r7 + 9);
        *(undefined1 *)(unaff_r7 + 0x15) = 0;
        unaff_r7[0x14] = (uint)&UNK_0c428399;
        if (uRam200d6398 != 0) {
          puVar3 = (uint *)func_0x0c34d40c(0x200d6394);
          unaff_r7[4] = 3;
          puVar18 = unaff_r7 + 0xc;
          goto LAB_0c3ae0ec;
        }
        puVar18 = unaff_r7 + 0xc;
        goto LAB_0c3ae4e8;
      }
      unaff_r5 = unaff_r4[1];
      unaff_r6 = *puVar18;
      if (unaff_r5 == 0) break;
      uVar15 = unaff_r5 - 1;
      if ((unaff_r5 & uVar15) == 0) {
        unaff_r11 = unaff_r6 & uVar15;
      }
      else {
        unaff_r11 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          unaff_r11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        }
      }
      piVar13 = *(int **)(*unaff_r4 + unaff_r11 * 4);
      if (piVar13 == (int *)0x0) break;
      piVar13 = (int *)*piVar13;
      while( true ) {
        if (piVar13 == (int *)0x0) goto LAB_0c3ae14c;
        uVar5 = piVar13[1];
        if (unaff_r6 != uVar5) {
          if ((unaff_r5 & uVar15) == 0) {
            uVar5 = uVar5 & uVar15;
          }
          else if (unaff_r5 <= uVar5) {
            uVar5 = uVar5 - unaff_r5 * (uVar5 / unaff_r5);
          }
          if (unaff_r11 != uVar5) goto LAB_0c3ae14c;
        }
        if (unaff_r6 == piVar13[2]) break;
        piVar13 = (int *)*piVar13;
      }
    }
LAB_0c3ae14c:
    unaff_r7[4] = (uint)puVar18;
    unaff_r8 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r8 + 2 != (int *)0x0) {
      piVar13 = (int *)unaff_r7[4];
      iVar9 = piVar13[1];
      iVar14 = piVar13[2];
      iVar12 = piVar13[3];
      unaff_r8[2] = *piVar13;
      unaff_r8[3] = iVar9;
      unaff_r8[4] = iVar14;
      unaff_r8[5] = iVar12;
    }
    *unaff_r8 = 0;
    in_s14 = (float)unaff_r4[4];
    in_r3 = unaff_r4[3] + 1;
    in_s15 = unaff_r5;
  } while( true );
LAB_0c3ae0ec:
  if (puVar3 == (uint *)0x0) goto LAB_0c3ae0fc;
  uVar15 = unaff_r7[4];
  unaff_r7[4] = uVar15 - 1;
  if (uVar15 - 1 == 0) {
    puVar18 = unaff_r7 + 0x16;
    goto LAB_0c3ae0fc;
  }
  puVar17 = puVar3 + 2;
  func_0x0c477d7a(puVar17,puVar18);
  puVar3[5] = puVar18[3];
  *(byte *)(puVar3 + 6) = (byte)puVar18[4];
  unaff_r7[3] = *puVar3;
  uVar5 = func_0x0c434d3e(puVar17);
  puVar3[1] = uVar5;
  uVar15 = uRam200d6398;
  if (uRam200d6398 != 0) {
    uVar19 = uRam200d6398 - 1;
    uVar16 = uRam200d6398 & uVar19;
    unaff_r7[2] = uVar16;
    if (uVar16 == 0) {
      uVar5 = uVar5 & uVar19;
    }
    else if (uVar15 <= uVar5) {
      uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
    }
    piVar13 = *(int **)(iRam200d6394 + uVar5 * 4);
    if (piVar13 != (int *)0x0) {
      piVar13 = (int *)*piVar13;
      unaff_r7[1] = (int)puVar3 + 9;
      for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar16 = piVar13[1];
        if (unaff_r7[2] == 0) {
          uVar16 = uVar16 & uVar19;
        }
        else if (uVar15 <= uVar16) {
          uVar16 = uVar16 - uVar15 * (uVar16 / uVar15);
        }
        if (uVar5 != uVar16) break;
        bVar2 = *(byte *)(piVar13 + 2);
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = piVar13[3];
        }
        bVar1 = (byte)*puVar17;
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
        }
        else {
          uVar20 = puVar3[3];
        }
        if (uVar20 == uVar16) {
          if ((bVar2 & 1) == 0) {
            pcVar4 = (char *)((int)piVar13 + 9);
          }
          else {
            pcVar4 = (char *)piVar13[4];
          }
          if ((bVar1 & 1) == 0) {
            uVar20 = unaff_r7[1];
          }
          else {
            uVar20 = puVar3[4];
          }
          if ((bVar2 & 1) == 0) {
            pcVar7 = (char *)(uVar20 - 1);
            pcVar10 = pcVar4 + uVar16;
            while( true ) {
              if (pcVar4 == pcVar10) goto LAB_0c3ae31e;
              pcVar7 = pcVar7 + 1;
              if (*pcVar4 != *pcVar7) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            *unaff_r7 = uVar19;
            iVar9 = func_0x0c06ee02();
            uVar19 = *unaff_r7;
            if (iVar9 == 0) goto LAB_0c3ae31e;
          }
        }
      }
    }
  }
  fVar21 = (float)(iRam200d63a0 + 1);
  fVar22 = (float)uVar15 * fRam200d63a4;
  if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar15 == 0)) {
    if (uVar15 < 3) {
      uVar5 = 0;
    }
    else if ((uVar15 - 1 & uVar15) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (uVar5 ^ 1) + uVar15 * 2;
    fVar21 = (float)func_0x0c488238(fVar21 / fRam200d63a4);
    uVar15 = (uint)(0.0 < fVar21) * (int)fVar21;
    if (uVar15 < uVar5) {
      uVar15 = uVar5;
    }
    func_0x0c34ff16(0x200d6394,uVar15);
  }
  uVar15 = uRam200d6398;
  uVar5 = puVar3[1];
  uVar19 = uRam200d6398 - 1;
  uVar16 = uRam200d6398 & uVar19;
  if (uVar16 == 0) {
    uVar5 = uVar5 & uVar19;
  }
  else if (uRam200d6398 <= uVar5) {
    uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
  }
  puVar17 = *(uint **)(iRam200d6394 + uVar5 * 4);
  if (puVar17 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d639c;
    puRam200d639c = puVar3;
    *(undefined4 *)(iRam200d6394 + uVar5 * 4) = 0x200d639c;
    if (*puVar3 != 0) {
      uVar5 = *(uint *)(*puVar3 + 4);
      if (uVar16 == 0) {
        uVar5 = uVar5 & uVar19;
      }
      else if (uVar15 <= uVar5) {
        uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
      }
      *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar17;
    *puVar17 = (uint)puVar3;
  }
  iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae31e:
  puVar3 = (uint *)unaff_r7[3];
  puVar18 = puVar18 + 5;
  goto LAB_0c3ae0ec;
LAB_0c3ae0fc:
  func_0x0c434d1e(puVar3);
LAB_0c3ae4e8:
  do {
    if (puVar18 == unaff_r7 + 0x16) {
      func_0x0c0761d8(unaff_r7 + 0x11);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 9);
      func_0x0c0761d8(unaff_r7 + 6);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
      func_0x0c380c06(unaff_r7 + 0xc,0x200d6160,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
      func_0x0c380c06(unaff_r7 + 0xc,0x200d6330,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c07813e(unaff_r7 + 0xc,0x200d647c);
      func_0x0c380ec0(unaff_r7 + 0xc,0x200d6394,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0xc);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar18);
    uVar15 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar19 = uRam200d6398 - 1;
      uVar16 = uRam200d6398 & uVar19;
      unaff_r7[4] = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar5 & uVar19;
LAB_0c3ae430:
        unaff_r7[5] = uVar16;
      }
      else {
        if (uVar15 <= uVar5) {
          uVar16 = uVar5 - uVar15 * (uVar5 / uVar15);
          goto LAB_0c3ae430;
        }
        unaff_r7[5] = uVar5;
      }
      piVar13 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar16 = piVar13[1];
          if (uVar5 != uVar16) {
            if (unaff_r7[4] == 0) {
              uVar16 = uVar16 & uVar19;
            }
            else if (uVar15 <= uVar16) {
              uVar16 = uVar16 - uVar15 * (uVar16 / uVar15);
            }
            if (unaff_r7[5] != uVar16) break;
          }
          bVar2 = *(byte *)(piVar13 + 2);
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar13[3];
          }
          bVar1 = (byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar18[1];
          }
          if (uVar16 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar13 + 9);
            }
            else {
              pbVar6 = (byte *)piVar13[4];
            }
            pbVar8 = (byte *)((int)puVar18 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar18[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c3ae4e6;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c3ae4e6;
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
    fVar21 = fRam200d63a4;
    fVar22 = (float)(iRam200d63a0 + 1);
    fVar23 = (float)uVar15 * fRam200d63a4;
    puVar3[1] = uVar5;
    if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) || (uVar15 == 0)) {
      if (uVar15 < 3) {
        uVar16 = 0;
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar15 * 2;
      fVar21 = (float)func_0x0c488238(fVar22 / fVar21);
      uVar15 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar15 < uVar16) {
        uVar15 = uVar16;
      }
      func_0x0c34ff16(0x200d6394,uVar15);
      uVar15 = uRam200d6398;
      if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
        uVar5 = uRam200d6398 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d6398) {
          unaff_r7[5] = uVar5;
          goto LAB_0c3ae60e;
        }
        uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c3ae60e:
    iVar9 = iRam200d6394;
    puVar17 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
    if (puVar17 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d639c;
      puRam200d639c = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[5] * 4) = 0x200d639c;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar5 = uVar5 & uVar15 - 1;
        }
        else if (uVar15 <= uVar5) {
          uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
        }
        *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae4e6:
    puVar18 = puVar18 + 5;
  } while( true );
}


