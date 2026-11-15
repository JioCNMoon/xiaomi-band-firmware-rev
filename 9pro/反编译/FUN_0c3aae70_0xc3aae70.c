//  @ 0xc3aae70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3aae70(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  char in_ZR;
  float fVar15;
  float fVar16;
  
  if (in_ZR == '\0') {
    iVar7 = *(int *)(param_3 + 8);
    if (unaff_r5 == 0) goto LAB_0c3aae7a;
    iVar7 = func_0x0c06ee02();
    if (iVar7 == 0) goto LAB_0c3a9e62;
LAB_0c3a9f20:
    uVar5 = uRam200d6420;
    if ((bRam200d641c & 1) == 0) {
      uVar5 = (uint)(bRam200d641c >> 1);
    }
    if (unaff_r4 == uVar5) {
      if (unaff_r5 == 0) {
        if ((bRam200d641c & 1) != 0) {
          pcVar8 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3a9f3c;
        }
        iVar7 = 0x200d641d;
        pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae66:
        pcVar3 = (char *)(iVar7 + -1);
        pcVar13 = pcVar8 + unaff_r4;
        for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
          pcVar3 = pcVar3 + 1;
          if (*pcVar8 != *pcVar3) goto LAB_0c3a9f7e;
        }
      }
      else {
        pcVar8 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d641c & 1) == 0) {
          iVar7 = 0x200d641d;
        }
        else {
LAB_0c3a9f3c:
          iVar7 = iRam200d6424;
          if (unaff_r5 == 0) goto LAB_0c3aae66;
        }
        iVar7 = func_0x0c06ee02(pcVar8,iVar7);
        if (iVar7 != 0) goto LAB_0c3a9f7e;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4();
      uVar9 = 0x2c74366c;
LAB_0c3a9e12:
      *puVar2 = uVar9;
    }
    else {
LAB_0c3a9f7e:
      uVar5 = uRam200d6408;
      if ((bRam200d6404 & 1) == 0) {
        uVar5 = (uint)(bRam200d6404 >> 1);
      }
      if (unaff_r4 == uVar5) {
        if (unaff_r5 == 0) {
          if ((bRam200d6404 & 1) != 0) {
            pcVar8 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3a9f9a;
          }
          iVar7 = 0x200d6405;
          pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae52:
          pcVar3 = (char *)(iVar7 + -1);
          pcVar13 = pcVar8 + unaff_r4;
          for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
            pcVar3 = pcVar3 + 1;
            if (*pcVar8 != *pcVar3) goto LAB_0c3a9fdc;
          }
        }
        else {
          pcVar8 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d6404 & 1) == 0) {
            iVar7 = 0x200d6405;
          }
          else {
LAB_0c3a9f9a:
            iVar7 = iRam200d640c;
            if (unaff_r5 == 0) goto LAB_0c3aae52;
          }
          iVar7 = func_0x0c06ee02(pcVar8,iVar7);
          if (iVar7 != 0) goto LAB_0c3a9fdc;
        }
        puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
        func_0x0c45d2f4();
        uVar9 = 0x2c74433c;
        goto LAB_0c3a9e12;
      }
