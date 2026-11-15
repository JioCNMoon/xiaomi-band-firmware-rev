//  @ 0xc381d60  (thumb)

void FUN_0c381d60(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  char *pcVar14;
  uint uVar15;
  undefined *puVar16;
  byte *pbVar17;
  undefined *puVar18;
  undefined *puVar19;
  uint uVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined **ppuVar24;
  undefined **ppuVar25;
  int iVar26;
  undefined *unaff_r10;
  uint uVar27;
  uint uVar28;
  undefined *puVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  uint uStack_7c;
  undefined *apuStack_78 [3];
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 uStack_2c;
  undefined *puStack_28;
  
  if (puRam200d5b48 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)func_0x0c4916d8(0x24);
    puVar22 = puVar4 + 7;
    *puVar4 = 0x2c742a00;
    func_0x0c468cf0(puVar4 + 1,0x18);
    func_0x0c1d920c(puVar22);
    func_0x0c1d9f06(puVar22,puVar4[2]);
    func_0x0c1d9e50(puVar22,0xff242424);
    func_0x0c1d9e5e(puVar22,0xf2);
    func_0x0c1d9f22(puVar22,0x7fff);
    func_0x0c1d9dfc(puVar22,0x10);
    func_0x0c1d9e0a(puVar22,0x10);
    func_0x0c1d9e18(puVar22,0x19);
    func_0x0c1d9e26(puVar22,0x19);
    uVar5 = brightness_set_value();
    func_0x0c1d9eea(puVar22,uVar5);
    puRam200d5b48 = puVar4;
  }
  if (puRam200d5b4c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)func_0x0c4916d8(0x4c);
    *puVar4 = 0x2c742a34;
    puVar22 = puVar4 + 0xd;
    func_0x0c468cf0(puVar4 + 1,0x22);
    func_0x0c468cf0(puVar4 + 7,0x24);
    func_0x0c1d920c(puVar22);
    uVar5 = brightness_set_value();
    func_0x0c1d9eea(puVar22,uVar5);
    puVar23 = puVar4 + 0x11;
    func_0x0c1d9f06(puVar22,puVar4[2]);
    func_0x0c1d920c(puVar23);
    uVar5 = brightness_set_value();
    func_0x0c1d9eea(puVar23,uVar5);
    func_0x0c1d9f06(puVar23,puVar4[8]);
    puVar22 = puVar4 + 0xf;
    func_0x0c1d920c();
    func_0x0c1d9de0(puVar22,0x6e);
    func_0x0c1d9dee(puVar22,0x6e);
    func_0x0c1d9f06(puVar22,puVar4[2]);
    func_0x0c1d9f22(puVar22,0x7fff);
    func_0x0c1d9e50(puVar22,0xff0d84ff);
    func_0x0c1d9eb2(puVar22,0);
    puRam200d5b4c = puVar4;
  }
  uStack_68 = 0xfa1;
  puStack_64 = &UNK_0c3fc7e9;
  apuStack_78[0] = (undefined *)0x2769;
  puStack_60 = &UNK_0c3fc00d;
  uStack_58 = 0xfa2;
  puStack_54 = &UNK_0c3ff3d1;
  apuStack_78[1] = &UNK_0c3fc759;
  puStack_50 = &UNK_0c3fc863;
  uStack_48 = 0xfa3;
  puStack_44 = &UNK_0c3fc7f7;
  apuStack_78[2] = &UNK_0c3fbfed;
  puStack_40 = &UNK_0c3fc025;
  uStack_38 = 0xfa4;
  puStack_6c = (undefined *)CONCAT31(puStack_6c._1_3_,2);
  uStack_5c = 2;
  uStack_4c = 2;
  uStack_3c = 2;
  puStack_34 = &UNK_0c1ffe95;
  uStack_2c = 2;
  puStack_30 = &UNK_0c3fc045;
  if (puRam200d5b54 == (undefined *)0x0) {
    ppuVar24 = apuStack_78;
  }
  else {
    piVar6 = (int *)func_0x0c34d40c(0x200d5b50);
    iVar26 = 6;
    ppuVar24 = apuStack_78;
    while (piVar6 != (int *)0x0) {
      iVar26 = iVar26 + -1;
      if (iVar26 == 0) {
        ppuVar24 = &puStack_28;
        break;
      }
      puVar16 = *ppuVar24;
      piVar21 = (int *)*piVar6;
      piVar6[2] = (int)puVar16;
      puVar29 = ppuVar24[2];
      piVar6[3] = (int)ppuVar24[1];
      piVar6[4] = (int)puVar29;
      uVar1 = *(undefined1 *)(ppuVar24 + 3);
      piVar6[1] = (int)puVar16;
      *(undefined1 *)(piVar6 + 5) = uVar1;
      if (puRam200d5b54 != (undefined *)0x0) {
        puVar29 = puRam200d5b54 + -1;
        if (((uint)puRam200d5b54 & (uint)puVar29) == 0) {
          puVar16 = (undefined *)((uint)puVar16 & (uint)puVar29);
        }
        else if (puRam200d5b54 <= puVar16) {
          puVar16 = puVar16 + -((int)puRam200d5b54 * ((uint)puVar16 / (uint)puRam200d5b54));
        }
        piVar13 = *(int **)(iRam200d5b50 + (int)puVar16 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            puVar7 = (undefined *)piVar13[1];
            if (((uint)puRam200d5b54 & (uint)puVar29) == 0) {
              puVar7 = (undefined *)((uint)puVar7 & (uint)puVar29);
            }
            else if (puRam200d5b54 <= puVar7) {
              puVar7 = puVar7 + -((int)puRam200d5b54 * ((uint)puVar7 / (uint)puRam200d5b54));
            }
            if (puVar16 != puVar7) break;
            if (piVar13[2] == piVar6[2]) goto LAB_0c381f72;
          }
        }
      }
      fVar31 = (float)(iRam200d5b5c + 1);
      fVar30 = (float)puRam200d5b54 * fRam200d5b60;
      if ((fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) ||
         (puRam200d5b54 == (undefined *)0x0)) {
        if (puRam200d5b54 < (undefined *)0x3) {
          uVar33 = 0;
        }
        else if (((uint)(puRam200d5b54 + -1) & (uint)puRam200d5b54) == 0) {
          uVar33 = 1;
        }
        else {
          uVar33 = 0;
        }
        uVar9 = (uVar33 ^ 1) + (int)puRam200d5b54 * 2;
        fVar31 = (float)func_0x0c488238(fVar31 / fRam200d5b60);
        uVar33 = (uint)(0.0 < fVar31) * (int)fVar31;
        if (uVar33 < uVar9) {
          uVar33 = uVar9;
        }
        FUN_0c37ee90(0x200d5b50,uVar33);
      }
      puVar16 = puRam200d5b54;
      puVar29 = (undefined *)piVar6[1];
      puVar7 = puRam200d5b54 + -1;
      uVar33 = (uint)puRam200d5b54 & (uint)puVar7;
      if (uVar33 == 0) {
        puVar29 = (undefined *)((uint)puVar29 & (uint)puVar7);
      }
      else if (puRam200d5b54 <= puVar29) {
        puVar29 = puVar29 + -((int)puRam200d5b54 * ((uint)puVar29 / (uint)puRam200d5b54));
      }
      piVar13 = *(int **)(iRam200d5b50 + (int)puVar29 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar6 = (int)piRam200d5b58;
        piRam200d5b58 = piVar6;
        *(undefined4 *)(iRam200d5b50 + (int)puVar29 * 4) = 0x200d5b58;
        if (*piVar6 != 0) {
          puVar29 = *(undefined **)(*piVar6 + 4);
          if (uVar33 == 0) {
            puVar29 = (undefined *)((uint)puVar29 & (uint)puVar7);
          }
          else if (puVar16 <= puVar29) {
            puVar29 = puVar29 + -((int)puVar16 * ((uint)puVar29 / (uint)puVar16));
          }
          *(int **)(iRam200d5b50 + (int)puVar29 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar13;
        *piVar13 = (int)piVar6;
      }
      iRam200d5b5c = iRam200d5b5c + 1;
LAB_0c381f72:
      ppuVar24 = ppuVar24 + 4;
      piVar6 = piVar21;
    }
    func_0x0c422c70(piVar6);
  }
LAB_0c3820f2:
  ppuVar25 = ppuVar24;
  puVar16 = puRam200d5b54;
  if (&puStack_28 != ppuVar25) {
    puVar29 = *ppuVar25;
    ppuVar24 = ppuVar25 + 4;
    if (puRam200d5b54 != (undefined *)0x0) {
      puVar7 = puRam200d5b54 + -1;
      if (((uint)puRam200d5b54 & (uint)puVar7) == 0) {
        unaff_r10 = (undefined *)((uint)puVar29 & (uint)puVar7);
      }
      else {
        unaff_r10 = puVar29;
        if (puRam200d5b54 <= puVar29) {
          unaff_r10 = puVar29 + -((int)puRam200d5b54 * ((uint)puVar29 / (uint)puRam200d5b54));
        }
      }
      piVar6 = *(int **)(iRam200d5b50 + (int)unaff_r10 * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          puVar18 = (undefined *)piVar6[1];
          if (puVar29 != puVar18) {
            if (((uint)puRam200d5b54 & (uint)puVar7) == 0) {
              puVar18 = (undefined *)((uint)puVar18 & (uint)puVar7);
            }
            else if (puRam200d5b54 <= puVar18) {
              puVar18 = puVar18 + -((int)puRam200d5b54 * ((uint)puVar18 / (uint)puRam200d5b54));
            }
            if (unaff_r10 != puVar18) break;
          }
          if (puVar29 == (undefined *)piVar6[2]) goto LAB_0c3820f2;
        }
      }
    }
    piVar6 = (int *)func_0x0c4916d8(0x18);
    if ((uint *)(piVar6 + 2) != (uint *)0x0) {
      puVar7 = ppuVar25[1];
      puVar18 = ppuVar25[2];
      puVar19 = ppuVar25[3];
      piVar6[2] = (int)*ppuVar25;
      piVar6[3] = (int)puVar7;
      piVar6[4] = (int)puVar18;
      piVar6[5] = (int)puVar19;
    }
    *piVar6 = 0;
    fVar31 = fRam200d5b60;
    fVar30 = (float)(iRam200d5b5c + 1);
    fVar32 = (float)puVar16 * fRam200d5b60;
    piVar6[1] = (int)puVar29;
    if ((fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) ||
       (puVar16 == (undefined *)0x0)) {
      if (puVar16 < (undefined *)0x3) {
        uVar33 = 0;
      }
      else if (((uint)(puVar16 + -1) & (uint)puVar16) == 0) {
        uVar33 = 1;
      }
      else {
        uVar33 = 0;
      }
      uVar9 = (uVar33 ^ 1) + (int)puVar16 * 2;
      fVar31 = (float)func_0x0c488238(fVar30 / fVar31);
      uVar33 = (uint)(0.0 < fVar31) * (int)fVar31;
      if (uVar33 < uVar9) {
        uVar33 = uVar9;
      }
      FUN_0c37ee90(0x200d5b50,uVar33);
      puVar16 = puRam200d5b54;
      if (((uint)puRam200d5b54 & (uint)(puRam200d5b54 + -1)) == 0) {
        unaff_r10 = (undefined *)((uint)puVar29 & (uint)(puRam200d5b54 + -1));
      }
      else {
        unaff_r10 = puVar29;
        if (puRam200d5b54 <= puVar29) {
          unaff_r10 = puVar29 + -((int)puRam200d5b54 * ((uint)puVar29 / (uint)puRam200d5b54));
        }
      }
    }
    iVar26 = iRam200d5b50;
    piVar21 = *(int **)(iRam200d5b50 + (int)unaff_r10 * 4);
    if (piVar21 == (int *)0x0) {
      piVar21 = piVar6;
      *piVar6 = (int)piRam200d5b58;
      piRam200d5b58 = piVar21;
      *(undefined4 *)(iVar26 + (int)unaff_r10 * 4) = 0x200d5b58;
      if (*piVar6 != 0) {
        puVar29 = *(undefined **)(*piVar6 + 4);
        if (((uint)puVar16 & (uint)(puVar16 + -1)) == 0) {
          puVar29 = (undefined *)((uint)puVar29 & (uint)(puVar16 + -1));
        }
        else if (puVar16 <= puVar29) {
          puVar29 = puVar29 + -((int)puVar16 * ((uint)puVar29 / (uint)puVar16));
        }
        *(int **)(iRam200d5b50 + (int)puVar29 * 4) = piVar6;
      }
    }
    else {
      *piVar6 = *piVar21;
      *piVar21 = (int)piVar6;
    }
    iRam200d5b5c = iRam200d5b5c + 1;
    goto LAB_0c3820f2;
  }
  func_0x0c0781a8(apuStack_78,0x2c7464d3,5);
  uStack_68 = CONCAT31(uStack_68._1_3_,2);
  puStack_6c = &UNK_0c3fcbc5;
  if (uRam200d5bcc == 0) {
    ppuVar24 = apuStack_78;
  }
  else {
    piVar6 = (int *)func_0x0c34d40c(0x200d5bc8);
    iVar26 = 2;
    ppuVar24 = apuStack_78;
    while (piVar6 != (int *)0x0) {
      if (iVar26 == 1) {
        ppuVar24 = &puStack_64;
        break;
      }
      pbVar10 = (byte *)(piVar6 + 2);
      func_0x0c477d7a(pbVar10,ppuVar24);
      piVar6[5] = (int)ppuVar24[3];
      *(byte *)(piVar6 + 6) = *(byte *)(ppuVar24 + 4);
      piVar21 = (int *)*piVar6;
      uVar9 = func_0x0c434d3e(pbVar10);
      piVar6[1] = uVar9;
      uVar33 = uRam200d5bcc;
      if (uRam200d5bcc != 0) {
        uVar27 = uRam200d5bcc - 1;
        uVar20 = uRam200d5bcc & uVar27;
        if (uVar20 == 0) {
          uVar9 = uVar9 & uVar27;
        }
        else if (uRam200d5bcc <= uVar9) {
          uVar9 = uVar9 - uRam200d5bcc * (uVar9 / uRam200d5bcc);
        }
        piVar13 = *(int **)(iRam200d5bc8 + uVar9 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar15 = piVar13[1];
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar27;
            }
            else if (uVar33 <= uVar15) {
              uVar15 = uVar15 - uVar33 * (uVar15 / uVar33);
            }
            if (uVar9 != uVar15) break;
            bVar2 = *(byte *)(piVar13 + 2);
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = piVar13[3];
            }
            bVar3 = *pbVar10;
            if ((bVar3 & 1) == 0) {
              uVar28 = (uint)(bVar3 >> 1);
            }
            else {
              uVar28 = piVar6[3];
            }
            if (uVar28 == uVar15) {
              if ((bVar2 & 1) == 0) {
                pcVar8 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar8 = (char *)piVar13[4];
              }
              iVar26 = (int)piVar6 + 9;
              if ((bVar3 & 1) != 0) {
                iVar26 = piVar6[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar11 = (char *)(iVar26 + -1);
                pcVar14 = pcVar8 + uVar15;
                while( true ) {
                  if (pcVar8 == pcVar14) goto LAB_0c382338;
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar8 != *pcVar11) break;
                  pcVar8 = pcVar8 + 1;
                }
              }
              else {
                iVar26 = func_0x0c06ee02();
                if (iVar26 == 0) goto LAB_0c382338;
              }
            }
          }
        }
      }
      fVar31 = (float)(iRam200d5bd4 + 1);
      fVar30 = (float)uVar33 * fRam200d5bd8;
      if ((fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) || (uVar33 == 0)) {
        if (uVar33 < 3) {
          uVar9 = 0;
        }
        else if ((uVar33 - 1 & uVar33) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar9 = (uVar9 ^ 1) + uVar33 * 2;
        fVar31 = (float)func_0x0c488238(fVar31 / fRam200d5bd8);
        uVar33 = (uint)(0.0 < fVar31) * (int)fVar31;
        if (uVar33 < uVar9) {
          uVar33 = uVar9;
        }
        func_0x0c34ff16(0x200d5bc8,uVar33);
      }
      uVar33 = uRam200d5bcc;
      uVar9 = piVar6[1];
      uVar27 = uRam200d5bcc - 1;
      uVar20 = uRam200d5bcc & uVar27;
      if (uVar20 == 0) {
        uVar9 = uVar9 & uVar27;
      }
      else if (uRam200d5bcc <= uVar9) {
        uVar9 = uVar9 - uRam200d5bcc * (uVar9 / uRam200d5bcc);
      }
      piVar13 = *(int **)(iRam200d5bc8 + uVar9 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar6 = (int)piRam200d5bd0;
        piRam200d5bd0 = piVar6;
        *(undefined4 *)(iRam200d5bc8 + uVar9 * 4) = 0x200d5bd0;
        if (*piVar6 != 0) {
          uVar9 = *(uint *)(*piVar6 + 4);
          if (uVar20 == 0) {
            uVar9 = uVar9 & uVar27;
          }
          else if (uVar33 <= uVar9) {
            uVar9 = uVar9 - uVar33 * (uVar9 / uVar33);
          }
          *(int **)(iRam200d5bc8 + uVar9 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar13;
        *piVar13 = (int)piVar6;
      }
      iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c382338:
      iVar26 = 1;
      ppuVar24 = ppuVar24 + 5;
      piVar6 = piVar21;
    }
    func_0x0c434d1e(piVar6);
  }
  do {
    if (ppuVar24 == &puStack_64) {
      func_0x0c0761d8(apuStack_78);
      func_0x0c07813e(apuStack_78,0x200d5ac4);
      FUN_0c380c06(apuStack_78,0x200d5b50,0x200d5980);
      func_0x0c0761d8(apuStack_78);
      func_0x0c07813e(apuStack_78,0x200d5ac4);
      FUN_0c380ec0(apuStack_78,0x200d5bc8,0x200d59a0);
      func_0x0c0761d8(apuStack_78);
      return;
    }
    uVar9 = func_0x0c434d3e(ppuVar24);
    uVar33 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar27 = uRam200d5bcc - 1;
      uVar20 = uRam200d5bcc & uVar27;
      if (uVar20 == 0) {
        uStack_7c = uVar9 & uVar27;
      }
      else {
        uStack_7c = uVar9;
        if (uRam200d5bcc <= uVar9) {
          uStack_7c = uVar9 - uRam200d5bcc * (uVar9 / uRam200d5bcc);
        }
      }
      piVar6 = *(int **)(iRam200d5bc8 + uStack_7c * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar15 = piVar6[1];
          if (uVar9 != uVar15) {
            if (uVar20 == 0) {
              uVar15 = uVar15 & uVar27;
            }
            else if (uVar33 <= uVar15) {
              uVar15 = uVar15 - uVar33 * (uVar15 / uVar33);
            }
            if (uStack_7c != uVar15) break;
          }
          bVar2 = *(byte *)(piVar6 + 2);
          if ((bVar2 & 1) == 0) {
            puVar16 = (undefined *)(uint)(bVar2 >> 1);
          }
          else {
            puVar16 = (undefined *)piVar6[3];
          }
          bVar3 = *(byte *)ppuVar24;
          if ((bVar3 & 1) == 0) {
            puVar29 = (undefined *)(uint)(bVar3 >> 1);
          }
          else {
            puVar29 = ppuVar24[1];
          }
          if (puVar16 == puVar29) {
            if ((bVar2 & 1) == 0) {
              pbVar10 = (byte *)((int)piVar6 + 9);
            }
            else {
              pbVar10 = (byte *)piVar6[4];
            }
            pbVar12 = (byte *)((int)ppuVar24 + 1);
            if ((bVar3 & 1) != 0) {
              pbVar12 = ppuVar24[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar12 = pbVar12 + -1;
              pbVar17 = pbVar10 + (int)puVar16;
              while( true ) {
                if (pbVar10 == pbVar17) goto LAB_0c3824fe;
                pbVar12 = pbVar12 + 1;
                if (*pbVar10 != *pbVar12) break;
                pbVar10 = pbVar10 + 1;
              }
            }
            else {
              iVar26 = func_0x0c06ee02();
              if (iVar26 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar6 = (int *)func_0x0c4916d8(0x1c);
    if (piVar6 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar6 + 2,ppuVar24);
    }
    *piVar6 = 0;
    fVar31 = fRam200d5bd8;
    fVar30 = (float)(iRam200d5bd4 + 1);
    fVar32 = (float)uVar33 * fRam200d5bd8;
    piVar6[1] = uVar9;
    if ((fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) || (uVar33 == 0)) {
      if (uVar33 < 3) {
        uVar20 = 0;
      }
      else if ((uVar33 - 1 & uVar33) == 0) {
        uVar20 = 1;
      }
      else {
        uVar20 = 0;
      }
      uVar20 = (uVar20 ^ 1) + uVar33 * 2;
      fVar31 = (float)func_0x0c488238(fVar30 / fVar31);
      uVar33 = (uint)(0.0 < fVar31) * (int)fVar31;
      if (uVar33 < uVar20) {
        uVar33 = uVar20;
      }
      func_0x0c34ff16(0x200d5bc8,uVar33);
      uVar33 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uStack_7c = uRam200d5bcc - 1 & uVar9;
      }
      else {
        uStack_7c = uVar9;
        if (uRam200d5bcc <= uVar9) {
          uStack_7c = uVar9 - uRam200d5bcc * (uVar9 / uRam200d5bcc);
        }
      }
    }
    iVar26 = iRam200d5bc8;
    piVar21 = *(int **)(iRam200d5bc8 + uStack_7c * 4);
    if (piVar21 == (int *)0x0) {
      *piVar6 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar6;
      *(undefined4 *)(iVar26 + uStack_7c * 4) = 0x200d5bd0;
      if (*piVar6 != 0) {
        uVar9 = *(uint *)(*piVar6 + 4);
        if ((uVar33 & uVar33 - 1) == 0) {
          uVar9 = uVar9 & uVar33 - 1;
        }
        else if (uVar33 <= uVar9) {
          uVar9 = uVar9 - uVar33 * (uVar9 / uVar33);
        }
        *(int **)(iRam200d5bc8 + uVar9 * 4) = piVar6;
      }
    }
    else {
      *piVar6 = *piVar21;
      *piVar21 = (int)piVar6;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    ppuVar24 = ppuVar24 + 5;
  } while( true );
}


