//  @ 0xc3a9b24  (thumb)

undefined4 * FUN_0c3a9b24(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint unaff_r4;
  uint uVar15;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  float fVar16;
  float fVar17;
  
  bVar1 = *param_3;
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
  }
  else {
    uVar10 = *(uint *)(param_3 + 4);
  }
  if (unaff_r4 == uVar10) {
    if (unaff_r5 == 0) {
      if ((bVar1 & 1) != 0) {
        pcVar2 = (char *)(unaff_r7 + 0xd);
        goto LAB_0c3a9b3e;
      }
      iVar6 = 0x200d63d5;
      pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaede:
      pcVar7 = (char *)(iVar6 + -1);
      pcVar11 = pcVar2 + unaff_r4;
      for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
        pcVar7 = pcVar7 + 1;
        if (*pcVar2 != *pcVar7) goto LAB_0c3a9be0;
      }
    }
    else {
      pcVar2 = *(char **)(unaff_r7 + 0x14);
      if ((bVar1 & 1) == 0) {
        iVar6 = 0x200d63d5;
      }
      else {
LAB_0c3a9b3e:
        iVar6 = *(int *)(param_3 + 8);
        if (unaff_r5 == 0) goto LAB_0c3aaede;
      }
      iVar6 = func_0x0c06ee02(pcVar2,iVar6);
      if (iVar6 != 0) goto LAB_0c3a9be0;
    }
    puVar3 = (undefined4 *)func_0x0c4916d8(0x268);
    func_0x0c45d2f4();
    *puVar3 = 0x2c746578;
    uVar9 = 0;
    puVar3[0x90] = 0;
    puVar3[0x91] = 0;
    puVar3[0x92] = 0xffffffff;
    puVar3[0x93] = 0;
    puVar3[0x94] = 0;
    puVar3[0x95] = 0;
    puVar3[0x96] = 0;
    puVar3[0x97] = 0;
    puVar3[0x98] = 0;
