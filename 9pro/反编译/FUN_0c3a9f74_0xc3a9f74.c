// FUN_0c3a9f74 @ 0xc3a9f74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3a9f74(char *param_1,char *param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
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
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar14;
  char in_ZR;
  float fVar15;
  float fVar16;
  
  while (in_ZR != '\0') {
    param_1 = param_1 + 1;
    if (param_1 == param_4) {
      puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
      FUN_0c45d2f4();
      uVar8 = 0x2c74366c;
      goto LAB_0c3a9e12;
    }
    param_2 = param_2 + 1;
    in_ZR = *param_1 == *param_2;
  }
  uVar5 = uRam200d6408;
  if ((bRam200d6404 & 1) == 0) {
    uVar5 = (uint)(bRam200d6404 >> 1);
  }
  if (unaff_r4 == uVar5) {
    if (unaff_r5 == 0) {
      if ((bRam200d6404 & 1) != 0) {
        pcVar3 = (char *)(unaff_r7 + 0xd);
        goto LAB_0c3a9f9a;
      }
      iVar14 = 0x200d6405;
      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae52:
      pcVar6 = (char *)(iVar14 + -1);
      pcVar9 = pcVar3 + unaff_r4;
      for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
        pcVar6 = pcVar6 + 1;
        if (*pcVar3 != *pcVar6) goto LAB_0c3a9fdc;
      }
    }
    else {
      pcVar3 = *(char **)(unaff_r7 + 0x14);
      if ((bRam200d6404 & 1) == 0) {
        iVar14 = 0x200d6405;
      }
      else {
LAB_0c3a9f9a:
        iVar14 = iRam200d640c;
        if (unaff_r5 == 0) goto LAB_0c3aae52;
      }
      iVar14 = FUN_0c06ee02(pcVar3,iVar14);
      if (iVar14 != 0) goto LAB_0c3a9fdc;
    }
    puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
    FUN_0c45d2f4();
    uVar8 = 0x2c74433c;
