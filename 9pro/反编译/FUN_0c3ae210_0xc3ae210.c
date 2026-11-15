//  @ 0xc3ae210  (thumb)

void FUN_0c3ae210(float param_1)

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
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int *unaff_r4;
  uint *puVar17;
  uint uVar18;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float in_s14;
  float fVar23;
  
  do {
    func_0x0c488238(param_1 / in_s14);
    func_0x0c37ee90();
    uVar18 = unaff_r4[1];
    if ((uVar18 & uVar18 - 1) == 0) {
      uVar5 = unaff_r6 & uVar18 - 1;
    }
    else {
      uVar5 = unaff_r6;
      if (uVar18 <= unaff_r6) {
        uVar5 = unaff_r6 - uVar18 * (unaff_r6 / uVar18);
      }
    }
    do {
      iVar9 = *unaff_r4;
      piVar13 = *(int **)(iVar9 + uVar5 * 4);
      if (piVar13 == (int *)0x0) {
        iVar14 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar14;
        *(undefined4 *)(iVar9 + uVar5 * 4) = 0x200d6338;
        if (*unaff_r8 != 0) {
          uVar15 = *(uint *)(*unaff_r8 + 4);
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar15 = uVar15 & uVar18 - 1;
          }
          else if (uVar18 <= uVar15) {
            uVar15 = uVar15 - uVar18 * (uVar15 / uVar18);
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
        puVar17 = unaff_r9;
        unaff_r9 = puVar17 + 4;
        if (unaff_r7 + 0x24 == puVar17) {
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
            puVar17 = unaff_r7 + 0xc;
            goto LAB_0c3ae0ec;
          }
          puVar17 = unaff_r7 + 0xc;
          goto LAB_0c3ae4e8;
        }
        uVar18 = unaff_r4[1];
        unaff_r6 = *puVar17;
        if (uVar18 == 0) break;
        uVar15 = uVar18 - 1;
        if ((uVar18 & uVar15) == 0) {
          uVar5 = unaff_r6 & uVar15;
        }
        else {
          uVar5 = unaff_r6;
          if (uVar18 <= unaff_r6) {
            uVar5 = unaff_r6 - uVar18 * (unaff_r6 / uVar18);
          }
        }
        piVar13 = *(int **)(*unaff_r4 + uVar5 * 4);
        if (piVar13 == (int *)0x0) break;
        piVar13 = (int *)*piVar13;
        while( true ) {
          if (piVar13 == (int *)0x0) goto LAB_0c3ae14c;
          uVar19 = piVar13[1];
          if (unaff_r6 != uVar19) {
            if ((uVar18 & uVar15) == 0) {
              uVar19 = uVar19 & uVar15;
            }
            else if (uVar18 <= uVar19) {
              uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
            }
            if (uVar5 != uVar19) goto LAB_0c3ae14c;
          }
          if (unaff_r6 == piVar13[2]) break;
          piVar13 = (int *)*piVar13;
        }
      }
LAB_0c3ae14c:
      unaff_r7[4] = (uint)puVar17;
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
      param_1 = (float)(unaff_r4[3] + 1);
      fVar22 = (float)uVar18 * in_s14;
      unaff_r8[1] = unaff_r6;
    } while ((param_1 == fVar22 || param_1 < fVar22 != (NAN(param_1) || NAN(fVar22))) &&
            (uVar18 != 0));
  } while( true );