LAB_0c3a9b7e:
    *(undefined1 *)(puVar3 + 0x99) = uVar9;
  }
  else {
LAB_0c3a9be0:
    uVar10 = uRam200d6098;
    if ((bRam200d6094 & 1) == 0) {
      uVar10 = (uint)(bRam200d6094 >> 1);
    }
    if (unaff_r4 == uVar10) {
      if (unaff_r5 == 0) {
        if ((bRam200d6094 & 1) != 0) {
          pcVar2 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3a9bfc;
        }
        iVar6 = 0x200d6095;
        pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaeca:
        pcVar7 = (char *)(iVar6 + -1);
        pcVar11 = pcVar2 + unaff_r4;
        for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar2 != *pcVar7) goto LAB_0c3a9c74;
        }
      }
      else {
        pcVar2 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d6094 & 1) == 0) {
          iVar6 = 0x200d6095;
        }
        else {
LAB_0c3a9bfc:
          iVar6 = iRam200d609c;
          if (unaff_r5 == 0) goto LAB_0c3aaeca;
        }
        iVar6 = func_0x0c06ee02(pcVar2,iVar6);
        if (iVar6 != 0) goto LAB_0c3a9c74;
      }
      puVar3 = (undefined4 *)func_0x0c4916d8(0x2a8);
      func_0x0c45d2f4();
      *puVar3 = 0x2c7466f8;
      puVar3[0x90] = 0;
      puVar3[0x91] = 0;
      puVar3[0x92] = 0;
      puVar3[0x93] = 0;
      puVar3[0x94] = 0;
      puVar3[0x95] = 0;
      puVar3[0x96] = 0;
      puVar3[0x97] = 0;
      puVar3[0x98] = 0;
      puVar3[0x99] = 0;
      puVar3[0x9a] = 0;
      puVar3[0x9b] = 0;
      puVar3[0x9c] = 0;
      puVar3[0x9d] = 0;
      puVar3[0x9e] = 0;
      puVar3[0x9f] = 0;
      puVar3[0xa2] = 0x25;
      puVar3[0xa3] = 0;
      puVar3[0xa5] = 0;
      puVar3[0xa6] = 0;
      puVar3[0xa7] = 0;
      puVar3[0xa8] = 0;
      *(undefined1 *)(puVar3 + 0xa0) = 0;
    }
    else {
LAB_0c3a9c74:
      uVar10 = uRam200d6504;
      if ((bRam200d6500 & 1) == 0) {
        uVar10 = (uint)(bRam200d6500 >> 1);
      }
      if (unaff_r4 == uVar10) {
        if (unaff_r5 == 0) {
          if ((bRam200d6500 & 1) != 0) {
            pcVar2 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3a9c90;
          }
          iVar6 = 0x200d6501;
          pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaeb6:
          pcVar7 = (char *)(iVar6 + -1);
          pcVar11 = pcVar2 + unaff_r4;
          for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
            pcVar7 = pcVar7 + 1;
            if (*pcVar2 != *pcVar7) goto LAB_0c3a9cfa;
          }
        }
        else {
          pcVar2 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d6500 & 1) == 0) {
            iVar6 = 0x200d6501;
          }
          else {
LAB_0c3a9c90:
            iVar6 = iRam200d6508;
            if (unaff_r5 == 0) goto LAB_0c3aaeb6;
          }
          iVar6 = func_0x0c06ee02(pcVar2,iVar6);
          if (iVar6 != 0) goto LAB_0c3a9cfa;
        }
        puVar3 = (undefined4 *)func_0x0c4916d8(0x278);
        func_0x0c45d2f4();
        puVar3[0x92] = 0xffffffff;
        puVar3[0x93] = 0;
        puVar3[0x90] = 0;
        puVar3[0x91] = 0;
        puVar3[0x94] = 0;
        puVar3[0x95] = 0;
        puVar3[0x96] = 0;
        puVar3[0x97] = 0;
        puVar3[0x9a] = 0;
        puVar3[0x9b] = 0;
        puVar3[0x98] = 0;
        *(undefined1 *)(puVar3 + 0x99) = 0;
        *puVar3 = 0x2c74a808;
        puVar3[0x9c] = 0;
      }
      else {
LAB_0c3a9cfa:
        uVar10 = uRam200d63e4;
        if ((bRam200d63e0 & 1) == 0) {
          uVar10 = (uint)(bRam200d63e0 >> 1);
        }
        if (unaff_r4 == uVar10) {
          if (unaff_r5 == 0) {
            if ((bRam200d63e0 & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3a9d18;
            }
            iVar6 = 0x200d63e1;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaea2:
            pcVar7 = (char *)(iVar6 + -1);
            pcVar11 = pcVar2 + unaff_r4;
            for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
              pcVar7 = pcVar7 + 1;
              if (*pcVar2 != *pcVar7) goto LAB_0c3a9dd4;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d63e0 & 1) == 0) {
              iVar6 = 0x200d63e1;
            }
            else {
LAB_0c3a9d18:
              iVar6 = iRam200d63e8;
              if (unaff_r5 == 0) goto LAB_0c3aaea2;
            }
            iVar6 = func_0x0c06ee02(pcVar2,iVar6);
            if (iVar6 != 0) goto LAB_0c3a9dd4;
          }
          puVar3 = (undefined4 *)func_0x0c4916d8(0x288);
          func_0x0c45d2f4();
          *puVar3 = 0x2c7441bc;
          puVar3[0x90] = 0;
          *(undefined1 *)(puVar3 + 0x91) = 0;
          *(undefined2 *)((int)puVar3 + 0x246) = 0;
          puVar3[0x92] = 0xa0064;
          *(undefined2 *)(puVar3 + 0x93) = 10;
          uVar4 = func_0x0c3b4d30(0x2c748b6a);
          *(undefined1 *)(puVar3 + 0x95) = 0;
          puVar3[0x94] = uVar4;
          *(undefined2 *)((int)puVar3 + 0x256) = 0;
          puVar3[0x96] = 0xa0064;
          *(undefined2 *)(puVar3 + 0x97) = 10;
          uVar4 = func_0x0c3b4d30(0x2c748b6a);
          puVar3[0x99] = 0x10000;
          *(undefined2 *)((int)puVar3 + 0x26a) = 5;
          puVar3[0x98] = uVar4;
          *(undefined2 *)(puVar3 + 0x9b) = 1;
          *(undefined1 *)(puVar3 + 0x9a) = 0;
          uVar4 = func_0x0c3b4d30(0x2c748b72);
          puVar3[0x9d] = uVar4;
          uVar4 = func_0x0c3b4d30(0x2c748b72);
          puVar3[0x9e] = 0;
          puVar3[0x9f] = 0;
          puVar3[0x9c] = uVar4;
          puVar3[0xa0] = 0;
        }
        else {
LAB_0c3a9dd4:
          uVar10 = uRam200d63f0;
          if ((bRam200d63ec & 1) == 0) {
            uVar10 = (uint)(bRam200d63ec >> 1);
          }
          if (unaff_r4 == uVar10) {
            if (unaff_r5 == 0) {
              if ((bRam200d63ec & 1) != 0) {
                pcVar2 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3a9df0;
              }
              iVar6 = 0x200d63ed;
              pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae8e:
              pcVar7 = (char *)(iVar6 + -1);
              pcVar11 = pcVar2 + unaff_r4;
              for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                pcVar7 = pcVar7 + 1;
                if (*pcVar2 != *pcVar7) goto LAB_0c3a9e34;
              }
            }
            else {
              pcVar2 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d63ec & 1) == 0) {
                iVar6 = 0x200d63ed;
              }
              else {
LAB_0c3a9df0:
                iVar6 = iRam200d63f4;
                if (unaff_r5 == 0) goto LAB_0c3aae8e;
              }
              iVar6 = func_0x0c06ee02(pcVar2,iVar6);
              if (iVar6 != 0) goto LAB_0c3a9e34;
            }
            puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
            func_0x0c45d2f4();
            uVar4 = 0x2c749d88;
            goto LAB_0c3a9e12;
          }
