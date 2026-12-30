// FUN_0c3aa72a @ 0xc3aa72a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3aa72a(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint unaff_r4;
  uint uVar14;
  int unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  float fVar15;
  float fVar16;
  
  uVar14 = unaff_r4 & unaff_r7;
  *(int *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(param_3 + 0x40) = 0xd;
  *(undefined4 *)(param_3 + 0x40) = param_2;
  uVar6 = uRam200d60a4;
  if ((bRam200d60a0 & 1) == 0) {
    uVar6 = (uint)(bRam200d60a0 >> 1);
  }
  if (uVar14 == uVar6) {
    if (unaff_r5 == 0) {
      if ((bRam200d60a0 & 1) != 0) {
        pcVar2 = (char *)(unaff_r7 + 0xd);
        goto LAB_0c3aa75e;
      }
      iVar3 = 0x200d60a1;
      pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
      pcVar7 = (char *)(iVar3 + -1);
      pcVar10 = pcVar2 + uVar14;
      for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
        pcVar7 = pcVar7 + 1;
        if (*pcVar2 != *pcVar7) goto LAB_0c3aa804;
      }
    }
    else {
      pcVar2 = *(char **)(unaff_r7 + 0x14);
      if ((bRam200d60a0 & 1) == 0) {
        iVar3 = 0x200d60a1;
      }
      else {
LAB_0c3aa75e:
        iVar3 = iRam200d60a8;
        if (unaff_r5 == 0) goto LAB_0c3aacfe;
      }
      iVar3 = FUN_0c06ee02(pcVar2,iVar3,uVar14);
      if (iVar3 != 0) goto LAB_0c3aa804;
    }
    puVar4 = (undefined4 *)FUN_0c4916d8(0x308);
    FUN_0c45d2f4(puVar4,0xfe2cf0e6);
    *puVar4 = 0x2c746b78;
    puVar4[0x90] = 0;
    puVar4[0x91] = 0;
    puVar4[0x92] = 0;
    puVar4[0x93] = 0;
    puVar4[0x94] = 0;
    puVar4[0x95] = 0;
    puVar4[0x96] = puVar4 + 0x96;
    puVar4[0x97] = puVar4 + 0x96;
    puVar4[0x98] = 0;
    puVar4[0x99] = 0;
    puVar4[0x9c] = 0;
    puVar4[0x9d] = 0;
    puVar4[0x9e] = 0;
    puVar4[0x9f] = 0;
    puVar4[0xa0] = 0;
    puVar4[0xa1] = 0;
    puVar4[0xa2] = 0;
    puVar4[0xa3] = 0;
    puVar4[0xa4] = 0;
    puVar4[0xa5] = 0;
    puVar4[0xa6] = 0;
    puVar4[0xa7] = 0;
    puVar4[0xa8] = 0;
    puVar4[0xa9] = 0;
    puVar4[0x9a] = 0;
    *(undefined1 *)(puVar4 + 0x9b) = 0;
    puVar4[0xaa] = 0;
    *(undefined2 *)(puVar4 + 0xab) = 0;
    func_0x0c4349c0(puVar4 + 0xac,0,0x14);
    func_0x0c4349c0(puVar4 + 0xb1,0,0x18);
  }
  else {
LAB_0c3aa804:
    uVar6 = uRam200d6468;
    if ((bRam200d6464 & 1) == 0) {
      uVar6 = (uint)(bRam200d6464 >> 1);
    }
    if (uVar14 == uVar6) {
      if (unaff_r5 == 0) {
        if ((bRam200d6464 & 1) != 0) {
          pcVar2 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa844;
        }
        iVar3 = 0x200d6465;
        pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
        pcVar7 = (char *)(iVar3 + -1);
        pcVar10 = pcVar2 + uVar14;
        for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar2 != *pcVar7) goto LAB_0c3aa864;
        }
      }
      else {
        pcVar2 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d6464 & 1) == 0) {
          iVar3 = 0x200d6465;
        }
        else {
LAB_0c3aa844:
          iVar3 = iRam200d646c;
          if (unaff_r5 == 0) goto LAB_0c3aa84a;
        }
        iVar3 = FUN_0c06ee02(pcVar2,iVar3,uVar14);
        if (iVar3 != 0) goto LAB_0c3aa864;
      }
      puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
      FUN_0c45d2f4(puVar4,0xfe2cf0e6);
      uVar9 = 0x2c7454d0;
    }
    else {
LAB_0c3aa864:
      uVar6 = uRam200d64d4;
      if ((bRam200d64d0 & 1) == 0) {
        uVar6 = (uint)(bRam200d64d0 >> 1);
      }
      if (uVar14 == uVar6) {
        if (unaff_r5 == 0) {
          if ((bRam200d64d0 & 1) != 0) {
            pcVar2 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3aa880;
          }
          iVar3 = 0x200d64d1;
          pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
          pcVar7 = (char *)(iVar3 + -1);
          pcVar10 = pcVar2 + uVar14;
          for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
            pcVar7 = pcVar7 + 1;
            if (*pcVar2 != *pcVar7) goto LAB_0c3aa8c4;
          }
        }
        else {
          pcVar2 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d64d0 & 1) == 0) {
            iVar3 = 0x200d64d1;
          }
          else {
LAB_0c3aa880:
            iVar3 = iRam200d64d8;
            if (unaff_r5 == 0) goto LAB_0c3aa884;
          }
          iVar3 = FUN_0c06ee02(pcVar2,iVar3,uVar14);
          if (iVar3 != 0) goto LAB_0c3aa8c4;
        }
        puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
        FUN_0c45d2f4(puVar4,0xfe2cf0e6);
        uVar9 = 0x2c74a508;
      }
      else {
LAB_0c3aa8c4:
        uVar6 = uRam200d63cc;
        if ((bRam200d63c8 & 1) == 0) {
          uVar6 = (uint)(bRam200d63c8 >> 1);
        }
        if (uVar14 == uVar6) {
          if (unaff_r5 == 0) {
            if ((bRam200d63c8 & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa8e0;
            }
            iVar3 = 0x200d63c9;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
            pcVar7 = (char *)(iVar3 + -1);
            pcVar10 = pcVar2 + uVar14;
            for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
              pcVar7 = pcVar7 + 1;
              if (*pcVar2 != *pcVar7) goto LAB_0c3aa924;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d63c8 & 1) == 0) {
              iVar3 = 0x200d63c9;
            }
            else {
LAB_0c3aa8e0:
              iVar3 = iRam200d63d0;
              if (unaff_r5 == 0) goto LAB_0c3aacd0;
            }
            iVar3 = FUN_0c06ee02(pcVar2,iVar3,uVar14);
            if (iVar3 != 0) goto LAB_0c3aa924;
          }
          puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
          FUN_0c45d2f4(puVar4,0xfe2cf0e6);
          uVar9 = 0x2c742880;
        }
        else {
LAB_0c3aa924:
          bVar1 = *_FUN_0c3aaa38;
          if ((bVar1 & 1) == 0) {
            uVar6 = (uint)(bVar1 >> 1);
          }
          else {
            uVar6 = *(uint *)(_FUN_0c3aaa38 + 4);
          }
          if (uVar14 != uVar6) {
LAB_0c3aa984:
            uVar6 = uRam200d63fc;
            if ((bRam200d63f8 & 1) == 0) {
              uVar6 = (uint)(bRam200d63f8 >> 1);
            }
            if (uVar14 == uVar6) {
              if (unaff_r5 == 0) {
                if ((bRam200d63f8 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa9a2;
                }
                iVar3 = 0x200d63f9;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                pcVar7 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + uVar14;
                for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar2 != *pcVar7) goto LAB_0c3aaa72;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d63f8 & 1) == 0) {
                  iVar3 = 0x200d63f9;
                }
                else {
LAB_0c3aa9a2:
                  iVar3 = iRam200d6400;
                  if (unaff_r5 == 0) goto LAB_0c3aacb0;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3,uVar14);
                if (iVar3 != 0) goto LAB_0c3aaa64;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x290);
              FUN_0c45d2f4(puVar4,0xfe2cf0e6);
              *puVar4 = 0x2c749f08;
              puVar4[0x90] = 0;
              puVar4[0x91] = 0;
              puVar4[0x92] = 0;
              puVar4[0x93] = 0;
              puVar4[0x94] = 0;
              puVar4[0x95] = 0;
              puVar4[0x98] = 0;
              puVar4[0x99] = 0;
              puVar4[0x9a] = 0;
              puVar4[0x9b] = 0;
              puVar4[0x9c] = 0;
              puVar4[0x9d] = 0;
              puVar4[0x9e] = 0;
              puVar4[0x9f] = 0;
              puVar4[0xa0] = 0;
              puVar4[0xa1] = 0;
              puVar4[0xa2] = 0;
              puVar4[0x96] = *(undefined4 *)(puVar4[1] + 0x1c4);
              puVar4[0x97] = *(undefined4 *)(puVar4[1] + 0x1c8);
            }
            else {
              if (unaff_r5 == 0) {
LAB_0c3aaa72:
                iVar3 = unaff_r7 + 0xd;
              }
              else {
LAB_0c3aaa64:
                iVar3 = *(int *)(unaff_r7 + 0x14);
              }
              http_code(0x2c748b97,0x2c748b8a,iVar3);
              puVar4 = (undefined4 *)FUN_0c4916d8(0x250);
              FUN_0c45d2f4(puVar4,0xfe2cf0e6);
              *puVar4 = 0x2c745af0;
              puVar4[0x90] = 0;
              puVar4[0x91] = 0xffffffff;
              puVar4[0x92] = 0xffffffff;
            }
            goto LAB_0c3a9844;
          }
          if (unaff_r5 == 0) {
            if ((bVar1 & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa940;
            }
            iVar3 = 0x200d64b9;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
            pcVar7 = (char *)(iVar3 + -1);
            pcVar10 = pcVar2 + uVar14;
            for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
              pcVar7 = pcVar7 + 1;
              if (*pcVar2 != *pcVar7) goto LAB_0c3aa984;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bVar1 & 1) == 0) {
              iVar3 = 0x200d64b9;
            }
            else {
LAB_0c3aa940:
              iVar3 = *(int *)(_FUN_0c3aaa38 + 8);
              if (unaff_r5 == 0) goto LAB_0c3aa944;
            }
            iVar3 = FUN_0c06ee02(pcVar2,iVar3,uVar14);
            if (iVar3 != 0) goto LAB_0c3aa984;
          }
          puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
          FUN_0c45d2f4(puVar4,0xfe2cf0e6);
          uVar9 = 0x2c74463c;
        }
      }
    }
    *puVar4 = uVar9;
  }