LAB_0c3a9fdc:
      uVar5 = uRam200d64a4;
      if ((bRam200d64a0 & 1) == 0) {
        uVar5 = (uint)(bRam200d64a0 >> 1);
      }
      if (unaff_r4 == uVar5) {
        if (unaff_r5 == 0) {
          if ((bRam200d64a0 & 1) != 0) {
            pcVar8 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3a9ff8;
          }
          iVar7 = 0x200d64a1;
          pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae3e:
          pcVar3 = (char *)(iVar7 + -1);
          pcVar13 = pcVar8 + unaff_r4;
          for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
            pcVar3 = pcVar3 + 1;
            if (*pcVar8 != *pcVar3) goto LAB_0c3aa05e;
          }
        }
        else {
          pcVar8 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d64a0 & 1) == 0) {
            iVar7 = 0x200d64a1;
          }
          else {
LAB_0c3a9ff8:
            iVar7 = iRam200d64a8;
            if (unaff_r5 == 0) goto LAB_0c3aae3e;
          }
          iVar7 = func_0x0c06ee02(pcVar8,iVar7);
          if (iVar7 != 0) goto LAB_0c3aa05e;
        }
        puVar2 = (undefined4 *)func_0x0c4916d8(0x260);
        func_0x0c45d2f4();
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
              pcVar8 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa07a;
            }
            iVar7 = 0x200d5ac5;
            pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae2a:
            pcVar3 = (char *)(iVar7 + -1);
            pcVar13 = pcVar8 + unaff_r4;
            for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
              pcVar3 = pcVar3 + 1;
              if (*pcVar8 != *pcVar3) goto LAB_0c3aa0da;
            }
          }
          else {
            pcVar8 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d5ac4 & 1) == 0) {
              iVar7 = 0x200d5ac5;
            }
            else {
LAB_0c3aa07a:
              iVar7 = iRam200d5acc;
              if (unaff_r5 == 0) goto LAB_0c3aae2a;
            }
            iVar7 = func_0x0c06ee02(pcVar8,iVar7);
            if (iVar7 != 0) goto LAB_0c3aa0da;
          }
          puVar2 = (undefined4 *)func_0x0c4916d8(0x268);
          func_0x0c45d2f4();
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
                pcVar8 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3aa0f6;
              }
              iVar7 = 0x200d650d;
              pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae16:
              pcVar3 = (char *)(iVar7 + -1);
              pcVar13 = pcVar8 + unaff_r4;
              for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                pcVar3 = pcVar3 + 1;
                if (*pcVar8 != *pcVar3) goto LAB_0c3aa1b0;
              }
            }
            else {
              pcVar8 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d650c & 1) == 0) {
                iVar7 = 0x200d650d;
              }
              else {
LAB_0c3aa0f6:
                iVar7 = iRam200d6514;
                if (unaff_r5 == 0) goto LAB_0c3aae16;
              }
              iVar7 = func_0x0c06ee02(pcVar8,iVar7);
              if (iVar7 != 0) goto LAB_0c3aa1b0;
            }
            puVar2 = (undefined4 *)func_0x0c4916d8(0x260);
            func_0x0c45d2f4();
            uVar9 = uRam0c3aa1a0;
            *puVar2 = _FUN_0c3aa19c;
            *(undefined1 *)(puVar2 + 0x90) = 0;
            func_0x0c0781a8(puVar2 + 0x91,uVar9,4);
            puVar2[0x96] = 0;
            uVar9 = func_0x0c3b4d30(0x2c748b7a);
            puVar2[0x94] = uVar9;
            uVar9 = func_0x0c3b4d30(0x2c748b82);
            puVar2[0x95] = uVar9;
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
                  pcVar8 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa1cc;
                }
                iVar7 = 0x200d6471;
                pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae02:
                pcVar3 = (char *)(iVar7 + -1);
                pcVar13 = pcVar8 + unaff_r4;
                for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                  pcVar3 = pcVar3 + 1;
                  if (*pcVar8 != *pcVar3) goto LAB_0c3aa242;
                }
              }
              else {
                pcVar8 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6470 & 1) == 0) {
                  iVar7 = 0x200d6471;
                }
                else {
LAB_0c3aa1cc:
                  iVar7 = iRam200d6478;
                  if (unaff_r5 == 0) goto LAB_0c3aae02;
                }
                iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                if (iVar7 != 0) goto LAB_0c3aa242;
              }
              puVar2 = (undefined4 *)func_0x0c4916d8(0x270);
              func_0x0c45d2f4();
              *puVar2 = 0x2c74a208;
              func_0x0c0781a8(puVar2 + 0x90,_FUN_0c3aa428,4);
              uVar9 = uRam0c3aa42c;
              puVar2[0x9a] = 0;
              uVar9 = func_0x0c3b4d30(uVar9);
              puVar2[0x93] = uVar9;
              uVar9 = func_0x0c3b4d30(0x2c748b82);
              puVar2[0x97] = 0;
              puVar2[0x98] = 0;
              puVar2[0x95] = 1;
              puVar2[0x96] = 1;
              puVar2[0x94] = uVar9;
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa25e;
                  }
                  iVar7 = 0x200d6429;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadee:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa2a0;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6428 & 1) == 0) {
                    iVar7 = 0x200d6429;
                  }
                  else {
LAB_0c3aa25e:
                    iVar7 = iRam200d6430;
                    if (unaff_r5 == 0) goto LAB_0c3aadee;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa2a0;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar9 = 0x2c745050;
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa2bc;
                  }
                  iVar7 = 0x200d6489;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadda:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa2fe;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6488 & 1) == 0) {
                    iVar7 = 0x200d6489;
                  }
                  else {
LAB_0c3aa2bc:
                    iVar7 = iRam200d6490;
                    if (unaff_r5 == 0) goto LAB_0c3aadda;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa2fe;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar9 = 0x2c7457d0;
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa31a;
                  }
                  iVar7 = 0x200d64f5;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadc6:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa390;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64f4 & 1) == 0) {
                    iVar7 = 0x200d64f5;
                  }
                  else {
LAB_0c3aa31a:
                    iVar7 = iRam200d64fc;
                    if (unaff_r5 == 0) goto LAB_0c3aadc6;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa390;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa3ac;
                  }
                  iVar7 = 0x200d64e9;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadb2:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa46c;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64e8 & 1) == 0) {
                    iVar7 = 0x200d64e9;
                  }
                  else {
LAB_0c3aa3ac:
                    iVar7 = iRam200d64f0;
                    if (unaff_r5 == 0) goto LAB_0c3aadb2;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa46c;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
                puVar2[0x90] = 0x3f000000;
                puVar2[0x92] = 0;
                puVar2[0x94] = 0;
                puVar2[0x96] = 0;
                *(undefined2 *)(puVar2 + 0x97) = 0;
                *(undefined1 *)((int)puVar2 + 0x25e) = 0;
                puVar2[0x91] = 0x3f333333;
                uVar9 = 0x2c7447bc;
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa488;
                  }
                  iVar7 = 0x200d5ad1;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad9e:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa4ea;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d5ad0 & 1) == 0) {
                    iVar7 = 0x200d5ad1;
                  }
                  else {
LAB_0c3aa488:
                    iVar7 = iRam200d5ad8;
                    if (unaff_r5 == 0) goto LAB_0c3aad9e;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa4ea;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa506;
                  }
                  iVar7 = 0x200d64ad;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad8a:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa562;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64ac & 1) == 0) {
                    iVar7 = 0x200d64ad;
                  }
                  else {
LAB_0c3aa506:
                    iVar7 = iRam200d64b4;
                    if (unaff_r5 == 0) goto LAB_0c3aad8a;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa562;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x268);
                func_0x0c45d2f4();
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa57e;
                  }
                  iVar7 = 0x200d6441;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad78:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa5c0;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6440 & 1) == 0) {
                    iVar7 = 0x200d6441;
                  }
                  else {
LAB_0c3aa57e:
                    iVar7 = iRam200d6448;
                    if (unaff_r5 == 0) goto LAB_0c3aad78;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa5c0;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar9 = 0x2c7469f8;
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa5dc;
                  }
                  iVar7 = 0x200d644d;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad34:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa634;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d644c & 1) == 0) {
                    iVar7 = 0x200d644d;
                  }
                  else {
LAB_0c3aa5dc:
                    iVar7 = iRam200d6454;
                    if (unaff_r5 == 0) goto LAB_0c3aad34;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa634;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(600);
                func_0x0c45d2f4();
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
                    pcVar8 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa650;
                  }
                  iVar7 = 0x200d63bd;
                  pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad22:
                  pcVar3 = (char *)(iVar7 + -1);
                  pcVar13 = pcVar8 + unaff_r4;
                  for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                    pcVar3 = pcVar3 + 1;
                    if (*pcVar8 != *pcVar3) goto LAB_0c3aa694;
                  }
                }
                else {
                  pcVar8 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d63bc & 1) == 0) {
                    iVar7 = 0x200d63bd;
                  }
                  else {
LAB_0c3aa650:
                    iVar7 = iRam200d63c4;
                    if (unaff_r5 == 0) goto LAB_0c3aad22;
                  }
                  iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                  if (iVar7 != 0) goto LAB_0c3aa694;
                }
                puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
                func_0x0c45d2f4();
                uVar9 = FUN_0c3aa72a;
