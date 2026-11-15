//  @ 0xc3a9b04  (thumb)

undefined4 * FUN_0c3a9b04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 uVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint unaff_r4;
  uint uVar14;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  float fVar15;
  float fVar16;
  
  pcVar3 = (char *)(unaff_r7 + 0xd);
  if (unaff_r5 == 0) {
    pcVar7 = (char *)(*(int *)(param_3 + 8) + -1);
    pcVar10 = pcVar3 + unaff_r4;
    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
      pcVar7 = pcVar7 + 1;
      if (*pcVar3 != *pcVar7) goto LAB_0c3a9b22;
    }
LAB_0c3a9698:
    puVar2 = (undefined4 *)func_0x0c4916d8(0x248);
    func_0x0c45d2f4();
    *puVar2 = 0x2c745350;
    puVar2[0x90] = 0;
  }
  else {
    iVar1 = func_0x0c06ee02();
    if (iVar1 == 0) goto LAB_0c3a9698;
LAB_0c3a9b22:
    uVar6 = uRam200d63d8;
    if ((bRam200d63d4 & 1) == 0) {
      uVar6 = (uint)(bRam200d63d4 >> 1);
    }
    if (unaff_r4 == uVar6) {
      if (unaff_r5 == 0) {
        if ((bRam200d63d4 & 1) != 0) {
          pcVar3 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3a9b3e;
        }
        iVar1 = 0x200d63d5;
        pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaede:
        pcVar7 = (char *)(iVar1 + -1);
        pcVar10 = pcVar3 + unaff_r4;
        for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar3 != *pcVar7) goto LAB_0c3a9be0;
        }
      }
      else {
        pcVar3 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d63d4 & 1) == 0) {
          iVar1 = 0x200d63d5;
        }
        else {
LAB_0c3a9b3e:
          iVar1 = iRam200d63dc;
          if (unaff_r5 == 0) goto LAB_0c3aaede;
        }
        iVar1 = func_0x0c06ee02(pcVar3,iVar1);
        if (iVar1 != 0) goto LAB_0c3a9be0;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0x268);
      func_0x0c45d2f4();
      *puVar2 = 0x2c746578;
      uVar9 = 0;
      puVar2[0x90] = 0;
      puVar2[0x91] = 0;
      puVar2[0x92] = 0xffffffff;
      puVar2[0x93] = 0;
      puVar2[0x94] = 0;
      puVar2[0x95] = 0;
      puVar2[0x96] = 0;
      puVar2[0x97] = 0;
      puVar2[0x98] = 0;