LAB_0c3a9844:
  if (cRamfe2cf216 == '\0') goto LAB_0c3aaae6;
  puVar5 = (undefined4 *)FUN_0c4916d8(600);
  FUN_0c45d2f4(puVar5,0xfe2cf0e6);
  *puVar5 = 0x2c745650;
  puVar5[0x90] = puVar4;
  puVar5[0x93] = 0;
  puVar5[0x94] = 0;
  puVar5[0x91] = 0;
  *(undefined1 *)(puVar5 + 0x92) = 1;
  iVar3 = puVar5[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar5;
  uVar6 = FUN_0c452ae0(unaff_r7 + 8,4);
  uVar14 = *(uint *)(iVar3 + 0x3c);
  puVar4 = puVar5;
  if (uVar14 != 0) {
    uVar8 = uVar14 - 1;
    if ((uVar14 & uVar8) == 0) {
      unaff_r8 = uVar6 & uVar8;
    }
    else {
      unaff_r8 = uVar6;
      if (uVar14 <= uVar6) {
        unaff_r8 = uVar6 - uVar14 * (uVar6 / uVar14);
      }
    }
    piVar11 = *(int **)(*(int *)(iVar3 + 0x38) + unaff_r8 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar6 != uVar12) {
          if ((uVar14 & uVar8) == 0) {
            uVar12 = uVar12 & uVar8;
          }
          else if (uVar14 <= uVar12) {
            uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
          }
          if (unaff_r8 != uVar12) break;
        }
        if (puVar5 == (undefined4 *)piVar11[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar11 = (int *)FUN_0c4916d8(0xc);
  piVar11[1] = uVar6;
  piVar11[2] = (int)puVar5;
  *piVar11 = 0;
  fVar15 = (float)(*(int *)(iVar3 + 0x44) + 1);
  fVar16 = (float)uVar14 * *(float *)(iVar3 + 0x48);
  if ((fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) || (uVar14 == 0)) {
    if (uVar14 < 3) {
      uVar8 = 0;
    }
    else if ((uVar14 - 1 & uVar14) == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    uVar8 = (uVar8 ^ 1) + uVar14 * 2;
    fVar15 = (float)FUN_0c488238(fVar15 / *(float *)(iVar3 + 0x48));
    uVar14 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar14 < uVar8) {
      uVar14 = uVar8;
    }
    if (uVar14 == 1) {
      uVar14 = 2;
    }
    else if ((uVar14 - 1 & uVar14) != 0) {
      uVar14 = FUN_0c07c8dc(uVar14);
    }
    uVar8 = *(uint *)(iVar3 + 0x3c);
    if (uVar8 < uVar14) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar3 + 0x38,uVar14);
    }
    else if (uVar14 < uVar8) {
      fVar15 = (float)*(uint *)(iVar3 + 0x44) / *(float *)(iVar3 + 0x48);
      if ((uVar8 < 3) || ((uVar8 - 1 & uVar8) != 0)) {
        fVar15 = (float)FUN_0c488238(fVar15);
        uVar12 = FUN_0c07c8dc((uint)(0.0 < fVar15) * (int)fVar15);
      }
      else {
        fVar15 = (float)FUN_0c488238(fVar15);
        uVar12 = (uint)(0.0 < fVar15) * (int)fVar15;
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
        }
      }
      if (uVar12 < uVar14) {
        uVar12 = uVar14;
      }
      uVar14 = uVar12;
      if (uVar14 < uVar8) goto LAB_0c3aabaa;
    }
    uVar14 = *(uint *)(iVar3 + 0x3c);
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_r8 = uVar6 & uVar14 - 1;
    }
    else {
      unaff_r8 = uVar6;
      if (uVar14 <= uVar6) {
        unaff_r8 = uVar6 - uVar14 * (uVar6 / uVar14);
      }
    }
  }
  piVar13 = *(int **)(*(int *)(iVar3 + 0x38) + unaff_r8 * 4);
  if (piVar13 == (int *)0x0) {
    *piVar11 = *(int *)(iVar3 + 0x40);
    *(int **)(iVar3 + 0x40) = piVar11;
    *(int *)(*(int *)(iVar3 + 0x38) + unaff_r8 * 4) = iVar3 + 0x40;
    if (*piVar11 != 0) {
      uVar6 = *(uint *)(*piVar11 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
      }
      *(int **)(*(int *)(iVar3 + 0x38) + uVar6 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar13;
    *piVar13 = (int)piVar11;
  }
  *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + 1;
LAB_0c3aaae6:
  FUN_0c0761d8(unaff_r7 + 0xc);
  return puVar4;
}