LAB_0c3a9e12:
    *puVar2 = uVar8;
  }
  else {
LAB_0c3a9fdc:
    uVar5 = uRam200d64a4;
    if ((bRam200d64a0 & 1) == 0) {
      uVar5 = (uint)(bRam200d64a0 >> 1);
    }
    if (unaff_r4 == uVar5) {
      if (unaff_r5 == 0) {
        if ((bRam200d64a0 & 1) != 0) {
          pcVar3 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3a9ff8;
        }
        iVar14 = 0x200d64a1;
        pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae3e:
        pcVar6 = (char *)(iVar14 + -1);
        pcVar9 = pcVar3 + unaff_r4;
        for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c3aa05e;
        }
      }
      else {
        pcVar3 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d64a0 & 1) == 0) {
          iVar14 = 0x200d64a1;
        }
        else {
LAB_0c3a9ff8:
          iVar14 = iRam200d64a8;
          if (unaff_r5 == 0) goto LAB_0c3aae3e;
        }
        iVar14 = FUN_0c06ee02(pcVar3,iVar14);
        if (iVar14 != 0) goto LAB_0c3aa05e;
      }
      puVar2 = (undefined4 *)FUN_0c4916d8(0x260);
      FUN_0c45d2f4();
      *puVar2 = 0x2c745950;
      puVar2[0x90] = 0xf000f0;
      puVar2[0x91] = 0x7fff7fff;
      puVar2[0x92] = 0x7fff;
      puVar2[0x95] = 0;
      *(undefined2 *)(puVar2 + 0x96) = 0;
      *(undefined1 *)((int)puVar2 + 0x25a) = 0;
    }
    else {
LAB_0c3aa05e:
      uVar5 = uRam200d5ac8;
      if ((bRam200d5ac4 & 1) == 0) {
        uVar5 = (uint)(bRam200d5ac4 >> 1);
      }
      if (unaff_r4 == uVar5) {
        if (unaff_r5 == 0) {
          if ((bRam200d5ac4 & 1) != 0) {
            pcVar3 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3aa07a;
          }
          iVar14 = 0x200d5ac5;
          pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae2a:
          pcVar6 = (char *)(iVar14 + -1);
          pcVar9 = pcVar3 + unaff_r4;
          for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
            pcVar6 = pcVar6 + 1;
            if (*pcVar3 != *pcVar6) goto LAB_0c3aa0da;
          }
        }
        else {
          pcVar3 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d5ac4 & 1) == 0) {
            iVar14 = 0x200d5ac5;
          }
          else {
LAB_0c3aa07a:
            iVar14 = iRam200d5acc;
            if (unaff_r5 == 0) goto LAB_0c3aae2a;
          }
          iVar14 = FUN_0c06ee02(pcVar3,iVar14);
          if (iVar14 != 0) goto LAB_0c3aa0da;
        }
        puVar2 = (undefined4 *)FUN_0c4916d8(0x268);
        FUN_0c45d2f4();
        *puVar2 = 0x2c742a78;
        puVar2[0x92] = 0;
        puVar2[0x93] = 0;
        puVar2[0x94] = 0;
        puVar2[0x95] = 0;
        puVar2[0x96] = 0;
        puVar2[0x97] = 0;
        puVar2[0x90] = 0;
        *(undefined1 *)(puVar2 + 0x91) = 0;
        puVar2[0x98] = 0;
      }
      else {
LAB_0c3aa0da:
        uVar5 = uRam200d6510;
        if ((bRam200d650c & 1) == 0) {
          uVar5 = (uint)(bRam200d650c >> 1);
        }
        if (unaff_r4 == uVar5) {
          if (unaff_r5 == 0) {
            if ((bRam200d650c & 1) != 0) {
              pcVar3 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa0f6;
            }
            iVar14 = 0x200d650d;
            pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae16:
            pcVar6 = (char *)(iVar14 + -1);
            pcVar9 = pcVar3 + unaff_r4;
            for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) goto LAB_0c3aa1b0;
            }
          }
          else {
            pcVar3 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d650c & 1) == 0) {
              iVar14 = 0x200d650d;
            }
            else {
LAB_0c3aa0f6:
              iVar14 = iRam200d6514;
              if (unaff_r5 == 0) goto LAB_0c3aae16;
            }
            iVar14 = FUN_0c06ee02(pcVar3,iVar14);
            if (iVar14 != 0) goto LAB_0c3aa1b0;
          }
          puVar2 = (undefined4 *)FUN_0c4916d8(0x260);
          FUN_0c45d2f4();
          *puVar2 = _FUN_0c3aa19c;
          *(undefined1 *)(puVar2 + 0x90) = 0;
          FUN_0c0781a8(puVar2 + 0x91,0x2c746484,4);
          puVar2[0x96] = 0;
          uVar8 = blend_mode(0x2c748b7a);
          puVar2[0x94] = uVar8;
          uVar8 = blend_mode(0x2c748b82);
          puVar2[0x95] = uVar8;
        }
        else {
LAB_0c3aa1b0:
          uVar5 = uRam200d6474;
          if ((bRam200d6470 & 1) == 0) {
            uVar5 = (uint)(bRam200d6470 >> 1);
          }
          if (unaff_r4 == uVar5) {
            if (unaff_r5 == 0) {
              if ((bRam200d6470 & 1) != 0) {
                pcVar3 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3aa1cc;
              }
              iVar14 = 0x200d6471;
              pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae02:
              pcVar6 = (char *)(iVar14 + -1);
              pcVar9 = pcVar3 + unaff_r4;
              for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                pcVar6 = pcVar6 + 1;
                if (*pcVar3 != *pcVar6) goto LAB_0c3aa242;
              }
            }
            else {
              pcVar3 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d6470 & 1) == 0) {
                iVar14 = 0x200d6471;
              }
              else {
LAB_0c3aa1cc:
                iVar14 = iRam200d6478;
                if (unaff_r5 == 0) goto LAB_0c3aae02;
              }
              iVar14 = FUN_0c06ee02(pcVar3,iVar14);
              if (iVar14 != 0) goto LAB_0c3aa242;
            }
            puVar2 = (undefined4 *)FUN_0c4916d8(0x270);
            FUN_0c45d2f4();
            *puVar2 = 0x2c74a208;
            FUN_0c0781a8(puVar2 + 0x90,_FUN_0c3aa428,4);
            puVar2[0x9a] = 0;
            uVar8 = blend_mode(0x2c748b7a);
            puVar2[0x93] = uVar8;
            uVar8 = blend_mode(0x2c748b82);
            puVar2[0x97] = 0;
            puVar2[0x98] = 0;
            puVar2[0x95] = 1;
            puVar2[0x96] = 1;
            puVar2[0x94] = uVar8;
            *(undefined1 *)(puVar2 + 0x99) = 3;
          }
          else {
LAB_0c3aa242:
            uVar5 = uRam200d642c;
            if ((bRam200d6428 & 1) == 0) {
              uVar5 = (uint)(bRam200d6428 >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d6428 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa25e;
                }
                iVar14 = 0x200d6429;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadee:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa2a0;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6428 & 1) == 0) {
                  iVar14 = 0x200d6429;
                }
                else {
LAB_0c3aa25e:
                  iVar14 = iRam200d6430;
                  if (unaff_r5 == 0) goto LAB_0c3aadee;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa2a0;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
              FUN_0c45d2f4();
              uVar8 = 0x2c745050;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa2a0:
            uVar5 = uRam200d648c;
            if ((bRam200d6488 & 1) == 0) {
              uVar5 = (uint)(bRam200d6488 >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d6488 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa2bc;
                }
                iVar14 = 0x200d6489;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadda:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa2fe;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6488 & 1) == 0) {
                  iVar14 = 0x200d6489;
                }
                else {
LAB_0c3aa2bc:
                  iVar14 = iRam200d6490;
                  if (unaff_r5 == 0) goto LAB_0c3aadda;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa2fe;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
              FUN_0c45d2f4();
              uVar8 = 0x2c7457d0;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa2fe:
            uVar5 = uRam200d64f8;
            if ((bRam200d64f4 & 1) == 0) {
              uVar5 = (uint)(bRam200d64f4 >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d64f4 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa31a;
                }
                iVar14 = 0x200d64f5;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadc6:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa390;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64f4 & 1) == 0) {
                  iVar14 = 0x200d64f5;
                }
                else {
LAB_0c3aa31a:
                  iVar14 = iRam200d64fc;
                  if (unaff_r5 == 0) goto LAB_0c3aadc6;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa390;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              *puVar2 = 0x2c746dd4;
              puVar2[0x90] = 0x3f000000;
              puVar2[0x92] = 0;
              puVar2[0x91] = 0x3f333333;
              puVar2[0x93] = 0x3f800000;
              puVar2[0x94] = 0;
              puVar2[0x95] = 0x3f333333;
              puVar2[0x96] = 0;
              *(undefined2 *)(puVar2 + 0x97) = 0;
              *(undefined1 *)((int)puVar2 + 0x25e) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa390:
            uVar5 = uRam200d64ec;
            if ((bRam200d64e8 & 1) == 0) {
              uVar5 = (uint)(bRam200d64e8 >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d64e8 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa3ac;
                }
                iVar14 = 0x200d64e9;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadb2:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa46c;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64e8 & 1) == 0) {
                  iVar14 = 0x200d64e9;
                }
                else {
LAB_0c3aa3ac:
                  iVar14 = iRam200d64f0;
                  if (unaff_r5 == 0) goto LAB_0c3aadb2;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa46c;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              puVar2[0x90] = 0x3f000000;
              puVar2[0x92] = 0;
              puVar2[0x94] = 0;
              puVar2[0x96] = 0;
              *(undefined2 *)(puVar2 + 0x97) = 0;
              *(undefined1 *)((int)puVar2 + 0x25e) = 0;
              puVar2[0x91] = 0x3f333333;
              uVar8 = 0x2c7447bc;
              puVar2[0x93] = 0x3f800000;
              puVar2[0x95] = 0x3f333333;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa46c:
            uVar5 = uRam200d5ad4;
            if ((bRam200d5ad0 & 1) == 0) {
              uVar5 = (uint)(bRam200d5ad0 >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d5ad0 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa488;
                }
                iVar14 = 0x200d5ad1;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad9e:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa4ea;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d5ad0 & 1) == 0) {
                  iVar14 = 0x200d5ad1;
                }
                else {
LAB_0c3aa488:
                  iVar14 = iRam200d5ad8;
                  if (unaff_r5 == 0) goto LAB_0c3aad9e;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa4ea;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              *puVar2 = 0x2c742d78;
              puVar2[0x91] = 300;
              puVar2[0x92] = 0;
              puVar2[0x95] = 0;
              puVar2[0x96] = 0;
              *(undefined2 *)(puVar2 + 0x90) = 0;
              puVar2[0x93] = 0x84;
              *(undefined2 *)(puVar2 + 0x94) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa4ea:
            uVar5 = uRam200d64b0;
            if ((bRam200d64ac & 1) == 0) {
              uVar5 = (uint)(bRam200d64ac >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d64ac & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa506;
                }
                iVar14 = 0x200d64ad;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad8a:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa562;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64ac & 1) == 0) {
                  iVar14 = 0x200d64ad;
                }
                else {
LAB_0c3aa506:
                  iVar14 = iRam200d64b4;
                  if (unaff_r5 == 0) goto LAB_0c3aad8a;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa562;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x268);
              FUN_0c45d2f4();
              *puVar2 = 0x2c7444bc;
              puVar2[0x90] = 0;
              puVar2[0x91] = 0;
              puVar2[0x92] = 0;
              puVar2[0x93] = 0;
              puVar2[0x94] = 0;
              puVar2[0x95] = 0;
              puVar2[0x96] = 0;
              puVar2[0x97] = 0;
              *(undefined1 *)(puVar2 + 0x98) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa562:
            uVar5 = uRam200d6444;
            if ((bRam200d6440 & 1) == 0) {
              uVar5 = (uint)(bRam200d6440 >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d6440 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa57e;
                }
                iVar14 = 0x200d6441;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad78:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa5c0;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6440 & 1) == 0) {
                  iVar14 = 0x200d6441;
                }
                else {
LAB_0c3aa57e:
                  iVar14 = iRam200d6448;
                  if (unaff_r5 == 0) goto LAB_0c3aad78;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa5c0;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
              FUN_0c45d2f4();
              uVar8 = 0x2c7469f8;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa5c0:
            uVar5 = uRam200d6450;
            if ((bRam200d644c & 1) == 0) {
              uVar5 = (uint)(bRam200d644c >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d644c & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa5dc;
                }
                iVar14 = 0x200d644d;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad34:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa634;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d644c & 1) == 0) {
                  iVar14 = 0x200d644d;
                }
                else {
LAB_0c3aa5dc:
                  iVar14 = iRam200d6454;
                  if (unaff_r5 == 0) goto LAB_0c3aad34;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa634;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(600);
              FUN_0c45d2f4();
              *puVar2 = 0x2c74a088;
              puVar2[0x90] = 0;
              puVar2[0x91] = 100;
              puVar2[0x94] = 0;
              puVar2[0x95] = 0;
              puVar2[0x92] = 1;
              puVar2[0x93] = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa634:
            uVar5 = uRam200d63c0;
            if ((bRam200d63bc & 1) == 0) {
              uVar5 = (uint)(bRam200d63bc >> 1);
            }
            if (unaff_r4 == uVar5) {
              if (unaff_r5 == 0) {
                if ((bRam200d63bc & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa650;
                }
                iVar14 = 0x200d63bd;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad22:
                pcVar6 = (char *)(iVar14 + -1);
                pcVar9 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) goto LAB_0c3aa694;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d63bc & 1) == 0) {
                  iVar14 = 0x200d63bd;
                }
                else {
LAB_0c3aa650:
                  iVar14 = iRam200d63c4;
                  if (unaff_r5 == 0) goto LAB_0c3aad22;
                }
                iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                if (iVar14 != 0) goto LAB_0c3aa694;
              }
              puVar2 = (undefined4 *)FUN_0c4916d8(0x250);
              FUN_0c45d2f4();
              uVar8 = 0x2c74403c;