LAB_0c3a9b7e:
      *(undefined1 *)(puVar2 + 0x99) = uVar9;
    }
    else {
LAB_0c3a9be0:
      uVar6 = uRam200d6098;
      if ((bRam200d6094 & 1) == 0) {
        uVar6 = (uint)(bRam200d6094 >> 1);
      }
      if (unaff_r4 == uVar6) {
        if (unaff_r5 == 0) {
          if ((bRam200d6094 & 1) != 0) {
            pcVar3 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3a9bfc;
          }
          iVar1 = 0x200d6095;
          pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaeca:
          pcVar7 = (char *)(iVar1 + -1);
          pcVar10 = pcVar3 + unaff_r4;
          for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
            pcVar7 = pcVar7 + 1;
            if (*pcVar3 != *pcVar7) goto LAB_0c3a9c74;
          }
        }
        else {
          pcVar3 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d6094 & 1) == 0) {
            iVar1 = 0x200d6095;
          }
          else {
LAB_0c3a9bfc:
            iVar1 = iRam200d609c;
            if (unaff_r5 == 0) goto LAB_0c3aaeca;
          }
          iVar1 = func_0x0c06ee02(pcVar3,iVar1);
          if (iVar1 != 0) goto LAB_0c3a9c74;
        }
        puVar2 = (undefined4 *)func_0x0c4916d8(0x2a8);
        func_0x0c45d2f4();
        *puVar2 = 0x2c7466f8;
        puVar2[0x90] = 0;
        puVar2[0x91] = 0;
        puVar2[0x92] = 0;
        puVar2[0x93] = 0;
        puVar2[0x94] = 0;
        puVar2[0x95] = 0;
        puVar2[0x96] = 0;
        puVar2[0x97] = 0;
        puVar2[0x98] = 0;
        puVar2[0x99] = 0;
        puVar2[0x9a] = 0;
        puVar2[0x9b] = 0;
        puVar2[0x9c] = 0;
        puVar2[0x9d] = 0;
        puVar2[0x9e] = 0;
        puVar2[0x9f] = 0;
        puVar2[0xa2] = 0x25;
        puVar2[0xa3] = 0;
        puVar2[0xa5] = 0;
        puVar2[0xa6] = 0;
        puVar2[0xa7] = 0;
        puVar2[0xa8] = 0;
        *(undefined1 *)(puVar2 + 0xa0) = 0;
      }
      else {
LAB_0c3a9c74:
        uVar6 = uRam200d6504;
        if ((bRam200d6500 & 1) == 0) {
          uVar6 = (uint)(bRam200d6500 >> 1);
        }
        if (unaff_r4 == uVar6) {
          if (unaff_r5 == 0) {
            if ((bRam200d6500 & 1) != 0) {
              pcVar3 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3a9c90;
            }
            iVar1 = 0x200d6501;
            pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaeb6:
            pcVar7 = (char *)(iVar1 + -1);
            pcVar10 = pcVar3 + unaff_r4;
            for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
              pcVar7 = pcVar7 + 1;
              if (*pcVar3 != *pcVar7) goto LAB_0c3a9cfa;
            }
          }
          else {
            pcVar3 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d6500 & 1) == 0) {
              iVar1 = 0x200d6501;
            }
            else {
LAB_0c3a9c90:
              iVar1 = iRam200d6508;
              if (unaff_r5 == 0) goto LAB_0c3aaeb6;
            }
            iVar1 = func_0x0c06ee02(pcVar3,iVar1);
            if (iVar1 != 0) goto LAB_0c3a9cfa;
          }
          puVar2 = (undefined4 *)func_0x0c4916d8(0x278);
          func_0x0c45d2f4();
          puVar2[0x92] = 0xffffffff;
          puVar2[0x93] = 0;
          puVar2[0x90] = 0;
          puVar2[0x91] = 0;
          puVar2[0x94] = 0;
          puVar2[0x95] = 0;
          puVar2[0x96] = 0;
          puVar2[0x97] = 0;
          puVar2[0x9a] = 0;
          puVar2[0x9b] = 0;
          puVar2[0x98] = 0;
          *(undefined1 *)(puVar2 + 0x99) = 0;
          *puVar2 = 0x2c74a808;
          puVar2[0x9c] = 0;
        }
        else {
LAB_0c3a9cfa:
          uVar6 = uRam200d63e4;
          if ((bRam200d63e0 & 1) == 0) {
            uVar6 = (uint)(bRam200d63e0 >> 1);
          }
          if (unaff_r4 == uVar6) {
            if (unaff_r5 == 0) {
              if ((bRam200d63e0 & 1) != 0) {
                pcVar3 = (char *)(unaff_r7 + 0xd);
                goto LAB_0c3a9d18;
              }
              iVar1 = 0x200d63e1;
              pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaea2:
              pcVar7 = (char *)(iVar1 + -1);
              pcVar10 = pcVar3 + unaff_r4;
              for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                pcVar7 = pcVar7 + 1;
                if (*pcVar3 != *pcVar7) goto LAB_0c3a9dd4;
              }
            }
            else {
              pcVar3 = *(char **)(unaff_r7 + 0x14);
              if ((bRam200d63e0 & 1) == 0) {
                iVar1 = 0x200d63e1;
              }
              else {
LAB_0c3a9d18:
                iVar1 = iRam200d63e8;
                if (unaff_r5 == 0) goto LAB_0c3aaea2;
              }
              iVar1 = func_0x0c06ee02(pcVar3,iVar1);
              if (iVar1 != 0) goto LAB_0c3a9dd4;
            }
            puVar2 = (undefined4 *)func_0x0c4916d8(0x288);
            func_0x0c45d2f4();
            *puVar2 = 0x2c7441bc;
            puVar2[0x90] = 0;
            *(undefined1 *)(puVar2 + 0x91) = 0;
            *(undefined2 *)((int)puVar2 + 0x246) = 0;
            puVar2[0x92] = 0xa0064;
            *(undefined2 *)(puVar2 + 0x93) = 10;
            uVar4 = func_0x0c3b4d30(0x2c748b6a);
            *(undefined1 *)(puVar2 + 0x95) = 0;
            puVar2[0x94] = uVar4;
            *(undefined2 *)((int)puVar2 + 0x256) = 0;
            puVar2[0x96] = 0xa0064;
            *(undefined2 *)(puVar2 + 0x97) = 10;
            uVar4 = func_0x0c3b4d30(0x2c748b6a);
            puVar2[0x99] = 0x10000;
            *(undefined2 *)((int)puVar2 + 0x26a) = 5;
            puVar2[0x98] = uVar4;
            *(undefined2 *)(puVar2 + 0x9b) = 1;
            *(undefined1 *)(puVar2 + 0x9a) = 0;
            uVar4 = func_0x0c3b4d30(0x2c748b72);
            puVar2[0x9d] = uVar4;
            uVar4 = func_0x0c3b4d30(0x2c748b72);
            puVar2[0x9e] = 0;
            puVar2[0x9f] = 0;
            puVar2[0x9c] = uVar4;
            puVar2[0xa0] = 0;
          }
          else {
LAB_0c3a9dd4:
            uVar6 = uRam200d63f0;
            if ((bRam200d63ec & 1) == 0) {
              uVar6 = (uint)(bRam200d63ec >> 1);
            }
            if (unaff_r4 == uVar6) {
              if (unaff_r5 == 0) {
                if ((bRam200d63ec & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3a9df0;
                }
                iVar1 = 0x200d63ed;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae8e:
                pcVar7 = (char *)(iVar1 + -1);
                pcVar10 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) goto LAB_0c3a9e34;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d63ec & 1) == 0) {
                  iVar1 = 0x200d63ed;
                }
                else {
LAB_0c3a9df0:
                  iVar1 = iRam200d63f4;
                  if (unaff_r5 == 0) goto LAB_0c3aae8e;
                }
                iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                if (iVar1 != 0) goto LAB_0c3a9e34;
              }
              puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
              func_0x0c45d2f4();
              uVar4 = 0x2c749d88;
              goto LAB_0c3a9e12;
            }
