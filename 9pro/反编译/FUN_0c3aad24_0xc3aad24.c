//  @ 0xc3aad24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3aad24(char *param_1,char *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar14;
  float fVar15;
  float fVar16;
  
  pcVar12 = param_1 + unaff_r4;
  for (; param_1 != pcVar12; param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
    if (*param_1 != *param_2) {
      uVar4 = uRam200d6414;
      if ((bRam200d6410 & 1) == 0) {
        uVar4 = (uint)(bRam200d6410 >> 1);
      }
      if (unaff_r4 != uVar4) goto LAB_0c3aa740;
      if (unaff_r5 == 0) {
        if ((bRam200d6410 & 1) == 0) {
          iVar14 = 0x200d6411;
          pcVar12 = (char *)(unaff_r7 + 0xd);
        }
        else {
          pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa6b0:
          iVar14 = iRam200d6418;
          if (unaff_r5 != 0) goto LAB_0c3aa6b8;
        }
        pcVar5 = (char *)(iVar14 + -1);
        pcVar8 = pcVar12 + unaff_r4;
        goto LAB_0c3aa6f0;
      }
      pcVar12 = *(char **)(unaff_r7 + 0x14);
      if ((bRam200d6410 & 1) != 0) goto LAB_0c3aa6b0;
      iVar14 = 0x200d6411;
LAB_0c3aa6b8:
      iVar14 = func_0x0c06ee02(pcVar12,iVar14);
      if (iVar14 == 0) goto LAB_0c3aa6c2;
      goto LAB_0c3aa740;
    }
  }
  puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
  func_0x0c45d2f4();
  uVar7 = FUN_0c3aa72a;
LAB_0c3a9a0a:
  *puVar2 = uVar7;
  uVar7 = 0;
  puVar2[0x90] = 0;
