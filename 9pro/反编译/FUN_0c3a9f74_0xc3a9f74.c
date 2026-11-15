//  @ 0xc3a9f74  (thumb)

undefined4 * FUN_0c3a9f74(char *param_1,char *param_2,undefined4 param_3,char *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint unaff_r4;
  uint uVar12;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar13;
  char in_ZR;
  float fVar14;
  float fVar15;
  
  while (in_ZR != '\0') {
    param_1 = param_1 + 1;
    if (param_1 == param_4) {
      puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
      func_0x0c45d2f4();
      uVar7 = 0x2c74366c;
      goto LAB_0c3a9e12;
    }
    param_2 = param_2 + 1;
    in_ZR = *param_1 == *param_2;
  }
  uVar4 = uRam200d6408;
  if ((bRam200d6404 & 1) == 0) {
    uVar4 = (uint)(bRam200d6404 >> 1);
  }
  if (unaff_r4 == uVar4) {
    if (unaff_r5 == 0) {
      if ((bRam200d6404 & 1) != 0) {
        pcVar2 = (char *)(unaff_r7 + 0xd);
        goto LAB_0c3a9f9a;
      }
      iVar13 = 0x200d6405;
      pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae52:
      pcVar5 = (char *)(iVar13 + -1);
      pcVar8 = pcVar2 + unaff_r4;
      for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
        pcVar5 = pcVar5 + 1;
        if (*pcVar2 != *pcVar5) goto LAB_0c3a9fdc;
      }
    }
    else {
      pcVar2 = *(char **)(unaff_r7 + 0x14);
      if ((bRam200d6404 & 1) == 0) {
        iVar13 = 0x200d6405;
      }
      else {
LAB_0c3a9f9a:
        iVar13 = iRam200d640c;
        if (unaff_r5 == 0) goto LAB_0c3aae52;
      }
      iVar13 = func_0x0c06ee02(pcVar2,iVar13);
      if (iVar13 != 0) goto LAB_0c3a9fdc;
    }
    puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
    func_0x0c45d2f4();
    uVar7 = 0x2c74433c;
LAB_0c3a9e12:
    *puVar1 = uVar7;
  }
  else {
LAB_0c3a9fdc:
    uVar4 = uRam200d64a4;
    if ((bRam200d64a0 & 1) == 0) {
      uVar4 = (uint)(bRam200d64a0 >> 1);
    }
    if (unaff_r4 == uVar4) {
      if (unaff_r5 == 0) {
        if ((bRam200d64a0 & 1) != 0) {
          pcVar2 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3a9ff8;
        }
        iVar13 = 0x200d64a1;
        pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae3e:
        pcVar5 = (char *)(iVar13 + -1);
        pcVar8 = pcVar2 + unaff_r4;
        for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar2 != *pcVar5) goto LAB_0c3aa05e;
        }
      }
      else {
        pcVar2 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d64a0 & 1) == 0) {
          iVar13 = 0x200d64a1;
        }
        else {
LAB_0c3a9ff8:
          iVar13 = iRam200d64a8;
          if (unaff_r5 == 0) goto LAB_0c3aae3e;
        }
        iVar13 = func_0x0c06ee02(pcVar2,iVar13);
        if (iVar13 != 0) goto LAB_0c3aa05e;
      }
      puVar1 = (undefined4 *)func_0x0c4916d8(0x260);
      func_0x0c45d2f4();
      *puVar1 = 0x2c745950;
      puVar1[0x90] = 0xf000f0;
      puVar1[0x91] = 0x7fff7fff;
      puVar1[0x92] = 0x7fff;
      puVar1[0x95] = 0;
      *(undefined2 *)(puVar1 + 0x96) = 0;
      *(undefined1 *)((int)puVar1 + 0x25a) = 0;
    }
    else {
LAB_0c3aa05e:
      uVar4 = uRam200d5ac8;
      if ((bRam200d5ac4 & 1) == 0) {
        uVar4 = (uint)(bRam200d5ac4 >> 1);
      }
      if (unaff_r4 == uVar4) {
        if (unaff_r5 == 0) {
          if ((bRam200d5ac4 & 1) != 0) {
            pcVar2 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3aa07a;
          }
          iVar13 = 0x200d5ac5;
          pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae2a:
          pcVar5 = (char *)(iVar13 + -1);
          pcVar8 = pcVar2 + unaff_r4;
          for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
            pcVar5 = pcVar5 + 1;
            if (*pcVar2 != *pcVar5) goto LAB_0c3aa0da;
          }
        }
        else {
          pcVar2 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d5ac4 & 1) == 0) {
            iVar13 = 0x200d5ac5;
          }
          else {
LAB_0c3aa07a:
            iVar13 = iRam200d5acc;
            if (unaff_r5 == 0) goto LAB_0c3aae2a;
          }
          iVar13 = func_0x0c06ee02(pcVar2,iVar13);
          if (iVar13 != 0) goto LAB_0c3aa0da;
        }
        puVar1 = (undefined4 *)func_0x0c4916d8(0x268);
        func_0x0c45d2f4();
        *puVar1 = 0x2c742a78;
        puVar1[0x92] = 0;
        puVar1[0x93] = 0;
        puVar1[0x94] = 0;
        puVar1[0x95] = 0;
        puVar1[0x96] = 0;
        puVar1[0x97] = 0;
        puVar1[0x90] = 0;
        *(undefined1 *)(puVar1 + 0x91) = 0;
        puVar1[0x98] = 0;
      }
      else {
LAB_0c3aa0da:
        uVar4 = uRam200d6510;
        if ((bRam200d650c & 1) == 0) {
          uVar4 = (uint)(bRam200d650c >> 1);
        }
        if (unaff_r4 == uVar4) {
          if (unaff_r5 == 0) {
            if ((bRam200d650c & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3aa0f6;
            }
            iVar13 = 0x200d650d;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae16:
            pcVar5 = (char *)(iVar13 + -1);
            pcVar8 = pcVar2 + unaff_r4;
            for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
              pcVar5 = pcVar5 + 1;
              if (*pcVar2 != *pcVar5) goto LAB_0c3aa1b0;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d650c & 1) == 0) {
              iVar13 = 0x200d650d;
            }
            else {
LAB_0c3aa0f6:
              iVar13 = iRam200d6514;
              if (unaff_r5 == 0) goto LAB_0c3aae16;
            }
            iVar13 = func_0x0c06ee02(pcVar2,iVar13);
            if (iVar13 != 0) goto LAB_0c3aa1b0;
          }
          puVar1 = (undefined4 *)func_0x0c4916d8(0x260);
          func_0x0c45d2f4();
          *puVar1 = 0x2c743078;
          *(undefined1 *)(puVar1 + 0x90) = 0;
          func_0x0c0781a8(puVar1 + 0x91,0x2c746484,4);
          puVar1[0x96] = 0;
          uVar7 = func_0x0c3b4d30(0x2c748b7a);
          puVar1[0x94] = uVar7;
          uVar7 = func_0x0c3b4d30(0x2c748b82);
          puVar1[0x95] = uVar7;
        }
        else {
LAB_0c3aa1b0:
          uVar4 = uRam200d6474;
          if ((bRam200d6470 & 1) == 0) {
            uVar4 = (uint)(bRam200d6470 >> 1);
          }
          if (unaff_r4 == uVar4) {
            if (unaff_r5 == 0) {
              if ((bRam200d6470 & 1) != 0) {
                pcVar2 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3aa1cc;
              }
              iVar13 = 0x200d6471;
              pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae02:
              pcVar5 = (char *)(iVar13 + -1);
              pcVar8 = pcVar2 + unaff_r4;
              for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                pcVar5 = pcVar5 + 1;
                if (*pcVar2 != *pcVar5) goto LAB_0c3aa242;
              }
            }
            else {
              pcVar2 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d6470 & 1) == 0) {
                iVar13 = 0x200d6471;
              }
              else {
LAB_0c3aa1cc:
                iVar13 = iRam200d6478;
                if (unaff_r5 == 0) goto LAB_0c3aae02;
              }
              iVar13 = func_0x0c06ee02(pcVar2,iVar13);
              if (iVar13 != 0) goto LAB_0c3aa242;
            }
            puVar1 = (undefined4 *)func_0x0c4916d8(0x270);
            func_0x0c45d2f4();
            *puVar1 = 0x2c74a208;
            func_0x0c0781a8(puVar1 + 0x90,0x2c746484,4);
            puVar1[0x9a] = 0;
            uVar7 = func_0x0c3b4d30(0x2c748b7a);
            puVar1[0x93] = uVar7;
            uVar7 = func_0x0c3b4d30(0x2c748b82);
            puVar1[0x97] = 0;
            puVar1[0x98] = 0;
            puVar1[0x95] = 1;
            puVar1[0x96] = 1;
            puVar1[0x94] = uVar7;
            *(undefined1 *)(puVar1 + 0x99) = 3;
          }
          else {
LAB_0c3aa242:
            uVar4 = uRam200d642c;
            if ((bRam200d6428 & 1) == 0) {
              uVar4 = (uint)(bRam200d6428 >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d6428 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa25e;
                }
                iVar13 = 0x200d6429;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadee:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa2a0;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6428 & 1) == 0) {
                  iVar13 = 0x200d6429;
                }
                else {
LAB_0c3aa25e:
                  iVar13 = iRam200d6430;
                  if (unaff_r5 == 0) goto LAB_0c3aadee;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa2a0;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
              func_0x0c45d2f4();
              uVar7 = 0x2c745050;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa2a0:
            uVar4 = uRam200d648c;
            if ((bRam200d6488 & 1) == 0) {
              uVar4 = (uint)(bRam200d6488 >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d6488 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa2bc;
                }
                iVar13 = 0x200d6489;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadda:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa2fe;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6488 & 1) == 0) {
                  iVar13 = 0x200d6489;
                }
                else {
LAB_0c3aa2bc:
                  iVar13 = iRam200d6490;
                  if (unaff_r5 == 0) goto LAB_0c3aadda;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa2fe;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
              func_0x0c45d2f4();
              uVar7 = 0x2c7457d0;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa2fe:
            uVar4 = uRam200d64f8;
            if ((bRam200d64f4 & 1) == 0) {
              uVar4 = (uint)(bRam200d64f4 >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d64f4 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa31a;
                }
                iVar13 = 0x200d64f5;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadc6:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa390;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64f4 & 1) == 0) {
                  iVar13 = 0x200d64f5;
                }
                else {
LAB_0c3aa31a:
                  iVar13 = iRam200d64fc;
                  if (unaff_r5 == 0) goto LAB_0c3aadc6;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa390;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x260);
              func_0x0c45d2f4();
              *puVar1 = 0x2c746dd4;
              puVar1[0x90] = 0x3f000000;
              puVar1[0x92] = 0;
              puVar1[0x91] = 0x3f333333;
              puVar1[0x93] = 0x3f800000;
              puVar1[0x94] = 0;
              puVar1[0x95] = 0x3f333333;
              puVar1[0x96] = 0;
              *(undefined2 *)(puVar1 + 0x97) = 0;
              *(undefined1 *)((int)puVar1 + 0x25e) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa390:
            uVar4 = uRam200d64ec;
            if ((bRam200d64e8 & 1) == 0) {
              uVar4 = (uint)(bRam200d64e8 >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d64e8 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa3ac;
                }
                iVar13 = 0x200d64e9;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadb2:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa46c;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64e8 & 1) == 0) {
                  iVar13 = 0x200d64e9;
                }
                else {
LAB_0c3aa3ac:
                  iVar13 = iRam200d64f0;
                  if (unaff_r5 == 0) goto LAB_0c3aadb2;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa46c;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x260);
              func_0x0c45d2f4();
              puVar1[0x90] = 0x3f000000;
              puVar1[0x92] = 0;
              puVar1[0x94] = 0;
              puVar1[0x96] = 0;
              *(undefined2 *)(puVar1 + 0x97) = 0;
              *(undefined1 *)((int)puVar1 + 0x25e) = 0;
              puVar1[0x91] = 0x3f333333;
              uVar7 = 0x2c7447bc;
              puVar1[0x93] = 0x3f800000;
              puVar1[0x95] = 0x3f333333;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa46c:
            uVar4 = uRam200d5ad4;
            if ((bRam200d5ad0 & 1) == 0) {
              uVar4 = (uint)(bRam200d5ad0 >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d5ad0 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa488;
                }
                iVar13 = 0x200d5ad1;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad9e:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa4ea;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d5ad0 & 1) == 0) {
                  iVar13 = 0x200d5ad1;
                }
                else {
LAB_0c3aa488:
                  iVar13 = iRam200d5ad8;
                  if (unaff_r5 == 0) goto LAB_0c3aad9e;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa4ea;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x260);
              func_0x0c45d2f4();
              *puVar1 = 0x2c742d78;
              puVar1[0x91] = 300;
              puVar1[0x92] = 0;
              puVar1[0x95] = 0;
              puVar1[0x96] = 0;
              *(undefined2 *)(puVar1 + 0x90) = 0;
              puVar1[0x93] = 0x84;
              *(undefined2 *)(puVar1 + 0x94) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa4ea:
            uVar4 = uRam200d64b0;
            if ((bRam200d64ac & 1) == 0) {
              uVar4 = (uint)(bRam200d64ac >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d64ac & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa506;
                }
                iVar13 = 0x200d64ad;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad8a:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa562;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64ac & 1) == 0) {
                  iVar13 = 0x200d64ad;
                }
                else {
LAB_0c3aa506:
                  iVar13 = iRam200d64b4;
                  if (unaff_r5 == 0) goto LAB_0c3aad8a;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa562;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x268);
              func_0x0c45d2f4();
              *puVar1 = 0x2c7444bc;
              puVar1[0x90] = 0;
              puVar1[0x91] = 0;
              puVar1[0x92] = 0;
              puVar1[0x93] = 0;
              puVar1[0x94] = 0;
              puVar1[0x95] = 0;
              puVar1[0x96] = 0;
              puVar1[0x97] = 0;
              *(undefined1 *)(puVar1 + 0x98) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa562:
            uVar4 = uRam200d6444;
            if ((bRam200d6440 & 1) == 0) {
              uVar4 = (uint)(bRam200d6440 >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d6440 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa57e;
                }
                iVar13 = 0x200d6441;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad78:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa5c0;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6440 & 1) == 0) {
                  iVar13 = 0x200d6441;
                }
                else {
LAB_0c3aa57e:
                  iVar13 = iRam200d6448;
                  if (unaff_r5 == 0) goto LAB_0c3aad78;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa5c0;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
              func_0x0c45d2f4();
              uVar7 = 0x2c7469f8;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa5c0:
            uVar4 = uRam200d6450;
            if ((bRam200d644c & 1) == 0) {
              uVar4 = (uint)(bRam200d644c >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d644c & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa5dc;
                }
                iVar13 = 0x200d644d;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad34:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa634;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d644c & 1) == 0) {
                  iVar13 = 0x200d644d;
                }
                else {
LAB_0c3aa5dc:
                  iVar13 = iRam200d6454;
                  if (unaff_r5 == 0) goto LAB_0c3aad34;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa634;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(600);
              func_0x0c45d2f4();
              *puVar1 = 0x2c74a088;
              puVar1[0x90] = 0;
              puVar1[0x91] = 100;
              puVar1[0x94] = 0;
              puVar1[0x95] = 0;
              puVar1[0x92] = 1;
              puVar1[0x93] = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa634:
            uVar4 = uRam200d63c0;
            if ((bRam200d63bc & 1) == 0) {
              uVar4 = (uint)(bRam200d63bc >> 1);
            }
            if (unaff_r4 == uVar4) {
              if (unaff_r5 == 0) {
                if ((bRam200d63bc & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa650;
                }
                iVar13 = 0x200d63bd;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad22:
                pcVar5 = (char *)(iVar13 + -1);
                pcVar8 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar2 != *pcVar5) goto LAB_0c3aa694;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d63bc & 1) == 0) {
                  iVar13 = 0x200d63bd;
                }
                else {
LAB_0c3aa650:
                  iVar13 = iRam200d63c4;
                  if (unaff_r5 == 0) goto LAB_0c3aad22;
                }
                iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                if (iVar13 != 0) goto LAB_0c3aa694;
              }
              puVar1 = (undefined4 *)func_0x0c4916d8(0x250);
              func_0x0c45d2f4();
              uVar7 = 0x2c74403c;