LAB_0c3a9e34:
            uVar6 = uRam200d6480;
            if ((bRam200d647c & 1) == 0) {
              uVar6 = (uint)(bRam200d647c >> 1);
            }
            if (unaff_r4 == uVar6) {
              if (unaff_r5 == 0) {
                if ((bRam200d647c & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3a9e50;
                }
                iVar1 = 0x200d647d;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae7a:
                pcVar7 = (char *)(iVar1 + -1);
                pcVar10 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) goto LAB_0c3a9f20;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d647c & 1) == 0) {
                  iVar1 = 0x200d647d;
                }
                else {
LAB_0c3a9e50:
                  iVar1 = iRam200d6484;
                  if (unaff_r5 == 0) goto LAB_0c3aae7a;
                }
                iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                if (iVar1 != 0) goto LAB_0c3a9f20;
              }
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
              goto LAB_0c3a9844;
            }
LAB_0c3a9f20:
            uVar6 = uRam200d6420;
            if ((bRam200d641c & 1) == 0) {
              uVar6 = (uint)(bRam200d641c >> 1);
            }
            if (unaff_r4 == uVar6) {
              if (unaff_r5 == 0) {
                if ((bRam200d641c & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3a9f3c;
                }
                iVar1 = 0x200d641d;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae66:
                pcVar7 = (char *)(iVar1 + -1);
                pcVar10 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) goto LAB_0c3a9f7e;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d641c & 1) == 0) {
                  iVar1 = 0x200d641d;
                }
                else {
LAB_0c3a9f3c:
                  iVar1 = iRam200d6424;
                  if (unaff_r5 == 0) goto LAB_0c3aae66;
                }
                iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                if (iVar1 != 0) goto LAB_0c3a9f7e;
              }
              puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
              func_0x0c45d2f4();
              uVar4 = 0x2c74366c;
            }
            else {
LAB_0c3a9f7e:
              uVar6 = uRam200d6408;
              if ((bRam200d6404 & 1) == 0) {
                uVar6 = (uint)(bRam200d6404 >> 1);
              }
              if (unaff_r4 != uVar6) {
LAB_0c3a9fdc:
                uVar6 = uRam200d64a4;
                if ((bRam200d64a0 & 1) == 0) {
                  uVar6 = (uint)(bRam200d64a0 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d64a0 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3a9ff8;
                    }
                    iVar1 = 0x200d64a1;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae3e:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa05e;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64a0 & 1) == 0) {
                      iVar1 = 0x200d64a1;
                    }
                    else {
LAB_0c3a9ff8:
                      iVar1 = iRam200d64a8;
                      if (unaff_r5 == 0) goto LAB_0c3aae3e;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa05e;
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
                  goto LAB_0c3a9844;
                }
LAB_0c3aa05e:
                uVar6 = uRam200d5ac8;
                if ((bRam200d5ac4 & 1) == 0) {
                  uVar6 = (uint)(bRam200d5ac4 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d5ac4 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa07a;
                    }
                    iVar1 = 0x200d5ac5;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae2a:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa0da;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d5ac4 & 1) == 0) {
                      iVar1 = 0x200d5ac5;
                    }
                    else {
LAB_0c3aa07a:
                      iVar1 = iRam200d5acc;
                      if (unaff_r5 == 0) goto LAB_0c3aae2a;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa0da;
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
                  goto LAB_0c3a9844;
                }