LAB_0c3ae0ec:
  if (puVar3 == (uint *)0x0) goto LAB_0c3ae0fc;
  uVar18 = unaff_r7[4];
  unaff_r7[4] = uVar18 - 1;
  if (uVar18 - 1 == 0) {
    puVar17 = unaff_r7 + 0x16;
    goto LAB_0c3ae0fc;
  }
  puVar16 = puVar3 + 2;
  func_0x0c477d7a(puVar16,puVar17);
  puVar3[5] = puVar17[3];
  *(byte *)(puVar3 + 6) = (byte)puVar17[4];
  unaff_r7[3] = *puVar3;
  uVar5 = func_0x0c434d3e(puVar16);
  puVar3[1] = uVar5;
  uVar18 = uRam200d6398;
  if (uRam200d6398 != 0) {
    uVar19 = uRam200d6398 - 1;
    uVar15 = uRam200d6398 & uVar19;
    unaff_r7[2] = uVar15;
    if (uVar15 == 0) {
      uVar5 = uVar5 & uVar19;
    }
    else if (uVar18 <= uVar5) {
      uVar5 = uVar5 - uVar18 * (uVar5 / uVar18);
    }
    piVar13 = *(int **)(iRam200d6394 + uVar5 * 4);
    if (piVar13 != (int *)0x0) {
      piVar13 = (int *)*piVar13;
      unaff_r7[1] = (int)puVar3 + 9;
      for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar15 = piVar13[1];
        if (unaff_r7[2] == 0) {
          uVar15 = uVar15 & uVar19;
        }
        else if (uVar18 <= uVar15) {
          uVar15 = uVar15 - uVar18 * (uVar15 / uVar18);
        }
        if (uVar5 != uVar15) break;
        bVar2 = *(byte *)(piVar13 + 2);
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = piVar13[3];
        }
        bVar1 = (byte)*puVar16;
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
        }
        else {
          uVar20 = puVar3[3];
        }
        if (uVar20 == uVar15) {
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
            pcVar10 = pcVar4 + uVar15;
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
  fVar22 = (float)(iRam200d63a0 + 1);
  fVar21 = (float)uVar18 * fRam200d63a4;
  if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar18 == 0)) {
    if (uVar18 < 3) {
      uVar5 = 0;
    }
    else if ((uVar18 - 1 & uVar18) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (uVar5 ^ 1) + uVar18 * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d63a4);
    uVar18 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar18 < uVar5) {
      uVar18 = uVar5;
    }
    func_0x0c34ff16(0x200d6394,uVar18);
  }
  uVar18 = uRam200d6398;
  uVar5 = puVar3[1];
  uVar19 = uRam200d6398 - 1;
  uVar15 = uRam200d6398 & uVar19;
  if (uVar15 == 0) {
    uVar5 = uVar5 & uVar19;
  }
  else if (uRam200d6398 <= uVar5) {
    uVar5 = uVar5 - uRam200d6398 * (uVar5 / uRam200d6398);
  }
  puVar16 = *(uint **)(iRam200d6394 + uVar5 * 4);
  if (puVar16 == (uint *)0x0) {
    *puVar3 = (uint)puRam200d639c;
    puRam200d639c = puVar3;
    *(undefined4 *)(iRam200d6394 + uVar5 * 4) = 0x200d639c;
    if (*puVar3 != 0) {
      uVar5 = *(uint *)(*puVar3 + 4);
      if (uVar15 == 0) {
        uVar5 = uVar5 & uVar19;
      }
      else if (uVar18 <= uVar5) {
        uVar5 = uVar5 - uVar18 * (uVar5 / uVar18);
      }
      *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
    }
  }
  else {
    *puVar3 = *puVar16;
    *puVar16 = (uint)puVar3;
  }
  iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae31e:
  puVar3 = (uint *)unaff_r7[3];
  puVar17 = puVar17 + 5;
  goto LAB_0c3ae0ec;
LAB_0c3ae0fc:
  func_0x0c434d1e(puVar3);
LAB_0c3ae4e8:
  do {
    if (puVar17 == unaff_r7 + 0x16) {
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
    uVar5 = func_0x0c434d3e(puVar17);
    uVar18 = uRam200d6398;
    if (uRam200d6398 != 0) {
      uVar19 = uRam200d6398 - 1;
      uVar15 = uRam200d6398 & uVar19;
      unaff_r7[4] = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar5 & uVar19;
LAB_0c3ae430:
        unaff_r7[5] = uVar15;
      }
      else {
        if (uVar18 <= uVar5) {
          uVar15 = uVar5 - uVar18 * (uVar5 / uVar18);
          goto LAB_0c3ae430;
        }
        unaff_r7[5] = uVar5;
      }
      piVar13 = *(int **)(iRam200d6394 + unaff_r7[5] * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar15 = piVar13[1];
          if (uVar5 != uVar15) {
            if (unaff_r7[4] == 0) {
              uVar15 = uVar15 & uVar19;
            }
            else if (uVar18 <= uVar15) {
              uVar15 = uVar15 - uVar18 * (uVar15 / uVar18);
            }
            if (unaff_r7[5] != uVar15) break;
          }
          bVar2 = *(byte *)(piVar13 + 2);
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar13[3];
          }
          bVar1 = (byte)*puVar17;
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = puVar17[1];
          }
          if (uVar15 == uVar20) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar13 + 9);
            }
            else {
              pbVar6 = (byte *)piVar13[4];
            }
            pbVar8 = (byte *)((int)puVar17 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar17[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar15;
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
      func_0x0c47257c(puVar3 + 2,puVar17);
    }
    *puVar3 = 0;
    fVar22 = fRam200d63a4;
    fVar21 = (float)(iRam200d63a0 + 1);
    fVar23 = (float)uVar18 * fRam200d63a4;
    puVar3[1] = uVar5;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar18 == 0)) {
      if (uVar18 < 3) {
        uVar15 = 0;
      }
      else if ((uVar18 - 1 & uVar18) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar18 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar18 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar18 < uVar15) {
        uVar18 = uVar15;
      }
      func_0x0c34ff16(0x200d6394,uVar18);
      uVar18 = uRam200d6398;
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
    puVar16 = *(uint **)(iRam200d6394 + unaff_r7[5] * 4);
    if (puVar16 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d639c;
      puRam200d639c = puVar3;
      *(undefined4 *)(iVar9 + unaff_r7[5] * 4) = 0x200d639c;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar18 & uVar18 - 1) == 0) {
          uVar5 = uVar5 & uVar18 - 1;
        }
        else if (uVar18 <= uVar5) {
          uVar5 = uVar5 - uVar18 * (uVar5 / uVar18);
        }
        *(uint **)(iRam200d6394 + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar16;
      *puVar16 = (uint)puVar3;
    }
    iRam200d63a0 = iRam200d63a0 + 1;
LAB_0c3ae4e6:
    puVar17 = puVar17 + 5;
  } while( true );
}