LAB_0c3a9a0a:
                *puVar2 = uVar9;
                uVar9 = 0;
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
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa6b0;
                    }
                    iVar7 = 0x200d6411;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad10:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar8 != pcVar13; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aa740;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6410 & 1) == 0) {
                      iVar7 = 0x200d6411;
                    }
                    else {
LAB_0c3aa6b0:
                      iVar7 = iRam200d6418;
                      if (unaff_r5 == 0) goto LAB_0c3aad10;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aa740;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
                  func_0x0c45d2f4();
                  uVar9 = 0x2c744ed0;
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
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa75e;
                    }
                    iVar7 = 0x200d60a1;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar13 != pcVar8; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aa804;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d60a0 & 1) == 0) {
                      iVar7 = 0x200d60a1;
                    }
                    else {
LAB_0c3aa75e:
                      iVar7 = iRam200d60a8;
                      if (unaff_r5 == 0) goto LAB_0c3aacfe;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aa804;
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
LAB_0c3aa804:
                uVar5 = uRam200d6468;
                if ((bRam200d6464 & 1) == 0) {
                  uVar5 = (uint)(bRam200d6464 >> 1);
                }
                if (unaff_r4 == uVar5) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6464 & 1) != 0) {
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa844;
                    }
                    iVar7 = 0x200d6465;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar13 != pcVar8; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aa864;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6464 & 1) == 0) {
                      iVar7 = 0x200d6465;
                    }
                    else {
LAB_0c3aa844:
                      iVar7 = iRam200d646c;
                      if (unaff_r5 == 0) goto LAB_0c3aa84a;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aa864;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar9 = 0x2c7454d0;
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
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa880;
                    }
                    iVar7 = 0x200d64d1;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar13 != pcVar8; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aa8c4;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64d0 & 1) == 0) {
                      iVar7 = 0x200d64d1;
                    }
                    else {
LAB_0c3aa880:
                      iVar7 = iRam200d64d8;
                      if (unaff_r5 == 0) goto LAB_0c3aa884;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aa8c4;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar9 = 0x2c74a508;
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
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa8e0;
                    }
                    iVar7 = 0x200d63c9;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar13 != pcVar8; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aa924;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d63c8 & 1) == 0) {
                      iVar7 = 0x200d63c9;
                    }
                    else {
LAB_0c3aa8e0:
                      iVar7 = iRam200d63d0;
                      if (unaff_r5 == 0) goto LAB_0c3aacd0;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aa924;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar9 = 0x2c742880;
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
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa940;
                    }
                    iVar7 = 0x200d64b9;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar13 != pcVar8; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aa984;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bVar1 & 1) == 0) {
                      iVar7 = 0x200d64b9;
                    }
                    else {
LAB_0c3aa940:
                      iVar7 = *(int *)(_FUN_0c3aaa38 + 8);
                      if (unaff_r5 == 0) goto LAB_0c3aa944;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aa984;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar9 = 0x2c74463c;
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
                      pcVar8 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa9a2;
                    }
                    iVar7 = 0x200d63f9;
                    pcVar8 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                    pcVar3 = (char *)(iVar7 + -1);
                    pcVar13 = pcVar8 + unaff_r4;
                    for (; pcVar13 != pcVar8; pcVar8 = pcVar8 + 1) {
                      pcVar3 = pcVar3 + 1;
                      if (*pcVar8 != *pcVar3) goto LAB_0c3aaa72;
                    }
                  }
                  else {
                    pcVar8 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d63f8 & 1) == 0) {
                      iVar7 = 0x200d63f9;
                    }
                    else {
LAB_0c3aa9a2:
                      iVar7 = iRam200d6400;
                      if (unaff_r5 == 0) goto LAB_0c3aacb0;
                    }
                    iVar7 = func_0x0c06ee02(pcVar8,iVar7);
                    if (iVar7 != 0) goto LAB_0c3aaa64;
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
                  iVar7 = unaff_r7 + 0xd;
                }
                else {
LAB_0c3aaa64:
                  iVar7 = *(int *)(unaff_r7 + 0x14);
                }
                func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar7);
                puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
                func_0x0c45d2f4();
                *puVar2 = 0x2c745af0;
                puVar2[0x90] = 0;
                uVar9 = 0xffffffff;
              }
              puVar2[0x91] = uVar9;
              puVar2[0x92] = uVar9;
            }
          }
        }
      }
    }
  }
  else {
    iVar7 = 0x200d647d;
LAB_0c3aae7a:
    pcVar3 = (char *)(unaff_r7 + 0xd);
    pcVar8 = (char *)(iVar7 + -1);
    pcVar13 = pcVar3 + unaff_r4;
    for (; pcVar3 != pcVar13; pcVar3 = pcVar3 + 1) {
      pcVar8 = pcVar8 + 1;
      if (*pcVar3 != *pcVar8) goto LAB_0c3a9f20;
    }
LAB_0c3a9e62:
    puVar2 = (undefined4 *)func_0x0c4916d8(0x2d0);
    func_0x0c45d2f4();
    *puVar2 = 0x2c74a388;
    puVar2[0xa3] = 0xffffffff;
    puVar2[0xa4] = 0;
    puVar2[0xa5] = 6;
    puVar2[0xa6] = 0;
    func_0x0c1d9218(puVar2 + 0x90);
    *(undefined1 *)(puVar2 + 0xac) = 7;
    puVar2[0xa7] = 0;
    puVar2[0xa8] = 0;
    puVar2[0xa9] = 0;
    puVar2[0xaa] = 0;
    puVar2[0xae] = 0xffffffff;
    puVar2[0xaf] = 0;
    puVar2[0xab] = 0;
    *(undefined2 *)(puVar2 + 0xad) = 1;
    puVar2[0xb0] = 0;
    *(undefined1 *)(puVar2 + 0xb1) = 0;
    puVar2[0xb2] = 0;
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar4 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar4 = 0x2c745650;
  puVar4[0x90] = puVar2;
  puVar4[0x93] = 0;
  puVar4[0x94] = 0;
  puVar4[0x91] = 0;
  *(undefined1 *)(puVar4 + 0x92) = 1;
  iVar7 = puVar4[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar4;
  uVar5 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar14 = *(uint *)(iVar7 + 0x3c);
  puVar2 = puVar4;
  if (uVar14 != 0) {
    uVar6 = uVar14 - 1;
    if ((uVar14 & uVar6) == 0) {
      unaff_r8 = uVar5 & uVar6;
    }
    else {
      unaff_r8 = uVar5;
      if (uVar14 <= uVar5) {
        unaff_r8 = uVar5 - uVar14 * (uVar5 / uVar14);
      }
    }
    piVar10 = *(int **)(*(int *)(iVar7 + 0x38) + unaff_r8 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar5 != uVar11) {
          if ((uVar14 & uVar6) == 0) {
            uVar11 = uVar11 & uVar6;
          }
          else if (uVar14 <= uVar11) {
            uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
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
  fVar15 = (float)(*(int *)(iVar7 + 0x44) + 1);
  fVar16 = (float)uVar14 * *(float *)(iVar7 + 0x48);
  if ((fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) || (uVar14 == 0)) {
    if (uVar14 < 3) {
      uVar6 = 0;
    }
    else if ((uVar14 - 1 & uVar14) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar6 = (uVar6 ^ 1) + uVar14 * 2;
    fVar15 = (float)func_0x0c488238(fVar15 / *(float *)(iVar7 + 0x48));
    uVar14 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar14 < uVar6) {
      uVar14 = uVar6;
    }
    if (uVar14 == 1) {
      uVar14 = 2;
    }
    else if ((uVar14 - 1 & uVar14) != 0) {
      uVar14 = func_0x0c07c8dc(uVar14);
    }
    uVar6 = *(uint *)(iVar7 + 0x3c);
    if (uVar6 < uVar14) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar7 + 0x38,uVar14);
    }
    else if (uVar14 < uVar6) {
      fVar15 = (float)*(uint *)(iVar7 + 0x44) / *(float *)(iVar7 + 0x48);
      if ((uVar6 < 3) || ((uVar6 - 1 & uVar6) != 0)) {
        fVar15 = (float)func_0x0c488238(fVar15);
        uVar11 = func_0x0c07c8dc((uint)(0.0 < fVar15) * (int)fVar15);
      }
      else {
        fVar15 = (float)func_0x0c488238(fVar15);
        uVar11 = (uint)(0.0 < fVar15) * (int)fVar15;
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
        }
      }
      if (uVar11 < uVar14) {
        uVar11 = uVar14;
      }
      uVar14 = uVar11;
      if (uVar14 < uVar6) goto LAB_0c3aabaa;
    }
    uVar14 = *(uint *)(iVar7 + 0x3c);
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_r8 = uVar5 & uVar14 - 1;
    }
    else {
      unaff_r8 = uVar5;
      if (uVar14 <= uVar5) {
        unaff_r8 = uVar5 - uVar14 * (uVar5 / uVar14);
      }
    }
  }
  piVar12 = *(int **)(*(int *)(iVar7 + 0x38) + unaff_r8 * 4);
  if (piVar12 == (int *)0x0) {
    *piVar10 = *(int *)(iVar7 + 0x40);
    *(int **)(iVar7 + 0x40) = piVar10;
    *(int *)(*(int *)(iVar7 + 0x38) + unaff_r8 * 4) = iVar7 + 0x40;
    if (*piVar10 != 0) {
      uVar5 = *(uint *)(*piVar10 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar5 = uVar5 & uVar14 - 1;
      }
      else if (uVar14 <= uVar5) {
        uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
      }
      *(int **)(*(int *)(iVar7 + 0x38) + uVar5 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return puVar2;
}