LAB_0c3aa0da:
                uVar6 = uRam200d6510;
                if ((bRam200d650c & 1) == 0) {
                  uVar6 = (uint)(bRam200d650c >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d650c & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa0f6;
                    }
                    iVar1 = 0x200d650d;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae16:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa1b0;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d650c & 1) == 0) {
                      iVar1 = 0x200d650d;
                    }
                    else {
LAB_0c3aa0f6:
                      iVar1 = iRam200d6514;
                      if (unaff_r5 == 0) goto LAB_0c3aae16;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa1b0;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x260);
                  func_0x0c45d2f4();
                  *puVar2 = 0x2c743078;
                  *(undefined1 *)(puVar2 + 0x90) = 0;
                  func_0x0c0781a8(puVar2 + 0x91,0x2c746484,4);
                  puVar2[0x96] = 0;
                  uVar4 = func_0x0c3b4d30(0x2c748b7a);
                  puVar2[0x94] = uVar4;
                  uVar4 = func_0x0c3b4d30(0x2c748b82);
                  puVar2[0x95] = uVar4;
                  goto LAB_0c3a9844;
                }
LAB_0c3aa1b0:
                uVar6 = uRam200d6474;
                if ((bRam200d6470 & 1) == 0) {
                  uVar6 = (uint)(bRam200d6470 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6470 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa1cc;
                    }
                    iVar1 = 0x200d6471;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae02:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa242;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6470 & 1) == 0) {
                      iVar1 = 0x200d6471;
                    }
                    else {
LAB_0c3aa1cc:
                      iVar1 = iRam200d6478;
                      if (unaff_r5 == 0) goto LAB_0c3aae02;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa242;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x270);
                  func_0x0c45d2f4();
                  *puVar2 = 0x2c74a208;
                  func_0x0c0781a8(puVar2 + 0x90,0x2c746484,4);
                  puVar2[0x9a] = 0;
                  uVar4 = func_0x0c3b4d30(0x2c748b7a);
                  puVar2[0x93] = uVar4;
                  uVar4 = func_0x0c3b4d30(0x2c748b82);
                  puVar2[0x97] = 0;
                  puVar2[0x98] = 0;
                  puVar2[0x95] = 1;
                  puVar2[0x96] = 1;
                  puVar2[0x94] = uVar4;
                  uVar9 = 3;
                  goto LAB_0c3a9b7e;
                }
