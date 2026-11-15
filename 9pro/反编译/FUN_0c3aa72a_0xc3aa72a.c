//  @ 0xc3aa72a  (thumb)

undefined4 * FUN_0c3aa72a(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint unaff_r4;
  uint uVar13;
  int unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  float fVar14;
  float fVar15;
  
  uVar13 = unaff_r4 & unaff_r7;
  *(int *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(param_3 + 0x40) = 0xd;
  *(undefined4 *)(param_3 + 0x40) = param_2;
  uVar5 = uRam200d60a4;
  if ((bRam200d60a0 & 1) == 0) {
    uVar5 = (uint)(bRam200d60a0 >> 1);
  }
  if (uVar13 == uVar5) {
    if (unaff_r5 == 0) {
      if ((bRam200d60a0 & 1) != 0) {
        pcVar1 = (char *)(unaff_r7 + 0xd);
        goto LAB_0c3aa75e;
      }
      iVar2 = 0x200d60a1;
      pcVar1 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
      pcVar6 = (char *)(iVar2 + -1);
      pcVar9 = pcVar1 + uVar13;
      for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
        pcVar6 = pcVar6 + 1;
        if (*pcVar1 != *pcVar6) goto LAB_0c3aa804;
      }
    }
    else {
      pcVar1 = *(char **)(unaff_r7 + 0x14);
      if ((bRam200d60a0 & 1) == 0) {
        iVar2 = 0x200d60a1;
      }
      else {
LAB_0c3aa75e:
        iVar2 = iRam200d60a8;
        if (unaff_r5 == 0) goto LAB_0c3aacfe;
      }
      iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
      if (iVar2 != 0) goto LAB_0c3aa804;
    }
    puVar3 = (undefined4 *)func_0x0c4916d8(0x308);
    func_0x0c45d2f4(puVar3,0xfe2cf0e6);
    *puVar3 = 0x2c746b78;
    puVar3[0x90] = 0;
    puVar3[0x91] = 0;
    puVar3[0x92] = 0;
    puVar3[0x93] = 0;
    puVar3[0x94] = 0;
    puVar3[0x95] = 0;
    puVar3[0x96] = puVar3 + 0x96;
    puVar3[0x97] = puVar3 + 0x96;
    puVar3[0x98] = 0;
    puVar3[0x99] = 0;
    puVar3[0x9c] = 0;
    puVar3[0x9d] = 0;
    puVar3[0x9e] = 0;
    puVar3[0x9f] = 0;
    puVar3[0xa0] = 0;
    puVar3[0xa1] = 0;
    puVar3[0xa2] = 0;
    puVar3[0xa3] = 0;
    puVar3[0xa4] = 0;
    puVar3[0xa5] = 0;
    puVar3[0xa6] = 0;
    puVar3[0xa7] = 0;
    puVar3[0xa8] = 0;
    puVar3[0xa9] = 0;
    puVar3[0x9a] = 0;
    *(undefined1 *)(puVar3 + 0x9b) = 0;
    puVar3[0xaa] = 0;
    *(undefined2 *)(puVar3 + 0xab) = 0;
    func_0x0c4349c0(puVar3 + 0xac,0,0x14);
    func_0x0c4349c0(puVar3 + 0xb1,0,0x18);
  }
  else {
LAB_0c3aa804:
    uVar5 = uRam200d6468;
    if ((bRam200d6464 & 1) == 0) {
      uVar5 = (uint)(bRam200d6464 >> 1);
    }
    if (uVar13 == uVar5) {
      if (unaff_r5 == 0) {
        if ((bRam200d6464 & 1) != 0) {
          pcVar1 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3aa844;
        }
        iVar2 = 0x200d6465;
        pcVar1 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
        pcVar6 = (char *)(iVar2 + -1);
        pcVar9 = pcVar1 + uVar13;
        for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar1 != *pcVar6) goto LAB_0c3aa864;
        }
      }
      else {
        pcVar1 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d6464 & 1) == 0) {
          iVar2 = 0x200d6465;
        }
        else {
LAB_0c3aa844:
          iVar2 = iRam200d646c;
          if (unaff_r5 == 0) goto LAB_0c3aa84a;
        }
        iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
        if (iVar2 != 0) goto LAB_0c3aa864;
      }
      puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4(puVar3,0xfe2cf0e6);
      uVar8 = 0x2c7454d0;
    }
    else {
LAB_0c3aa864:
      uVar5 = uRam200d64d4;
      if ((bRam200d64d0 & 1) == 0) {
        uVar5 = (uint)(bRam200d64d0 >> 1);
      }
      if (uVar13 == uVar5) {
        if (unaff_r5 == 0) {
          if ((bRam200d64d0 & 1) != 0) {
            pcVar1 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3aa880;
          }
          iVar2 = 0x200d64d1;
          pcVar1 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
          pcVar6 = (char *)(iVar2 + -1);
          pcVar9 = pcVar1 + uVar13;
          for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
            pcVar6 = pcVar6 + 1;
            if (*pcVar1 != *pcVar6) goto LAB_0c3aa8c4;
          }
        }
        else {
          pcVar1 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d64d0 & 1) == 0) {
            iVar2 = 0x200d64d1;
          }
          else {
LAB_0c3aa880:
            iVar2 = iRam200d64d8;
            if (unaff_r5 == 0) goto LAB_0c3aa884;
          }
          iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
          if (iVar2 != 0) goto LAB_0c3aa8c4;
        }
        puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
        func_0x0c45d2f4(puVar3,0xfe2cf0e6);
        uVar8 = 0x2c74a508;
      }
      else {
LAB_0c3aa8c4:
        uVar5 = uRam200d63cc;
        if ((bRam200d63c8 & 1) == 0) {
          uVar5 = (uint)(bRam200d63c8 >> 1);
        }
        if (uVar13 == uVar5) {
          if (unaff_r5 == 0) {
            if ((bRam200d63c8 & 1) != 0) {
              pcVar1 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa8e0;
            }
            iVar2 = 0x200d63c9;
            pcVar1 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
            pcVar6 = (char *)(iVar2 + -1);
            pcVar9 = pcVar1 + uVar13;
            for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
              pcVar6 = pcVar6 + 1;
              if (*pcVar1 != *pcVar6) goto LAB_0c3aa924;
            }
          }
          else {
            pcVar1 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d63c8 & 1) == 0) {
              iVar2 = 0x200d63c9;
            }
            else {
LAB_0c3aa8e0:
              iVar2 = iRam200d63d0;
              if (unaff_r5 == 0) goto LAB_0c3aacd0;
            }
            iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
            if (iVar2 != 0) goto LAB_0c3aa924;
          }
          puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
          func_0x0c45d2f4(puVar3,0xfe2cf0e6);
          uVar8 = 0x2c742880;
        }
        else {
LAB_0c3aa924:
          uVar5 = uRam200d64bc;
          if ((bRam200d64b8 & 1) == 0) {
            uVar5 = (uint)(bRam200d64b8 >> 1);
          }
          if (uVar13 != uVar5) {
LAB_0c3aa984:
            uVar5 = uRam200d63fc;
            if ((bRam200d63f8 & 1) == 0) {
              uVar5 = (uint)(bRam200d63f8 >> 1);
            }
            if (uVar13 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d63f8 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa9a2;
                }
                iVar2 = 0x200d63f9;
                pcVar1 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                pcVar6 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar1 != *pcVar6) goto LAB_0c3aaa72;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d63f8 & 1) == 0) {
                  iVar2 = 0x200d63f9;
                }
                else {
LAB_0c3aa9a2:
                  iVar2 = iRam200d6400;
                  if (unaff_r5 == 0) goto LAB_0c3aacb0;
                }
                iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
                if (iVar2 != 0) goto LAB_0c3aaa64;
              }
              puVar3 = (undefined4 *)func_0x0c4916d8(0x290);
              func_0x0c45d2f4(puVar3,0xfe2cf0e6);
              *puVar3 = 0x2c749f08;
              puVar3[0x90] = 0;
              puVar3[0x91] = 0;
              puVar3[0x92] = 0;
              puVar3[0x93] = 0;
              puVar3[0x94] = 0;
              puVar3[0x95] = 0;
              puVar3[0x98] = 0;
              puVar3[0x99] = 0;
              puVar3[0x9a] = 0;
              puVar3[0x9b] = 0;
              puVar3[0x9c] = 0;
              puVar3[0x9d] = 0;
              puVar3[0x9e] = 0;
              puVar3[0x9f] = 0;
              puVar3[0xa0] = 0;
              puVar3[0xa1] = 0;
              puVar3[0xa2] = 0;
              puVar3[0x96] = *(undefined4 *)(puVar3[1] + 0x1c4);
              puVar3[0x97] = *(undefined4 *)(puVar3[1] + 0x1c8);
            }
            else {
              if (unaff_r5 == 0) {
LAB_0c3aaa72:
                iVar2 = unaff_r7 + 0xd;
              }
              else {
LAB_0c3aaa64:
                iVar2 = *(int *)(unaff_r7 + 0x14);
              }
              func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar2);
              puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
              func_0x0c45d2f4(puVar3,0xfe2cf0e6);
              *puVar3 = 0x2c745af0;
              puVar3[0x90] = 0;
              puVar3[0x91] = 0xffffffff;
              puVar3[0x92] = 0xffffffff;
            }
            goto LAB_0c3a9844;
          }
          if (unaff_r5 == 0) {
            if ((bRam200d64b8 & 1) != 0) {
              pcVar1 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa940;
            }
            iVar2 = 0x200d64b9;
            pcVar1 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
            pcVar6 = (char *)(iVar2 + -1);
            pcVar9 = pcVar1 + uVar13;
            for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
              pcVar6 = pcVar6 + 1;
              if (*pcVar1 != *pcVar6) goto LAB_0c3aa984;
            }
          }
          else {
            pcVar1 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d64b8 & 1) == 0) {
              iVar2 = 0x200d64b9;
            }
            else {
LAB_0c3aa940:
              iVar2 = iRam200d64c0;
              if (unaff_r5 == 0) goto LAB_0c3aa944;
            }
            iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
            if (iVar2 != 0) goto LAB_0c3aa984;
          }
          puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
          func_0x0c45d2f4(puVar3,0xfe2cf0e6);
          uVar8 = 0x2c74463c;
        }
      }
    }
    *puVar3 = uVar8;
  }