LAB_0c3a9a0a:
              *puVar2 = uVar8;
              uVar8 = 0;
              puVar2[0x90] = 0;
            }
            else {
LAB_0c3aa694:
              uVar5 = uRam200d6414;
              if ((bRam200d6410 & 1) == 0) {
                uVar5 = (uint)(bRam200d6410 >> 1);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6410 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa6b0;
                  }
                  iVar14 = 0x200d6411;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad10:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aa740;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6410 & 1) == 0) {
                    iVar14 = 0x200d6411;
                  }
                  else {
LAB_0c3aa6b0:
                    iVar14 = iRam200d6418;
                    if (unaff_r5 == 0) goto LAB_0c3aad10;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aa740;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x250);
                FUN_0c45d2f4();
                uVar8 = 0x2c744ed0;
                goto LAB_0c3a9a0a;
              }
LAB_0c3aa740:
              uVar5 = uRam200d60a4;
              if ((bRam200d60a0 & 1) == 0) {
                uVar5 = (uint)(bRam200d60a0 >> 1);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bRam200d60a0 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa75e;
                  }
                  iVar14 = 0x200d60a1;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar9 != pcVar3; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aa804;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d60a0 & 1) == 0) {
                    iVar14 = 0x200d60a1;
                  }
                  else {
LAB_0c3aa75e:
                    iVar14 = iRam200d60a8;
                    if (unaff_r5 == 0) goto LAB_0c3aacfe;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aa804;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x308);
                FUN_0c45d2f4();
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
LAB_0c3aa804:
              uVar5 = uRam200d6468;
              if ((bRam200d6464 & 1) == 0) {
                uVar5 = (uint)(bRam200d6464 >> 1);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6464 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa844;
                  }
                  iVar14 = 0x200d6465;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar9 != pcVar3; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aa864;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6464 & 1) == 0) {
                    iVar14 = 0x200d6465;
                  }
                  else {
LAB_0c3aa844:
                    iVar14 = iRam200d646c;
                    if (unaff_r5 == 0) goto LAB_0c3aa84a;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aa864;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar8 = 0x2c7454d0;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa864:
              uVar5 = uRam200d64d4;
              if ((bRam200d64d0 & 1) == 0) {
                uVar5 = (uint)(bRam200d64d0 >> 1);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64d0 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa880;
                  }
                  iVar14 = 0x200d64d1;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar9 != pcVar3; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aa8c4;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64d0 & 1) == 0) {
                    iVar14 = 0x200d64d1;
                  }
                  else {
LAB_0c3aa880:
                    iVar14 = iRam200d64d8;
                    if (unaff_r5 == 0) goto LAB_0c3aa884;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aa8c4;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar8 = 0x2c74a508;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa8c4:
              uVar5 = uRam200d63cc;
              if ((bRam200d63c8 & 1) == 0) {
                uVar5 = (uint)(bRam200d63c8 >> 1);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bRam200d63c8 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa8e0;
                  }
                  iVar14 = 0x200d63c9;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar9 != pcVar3; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aa924;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d63c8 & 1) == 0) {
                    iVar14 = 0x200d63c9;
                  }
                  else {
LAB_0c3aa8e0:
                    iVar14 = iRam200d63d0;
                    if (unaff_r5 == 0) goto LAB_0c3aacd0;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aa924;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar8 = 0x2c742880;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa924:
              bVar1 = *_FUN_0c3aaa38;
              if ((bVar1 & 1) == 0) {
                uVar5 = (uint)(bVar1 >> 1);
              }
              else {
                uVar5 = *(uint *)(_FUN_0c3aaa38 + 4);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bVar1 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa940;
                  }
                  iVar14 = 0x200d64b9;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar9 != pcVar3; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aa984;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bVar1 & 1) == 0) {
                    iVar14 = 0x200d64b9;
                  }
                  else {
LAB_0c3aa940:
                    iVar14 = *(int *)(_FUN_0c3aaa38 + 8);
                    if (unaff_r5 == 0) goto LAB_0c3aa944;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aa984;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar8 = 0x2c74463c;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa984:
              uVar5 = uRam200d63fc;
              if ((bRam200d63f8 & 1) == 0) {
                uVar5 = (uint)(bRam200d63f8 >> 1);
              }
              if (unaff_r4 == uVar5) {
                if (unaff_r5 == 0) {
                  if ((bRam200d63f8 & 1) != 0) {
                    pcVar3 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa9a2;
                  }
                  iVar14 = 0x200d63f9;
                  pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                  pcVar6 = (char *)(iVar14 + -1);
                  pcVar9 = pcVar3 + unaff_r4;
                  for (; pcVar9 != pcVar3; pcVar3 = pcVar3 + 1) {
                    pcVar6 = pcVar6 + 1;
                    if (*pcVar3 != *pcVar6) goto LAB_0c3aaa72;
                  }
                }
                else {
                  pcVar3 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d63f8 & 1) == 0) {
                    iVar14 = 0x200d63f9;
                  }
                  else {
LAB_0c3aa9a2:
                    iVar14 = iRam200d6400;
                    if (unaff_r5 == 0) goto LAB_0c3aacb0;
                  }
                  iVar14 = FUN_0c06ee02(pcVar3,iVar14);
                  if (iVar14 != 0) goto LAB_0c3aaa64;
                }
                puVar2 = (undefined4 *)FUN_0c4916d8(0x290);
                FUN_0c45d2f4();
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
              http_code(0x2c748b97,0x2c748b8a,iVar14);
              puVar2 = (undefined4 *)FUN_0c4916d8(0x250);
              FUN_0c45d2f4();
              *puVar2 = 0x2c745af0;
              puVar2[0x90] = 0;
              uVar8 = 0xffffffff;
            }
            puVar2[0x91] = uVar8;
            puVar2[0x92] = uVar8;
          }
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar4 = (undefined4 *)FUN_0c4916d8(600);
  FUN_0c45d2f4();
  *puVar4 = 0x2c745650;
  puVar4[0x90] = puVar2;
  puVar4[0x93] = 0;
  puVar4[0x94] = 0;
  puVar4[0x91] = 0;
  *(undefined1 *)(puVar4 + 0x92) = 1;
  iVar14 = puVar4[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar4;
  uVar5 = FUN_0c452ae0(unaff_r7 + 8,4);
  uVar13 = *(uint *)(iVar14 + 0x3c);
  puVar2 = puVar4;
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
    piVar10 = *(int **)(*(int *)(iVar14 + 0x38) + unaff_r8 * 4);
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
  piVar10 = (int *)FUN_0c4916d8(0xc);
  piVar10[1] = uVar5;
  piVar10[2] = (int)puVar4;
  *piVar10 = 0;
  fVar15 = (float)(*(int *)(iVar14 + 0x44) + 1);
  fVar16 = (float)uVar13 * *(float *)(iVar14 + 0x48);
  if ((fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) || (uVar13 == 0)) {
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
    fVar15 = (float)FUN_0c488238(fVar15 / *(float *)(iVar14 + 0x48));
    uVar13 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar13 < uVar7) {
      uVar13 = uVar7;
    }
    if (uVar13 == 1) {
      uVar13 = 2;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar13 = FUN_0c07c8dc(uVar13);
    }
    uVar7 = *(uint *)(iVar14 + 0x3c);
    if (uVar7 < uVar13) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar14 + 0x38,uVar13);
    }
    else if (uVar13 < uVar7) {
      fVar15 = (float)*(uint *)(iVar14 + 0x44) / *(float *)(iVar14 + 0x48);
      if ((uVar7 < 3) || ((uVar7 - 1 & uVar7) != 0)) {
        fVar15 = (float)FUN_0c488238(fVar15);
        uVar11 = FUN_0c07c8dc((uint)(0.0 < fVar15) * (int)fVar15);
      }
      else {
        fVar15 = (float)FUN_0c488238(fVar15);
        uVar11 = (uint)(0.0 < fVar15) * (int)fVar15;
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
    uVar13 = *(uint *)(iVar14 + 0x3c);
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
  piVar12 = *(int **)(*(int *)(iVar14 + 0x38) + unaff_r8 * 4);
  if (piVar12 == (int *)0x0) {
    *piVar10 = *(int *)(iVar14 + 0x40);
    *(int **)(iVar14 + 0x40) = piVar10;
    *(int *)(*(int *)(iVar14 + 0x38) + unaff_r8 * 4) = iVar14 + 0x40;
    if (*piVar10 != 0) {
      uVar5 = *(uint *)(*piVar10 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar5 = uVar5 & uVar13 - 1;
      }
      else if (uVar13 <= uVar5) {
        uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
      *(int **)(*(int *)(iVar14 + 0x38) + uVar5 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  *(int *)(iVar14 + 0x44) = *(int *)(iVar14 + 0x44) + 1;
LAB_0c3aaae6:
  FUN_0c0761d8(unaff_r7 + 0xc);
  return puVar2;
}