LAB_0c3a9e34:
          uVar10 = uRam200d6480;
          if ((bRam200d647c & 1) == 0) {
            uVar10 = (uint)(bRam200d647c >> 1);
          }
          if (unaff_r4 == uVar10) {
            if (unaff_r5 == 0) {
              if ((bRam200d647c & 1) != 0) {
                pcVar2 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3a9e50;
              }
              iVar6 = 0x200d647d;
              pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae7a:
              pcVar7 = (char *)(iVar6 + -1);
              pcVar11 = pcVar2 + unaff_r4;
              for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                pcVar7 = pcVar7 + 1;
                if (*pcVar2 != *pcVar7) goto LAB_0c3a9f20;
              }
            }
            else {
              pcVar2 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d647c & 1) == 0) {
                iVar6 = 0x200d647d;
              }
              else {
LAB_0c3a9e50:
                iVar6 = iRam200d6484;
                if (unaff_r5 == 0) goto LAB_0c3aae7a;
              }
              iVar6 = func_0x0c06ee02(pcVar2,iVar6);
              if (iVar6 != 0) goto LAB_0c3a9f20;
            }
            puVar3 = (undefined4 *)func_0x0c4916d8(0x2d0);
            func_0x0c45d2f4();
            *puVar3 = 0x2c74a388;
            puVar3[0xa3] = 0xffffffff;
            puVar3[0xa4] = 0;
            puVar3[0xa5] = 6;
            puVar3[0xa6] = 0;
            func_0x0c1d9218(puVar3 + 0x90);
            *(undefined1 *)(puVar3 + 0xac) = 7;
            puVar3[0xa7] = 0;
            puVar3[0xa8] = 0;
            puVar3[0xa9] = 0;
            puVar3[0xaa] = 0;
            puVar3[0xae] = 0xffffffff;
            puVar3[0xaf] = 0;
            puVar3[0xab] = 0;
            *(undefined2 *)(puVar3 + 0xad) = 1;
            puVar3[0xb0] = 0;
            *(undefined1 *)(puVar3 + 0xb1) = 0;
            puVar3[0xb2] = 0;
            goto LAB_0c3a9844;
          }