LAB_0c3a9a12:
  puVar2[0x91] = uVar7;
  puVar2[0x92] = uVar7;
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar3 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar3 = 0x2c745650;
  puVar3[0x90] = puVar2;
  puVar3[0x93] = 0;
  puVar3[0x94] = 0;
  puVar3[0x91] = 0;
  *(undefined1 *)(puVar3 + 0x92) = 1;
  iVar14 = puVar3[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar3;
  uVar4 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar13 = *(uint *)(iVar14 + 0x3c);
  puVar2 = puVar3;
  if (uVar13 != 0) {
    uVar6 = uVar13 - 1;
    if ((uVar13 & uVar6) == 0) {
      unaff_r8 = uVar4 & uVar6;
    }
    else {
      unaff_r8 = uVar4;
      if (uVar13 <= uVar4) {
        unaff_r8 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
    }
    piVar9 = *(int **)(*(int *)(iVar14 + 0x38) + unaff_r8 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar10 = piVar9[1];
        if (uVar4 != uVar10) {
          if ((uVar13 & uVar6) == 0) {
            uVar10 = uVar10 & uVar6;
          }
          else if (uVar13 <= uVar10) {
            uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
          }
          if (unaff_r8 != uVar10) break;
        }
        if (puVar3 == (undefined4 *)piVar9[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar9 = (int *)func_0x0c4916d8(0xc);
  piVar9[1] = uVar4;
  piVar9[2] = (int)puVar3;
  *piVar9 = 0;
  fVar15 = (float)(*(int *)(iVar14 + 0x44) + 1);
  fVar16 = (float)uVar13 * *(float *)(iVar14 + 0x48);
  if ((fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) || (uVar13 == 0)) {
    if (uVar13 < 3) {
      uVar6 = 0;
    }
    else if ((uVar13 - 1 & uVar13) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar6 = (uVar6 ^ 1) + uVar13 * 2;
    fVar15 = (float)func_0x0c488238(fVar15 / *(float *)(iVar14 + 0x48));
    uVar13 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar13 < uVar6) {
      uVar13 = uVar6;
    }
    if (uVar13 == 1) {
      uVar13 = 2;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar13 = func_0x0c07c8dc(uVar13);
    }
    uVar6 = *(uint *)(iVar14 + 0x3c);
    if (uVar6 < uVar13) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar14 + 0x38,uVar13);
    }
    else if (uVar13 < uVar6) {
      fVar15 = (float)*(uint *)(iVar14 + 0x44) / *(float *)(iVar14 + 0x48);
      if ((uVar6 < 3) || ((uVar6 - 1 & uVar6) != 0)) {
        fVar15 = (float)func_0x0c488238(fVar15);
        uVar10 = func_0x0c07c8dc((uint)(0.0 < fVar15) * (int)fVar15);
      }
      else {
        fVar15 = (float)func_0x0c488238(fVar15);
        uVar10 = (uint)(0.0 < fVar15) * (int)fVar15;
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
        }
      }
      if (uVar10 < uVar13) {
        uVar10 = uVar13;
      }
      uVar13 = uVar10;
      if (uVar13 < uVar6) goto LAB_0c3aabaa;
    }
    uVar13 = *(uint *)(iVar14 + 0x3c);
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_r8 = uVar4 & uVar13 - 1;
    }
    else {
      unaff_r8 = uVar4;
      if (uVar13 <= uVar4) {
        unaff_r8 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
    }
  }
  piVar11 = *(int **)(*(int *)(iVar14 + 0x38) + unaff_r8 * 4);
  if (piVar11 == (int *)0x0) {
    *piVar9 = *(int *)(iVar14 + 0x40);
    *(int **)(iVar14 + 0x40) = piVar9;
    *(int *)(*(int *)(iVar14 + 0x38) + unaff_r8 * 4) = iVar14 + 0x40;
    if (*piVar9 != 0) {
      uVar4 = *(uint *)(*piVar9 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar4 = uVar4 & uVar13 - 1;
      }
      else if (uVar13 <= uVar4) {
        uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
      *(int **)(*(int *)(iVar14 + 0x38) + uVar4 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar11;
    *piVar11 = (int)piVar9;
  }
  *(int *)(iVar14 + 0x44) = *(int *)(iVar14 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return puVar2;
LAB_0c3aa6f0:
  if (pcVar12 == pcVar8) goto LAB_0c3aa6c2;
  pcVar5 = pcVar5 + 1;
  if (*pcVar12 != *pcVar5) goto LAB_0c3aa740;
  pcVar12 = pcVar12 + 1;
  goto LAB_0c3aa6f0;
LAB_0c3aa6c2:
  puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
  func_0x0c45d2f4();
  uVar7 = 0x2c744ed0;
  goto LAB_0c3a9a0a;
LAB_0c3aa740:
  uVar4 = uRam200d60a4;
  if ((bRam200d60a0 & 1) == 0) {
    uVar4 = (uint)(bRam200d60a0 >> 1);
  }
  if (unaff_r4 != uVar4) {
LAB_0c3aa804:
    uVar4 = uRam200d6468;
    if ((bRam200d6464 & 1) == 0) {
      uVar4 = (uint)(bRam200d6464 >> 1);
    }
    if (unaff_r4 == uVar4) {
      if (unaff_r5 == 0) {
        if ((bRam200d6464 & 1) != 0) {
          pcVar12 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa844;
        }
        iVar14 = 0x200d6465;
        pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
        pcVar5 = (char *)(iVar14 + -1);
        pcVar8 = pcVar12 + unaff_r4;
        for (; pcVar8 != pcVar12; pcVar12 = pcVar12 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar12 != *pcVar5) goto LAB_0c3aa864;
        }
      }
      else {
        pcVar12 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d6464 & 1) == 0) {
          iVar14 = 0x200d6465;
        }
        else {
LAB_0c3aa844:
          iVar14 = iRam200d646c;
          if (unaff_r5 == 0) goto LAB_0c3aa84a;
        }
        iVar14 = func_0x0c06ee02(pcVar12,iVar14);
        if (iVar14 != 0) goto LAB_0c3aa864;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4();
      uVar7 = 0x2c7454d0;
LAB_0c3a9e12:
      *puVar2 = uVar7;
      goto LAB_0c3a9844;
    }
LAB_0c3aa864:
    uVar4 = uRam200d64d4;
    if ((bRam200d64d0 & 1) == 0) {
      uVar4 = (uint)(bRam200d64d0 >> 1);
    }
    if (unaff_r4 == uVar4) {
      if (unaff_r5 == 0) {
        if ((bRam200d64d0 & 1) != 0) {
          pcVar12 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa880;
        }
        iVar14 = 0x200d64d1;
        pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
        pcVar5 = (char *)(iVar14 + -1);
        pcVar8 = pcVar12 + unaff_r4;
        for (; pcVar8 != pcVar12; pcVar12 = pcVar12 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar12 != *pcVar5) goto LAB_0c3aa8c4;
        }
      }
      else {
        pcVar12 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d64d0 & 1) == 0) {
          iVar14 = 0x200d64d1;
        }
        else {
LAB_0c3aa880:
          iVar14 = iRam200d64d8;
          if (unaff_r5 == 0) goto LAB_0c3aa884;
        }
        iVar14 = func_0x0c06ee02(pcVar12,iVar14);
        if (iVar14 != 0) goto LAB_0c3aa8c4;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4();
      uVar7 = 0x2c74a508;
      goto LAB_0c3a9e12;
    }
LAB_0c3aa8c4:
    uVar4 = uRam200d63cc;
    if ((bRam200d63c8 & 1) == 0) {
      uVar4 = (uint)(bRam200d63c8 >> 1);
    }
    if (unaff_r4 == uVar4) {
      if (unaff_r5 == 0) {
        if ((bRam200d63c8 & 1) != 0) {
          pcVar12 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa8e0;
        }
        iVar14 = 0x200d63c9;
        pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
        pcVar5 = (char *)(iVar14 + -1);
        pcVar8 = pcVar12 + unaff_r4;
        for (; pcVar8 != pcVar12; pcVar12 = pcVar12 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar12 != *pcVar5) goto LAB_0c3aa924;
        }
      }
      else {
        pcVar12 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d63c8 & 1) == 0) {
          iVar14 = 0x200d63c9;
        }
        else {
LAB_0c3aa8e0:
          iVar14 = iRam200d63d0;
          if (unaff_r5 == 0) goto LAB_0c3aacd0;
        }
        iVar14 = func_0x0c06ee02(pcVar12,iVar14);
        if (iVar14 != 0) goto LAB_0c3aa924;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4();
      uVar7 = 0x2c742880;
      goto LAB_0c3a9e12;
    }
LAB_0c3aa924:
    bVar1 = *_FUN_0c3aaa38;
    if ((bVar1 & 1) == 0) {
      uVar4 = (uint)(bVar1 >> 1);
    }
    else {
      uVar4 = *(uint *)(_FUN_0c3aaa38 + 4);
    }
    if (unaff_r4 == uVar4) {
      if (unaff_r5 == 0) {
        if ((bVar1 & 1) != 0) {
          pcVar12 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa940;
        }
        iVar14 = 0x200d64b9;
        pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
        pcVar5 = (char *)(iVar14 + -1);
        pcVar8 = pcVar12 + unaff_r4;
        for (; pcVar8 != pcVar12; pcVar12 = pcVar12 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar12 != *pcVar5) goto LAB_0c3aa984;
        }
      }
      else {
        pcVar12 = *(char **)(unaff_r7 + 0x14);
        if ((bVar1 & 1) == 0) {
          iVar14 = 0x200d64b9;
        }
        else {
LAB_0c3aa940:
          iVar14 = *(int *)(_FUN_0c3aaa38 + 8);
          if (unaff_r5 == 0) goto LAB_0c3aa944;
        }
        iVar14 = func_0x0c06ee02(pcVar12,iVar14);
        if (iVar14 != 0) goto LAB_0c3aa984;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4();
      uVar7 = 0x2c74463c;
      goto LAB_0c3a9e12;
    }
LAB_0c3aa984:
    uVar4 = uRam200d63fc;
    if ((bRam200d63f8 & 1) == 0) {
      uVar4 = (uint)(bRam200d63f8 >> 1);
    }
    if (unaff_r4 == uVar4) {
      if (unaff_r5 == 0) {
        if ((bRam200d63f8 & 1) != 0) {
          pcVar12 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa9a2;
        }
        iVar14 = 0x200d63f9;
        pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
        pcVar5 = (char *)(iVar14 + -1);
        pcVar8 = pcVar12 + unaff_r4;
        for (; pcVar8 != pcVar12; pcVar12 = pcVar12 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar12 != *pcVar5) goto LAB_0c3aaa72;
        }
      }
      else {
        pcVar12 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d63f8 & 1) == 0) {
          iVar14 = 0x200d63f9;
        }
        else {
LAB_0c3aa9a2:
          iVar14 = iRam200d6400;
          if (unaff_r5 == 0) goto LAB_0c3aacb0;
        }
        iVar14 = func_0x0c06ee02(pcVar12,iVar14);
        if (iVar14 != 0) goto LAB_0c3aaa64;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x290);
      func_0x0c45d2f4();
      *puVar2 = 0x2c749f08;
      puVar2[0x90] = 0;
      puVar2[0x91] = 0;
      puVar2[0x92] = 0;
      puVar2[0x93] = 0;
      puVar2[0x94] = 0;
      puVar2[0x95] = 0;
      puVar2[0x98] = 0;
      puVar2[0x99] = 0;
      puVar2[0x9a] = 0;
      puVar2[0x9b] = 0;
      puVar2[0x9c] = 0;
      puVar2[0x9d] = 0;
      puVar2[0x9e] = 0;
      puVar2[0x9f] = 0;
      puVar2[0xa0] = 0;
      puVar2[0xa1] = 0;
      puVar2[0xa2] = 0;
      puVar2[0x96] = *(undefined4 *)(puVar2[1] + 0x1c4);
      puVar2[0x97] = *(undefined4 *)(puVar2[1] + 0x1c8);
      goto LAB_0c3a9844;
    }
    if (unaff_r5 == 0) {
LAB_0c3aaa72:
      iVar14 = unaff_r7 + 0xd;
    }
    else {
LAB_0c3aaa64:
      iVar14 = *(int *)(unaff_r7 + 0x14);
    }
    func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar14);
    puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
    func_0x0c45d2f4();
    *puVar2 = 0x2c745af0;
    puVar2[0x90] = 0;
    uVar7 = 0xffffffff;
    goto LAB_0c3a9a12;
  }
  if (unaff_r5 == 0) {
    if ((bRam200d60a0 & 1) != 0) {
      pcVar12 = (char *)(unaff_r7 + 0xd);
      goto LAB_0c3aa75e;
    }
    iVar14 = 0x200d60a1;
    pcVar12 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
    pcVar5 = (char *)(iVar14 + -1);
    pcVar8 = pcVar12 + unaff_r4;
    for (; pcVar8 != pcVar12; pcVar12 = pcVar12 + 1) {
      pcVar5 = pcVar5 + 1;
      if (*pcVar12 != *pcVar5) goto LAB_0c3aa804;
    }
  }
  else {
    pcVar12 = *(char **)(unaff_r7 + 0x14);
    if ((bRam200d60a0 & 1) == 0) {
      iVar14 = 0x200d60a1;
    }
    else {
LAB_0c3aa75e:
      iVar14 = iRam200d60a8;
      if (unaff_r5 == 0) goto LAB_0c3aacfe;
    }
    iVar14 = func_0x0c06ee02(pcVar12,iVar14);
    if (iVar14 != 0) goto LAB_0c3aa804;
  }
  puVar2 = (undefined4 *)func_0x0c4916d8(0x308);
  func_0x0c45d2f4();
  *puVar2 = 0x2c746b78;
  puVar2[0x90] = 0;
  puVar2[0x91] = 0;
  puVar2[0x92] = 0;
  puVar2[0x93] = 0;
  puVar2[0x94] = 0;
  puVar2[0x95] = 0;
  puVar2[0x96] = puVar2 + 0x96;
  puVar2[0x97] = puVar2 + 0x96;
  puVar2[0x98] = 0;
  puVar2[0x99] = 0;
  puVar2[0x9c] = 0;
  puVar2[0x9d] = 0;
  puVar2[0x9e] = 0;
  puVar2[0x9f] = 0;
  puVar2[0xa0] = 0;
  puVar2[0xa1] = 0;
  puVar2[0xa2] = 0;
  puVar2[0xa3] = 0;
  puVar2[0xa4] = 0;
  puVar2[0xa5] = 0;
  puVar2[0xa6] = 0;
  puVar2[0xa7] = 0;
  puVar2[0xa8] = 0;
  puVar2[0xa9] = 0;
  puVar2[0x9a] = 0;
  *(undefined1 *)(puVar2 + 0x9b) = 0;
  puVar2[0xaa] = 0;
  *(undefined2 *)(puVar2 + 0xab) = 0;
  func_0x0c4349c0(puVar2 + 0xac,0,0x14);
  func_0x0c4349c0(puVar2 + 0xb1,0,0x18);
  goto LAB_0c3a9844;
}