LAB_0c3a9a0a:
              *puVar1 = uVar7;
              uVar7 = 0;
              puVar1[0x90] = 0;
            }
            else {
LAB_0c3aa694:
              uVar4 = uRam200d6414;
              if ((bRam200d6410 & 1) == 0) {
                uVar4 = (uint)(bRam200d6410 >> 1);
              }
              if (unaff_r4 == uVar4) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6410 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa6b0;
                  }
                  iVar13 = 0x200d6411;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad10:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar8; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aa740;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6410 & 1) == 0) {
                    iVar13 = 0x200d6411;
                  }
                  else {
LAB_0c3aa6b0:
                    iVar13 = iRam200d6418;
                    if (unaff_r5 == 0) goto LAB_0c3aad10;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aa740;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x250);
                func_0x0c45d2f4();
                uVar7 = 0x2c744ed0;
                goto LAB_0c3a9a0a;
              }
LAB_0c3aa740:
              uVar4 = uRam200d60a4;
              if ((bRam200d60a0 & 1) == 0) {
                uVar4 = (uint)(bRam200d60a0 >> 1);
              }
              if (unaff_r4 == uVar4) {
                if (unaff_r5 == 0) {
                  if ((bRam200d60a0 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa75e;
                  }
                  iVar13 = 0x200d60a1;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar8 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aa804;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d60a0 & 1) == 0) {
                    iVar13 = 0x200d60a1;
                  }
                  else {
LAB_0c3aa75e:
                    iVar13 = iRam200d60a8;
                    if (unaff_r5 == 0) goto LAB_0c3aacfe;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aa804;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x308);
                func_0x0c45d2f4();
                *puVar1 = 0x2c746b78;
                puVar1[0x90] = 0;
                puVar1[0x91] = 0;
                puVar1[0x92] = 0;
                puVar1[0x93] = 0;
                puVar1[0x94] = 0;
                puVar1[0x95] = 0;
                puVar1[0x96] = puVar1 + 0x96;
                puVar1[0x97] = puVar1 + 0x96;
                puVar1[0x98] = 0;
                puVar1[0x99] = 0;
                puVar1[0x9c] = 0;
                puVar1[0x9d] = 0;
                puVar1[0x9e] = 0;
                puVar1[0x9f] = 0;
                puVar1[0xa0] = 0;
                puVar1[0xa1] = 0;
                puVar1[0xa2] = 0;
                puVar1[0xa3] = 0;
                puVar1[0xa4] = 0;
                puVar1[0xa5] = 0;
                puVar1[0xa6] = 0;
                puVar1[0xa7] = 0;
                puVar1[0xa8] = 0;
                puVar1[0xa9] = 0;
                puVar1[0x9a] = 0;
                *(undefined1 *)(puVar1 + 0x9b) = 0;
                puVar1[0xaa] = 0;
                *(undefined2 *)(puVar1 + 0xab) = 0;
                func_0x0c4349c0(puVar1 + 0xac,0,0x14);
                func_0x0c4349c0(puVar1 + 0xb1,0,0x18);
                goto LAB_0c3a9844;
              }