LAB_0c3a9f20:
          uVar10 = uRam200d6420;
          if ((bRam200d641c & 1) == 0) {
            uVar10 = (uint)(bRam200d641c >> 1);
          }
          if (unaff_r4 == uVar10) {
            if (unaff_r5 == 0) {
              if ((bRam200d641c & 1) != 0) {
                pcVar2 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3a9f3c;
              }
              iVar6 = 0x200d641d;
              pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae66:
              pcVar7 = (char *)(iVar6 + -1);
              pcVar11 = pcVar2 + unaff_r4;
              for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                pcVar7 = pcVar7 + 1;
                if (*pcVar2 != *pcVar7) goto LAB_0c3a9f7e;
              }
            }
            else {
              pcVar2 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d641c & 1) == 0) {
                iVar6 = 0x200d641d;
              }
              else {
LAB_0c3a9f3c:
                iVar6 = iRam200d6424;
                if (unaff_r5 == 0) goto LAB_0c3aae66;
              }
              iVar6 = func_0x0c06ee02(pcVar2,iVar6);
              if (iVar6 != 0) goto LAB_0c3a9f7e;
            }
            puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
            func_0x0c45d2f4();
            uVar4 = 0x2c74366c;
          }
          else {
LAB_0c3a9f7e:
            uVar10 = uRam200d6408;
            if ((bRam200d6404 & 1) == 0) {
              uVar10 = (uint)(bRam200d6404 >> 1);
            }
            if (unaff_r4 != uVar10) {
LAB_0c3a9fdc:
              uVar10 = uRam200d64a4;
              if ((bRam200d64a0 & 1) == 0) {
                uVar10 = (uint)(bRam200d64a0 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64a0 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3a9ff8;
                  }
                  iVar6 = 0x200d64a1;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae3e:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa05e;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64a0 & 1) == 0) {
                    iVar6 = 0x200d64a1;
                  }
                  else {
LAB_0c3a9ff8:
                    iVar6 = iRam200d64a8;
                    if (unaff_r5 == 0) goto LAB_0c3aae3e;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa05e;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
                *puVar3 = 0x2c745950;
                puVar3[0x90] = 0xf000f0;
                puVar3[0x91] = 0x7fff7fff;
                puVar3[0x92] = 0x7fff;
                puVar3[0x95] = 0;
                *(undefined2 *)(puVar3 + 0x96) = 0;
                *(undefined1 *)((int)puVar3 + 0x25a) = 0;
                goto LAB_0c3a9844;
              }
LAB_0c3aa05e:
              uVar10 = uRam200d5ac8;
              if ((bRam200d5ac4 & 1) == 0) {
                uVar10 = (uint)(bRam200d5ac4 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d5ac4 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa07a;
                  }
                  iVar6 = 0x200d5ac5;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae2a:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa0da;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d5ac4 & 1) == 0) {
                    iVar6 = 0x200d5ac5;
                  }
                  else {
LAB_0c3aa07a:
                    iVar6 = iRam200d5acc;
                    if (unaff_r5 == 0) goto LAB_0c3aae2a;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa0da;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x268);
                func_0x0c45d2f4();
                *puVar3 = 0x2c742a78;
                puVar3[0x92] = 0;
                puVar3[0x93] = 0;
                puVar3[0x94] = 0;
                puVar3[0x95] = 0;
                puVar3[0x96] = 0;
                puVar3[0x97] = 0;
                puVar3[0x90] = 0;
                *(undefined1 *)(puVar3 + 0x91) = 0;
                puVar3[0x98] = 0;
                goto LAB_0c3a9844;
              }
LAB_0c3aa0da:
              uVar10 = uRam200d6510;
              if ((bRam200d650c & 1) == 0) {
                uVar10 = (uint)(bRam200d650c >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d650c & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa0f6;
                  }
                  iVar6 = 0x200d650d;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae16:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa1b0;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d650c & 1) == 0) {
                    iVar6 = 0x200d650d;
                  }
                  else {
LAB_0c3aa0f6:
                    iVar6 = iRam200d6514;
                    if (unaff_r5 == 0) goto LAB_0c3aae16;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa1b0;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
                *puVar3 = 0x2c743078;
                *(undefined1 *)(puVar3 + 0x90) = 0;
                func_0x0c0781a8(puVar3 + 0x91,0x2c746484,4);
                puVar3[0x96] = 0;
                uVar4 = func_0x0c3b4d30(0x2c748b7a);
                puVar3[0x94] = uVar4;
                uVar4 = func_0x0c3b4d30(0x2c748b82);
                puVar3[0x95] = uVar4;
                goto LAB_0c3a9844;
              }
LAB_0c3aa1b0:
              uVar10 = uRam200d6474;
              if ((bRam200d6470 & 1) == 0) {
                uVar10 = (uint)(bRam200d6470 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6470 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa1cc;
                  }
                  iVar6 = 0x200d6471;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae02:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa242;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6470 & 1) == 0) {
                    iVar6 = 0x200d6471;
                  }
                  else {
LAB_0c3aa1cc:
                    iVar6 = iRam200d6478;
                    if (unaff_r5 == 0) goto LAB_0c3aae02;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa242;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x270);
                func_0x0c45d2f4();
                *puVar3 = 0x2c74a208;
                func_0x0c0781a8(puVar3 + 0x90,0x2c746484,4);
                puVar3[0x9a] = 0;
                uVar4 = func_0x0c3b4d30(0x2c748b7a);
                puVar3[0x93] = uVar4;
                uVar4 = func_0x0c3b4d30(0x2c748b82);
                puVar3[0x97] = 0;
                puVar3[0x98] = 0;
                puVar3[0x95] = 1;
                puVar3[0x96] = 1;
                puVar3[0x94] = uVar4;
                uVar9 = 3;
                goto LAB_0c3a9b7e;
              }
