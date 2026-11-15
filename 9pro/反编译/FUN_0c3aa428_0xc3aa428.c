//  @ 0xc3aa428  (thumb)

undefined4 * FUN_0c3aa428(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 unaff_r4;
  uint uVar13;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  float fVar14;
  float fVar15;
  
  *(undefined4 *)(param_1 + 0x48) = unaff_r4;
  uVar7 = (uint)*(ushort *)(param_1 + 0x1c);
  *(int *)(unaff_r6 + 0x44) = param_2;
  *(undefined4 *)(unaff_r5 + 0x40) = 0xd;
  *(undefined4 *)(uVar7 + param_2) = 0xd;
  *(int *)(unaff_r5 + 0x40) = param_2;
  *(undefined4 *)(param_2 + 0x48) = 0xd;
  *(int *)(param_2 + 0x48) = param_2;
  *(undefined4 *)(unaff_r6 + 0x4c) = unaff_r4;
  uVar13 = *(uint *)(uVar7 + 0x5c);
  *(int *)(unaff_r6 + 0x4c) = unaff_r5;
  *(undefined4 *)(unaff_r5 + 0x4c) = 0xd;
  (*(code *)(unaff_r7 + -0x33))(0xd,param_2,uVar7,param_4 + 0x33);
  *(undefined4 *)(unaff_r5 + 0x4c) = extraout_r1;
  uVar7 = uRam200d5ad4;
  if ((bRam200d5ad0 & 1) == 0) {
    uVar7 = (uint)(bRam200d5ad0 >> 1);
  }
  if (uVar13 == uVar7) {
    if (unaff_r5 == 0) {
      if ((bRam200d5ad0 & 1) != 0) {
        pcVar1 = (char *)(unaff_r7 + -0x26);
        goto LAB_0c3aa488;
      }
      iVar2 = 0x200d5ad1;
      pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aad9e:
      pcVar5 = (char *)(iVar2 + -1);
      pcVar9 = pcVar1 + uVar13;
      for (; pcVar1 != pcVar9; pcVar1 = pcVar1 + 1) {
        pcVar5 = pcVar5 + 1;
        if (*pcVar1 != *pcVar5) goto LAB_0c3aa4ea;
      }
    }
    else {
      pcVar1 = *(char **)(unaff_r7 + -0x1f);
      if ((bRam200d5ad0 & 1) == 0) {
        iVar2 = 0x200d5ad1;
      }
      else {
LAB_0c3aa488:
        iVar2 = iRam200d5ad8;
        if (unaff_r5 == 0) goto LAB_0c3aad9e;
      }
      iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
      if (iVar2 != 0) goto LAB_0c3aa4ea;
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
  }
  else {
LAB_0c3aa4ea:
    uVar7 = uRam200d64b0;
    if ((bRam200d64ac & 1) == 0) {
      uVar7 = (uint)(bRam200d64ac >> 1);
    }
    if (uVar13 == uVar7) {
      if (unaff_r5 == 0) {
        if ((bRam200d64ac & 1) != 0) {
          pcVar1 = (char *)(unaff_r7 + -0x26);
          goto LAB_0c3aa506;
        }
        iVar2 = 0x200d64ad;
        pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aad8a:
        pcVar5 = (char *)(iVar2 + -1);
        pcVar9 = pcVar1 + uVar13;
        for (; pcVar1 != pcVar9; pcVar1 = pcVar1 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar1 != *pcVar5) goto LAB_0c3aa562;
        }
      }
      else {
        pcVar1 = *(char **)(unaff_r7 + -0x1f);
        if ((bRam200d64ac & 1) == 0) {
          iVar2 = 0x200d64ad;
        }
        else {
LAB_0c3aa506:
          iVar2 = iRam200d64b4;
          if (unaff_r5 == 0) goto LAB_0c3aad8a;
        }
        iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
        if (iVar2 != 0) goto LAB_0c3aa562;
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
    }
    else {
LAB_0c3aa562:
      uVar7 = uRam200d6444;
      if ((bRam200d6440 & 1) == 0) {
        uVar7 = (uint)(bRam200d6440 >> 1);
      }
      if (uVar13 == uVar7) {
        if (unaff_r5 == 0) {
          if ((bRam200d6440 & 1) != 0) {
            pcVar1 = (char *)(unaff_r7 + -0x26);
            goto LAB_0c3aa57e;
          }
          iVar2 = 0x200d6441;
          pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aad78:
          pcVar5 = (char *)(iVar2 + -1);
          pcVar9 = pcVar1 + uVar13;
          for (; pcVar1 != pcVar9; pcVar1 = pcVar1 + 1) {
            pcVar5 = pcVar5 + 1;
            if (*pcVar1 != *pcVar5) goto LAB_0c3aa5c0;
          }
        }
        else {
          pcVar1 = *(char **)(unaff_r7 + -0x1f);
          if ((bRam200d6440 & 1) == 0) {
            iVar2 = 0x200d6441;
          }
          else {
LAB_0c3aa57e:
            iVar2 = iRam200d6448;
            if (unaff_r5 == 0) goto LAB_0c3aad78;
          }
          iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
          if (iVar2 != 0) goto LAB_0c3aa5c0;
        }
        puVar3 = (undefined4 *)func_0x0c4916d8(0x240);
        func_0x0c45d2f4();
        uVar8 = 0x2c7469f8;
LAB_0c3a9e12:
        *puVar3 = uVar8;
      }
      else {
LAB_0c3aa5c0:
        uVar7 = uRam200d6450;
        if ((bRam200d644c & 1) == 0) {
          uVar7 = (uint)(bRam200d644c >> 1);
        }
        if (uVar13 == uVar7) {
          if (unaff_r5 == 0) {
            if ((bRam200d644c & 1) != 0) {
              pcVar1 = (char *)(unaff_r7 + -0x26);
              goto LAB_0c3aa5dc;
            }
            iVar2 = 0x200d644d;
            pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aad34:
            pcVar5 = (char *)(iVar2 + -1);
            pcVar9 = pcVar1 + uVar13;
            for (; pcVar1 != pcVar9; pcVar1 = pcVar1 + 1) {
              pcVar5 = pcVar5 + 1;
              if (*pcVar1 != *pcVar5) goto LAB_0c3aa634;
            }
          }
          else {
            pcVar1 = *(char **)(unaff_r7 + -0x1f);
            if ((bRam200d644c & 1) == 0) {
              iVar2 = 0x200d644d;
            }
            else {
LAB_0c3aa5dc:
              iVar2 = iRam200d6454;
              if (unaff_r5 == 0) goto LAB_0c3aad34;
            }
            iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
            if (iVar2 != 0) goto LAB_0c3aa634;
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
        }
        else {
LAB_0c3aa634:
          uVar7 = uRam200d63c0;
          if ((bRam200d63bc & 1) == 0) {
            uVar7 = (uint)(bRam200d63bc >> 1);
          }
          if (uVar13 == uVar7) {
            if (unaff_r5 == 0) {
              if ((bRam200d63bc & 1) != 0) {
                pcVar1 = (char *)(unaff_r7 + -0x26);
                goto LAB_0c3aa650;
              }
              iVar2 = 0x200d63bd;
              pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aad22:
              pcVar5 = (char *)(iVar2 + -1);
              pcVar9 = pcVar1 + uVar13;
              for (; pcVar1 != pcVar9; pcVar1 = pcVar1 + 1) {
                pcVar5 = pcVar5 + 1;
                if (*pcVar1 != *pcVar5) goto LAB_0c3aa694;
              }
            }
            else {
              pcVar1 = *(char **)(unaff_r7 + -0x1f);
              if ((bRam200d63bc & 1) == 0) {
                iVar2 = 0x200d63bd;
              }
              else {
LAB_0c3aa650:
                iVar2 = iRam200d63c4;
                if (unaff_r5 == 0) goto LAB_0c3aad22;
              }
              iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
              if (iVar2 != 0) goto LAB_0c3aa694;
            }
            puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
            func_0x0c45d2f4();
            uVar8 = 0x2c74403c;
LAB_0c3a9a0a:
            *puVar3 = uVar8;
            uVar8 = 0;
            puVar3[0x90] = 0;
          }
          else {
LAB_0c3aa694:
            uVar7 = uRam200d6414;
            if ((bRam200d6410 & 1) == 0) {
              uVar7 = (uint)(bRam200d6410 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d6410 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa6b0;
                }
                iVar2 = 0x200d6411;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aad10:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar1 != pcVar9; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aa740;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
                if ((bRam200d6410 & 1) == 0) {
                  iVar2 = 0x200d6411;
                }
                else {
LAB_0c3aa6b0:
                  iVar2 = iRam200d6418;
                  if (unaff_r5 == 0) goto LAB_0c3aad10;
                }
                iVar2 = func_0x0c06ee02(pcVar1,iVar2,uVar13);
                if (iVar2 != 0) goto LAB_0c3aa740;
              }
              puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
              func_0x0c45d2f4();
              uVar8 = 0x2c744ed0;
              goto LAB_0c3a9a0a;
            }
LAB_0c3aa740:
            uVar7 = uRam200d60a4;
            if ((bRam200d60a0 & 1) == 0) {
              uVar7 = (uint)(bRam200d60a0 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d60a0 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa75e;
                }
                iVar2 = 0x200d60a1;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aacfe:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aa804;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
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
            uVar7 = uRam200d6468;
            if ((bRam200d6464 & 1) == 0) {
              uVar7 = (uint)(bRam200d6464 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d6464 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa844;
                }
                iVar2 = 0x200d6465;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aa84a:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aa864;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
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
              func_0x0c45d2f4();
              uVar8 = 0x2c7454d0;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa864:
            uVar7 = uRam200d64d4;
            if ((bRam200d64d0 & 1) == 0) {
              uVar7 = (uint)(bRam200d64d0 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d64d0 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa880;
                }
                iVar2 = 0x200d64d1;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aa884:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aa8c4;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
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
              func_0x0c45d2f4();
              uVar8 = 0x2c74a508;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa8c4:
            uVar7 = uRam200d63cc;
            if ((bRam200d63c8 & 1) == 0) {
              uVar7 = (uint)(bRam200d63c8 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d63c8 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa8e0;
                }
                iVar2 = 0x200d63c9;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aacd0:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aa924;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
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
              func_0x0c45d2f4();
              uVar8 = 0x2c742880;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa924:
            uVar7 = uRam200d64bc;
            if ((bRam200d64b8 & 1) == 0) {
              uVar7 = (uint)(bRam200d64b8 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d64b8 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa940;
                }
                iVar2 = 0x200d64b9;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aa944:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aa984;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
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
              func_0x0c45d2f4();
              uVar8 = 0x2c74463c;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa984:
            uVar7 = uRam200d63fc;
            if ((bRam200d63f8 & 1) == 0) {
              uVar7 = (uint)(bRam200d63f8 >> 1);
            }
            if (uVar13 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d63f8 & 1) != 0) {
                  pcVar1 = (char *)(unaff_r7 + -0x26);
                  goto LAB_0c3aa9a2;
                }
                iVar2 = 0x200d63f9;
                pcVar1 = (char *)(unaff_r7 + -0x26);
LAB_0c3aacb0:
                pcVar5 = (char *)(iVar2 + -1);
                pcVar9 = pcVar1 + uVar13;
                for (; pcVar9 != pcVar1; pcVar1 = pcVar1 + 1) {
                  pcVar5 = pcVar5 + 1;
                  if (*pcVar1 != *pcVar5) goto LAB_0c3aaa72;
                }
              }
              else {
                pcVar1 = *(char **)(unaff_r7 + -0x1f);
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
              iVar2 = unaff_r7 + -0x26;
            }
            else {
LAB_0c3aaa64:
              iVar2 = *(int *)(unaff_r7 + -0x1f);
            }
            func_0x0c06a09c(0x2c748b97,0x2c748b8a,iVar2);
            puVar3 = (undefined4 *)func_0x0c4916d8(0x250);
            func_0x0c45d2f4();
            *puVar3 = 0x2c745af0;
            puVar3[0x90] = 0;
            uVar8 = 0xffffffff;
          }
          puVar3[0x91] = uVar8;
          puVar3[0x92] = uVar8;
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar4 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar4 = 0x2c745650;
  puVar4[0x90] = puVar3;
  puVar4[0x93] = 0;
  puVar4[0x94] = 0;
  puVar4[0x91] = 0;
  *(undefined1 *)(puVar4 + 0x92) = 1;
  iVar2 = puVar4[1];
  *(undefined4 **)(unaff_r7 + -0x2b) = puVar4;
  uVar7 = func_0x0c452ae0(unaff_r7 + -0x2b,4);
  uVar13 = *(uint *)(iVar2 + 0x3c);
  puVar3 = puVar4;
  if (uVar13 != 0) {
    uVar6 = uVar13 - 1;
    if ((uVar13 & uVar6) == 0) {
      unaff_r8 = uVar7 & uVar6;
    }
    else {
      unaff_r8 = uVar7;
      if (uVar13 <= uVar7) {
        unaff_r8 = uVar7 - uVar13 * (uVar7 / uVar13);
      }
    }
    piVar10 = *(int **)(*(int *)(iVar2 + 0x38) + unaff_r8 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar7 != uVar11) {
          if ((uVar13 & uVar6) == 0) {
            uVar11 = uVar11 & uVar6;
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
  piVar10[1] = uVar7;
  piVar10[2] = (int)puVar4;
  *piVar10 = 0;
  fVar14 = (float)(*(int *)(iVar2 + 0x44) + 1);
  fVar15 = (float)uVar13 * *(float *)(iVar2 + 0x48);
  if ((fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) || (uVar13 == 0)) {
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
    fVar14 = (float)func_0x0c488238(fVar14 / *(float *)(iVar2 + 0x48));
    uVar13 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar13 < uVar6) {
      uVar13 = uVar6;
    }
    if (uVar13 == 1) {
      uVar13 = 2;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar13 = func_0x0c07c8dc(uVar13);
    }
    uVar6 = *(uint *)(iVar2 + 0x3c);
    if (uVar6 < uVar13) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar2 + 0x38,uVar13);
    }
    else if (uVar13 < uVar6) {
      fVar14 = (float)*(uint *)(iVar2 + 0x44) / *(float *)(iVar2 + 0x48);
      if ((uVar6 < 3) || ((uVar6 - 1 & uVar6) != 0)) {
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
      if (uVar13 < uVar6) goto LAB_0c3aabaa;
    }
    uVar13 = *(uint *)(iVar2 + 0x3c);
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_r8 = uVar7 & uVar13 - 1;
    }
    else {
      unaff_r8 = uVar7;
      if (uVar13 <= uVar7) {
        unaff_r8 = uVar7 - uVar13 * (uVar7 / uVar13);
      }
    }
  }
  piVar12 = *(int **)(*(int *)(iVar2 + 0x38) + unaff_r8 * 4);
  if (piVar12 == (int *)0x0) {
    *piVar10 = *(int *)(iVar2 + 0x40);
    *(int **)(iVar2 + 0x40) = piVar10;
    *(int *)(*(int *)(iVar2 + 0x38) + unaff_r8 * 4) = iVar2 + 0x40;
    if (*piVar10 != 0) {
      uVar7 = *(uint *)(*piVar10 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar7 = uVar7 & uVar13 - 1;
      }
      else if (uVar13 <= uVar7) {
        uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
      }
      *(int **)(*(int *)(iVar2 + 0x38) + uVar7 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + -0x27);
  return puVar3;
}