LAB_0c3aa242:
                uVar6 = uRam200d642c;
                if ((bRam200d6428 & 1) == 0) {
                  uVar6 = (uint)(bRam200d6428 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6428 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa25e;
                    }
                    iVar1 = 0x200d6429;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadee:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa2a0;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6428 & 1) == 0) {
                      iVar1 = 0x200d6429;
                    }
                    else {
LAB_0c3aa25e:
                      iVar1 = iRam200d6430;
                      if (unaff_r5 == 0) goto LAB_0c3aadee;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa2a0;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c745050;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa2a0:
                uVar6 = uRam200d648c;
                if ((bRam200d6488 & 1) == 0) {
                  uVar6 = (uint)(bRam200d6488 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6488 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa2bc;
                    }
                    iVar1 = 0x200d6489;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadda:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa2fe;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6488 & 1) == 0) {
                      iVar1 = 0x200d6489;
                    }
                    else {
LAB_0c3aa2bc:
                      iVar1 = iRam200d6490;
                      if (unaff_r5 == 0) goto LAB_0c3aadda;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa2fe;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c7457d0;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa2fe:
                uVar6 = uRam200d64f8;
                if ((bRam200d64f4 & 1) == 0) {
                  uVar6 = (uint)(bRam200d64f4 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d64f4 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa31a;
                    }
                    iVar1 = 0x200d64f5;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadc6:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa390;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64f4 & 1) == 0) {
                      iVar1 = 0x200d64f5;
                    }
                    else {
LAB_0c3aa31a:
                      iVar1 = iRam200d64fc;
                      if (unaff_r5 == 0) goto LAB_0c3aadc6;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa390;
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
                uVar6 = uRam200d64ec;
                if ((bRam200d64e8 & 1) == 0) {
                  uVar6 = (uint)(bRam200d64e8 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d64e8 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa3ac;
                    }
                    iVar1 = 0x200d64e9;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadb2:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa46c;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64e8 & 1) == 0) {
                      iVar1 = 0x200d64e9;
                    }
                    else {
LAB_0c3aa3ac:
                      iVar1 = iRam200d64f0;
                      if (unaff_r5 == 0) goto LAB_0c3aadb2;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa46c;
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
                  uVar4 = 0x2c7447bc;
                  puVar2[0x93] = 0x3f800000;
                  puVar2[0x95] = 0x3f333333;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa46c:
                uVar6 = uRam200d5ad4;
                if ((bRam200d5ad0 & 1) == 0) {
                  uVar6 = (uint)(bRam200d5ad0 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d5ad0 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa488;
                    }
                    iVar1 = 0x200d5ad1;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad9e:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa4ea;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d5ad0 & 1) == 0) {
                      iVar1 = 0x200d5ad1;
                    }
                    else {
LAB_0c3aa488:
                      iVar1 = iRam200d5ad8;
                      if (unaff_r5 == 0) goto LAB_0c3aad9e;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa4ea;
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
                uVar6 = uRam200d64b0;
                if ((bRam200d64ac & 1) == 0) {
                  uVar6 = (uint)(bRam200d64ac >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d64ac & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa506;
                    }
                    iVar1 = 0x200d64ad;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad8a:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa562;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d64ac & 1) == 0) {
                      iVar1 = 0x200d64ad;
                    }
                    else {
LAB_0c3aa506:
                      iVar1 = iRam200d64b4;
                      if (unaff_r5 == 0) goto LAB_0c3aad8a;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa562;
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
                uVar6 = uRam200d6444;
                if ((bRam200d6440 & 1) == 0) {
                  uVar6 = (uint)(bRam200d6440 >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d6440 & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa57e;
                    }
                    iVar1 = 0x200d6441;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad78:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa5c0;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d6440 & 1) == 0) {
                      iVar1 = 0x200d6441;
                    }
                    else {
LAB_0c3aa57e:
                      iVar1 = iRam200d6448;
                      if (unaff_r5 == 0) goto LAB_0c3aad78;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa5c0;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c7469f8;
                  goto LAB_0c3a9e12;
                }