LAB_0c3aa242:
              uVar10 = uRam200d642c;
              if ((bRam200d6428 & 1) == 0) {
                uVar10 = (uint)(bRam200d6428 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6428 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa25e;
                  }
                  iVar6 = 0x200d6429;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadee:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa2a0;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6428 & 1) == 0) {
                    iVar6 = 0x200d6429;
                  }
                  else {
LAB_0c3aa25e:
                    iVar6 = iRam200d6430;
                    if (unaff_r5 == 0) goto LAB_0c3aadee;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa2a0;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar4 = 0x2c745050;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa2a0:
              uVar10 = uRam200d648c;
              if ((bRam200d6488 & 1) == 0) {
                uVar10 = (uint)(bRam200d6488 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6488 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa2bc;
                  }
                  iVar6 = 0x200d6489;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadda:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa2fe;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6488 & 1) == 0) {
                    iVar6 = 0x200d6489;
                  }
                  else {
LAB_0c3aa2bc:
                    iVar6 = iRam200d6490;
                    if (unaff_r5 == 0) goto LAB_0c3aadda;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa2fe;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar4 = 0x2c7457d0;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa2fe:
              uVar10 = uRam200d64f8;
              if ((bRam200d64f4 & 1) == 0) {
                uVar10 = (uint)(bRam200d64f4 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64f4 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa31a;
                  }
                  iVar6 = 0x200d64f5;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadc6:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa390;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64f4 & 1) == 0) {
                    iVar6 = 0x200d64f5;
                  }
                  else {
LAB_0c3aa31a:
                    iVar6 = iRam200d64fc;
                    if (unaff_r5 == 0) goto LAB_0c3aadc6;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa390;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
                *puVar3 = 0x2c746dd4;
                puVar3[0x90] = 0x3f000000;
                puVar3[0x92] = 0;
                puVar3[0x91] = 0x3f333333;
                puVar3[0x93] = 0x3f800000;
                puVar3[0x94] = 0;
                puVar3[0x95] = 0x3f333333;
                puVar3[0x96] = 0;
                *(undefined2 *)(puVar3 + 0x97) = 0;
                *(undefined1 *)((int)puVar3 + 0x25e) = 0;
                goto LAB_0c3a9844;
              }
LAB_0c3aa390:
              uVar10 = uRam200d64ec;
              if ((bRam200d64e8 & 1) == 0) {
                uVar10 = (uint)(bRam200d64e8 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64e8 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa3ac;
                  }
                  iVar6 = 0x200d64e9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadb2:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa46c;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64e8 & 1) == 0) {
                    iVar6 = 0x200d64e9;
                  }
                  else {
LAB_0c3aa3ac:
                    iVar6 = iRam200d64f0;
                    if (unaff_r5 == 0) goto LAB_0c3aadb2;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa46c;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
                puVar3[0x90] = 0x3f000000;
                puVar3[0x92] = 0;
                puVar3[0x94] = 0;
                puVar3[0x96] = 0;
                *(undefined2 *)(puVar3 + 0x97) = 0;
                *(undefined1 *)((int)puVar3 + 0x25e) = 0;
                puVar3[0x91] = 0x3f333333;
                uVar4 = 0x2c7447bc;
                puVar3[0x93] = 0x3f800000;
                puVar3[0x95] = 0x3f333333;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa46c:
              uVar10 = uRam200d5ad4;
              if ((bRam200d5ad0 & 1) == 0) {
                uVar10 = (uint)(bRam200d5ad0 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d5ad0 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa488;
                  }
                  iVar6 = 0x200d5ad1;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad9e:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa4ea;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d5ad0 & 1) == 0) {
                    iVar6 = 0x200d5ad1;
                  }
                  else {
LAB_0c3aa488:
                    iVar6 = iRam200d5ad8;
                    if (unaff_r5 == 0) goto LAB_0c3aad9e;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa4ea;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x260);
                func_0x0c45d2f4();
                *puVar3 = 0x2c742d78;
                puVar3[0x91] = 300;
                puVar3[0x92] = 0;
                puVar3[0x95] = 0;
                puVar3[0x96] = 0;
                *(undefined2 *)(puVar3 + 0x90) = 0;
                puVar3[0x93] = 0x84;
                *(undefined2 *)(puVar3 + 0x94) = 0;
                goto LAB_0c3a9844;
              }
LAB_0c3aa4ea:
              uVar10 = uRam200d64b0;
              if ((bRam200d64ac & 1) == 0) {
                uVar10 = (uint)(bRam200d64ac >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64ac & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa506;
                  }
                  iVar6 = 0x200d64ad;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad8a:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa562;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d64ac & 1) == 0) {
                    iVar6 = 0x200d64ad;
                  }
                  else {
LAB_0c3aa506:
                    iVar6 = iRam200d64b4;
                    if (unaff_r5 == 0) goto LAB_0c3aad8a;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa562;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x268);
                func_0x0c45d2f4();
                *puVar3 = 0x2c7444bc;
                puVar3[0x90] = 0;
                puVar3[0x91] = 0;
                puVar3[0x92] = 0;
                puVar3[0x93] = 0;
                puVar3[0x94] = 0;
                puVar3[0x95] = 0;
                puVar3[0x96] = 0;
                puVar3[0x97] = 0;
                *(undefined1 *)(puVar3 + 0x98) = 0;
                goto LAB_0c3a9844;
              }