LAB_0c3a9844:
  if (cRamfe2cf216 == '\0') goto LAB_0c3aaae6;
  puVar4 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4(puVar4,0xfe2cf0e6);
  *puVar4 = 0x2c745650;
  puVar4[0x90] = puVar3;
  puVar4[0x93] = 0;
  puVar4[0x94] = 0;
  puVar4[0x91] = 0;
  *(undefined1 *)(puVar4 + 0x92) = 1;
  iVar2 = puVar4[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar4;
  uVar5 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar13 = *(uint *)(iVar2 + 0x3c);
  puVar3 = puVar4;
  if (uVar13 != 0) {
    uVar7 = uVar13 - 1;
    if ((uVar13 & uVar7) == 0) {
      unaff_r8 = uVar5 & uVar7;
    }
    else {
      unaff_r8 = uVar5;
      if (uVar13 <= uVar5) {
        unaff_r8 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
    }
    piVar10 = *(int **)(*(int *)(iVar2 + 0x38) + unaff_r8 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar5 != uVar11) {
          if ((uVar13 & uVar7) == 0) {
            uVar11 = uVar11 & uVar7;
          }
          else if (uVar13 <= uVar11) {
            uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
          }
          if (unaff_r8 != uVar11) break;
        }
        if (puVar4 == (undefined4 *)piVar10[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar10 = (int *)func_0x0c4916d8(0xc);
  piVar10[1] = uVar5;
  piVar10[2] = (int)puVar4;
  *piVar10 = 0;
  fVar14 = (float)(*(int *)(iVar2 + 0x44) + 1);
  fVar15 = (float)uVar13 * *(float *)(iVar2 + 0x48);
  if ((fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) || (uVar13 == 0)) {
    if (uVar13 < 3) {
      uVar7 = 0;
    }
    else if ((uVar13 - 1 & uVar13) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar7 = (uVar7 ^ 1) + uVar13 * 2;
    fVar14 = (float)func_0x0c488238(fVar14 / *(float *)(iVar2 + 0x48));
    uVar13 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar13 < uVar7) {
      uVar13 = uVar7;
    }
    if (uVar13 == 1) {
      uVar13 = 2;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar13 = func_0x0c07c8dc(uVar13);
    }
    uVar7 = *(uint *)(iVar2 + 0x3c);
    if (uVar7 < uVar13) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar2 + 0x38,uVar13);
    }
    else if (uVar13 < uVar7) {
      fVar14 = (float)*(uint *)(iVar2 + 0x44) / *(float *)(iVar2 + 0x48);
      if ((uVar7 < 3) || ((uVar7 - 1 & uVar7) != 0)) {
        fVar14 = (float)func_0x0c488238(fVar14);
        uVar11 = func_0x0c07c8dc((uint)(0.0 < fVar14) * (int)fVar14);
      }
      else {
        fVar14 = (float)func_0x0c488238(fVar14);
        uVar11 = (uint)(0.0 < fVar14) * (int)fVar14;
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
        }
      }
      if (uVar11 < uVar13) {
        uVar11 = uVar13;
      }
      uVar13 = uVar11;
      if (uVar13 < uVar7) goto LAB_0c3aabaa;
    }
    uVar13 = *(uint *)(iVar2 + 0x3c);
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_r8 = uVar5 & uVar13 - 1;
    }
    else {
      unaff_r8 = uVar5;
      if (uVar13 <= uVar5) {
        unaff_r8 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
    }
  }
  piVar12 = *(int **)(*(int *)(iVar2 + 0x38) + unaff_r8 * 4);
  if (piVar12 == (int *)0x0) {
    *piVar10 = *(int *)(iVar2 + 0x40);
    *(int **)(iVar2 + 0x40) = piVar10;
    *(int *)(*(int *)(iVar2 + 0x38) + unaff_r8 * 4) = iVar2 + 0x40;
    if (*piVar10 != 0) {
      uVar5 = *(uint *)(*piVar10 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar5 = uVar5 & uVar13 - 1;
      }
      else if (uVar13 <= uVar5) {
        uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
      *(int **)(*(int *)(iVar2 + 0x38) + uVar5 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return puVar3;
}