LAB_0c3aa5c0:
                uVar6 = uRam200d6450;
                if ((bRam200d644c & 1) == 0) {
                  uVar6 = (uint)(bRam200d644c >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d644c & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa5dc;
                    }
                    iVar1 = 0x200d644d;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad34:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa634;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d644c & 1) == 0) {
                      iVar1 = 0x200d644d;
                    }
                    else {
LAB_0c3aa5dc:
                      iVar1 = iRam200d6454;
                      if (unaff_r5 == 0) goto LAB_0c3aad34;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa634;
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
                uVar6 = uRam200d63c0;
                if ((bRam200d63bc & 1) == 0) {
                  uVar6 = (uint)(bRam200d63bc >> 1);
                }
                if (unaff_r4 == uVar6) {
                  if (unaff_r5 == 0) {
                    if ((bRam200d63bc & 1) != 0) {
                      pcVar3 = (char *)(unaff_r7 + 0xd);
                      goto LAB_0c3aa650;
                    }
                    iVar1 = 0x200d63bd;
                    pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad22:
                    pcVar7 = (char *)(iVar1 + -1);
                    pcVar10 = pcVar3 + unaff_r4;
                    for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                      pcVar7 = pcVar7 + 1;
                      if (*pcVar3 != *pcVar7) goto LAB_0c3aa694;
                    }
                  }
                  else {
                    pcVar3 = *(char **)(unaff_r7 + 0x14);
                    if ((bRam200d63bc & 1) == 0) {
                      iVar1 = 0x200d63bd;
                    }
                    else {
LAB_0c3aa650:
                      iVar1 = iRam200d63c4;
                      if (unaff_r5 == 0) goto LAB_0c3aad22;
                    }
                    iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                    if (iVar1 != 0) goto LAB_0c3aa694;
                  }
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
                  func_0x0c45d2f4();
                  uVar4 = 0x2c74403c;
LAB_0c3a9a0a:
                  *puVar2 = uVar4;
                  uVar4 = 0;
                  puVar2[0x90] = 0;
                }
                else {
LAB_0c3aa694:
                  uVar6 = uRam200d6414;
                  if ((bRam200d6410 & 1) == 0) {
                    uVar6 = (uint)(bRam200d6410 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d6410 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa6b0;
                      }
                      iVar1 = 0x200d6411;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad10:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aa740;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d6410 & 1) == 0) {
                        iVar1 = 0x200d6411;
                      }
                      else {
LAB_0c3aa6b0:
                        iVar1 = iRam200d6418;
                        if (unaff_r5 == 0) goto LAB_0c3aad10;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aa740;
                    }
                    puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
                    func_0x0c45d2f4();
                    uVar4 = 0x2c744ed0;
                    goto LAB_0c3a9a0a;
                  }
LAB_0c3aa740:
                  uVar6 = uRam200d60a4;
                  if ((bRam200d60a0 & 1) == 0) {
                    uVar6 = (uint)(bRam200d60a0 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d60a0 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa75e;
                      }
                      iVar1 = 0x200d60a1;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar10 != pcVar3; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aa804;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d60a0 & 1) == 0) {
                        iVar1 = 0x200d60a1;
                      }
                      else {
LAB_0c3aa75e:
                        iVar1 = iRam200d60a8;
                        if (unaff_r5 == 0) goto LAB_0c3aacfe;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aa804;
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
                  uVar6 = uRam200d6468;
                  if ((bRam200d6464 & 1) == 0) {
                    uVar6 = (uint)(bRam200d6464 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d6464 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa844;
                      }
                      iVar1 = 0x200d6465;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar10 != pcVar3; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aa864;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d6464 & 1) == 0) {
                        iVar1 = 0x200d6465;
                      }
                      else {
LAB_0c3aa844:
                        iVar1 = iRam200d646c;
                        if (unaff_r5 == 0) goto LAB_0c3aa84a;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aa864;
                    }
                    puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                    func_0x0c45d2f4();
                    uVar4 = 0x2c7454d0;
                    goto LAB_0c3a9e12;
                  }