LAB_0c3aa562:
              uVar10 = uRam200d6444;
              if ((bRam200d6440 & 1) == 0) {
                uVar10 = (uint)(bRam200d6440 >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6440 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa57e;
                  }
                  iVar6 = 0x200d6441;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad78:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa5c0;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6440 & 1) == 0) {
                    iVar6 = 0x200d6441;
                  }
                  else {
LAB_0c3aa57e:
                    iVar6 = iRam200d6448;
                    if (unaff_r5 == 0) goto LAB_0c3aad78;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa5c0;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                func_0x0c45d2f4();
                uVar4 = 0x2c7469f8;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa5c0:
              uVar10 = uRam200d6450;
              if ((bRam200d644c & 1) == 0) {
                uVar10 = (uint)(bRam200d644c >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d644c & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa5dc;
                  }
                  iVar6 = 0x200d644d;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad34:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa634;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d644c & 1) == 0) {
                    iVar6 = 0x200d644d;
                  }
                  else {
LAB_0c3aa5dc:
                    iVar6 = iRam200d6454;
                    if (unaff_r5 == 0) goto LAB_0c3aad34;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa634;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(600);
                func_0x0c45d2f4();
                *puVar3 = 0x2c74a088;
                puVar3[0x90] = 0;
                puVar3[0x91] = 100;
                puVar3[0x94] = 0;
                puVar3[0x95] = 0;
                puVar3[0x92] = 1;
                puVar3[0x93] = 0;
                goto LAB_0c3a9844;
              }
LAB_0c3aa634:
              uVar10 = uRam200d63c0;
              if ((bRam200d63bc & 1) == 0) {
                uVar10 = (uint)(bRam200d63bc >> 1);
              }
              if (unaff_r4 == uVar10) {
                if (unaff_r5 == 0) {
                  if ((bRam200d63bc & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa650;
                  }
                  iVar6 = 0x200d63bd;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad22:
                  pcVar7 = (char *)(iVar6 + -1);
                  pcVar11 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                    pcVar7 = pcVar7 + 1;
                    if (*pcVar2 != *pcVar7) goto LAB_0c3aa694;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d63bc & 1) == 0) {
                    iVar6 = 0x200d63bd;
                  }
                  else {
LAB_0c3aa650:
                    iVar6 = iRam200d63c4;
                    if (unaff_r5 == 0) goto LAB_0c3aad22;
                  }
                  iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                  if (iVar6 != 0) goto LAB_0c3aa694;
                }
                puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
                func_0x0c45d2f4();
                uVar4 = 0x2c74403c;
LAB_0c3a9a0a:
                *puVar3 = uVar4;
                uVar4 = 0;
                puVar3[0x90] = 0;
              }
              else {
LAB_0c3aa694:
                uVar10 = uRam200d6414;
                if ((bRam200d6410 & 1) == 0) {
                  uVar10 = (uint)(bRam200d6410 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6410 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa6b0;
                    }
                    iVar6 = 0x200d6411;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad10:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aa740;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6410 & 1) == 0) {
                      iVar6 = 0x200d6411;
                    }
                    else {
LAB_0c3aa6b0:
                      iVar6 = iRam200d6418;
                      if (unaff_r5 == 0) goto LAB_0c3aad10;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aa740;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c744ed0;
                  goto LAB_0c3a9a0a;
                }
LAB_0c3aa740:
                uVar10 = uRam200d60a4;
                if ((bRam200d60a0 & 1) == 0) {
                  uVar10 = (uint)(bRam200d60a0 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d60a0 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa75e;
                    }
                    iVar6 = 0x200d60a1;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar11 != pcVar2; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aa804;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d60a0 & 1) == 0) {
                      iVar6 = 0x200d60a1;
                    }
                    else {
LAB_0c3aa75e:
                      iVar6 = iRam200d60a8;
                      if (unaff_r5 == 0) goto LAB_0c3aacfe;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aa804;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x308);
                  func_0x0c45d2f4();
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
                  goto LAB_0c3a9844;
                }