LAB_0c3aa804:
              uVar4 = uRam200d6468;
              if ((bRam200d6464 & 1) == 0) {
                uVar4 = (uint)(bRam200d6464 >> 1);
              }
              if (unaff_r4 == uVar4) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6464 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa844;
                  }
                  iVar13 = 0x200d6465;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar8 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aa864;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6464 & 1) == 0) {
                    iVar13 = 0x200d6465;
                  }
                  else {
LAB_0c3aa844:
                    iVar13 = iRam200d646c;
                    if (unaff_r5 == 0) goto LAB_0c3aa84a;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aa864;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar7 = 0x2c7454d0;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa864:
              uVar4 = uRam200d64d4;
              if ((bRam200d64d0 & 1) == 0) {
                uVar4 = (uint)(bRam200d64d0 >> 1);
              }
              if (unaff_r4 == uVar4) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64d0 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa880;
                  }
                  iVar13 = 0x200d64d1;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar8 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aa8c4;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64d0 & 1) == 0) {
                    iVar13 = 0x200d64d1;
                  }
                  else {
LAB_0c3aa880:
                    iVar13 = iRam200d64d8;
                    if (unaff_r5 == 0) goto LAB_0c3aa884;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aa8c4;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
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
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa8e0;
                  }
                  iVar13 = 0x200d63c9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar8 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aa924;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d63c8 & 1) == 0) {
                    iVar13 = 0x200d63c9;
                  }
                  else {
LAB_0c3aa8e0:
                    iVar13 = iRam200d63d0;
                    if (unaff_r5 == 0) goto LAB_0c3aacd0;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aa924;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar7 = 0x2c742880;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa924:
              uVar4 = uRam200d64bc;
              if ((bRam200d64b8 & 1) == 0) {
                uVar4 = (uint)(bRam200d64b8 >> 1);
              }
              if (unaff_r4 == uVar4) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64b8 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa940;
                  }
                  iVar13 = 0x200d64b9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar8 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aa984;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64b8 & 1) == 0) {
                    iVar13 = 0x200d64b9;
                  }
                  else {
LAB_0c3aa940:
                    iVar13 = iRam200d64c0;
                    if (unaff_r5 == 0) goto LAB_0c3aa944;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aa984;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x240);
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
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa9a2;
                  }
                  iVar13 = 0x200d63f9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                  pcVar5 = (char *)(iVar13 + -1);
                  pcVar8 = pcVar2 + unaff_r4;
                  for (; pcVar8 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar5 = pcVar5 + 1;
                    if (*pcVar2 != *pcVar5) goto LAB_0c3aaa72;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d63f8 & 1) == 0) {
                    iVar13 = 0x200d63f9;
                  }
                  else {
LAB_0c3aa9a2:
                    iVar13 = iRam200d6400;
                    if (unaff_r5 == 0) goto LAB_0c3aacb0;
                  }
                  iVar13 = func_0x0c06ee02(pcVar2,iVar13);
                  if (iVar13 != 0) goto LAB_0c3aaa64;
                }
                puVar1 = (undefined4 *)func_0x0c4916d8(0x290);
                func_0x0c45d2f4();
                *puVar1 = 0x2c749f08;
                puVar1[0x90] = 0;
                puVar1[0x91] = 0;
                puVar1[0x92] = 0;
                puVar1[0x93] = 0;
                puVar1[0x94] = 0;
                puVar1[0x95] = 0;
                puVar1[0x98] = 0;
                puVar1[0x99] = 0;
                puVar1[0x9a] = 0;
                puVar1[0x9b] = 0;
                puVar1[0x9c] = 0;
                puVar1[0x9d] = 0;
                puVar1[0x9e] = 0;
                puVar1[0x9f] = 0;
                puVar1[0xa0] = 0;
                puVar1[0xa1] = 0;
                puVar1[0xa2] = 0;
                puVar1[0x96] = *(undefined4 *)(puVar1[1] + 0x1c4);
                puVar1[0x97] = *(undefined4 *)(puVar1[1] + 0x1c8);
                goto LAB_0c3a9844;
              }
              if (unaff_r5 == 0) {
LAB_0c3aaa72:
                iVar13 = unaff_r7 + 0xd;
              }
              else {
LAB_0c3aaa64:
                iVar13 = *(int *)(unaff_r7 + 0x14);
              }
              func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar13);
              puVar1 = (undefined4 *)func_0x0c4916d8(0x250);
              func_0x0c45d2f4();
              *puVar1 = 0x2c745af0;
              puVar1[0x90] = 0;
              uVar7 = 0xffffffff;
            }
            puVar1[0x91] = uVar7;
            puVar1[0x92] = uVar7;
          }
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar3 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar3 = 0x2c745650;
  puVar3[0x90] = puVar1;
  puVar3[0x93] = 0;
  puVar3[0x94] = 0;
  puVar3[0x91] = 0;
  *(undefined1 *)(puVar3 + 0x92) = 1;
  iVar13 = puVar3[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar3;
  uVar4 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar12 = *(uint *)(iVar13 + 0x3c);
  puVar1 = puVar3;
  if (uVar12 != 0) {
    uVar6 = uVar12 - 1;
    if ((uVar12 & uVar6) == 0) {
      unaff_r8 = uVar4 & uVar6;
    }
    else {
      unaff_r8 = uVar4;
      if (uVar12 <= uVar4) {
        unaff_r8 = uVar4 - uVar12 * (uVar4 / uVar12);
      }
    }
    piVar9 = *(int **)(*(int *)(iVar13 + 0x38) + unaff_r8 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar10 = piVar9[1];
        if (uVar4 != uVar10) {
          if ((uVar12 & uVar6) == 0) {
            uVar10 = uVar10 & uVar6;
          }
          else if (uVar12 <= uVar10) {
            uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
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
  fVar14 = (float)(*(int *)(iVar13 + 0x44) + 1);
  fVar15 = (float)uVar12 * *(float *)(iVar13 + 0x48);
  if ((fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) || (uVar12 == 0)) {
    if (uVar12 < 3) {
      uVar6 = 0;
    }
    else if ((uVar12 - 1 & uVar12) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar6 = (uVar6 ^ 1) + uVar12 * 2;
    fVar14 = (float)func_0x0c488238(fVar14 / *(float *)(iVar13 + 0x48));
    uVar12 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar12 < uVar6) {
      uVar12 = uVar6;
    }
    if (uVar12 == 1) {
      uVar12 = 2;
    }
    else if ((uVar12 - 1 & uVar12) != 0) {
      uVar12 = func_0x0c07c8dc(uVar12);
    }
    uVar6 = *(uint *)(iVar13 + 0x3c);
    if (uVar6 < uVar12) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar13 + 0x38,uVar12);
    }
    else if (uVar12 < uVar6) {
      fVar14 = (float)*(uint *)(iVar13 + 0x44) / *(float *)(iVar13 + 0x48);
      if ((uVar6 < 3) || ((uVar6 - 1 & uVar6) != 0)) {
        fVar14 = (float)func_0x0c488238(fVar14);
        uVar10 = func_0x0c07c8dc((uint)(0.0 < fVar14) * (int)fVar14);
      }
      else {
        fVar14 = (float)func_0x0c488238(fVar14);
        uVar10 = (uint)(0.0 < fVar14) * (int)fVar14;
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
        }
      }
      if (uVar10 < uVar12) {
        uVar10 = uVar12;
      }
      uVar12 = uVar10;
      if (uVar12 < uVar6) goto LAB_0c3aabaa;
    }
    uVar12 = *(uint *)(iVar13 + 0x3c);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_r8 = uVar4 & uVar12 - 1;
    }
    else {
      unaff_r8 = uVar4;
      if (uVar12 <= uVar4) {
        unaff_r8 = uVar4 - uVar12 * (uVar4 / uVar12);
      }
    }
  }
  piVar11 = *(int **)(*(int *)(iVar13 + 0x38) + unaff_r8 * 4);
  if (piVar11 == (int *)0x0) {
    *piVar9 = *(int *)(iVar13 + 0x40);
    *(int **)(iVar13 + 0x40) = piVar9;
    *(int *)(*(int *)(iVar13 + 0x38) + unaff_r8 * 4) = iVar13 + 0x40;
    if (*piVar9 != 0) {
      uVar4 = *(uint *)(*piVar9 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar4 = uVar4 & uVar12 - 1;
      }
      else if (uVar12 <= uVar4) {
        uVar4 = uVar4 - uVar12 * (uVar4 / uVar12);
      }
      *(int **)(*(int *)(iVar13 + 0x38) + uVar4 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar11;
    *piVar11 = (int)piVar9;
  }
  *(int *)(iVar13 + 0x44) = *(int *)(iVar13 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return puVar1;
}