LAB_0c3aa864:
                  uVar6 = uRam200d64d4;
                  if ((bRam200d64d0 & 1) == 0) {
                    uVar6 = (uint)(bRam200d64d0 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d64d0 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa880;
                      }
                      iVar1 = 0x200d64d1;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar10 != pcVar3; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aa8c4;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d64d0 & 1) == 0) {
                        iVar1 = 0x200d64d1;
                      }
                      else {
LAB_0c3aa880:
                        iVar1 = iRam200d64d8;
                        if (unaff_r5 == 0) goto LAB_0c3aa884;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aa8c4;
                    }
                    puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                    func_0x0c45d2f4();
                    uVar4 = 0x2c74a508;
                    goto LAB_0c3a9e12;
                  }
LAB_0c3aa8c4:
                  uVar6 = uRam200d63cc;
                  if ((bRam200d63c8 & 1) == 0) {
                    uVar6 = (uint)(bRam200d63c8 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d63c8 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa8e0;
                      }
                      iVar1 = 0x200d63c9;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar10 != pcVar3; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aa924;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d63c8 & 1) == 0) {
                        iVar1 = 0x200d63c9;
                      }
                      else {
LAB_0c3aa8e0:
                        iVar1 = iRam200d63d0;
                        if (unaff_r5 == 0) goto LAB_0c3aacd0;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aa924;
                    }
                    puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                    func_0x0c45d2f4();
                    uVar4 = 0x2c742880;
                    goto LAB_0c3a9e12;
                  }
LAB_0c3aa924:
                  uVar6 = uRam200d64bc;
                  if ((bRam200d64b8 & 1) == 0) {
                    uVar6 = (uint)(bRam200d64b8 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d64b8 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa940;
                      }
                      iVar1 = 0x200d64b9;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar10 != pcVar3; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aa984;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d64b8 & 1) == 0) {
                        iVar1 = 0x200d64b9;
                      }
                      else {
LAB_0c3aa940:
                        iVar1 = iRam200d64c0;
                        if (unaff_r5 == 0) goto LAB_0c3aa944;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aa984;
                    }
                    puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
                    func_0x0c45d2f4();
                    uVar4 = 0x2c74463c;
                    goto LAB_0c3a9e12;
                  }
LAB_0c3aa984:
                  uVar6 = uRam200d63fc;
                  if ((bRam200d63f8 & 1) == 0) {
                    uVar6 = (uint)(bRam200d63f8 >> 1);
                  }
                  if (unaff_r4 == uVar6) {
                    if (unaff_r5 == 0) {
                      if ((bRam200d63f8 & 1) != 0) {
                        pcVar3 = (char *)(unaff_r7 + 0xd);
                        goto LAB_0c3aa9a2;
                      }
                      iVar1 = 0x200d63f9;
                      pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                      pcVar7 = (char *)(iVar1 + -1);
                      pcVar10 = pcVar3 + unaff_r4;
                      for (; pcVar10 != pcVar3; pcVar3 = pcVar3 + 1) {
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar3 != *pcVar7) goto LAB_0c3aaa72;
                      }
                    }
                    else {
                      pcVar3 = *(char **)(unaff_r7 + 0x14);
                      if ((bRam200d63f8 & 1) == 0) {
                        iVar1 = 0x200d63f9;
                      }
                      else {
LAB_0c3aa9a2:
                        iVar1 = iRam200d6400;
                        if (unaff_r5 == 0) goto LAB_0c3aacb0;
                      }
                      iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                      if (iVar1 != 0) goto LAB_0c3aaa64;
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
                    iVar1 = unaff_r7 + 0xd;
                  }
                  else {
LAB_0c3aaa64:
                    iVar1 = *(int *)(unaff_r7 + 0x14);
                  }
                  func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar1);
                  puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
                  func_0x0c45d2f4();
                  *puVar2 = 0x2c745af0;
                  puVar2[0x90] = 0;
                  uVar4 = 0xffffffff;
                }
                puVar2[0x91] = uVar4;
                puVar2[0x92] = uVar4;
                goto LAB_0c3a9844;
              }
              if (unaff_r5 == 0) {
                if ((bRam200d6404 & 1) != 0) {
                  pcVar3 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3a9f9a;
                }
                iVar1 = 0x200d6405;
                pcVar3 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae52:
                pcVar7 = (char *)(iVar1 + -1);
                pcVar10 = pcVar3 + unaff_r4;
                for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) goto LAB_0c3a9fdc;
                }
              }
              else {
                pcVar3 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6404 & 1) == 0) {
                  iVar1 = 0x200d6405;
                }
                else {
LAB_0c3a9f9a:
                  iVar1 = iRam200d640c;
                  if (unaff_r5 == 0) goto LAB_0c3aae52;
                }
                iVar1 = func_0x0c06ee02(pcVar3,iVar1);
                if (iVar1 != 0) goto LAB_0c3a9fdc;
              }
              puVar2 = (undefined4 *)func_0x0c4916d8(0x240);
              func_0x0c45d2f4();
              uVar4 = 0x2c74433c;
            }