LAB_0c3aa804:
                uVar10 = uRam200d6468;
                if ((bRam200d6464 & 1) == 0) {
                  uVar10 = (uint)(bRam200d6464 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6464 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa844;
                    }
                    iVar6 = 0x200d6465;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar11 != pcVar2; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aa864;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6464 & 1) == 0) {
                      iVar6 = 0x200d6465;
                    }
                    else {
LAB_0c3aa844:
                      iVar6 = iRam200d646c;
                      if (unaff_r5 == 0) goto LAB_0c3aa84a;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aa864;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c7454d0;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa864:
                uVar10 = uRam200d64d4;
                if ((bRam200d64d0 & 1) == 0) {
                  uVar10 = (uint)(bRam200d64d0 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d64d0 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa880;
                    }
                    iVar6 = 0x200d64d1;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar11 != pcVar2; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aa8c4;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64d0 & 1) == 0) {
                      iVar6 = 0x200d64d1;
                    }
                    else {
LAB_0c3aa880:
                      iVar6 = iRam200d64d8;
                      if (unaff_r5 == 0) goto LAB_0c3aa884;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aa8c4;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c74a508;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa8c4:
                uVar10 = uRam200d63cc;
                if ((bRam200d63c8 & 1) == 0) {
                  uVar10 = (uint)(bRam200d63c8 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d63c8 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa8e0;
                    }
                    iVar6 = 0x200d63c9;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar11 != pcVar2; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aa924;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d63c8 & 1) == 0) {
                      iVar6 = 0x200d63c9;
                    }
                    else {
LAB_0c3aa8e0:
                      iVar6 = iRam200d63d0;
                      if (unaff_r5 == 0) goto LAB_0c3aacd0;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aa924;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c742880;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa924:
                uVar10 = uRam200d64bc;
                if ((bRam200d64b8 & 1) == 0) {
                  uVar10 = (uint)(bRam200d64b8 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d64b8 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa940;
                    }
                    iVar6 = 0x200d64b9;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar11 != pcVar2; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aa984;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64b8 & 1) == 0) {
                      iVar6 = 0x200d64b9;
                    }
                    else {
LAB_0c3aa940:
                      iVar6 = iRam200d64c0;
                      if (unaff_r5 == 0) goto LAB_0c3aa944;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aa984;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c74463c;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa984:
                uVar10 = uRam200d63fc;
                if ((bRam200d63f8 & 1) == 0) {
                  uVar10 = (uint)(bRam200d63f8 >> 1);
                }
                if (unaff_r4 == uVar10) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d63f8 & 1) != 0) {
                      pcVar2 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa9a2;
                    }
                    iVar6 = 0x200d63f9;
                    pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                    pcVar7 = (char *)(iVar6 + -1);
                    pcVar11 = pcVar2 + unaff_r4;
                    for (; pcVar11 != pcVar2; pcVar2 = pcVar2 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar2 != *pcVar7) goto LAB_0c3aaa72;
                    }
                  }
                  else {
                    pcVar2 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d63f8 & 1) == 0) {
                      iVar6 = 0x200d63f9;
                    }
                    else {
LAB_0c3aa9a2:
                      iVar6 = iRam200d6400;
                      if (unaff_r5 == 0) goto LAB_0c3aacb0;
                    }
                    iVar6 = func_0x0c06ee02(pcVar2,iVar6);
                    if (iVar6 != 0) goto LAB_0c3aaa64;
                  }
                  puVar3 = (undefined4 *)func_0x0c4916d8(0x290);
                  func_0x0c45d2f4();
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
                  goto LAB_0c3a9844;
                }
                if (unaff_r5 == 0) {
LAB_0c3aaa72:
                  iVar6 = unaff_r7 + 0xd;
                }
                else {
LAB_0c3aaa64:
                  iVar6 = *(int *)(unaff_r7 + 0x14);
                }
                func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar6);
                puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
                func_0x0c45d2f4();
                *puVar3 = 0x2c745af0;
                puVar3[0x90] = 0;
                uVar4 = 0xffffffff;
              }
              puVar3[0x91] = uVar4;
              puVar3[0x92] = uVar4;
              goto LAB_0c3a9844;
            }
            if (unaff_r5 == 0) {
              if ((bRam200d6404 & 1) != 0) {
                pcVar2 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3a9f9a;
              }
              iVar6 = 0x200d6405;
              pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae52:
              pcVar7 = (char *)(iVar6 + -1);
              pcVar11 = pcVar2 + unaff_r4;
              for (; pcVar2 != pcVar11; pcVar2 = pcVar2 + 1) {
                pcVar7 = pcVar7 + 1;
                if (*pcVar2 != *pcVar7) goto LAB_0c3a9fdc;
              }
            }
            else {
              pcVar2 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d6404 & 1) == 0) {
                iVar6 = 0x200d6405;
              }
              else {
LAB_0c3a9f9a:
                iVar6 = iRam200d640c;
                if (unaff_r5 == 0) goto LAB_0c3aae52;
              }
              iVar6 = func_0x0c06ee02(pcVar2,iVar6);
              if (iVar6 != 0) goto LAB_0c3a9fdc;
            }
            puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
            func_0x0c45d2f4();
            uVar4 = 0x2c74433c;
          }
LAB_0c3a9e12:
          *puVar3 = uVar4;
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar5 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar5 = 0x2c745650;
  puVar5[0x90] = puVar3;
  puVar5[0x93] = 0;
  puVar5[0x94] = 0;
  puVar5[0x91] = 0;
  *(undefined1 *)(puVar5 + 0x92) = 1;
  iVar6 = puVar5[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar5;
  uVar10 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar15 = *(uint *)(iVar6 + 0x3c);
  puVar3 = puVar5;
  if (uVar15 != 0) {
    uVar8 = uVar15 - 1;
    if ((uVar15 & uVar8) == 0) {
      unaff_r8 = uVar10 & uVar8;
    }
    else {
      unaff_r8 = uVar10;
      if (uVar15 <= uVar10) {
        unaff_r8 = uVar10 - uVar15 * (uVar10 / uVar15);
      }
    }
    piVar12 = *(int **)(*(int *)(iVar6 + 0x38) + unaff_r8 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar13 = piVar12[1];
        if (uVar10 != uVar13) {
          if ((uVar15 & uVar8) == 0) {
            uVar13 = uVar13 & uVar8;
          }
          else if (uVar15 <= uVar13) {
            uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
          }
          if (unaff_r8 != uVar13) break;
        }
        if (puVar5 == (undefined4 *)piVar12[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar12 = (int *)func_0x0c4916d8(0xc);
  piVar12[1] = uVar10;
  piVar12[2] = (int)puVar5;
  *piVar12 = 0;
  fVar16 = (float)(*(int *)(iVar6 + 0x44) + 1);
  fVar17 = (float)uVar15 * *(float *)(iVar6 + 0x48);
  if ((fVar16 != fVar17 && fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17))) || (uVar15 == 0)) {
    if (uVar15 < 3) {
      uVar8 = 0;
    }
    else if ((uVar15 - 1 & uVar15) == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    uVar8 = (uVar8 ^ 1) + uVar15 * 2;
    fVar16 = (float)func_0x0c488238(fVar16 / *(float *)(iVar6 + 0x48));
    uVar15 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (uVar15 < uVar8) {
      uVar15 = uVar8;
    }
    if (uVar15 == 1) {
      uVar15 = 2;
    }
    else if ((uVar15 - 1 & uVar15) != 0) {
      uVar15 = func_0x0c07c8dc(uVar15);
    }
    uVar8 = *(uint *)(iVar6 + 0x3c);
    if (uVar8 < uVar15) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar6 + 0x38,uVar15);
    }
    else if (uVar15 < uVar8) {
      fVar16 = (float)*(uint *)(iVar6 + 0x44) / *(float *)(iVar6 + 0x48);
      if ((uVar8 < 3) || ((uVar8 - 1 & uVar8) != 0)) {
        fVar16 = (float)func_0x0c488238(fVar16);
        uVar13 = func_0x0c07c8dc((uint)(0.0 < fVar16) * (int)fVar16);
      }
      else {
        fVar16 = (float)func_0x0c488238(fVar16);
        uVar13 = (uint)(0.0 < fVar16) * (int)fVar16;
        if (1 < uVar13) {
          uVar13 = 1 << (0x20U - LZCOUNT(uVar13 - 1) & 0xff);
        }
      }
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      uVar15 = uVar13;
      if (uVar15 < uVar8) goto LAB_0c3aabaa;
    }
    uVar15 = *(uint *)(iVar6 + 0x3c);
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_r8 = uVar10 & uVar15 - 1;
    }
    else {
      unaff_r8 = uVar10;
      if (uVar15 <= uVar10) {
        unaff_r8 = uVar10 - uVar15 * (uVar10 / uVar15);
      }
    }
  }
  piVar14 = *(int **)(*(int *)(iVar6 + 0x38) + unaff_r8 * 4);
  if (piVar14 == (int *)0x0) {
    *piVar12 = *(int *)(iVar6 + 0x40);
    *(int **)(iVar6 + 0x40) = piVar12;
    *(int *)(*(int *)(iVar6 + 0x38) + unaff_r8 * 4) = iVar6 + 0x40;
    if (*piVar12 != 0) {
      uVar10 = *(uint *)(*piVar12 + 4);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar10 = uVar10 & uVar15 - 1;
      }
      else if (uVar15 <= uVar10) {
        uVar10 = uVar10 - uVar15 * (uVar10 / uVar15);
      }
      *(int **)(*(int *)(iVar6 + 0x38) + uVar10 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return puVar3;
}