LAB_0c3a9e12:
            *puVar2 = uVar4;
          }
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar5 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar5 = 0x2c745650;
  puVar5[0x90] = puVar2;
  puVar5[0x93] = 0;
  puVar5[0x94] = 0;
  puVar5[0x91] = 0;
  *(undefined1 *)(puVar5 + 0x92) = 1;
  iVar1 = puVar5[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar5;
  uVar6 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar14 = *(uint *)(iVar1 + 0x3c);
  puVar2 = puVar5;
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
    piVar11 = *(int **)(*(int *)(iVar1 + 0x38) + unaff_r8 * 4);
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
  piVar11 = (int *)func_0x0c4916d8(0xc);
  piVar11[1] = uVar6;
  piVar11[2] = (int)puVar5;
  *piVar11 = 0;
  fVar15 = (float)(*(int *)(iVar1 + 0x44) + 1);
  fVar16 = (float)uVar14 * *(float *)(iVar1 + 0x48);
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
    fVar15 = (float)func_0x0c488238(fVar15 / *(float *)(iVar1 + 0x48));
    uVar14 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar14 < uVar8) {
      uVar14 = uVar8;
    }
    if (uVar14 == 1) {
      uVar14 = 2;
    }
    else if ((uVar14 - 1 & uVar14) != 0) {
      uVar14 = func_0x0c07c8dc(uVar14);
    }
    uVar8 = *(uint *)(iVar1 + 0x3c);
    if (uVar8 < uVar14) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar1 + 0x38,uVar14);
    }
    else if (uVar14 < uVar8) {
      fVar15 = (float)*(uint *)(iVar1 + 0x44) / *(float *)(iVar1 + 0x48);
      if ((uVar8 < 3) || ((uVar8 - 1 & uVar8) != 0)) {
        fVar15 = (float)func_0x0c488238(fVar15);
        uVar12 = func_0x0c07c8dc((uint)(0.0 < fVar15) * (int)fVar15);
      }
      else {
        fVar15 = (float)func_0x0c488238(fVar15);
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
    uVar14 = *(uint *)(iVar1 + 0x3c);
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
  piVar13 = *(int **)(*(int *)(iVar1 + 0x38) + unaff_r8 * 4);
  if (piVar13 == (int *)0x0) {
    *piVar11 = *(int *)(iVar1 + 0x40);
    *(int **)(iVar1 + 0x40) = piVar11;
    *(int *)(*(int *)(iVar1 + 0x38) + unaff_r8 * 4) = iVar1 + 0x40;
    if (*piVar11 != 0) {
      uVar6 = *(uint *)(*piVar11 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
      }
      *(int **)(*(int *)(iVar1 + 0x38) + uVar6 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar13;
    *piVar13 = (int)piVar11;
  }
  *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return puVar2;
}


