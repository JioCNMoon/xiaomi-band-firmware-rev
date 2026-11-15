//  @ 0xc3a9630  (thumb)

undefined4 * FUN_0c3a9630(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint unaff_r8;
  float fVar18;
  float fVar19;
  undefined4 *puStack_38;
  byte bStack_34;
  char acStack_33 [3];
  uint uStack_30;
  char *pcStack_2c;
  
  uVar4 = func_0x0c434888(param_2);
  func_0x0c0781a8(&bStack_34,param_2,uVar4);
  uVar9 = uStack_30;
  if ((bStack_34 & 1) == 0) {
    uVar9 = (uint)(bStack_34 >> 1);
  }
  uVar17 = uRam200d6438;
  if ((bRam200d6434 & 1) == 0) {
    uVar17 = (uint)(bRam200d6434 >> 1);
  }
  if (uVar9 == uVar17) {
    if ((bStack_34 & 1) == 0) {
      if ((bRam200d6434 & 1) != 0) {
        pcVar7 = acStack_33;
        goto LAB_0c3a9676;
      }
      iVar5 = 0x200d6435;
      pcVar7 = acStack_33;
LAB_0c3aaf86:
      pcVar10 = (char *)(iVar5 + -1);
      pcVar13 = pcVar7 + uVar9;
      for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
        pcVar10 = pcVar10 + 1;
        if (*pcVar7 != *pcVar10) goto LAB_0c3a96c0;
      }
    }
    else {
      pcVar7 = pcStack_2c;
      if ((bRam200d6434 & 1) == 0) {
        iVar5 = 0x200d6435;
      }
      else {
LAB_0c3a9676:
        iVar5 = iRam200d643c;
        if ((bStack_34 & 1) == 0) goto LAB_0c3aaf86;
      }
      iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
      if (iVar5 != 0) goto LAB_0c3a96c0;
    }
    puVar6 = (undefined4 *)func_0x0c4916d8(0x248);
    func_0x0c45d2f4(puVar6,param_1);
    uVar4 = 0x2c746878;
LAB_0c3a9698:
    *puVar6 = uVar4;
    puVar6[0x90] = 0;
    goto LAB_0c3a9844;
  }
LAB_0c3a96c0:
  uVar17 = uRam200d5efc;
  if ((bRam200d5ef8 & 1) == 0) {
    uVar17 = (uint)(bRam200d5ef8 >> 1);
  }
  if (uVar9 == uVar17) {
    if ((bStack_34 & 1) == 0) {
      if ((bRam200d5ef8 & 1) != 0) {
        pcVar7 = acStack_33;
        goto LAB_0c3a96dc;
      }
      iVar5 = 0x200d5ef9;
      pcVar7 = acStack_33;
LAB_0c3aaf72:
      pcVar10 = (char *)(iVar5 + -1);
      pcVar13 = pcVar7 + uVar9;
      for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
        pcVar10 = pcVar10 + 1;
        if (*pcVar7 != *pcVar10) goto LAB_0c3a972a;
      }
    }
    else {
      pcVar7 = pcStack_2c;
      if ((bRam200d5ef8 & 1) == 0) {
        iVar5 = 0x200d5ef9;
      }
      else {
LAB_0c3a96dc:
        iVar5 = iRam200d5f00;
        if ((bStack_34 & 1) == 0) goto LAB_0c3aaf72;
      }
      iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
      if (iVar5 != 0) goto LAB_0c3a972a;
    }
LAB_0c3a96ec:
    puVar6 = (undefined4 *)func_0x0c4916d8(0x250);
    func_0x0c45d2f4(puVar6,param_1);
    *puVar6 = 0x2c745af0;
    puVar6[0x90] = 0;
    uVar4 = 0xffffffff;
LAB_0c3a9a12:
    puVar6[0x91] = uVar4;
    puVar6[0x92] = uVar4;
  }
  else {
LAB_0c3a972a:
    uVar17 = uRam200d5ef0;
    if ((bRam200d5eec & 1) == 0) {
      uVar17 = (uint)(bRam200d5eec >> 1);
    }
    if (uVar9 == uVar17) {
      if ((bStack_34 & 1) == 0) {
        if ((bRam200d5eec & 1) != 0) {
          pcVar7 = acStack_33;
          goto LAB_0c3a9746;
        }
        iVar5 = 0x200d5eed;
        pcVar7 = acStack_33;
LAB_0c3a974a:
        pcVar10 = (char *)(iVar5 + -1);
        pcVar13 = pcVar7 + uVar9;
        for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
          pcVar10 = pcVar10 + 1;
          if (*pcVar7 != *pcVar10) goto LAB_0c3a97a8;
        }
      }
      else {
        pcVar7 = pcStack_2c;
        if ((bRam200d5eec & 1) == 0) {
          iVar5 = 0x200d5eed;
        }
        else {
LAB_0c3a9746:
          iVar5 = iRam200d5ef4;
          if ((bStack_34 & 1) == 0) goto LAB_0c3a974a;
        }
        iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
        if (iVar5 != 0) goto LAB_0c3a97a8;
      }
      puVar6 = (undefined4 *)func_0x0c4916d8(0x268);
      func_0x0c45d2f4(puVar6,param_1);
      *puVar6 = 0x2c7451d0;
      uVar4 = 0xffffffff;
      puVar6[0x90] = 0;
      puVar6[0x91] = 0xffffffff;
      puVar6[0x94] = 0xffffffff;
      puVar6[0x95] = 0xffffffff;
      puVar6[0x92] = 0xffffffff;
      *(undefined2 *)(puVar6 + 0x93) = 0;
      puVar6[0x96] = 0xffffffff;
LAB_0c3a978e:
      puVar6[0x97] = uVar4;
    }
    else {
LAB_0c3a97a8:
      uVar17 = uRam200d5ee4;
      if ((bRam200d5ee0 & 1) == 0) {
        uVar17 = (uint)(bRam200d5ee0 >> 1);
      }
      if (uVar9 == uVar17) {
        if ((bStack_34 & 1) == 0) {
          if ((bRam200d5ee0 & 1) != 0) {
            pcVar7 = acStack_33;
            goto LAB_0c3a97c6;
          }
          iVar5 = 0x200d5ee1;
          pcVar7 = acStack_33;
LAB_0c3aaf4e:
          pcVar10 = (char *)(iVar5 + -1);
          pcVar13 = pcVar7 + uVar9;
          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
            pcVar10 = pcVar10 + 1;
            if (*pcVar7 != *pcVar10) goto LAB_0c3a9872;
          }
        }
        else {
          pcVar7 = pcStack_2c;
          if ((bRam200d5ee0 & 1) == 0) {
            iVar5 = 0x200d5ee1;
          }
          else {
LAB_0c3a97c6:
            iVar5 = iRam200d5ee8;
            if ((bStack_34 & 1) == 0) goto LAB_0c3aaf4e;
          }
          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
          if (iVar5 != 0) goto LAB_0c3a9872;
        }
        puVar6 = (undefined4 *)func_0x0c4916d8(0x2a8);
        func_0x0c45d2f4(puVar6,param_1);
        *puVar6 = 0x2c744d50;
        *(undefined2 *)(puVar6 + 0x96) = 0x100;
        *(undefined1 *)(puVar6 + 0x98) = 1;
        puVar6[0x9e] = 0x3f800000;
        puVar6[0x90] = 0;
        puVar6[0x91] = 0;
        uVar3 = uRam2c749cd8;
        uVar2 = uRam2c749cd4;
        uVar1 = uRam2c749cd0;
        uVar4 = uRam2c749ccc;
        puVar6[0x92] = 0;
        puVar6[0x93] = 0;
        puVar6[0x94] = 0;
        puVar6[0x95] = 0;
        puVar6[0x99] = 0;
        puVar6[0x9a] = 0;
        puVar6[0x9b] = 0;
        puVar6[0x9c] = 0;
        puVar6[0x97] = 0;
        puVar6[0x9d] = 0;
        *(undefined1 *)(puVar6 + 0x9f) = 0;
        puVar6[0xa0] = uVar4;
        puVar6[0xa1] = uVar1;
        puVar6[0xa2] = uVar2;
        puVar6[0xa3] = uVar3;
        uVar4 = uRam2c749ce0;
        puVar6[0xa4] = uRam2c749cdc;
        puVar6[0xa5] = uVar4;
        puVar6[0xa6] = 0;
        puVar6[0xa7] = 0;
        puVar6[0xa8] = 0;
        puVar6[0xa9] = 0;
      }
      else {
LAB_0c3a9872:
        uVar17 = uRam200d64e0;
        if ((bRam200d64dc & 1) == 0) {
          uVar17 = (uint)(bRam200d64dc >> 1);
        }
        if (uVar9 == uVar17) {
          if ((bStack_34 & 1) == 0) {
            if ((bRam200d64dc & 1) != 0) {
              pcVar7 = acStack_33;
              goto LAB_0c3a988e;
            }
            iVar5 = 0x200d64dd;
            pcVar7 = acStack_33;
LAB_0c3aaf3a:
            pcVar10 = (char *)(iVar5 + -1);
            pcVar13 = pcVar7 + uVar9;
            for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
              pcVar10 = pcVar10 + 1;
              if (*pcVar7 != *pcVar10) goto LAB_0c3a9948;
            }
          }
          else {
            pcVar7 = pcStack_2c;
            if ((bRam200d64dc & 1) == 0) {
              iVar5 = 0x200d64dd;
            }
            else {
LAB_0c3a988e:
              iVar5 = iRam200d64e4;
              if ((bStack_34 & 1) == 0) goto LAB_0c3aaf3a;
            }
            iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
            if (iVar5 != 0) goto LAB_0c3a9948;
          }
          puVar6 = (undefined4 *)func_0x0c4916d8(0x270);
          func_0x0c45d2f4(puVar6,param_1);
          *puVar6 = 0x2c74a688;
          puVar6[0x90] = 0;
          puVar6[0x91] = 0;
          puVar6[0x93] = 0;
          puVar6[0x94] = 0;
          puVar6[0x95] = 0;
          puVar6[0x96] = 0;
          puVar6[0x97] = 0;
          puVar6[0x98] = 0xffffffff;
          *(undefined2 *)(puVar6 + 0x99) = 0x100;
          puVar6[0x9a] = 100;
          *(undefined1 *)(puVar6 + 0x92) = 2;
          *(undefined1 *)(puVar6 + 0x9b) = 1;
        }
        else {
LAB_0c3a9948:
          uVar17 = uRam200d5bf4;
          if ((bRam200d5bf0 & 1) == 0) {
            uVar17 = (uint)(bRam200d5bf0 >> 1);
          }
          if (uVar9 == uVar17) {
            if ((bStack_34 & 1) == 0) {
              if ((bRam200d5bf0 & 1) != 0) {
                pcVar7 = acStack_33;
                goto LAB_0c3a9964;
              }
              iVar5 = 0x200d5bf1;
              pcVar7 = acStack_33;
LAB_0c3a9968:
              pcVar10 = (char *)(iVar5 + -1);
              pcVar13 = pcVar7 + uVar9;
              for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                pcVar10 = pcVar10 + 1;
                if (*pcVar7 != *pcVar10) goto LAB_0c3a99cc;
              }
            }
            else {
              pcVar7 = pcStack_2c;
              if ((bRam200d5bf0 & 1) == 0) {
                iVar5 = 0x200d5bf1;
              }
              else {
LAB_0c3a9964:
                iVar5 = iRam200d5bf8;
                if ((bStack_34 & 1) == 0) goto LAB_0c3a9968;
              }
              iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
              if (iVar5 != 0) goto LAB_0c3a99cc;
            }
            puVar6 = (undefined4 *)func_0x0c4916d8(0x268);
            func_0x0c45d2f4(puVar6,param_1);
            *puVar6 = 0x2c7434dc;
            puVar6[0x97] = 1;
            puVar6[0x90] = 0;
            puVar6[0x91] = 0;
            puVar6[0x92] = 0;
            puVar6[0x93] = 0;
            puVar6[0x94] = 0;
            puVar6[0x95] = 0;
            *(undefined1 *)(puVar6 + 0x96) = 0;
            *(undefined1 *)(puVar6 + 0x98) = 0;
            *(undefined2 *)(puVar6 + 0x99) = 0;
            *(undefined1 *)((int)puVar6 + 0x266) = 0;
          }
          else {
LAB_0c3a99cc:
            uVar17 = uRam200d6498;
            if ((bRam200d6494 & 1) == 0) {
              uVar17 = (uint)(bRam200d6494 >> 1);
            }
            if (uVar9 == uVar17) {
              if ((bStack_34 & 1) == 0) {
                if ((bRam200d6494 & 1) != 0) {
                  pcVar7 = acStack_33;
                  goto LAB_0c3a99e8;
                }
                iVar5 = 0x200d6495;
                pcVar7 = acStack_33;
LAB_0c3aaf16:
                pcVar10 = (char *)(iVar5 + -1);
                pcVar13 = pcVar7 + uVar9;
                for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar7 != *pcVar10) goto LAB_0c3a9a36;
                }
              }
              else {
                pcVar7 = pcStack_2c;
                if ((bRam200d6494 & 1) == 0) {
                  iVar5 = 0x200d6495;
                }
                else {
LAB_0c3a99e8:
                  iVar5 = iRam200d649c;
                  if ((bStack_34 & 1) == 0) goto LAB_0c3aaf16;
                }
                iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                if (iVar5 != 0) goto LAB_0c3a9a36;
              }
              puVar6 = (undefined4 *)func_0x0c4916d8(0x250);
              func_0x0c45d2f4(puVar6,param_1);
              uVar4 = 0x2c742bf8;
LAB_0c3a9a0a:
              *puVar6 = uVar4;
              uVar4 = 0;
              puVar6[0x90] = 0;
              goto LAB_0c3a9a12;
            }
LAB_0c3a9a36:
            uVar17 = uRam200d64c8;
            if ((bRam200d64c4 & 1) == 0) {
              uVar17 = (uint)(bRam200d64c4 >> 1);
            }
            if (uVar9 == uVar17) {
              if ((bStack_34 & 1) == 0) {
                if ((bRam200d64c4 & 1) != 0) {
                  pcVar7 = acStack_33;
                  goto LAB_0c3a9aa4;
                }
                iVar5 = 0x200d64c5;
                pcVar7 = acStack_33;
LAB_0c3a9aaa:
                pcVar10 = (char *)(iVar5 + -1);
                pcVar13 = pcVar7 + uVar9;
                for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                  pcVar10 = pcVar10 + 1;
                  if (*pcVar7 != *pcVar10) goto LAB_0c3a9ac4;
                }
              }
              else {
                pcVar7 = pcStack_2c;
                if ((bRam200d64c4 & 1) == 0) {
                  iVar5 = 0x200d64c5;
                }
                else {
LAB_0c3a9aa4:
                  iVar5 = iRam200d64cc;
                  if ((bStack_34 & 1) == 0) goto LAB_0c3a9aaa;
                }
                iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                if (iVar5 != 0) goto LAB_0c3a9ac4;
              }
              puVar6 = (undefined4 *)func_0x0c4916d8(0x278);
              func_0x0c45d2f4(puVar6,param_1);
              *puVar6 = 0x2c742ef8;
              puVar6[0x91] = 0;
              puVar6[0x92] = 0;
              puVar6[0x93] = 0;
              puVar6[0x94] = 0;
              puVar6[0x95] = 0;
              puVar6[0x96] = 0;
              puVar6[0x97] = 0;
              puVar6[0x98] = 0;
              puVar6[0x99] = 0;
              puVar6[0x9a] = 0;
              *(undefined1 *)(puVar6 + 0x90) = 0;
              *(undefined1 *)(puVar6 + 0x9d) = 0;
              uVar4 = func_0x0c37e78a();
              puVar6[0x9b] = uVar4;
              uVar4 = func_0x0c37e780();
              puVar6[0x9c] = uVar4;
            }
            else {
LAB_0c3a9ac4:
              uVar17 = uRam200d645c;
              if ((bRam200d6458 & 1) == 0) {
                uVar17 = (uint)(bRam200d6458 >> 1);
              }
              if (uVar9 == uVar17) {
                if ((bStack_34 & 1) == 0) {
                  if ((bRam200d6458 & 1) != 0) {
                    pcVar7 = acStack_33;
                    goto LAB_0c3a9ae0;
                  }
                  iVar5 = 0x200d6459;
                  pcVar7 = acStack_33;
LAB_0c3aaef2:
                  pcVar10 = (char *)(iVar5 + -1);
                  pcVar13 = pcVar7 + uVar9;
                  for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                    pcVar10 = pcVar10 + 1;
                    if (*pcVar7 != *pcVar10) goto LAB_0c3a9b22;
                  }
                }
                else {
                  pcVar7 = pcStack_2c;
                  if ((bRam200d6458 & 1) == 0) {
                    iVar5 = 0x200d6459;
                  }
                  else {
LAB_0c3a9ae0:
                    iVar5 = iRam200d6460;
                    if ((bStack_34 & 1) == 0) goto LAB_0c3aaef2;
                  }
                  iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                  if (iVar5 != 0) goto LAB_0c3a9b22;
                }
                puVar6 = (undefined4 *)func_0x0c4916d8(0x248);
                func_0x0c45d2f4(puVar6,param_1);
                uVar4 = 0x2c745350;
                goto LAB_0c3a9698;
              }
LAB_0c3a9b22:
              uVar17 = uRam200d63d8;
              if ((bRam200d63d4 & 1) == 0) {
                uVar17 = (uint)(bRam200d63d4 >> 1);
              }
              if (uVar9 == uVar17) {
                if ((bStack_34 & 1) == 0) {
                  if ((bRam200d63d4 & 1) != 0) {
                    pcVar7 = acStack_33;
                    goto LAB_0c3a9b3e;
                  }
                  iVar5 = 0x200d63d5;
                  pcVar7 = acStack_33;
LAB_0c3aaede:
                  pcVar10 = (char *)(iVar5 + -1);
                  pcVar13 = pcVar7 + uVar9;
                  for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                    pcVar10 = pcVar10 + 1;
                    if (*pcVar7 != *pcVar10) goto LAB_0c3a9be0;
                  }
                }
                else {
                  pcVar7 = pcStack_2c;
                  if ((bRam200d63d4 & 1) == 0) {
                    iVar5 = 0x200d63d5;
                  }
                  else {
LAB_0c3a9b3e:
                    iVar5 = iRam200d63dc;
                    if ((bStack_34 & 1) == 0) goto LAB_0c3aaede;
                  }
                  iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                  if (iVar5 != 0) goto LAB_0c3a9be0;
                }
                puVar6 = (undefined4 *)func_0x0c4916d8(0x268);
                func_0x0c45d2f4(puVar6,param_1);
                *puVar6 = 0x2c746578;
                uVar12 = 0;
                puVar6[0x90] = 0;
                puVar6[0x91] = 0;
                puVar6[0x92] = 0xffffffff;
                puVar6[0x93] = 0;
                puVar6[0x94] = 0;
                puVar6[0x95] = 0;
                puVar6[0x96] = 0;
                puVar6[0x97] = 0;
                puVar6[0x98] = 0;
LAB_0c3a9b7e:
                *(undefined1 *)(puVar6 + 0x99) = uVar12;
              }
              else {
LAB_0c3a9be0:
                uVar17 = uRam200d6098;
                if ((bRam200d6094 & 1) == 0) {
                  uVar17 = (uint)(bRam200d6094 >> 1);
                }
                if (uVar9 == uVar17) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d6094 & 1) != 0) {
                      pcVar7 = acStack_33;
                      goto LAB_0c3a9bfc;
                    }
                    iVar5 = 0x200d6095;
                    pcVar7 = acStack_33;
LAB_0c3aaeca:
                    pcVar10 = (char *)(iVar5 + -1);
                    pcVar13 = pcVar7 + uVar9;
                    for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                      pcVar10 = pcVar10 + 1;
                      if (*pcVar7 != *pcVar10) goto LAB_0c3a9c74;
                    }
                  }
                  else {
                    pcVar7 = pcStack_2c;
                    if ((bRam200d6094 & 1) == 0) {
                      iVar5 = 0x200d6095;
                    }
                    else {
LAB_0c3a9bfc:
                      iVar5 = iRam200d609c;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aaeca;
                    }
                    iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                    if (iVar5 != 0) goto LAB_0c3a9c74;
                  }
                  puVar6 = (undefined4 *)func_0x0c4916d8(0x2a8);
                  func_0x0c45d2f4(puVar6,param_1);
                  *puVar6 = 0x2c7466f8;
                  puVar6[0x90] = 0;
                  puVar6[0x91] = 0;
                  puVar6[0x92] = 0;
                  puVar6[0x93] = 0;
                  puVar6[0x94] = 0;
                  puVar6[0x95] = 0;
                  puVar6[0x96] = 0;
                  puVar6[0x97] = 0;
                  puVar6[0x98] = 0;
                  puVar6[0x99] = 0;
                  puVar6[0x9a] = 0;
                  puVar6[0x9b] = 0;
                  puVar6[0x9c] = 0;
                  puVar6[0x9d] = 0;
                  puVar6[0x9e] = 0;
                  puVar6[0x9f] = 0;
                  puVar6[0xa2] = 0x25;
                  puVar6[0xa3] = 0;
                  puVar6[0xa5] = 0;
                  puVar6[0xa6] = 0;
                  puVar6[0xa7] = 0;
                  puVar6[0xa8] = 0;
                  *(undefined1 *)(puVar6 + 0xa0) = 0;
                  goto LAB_0c3a9844;
                }
LAB_0c3a9c74:
                uVar17 = uRam200d6504;
                if ((bRam200d6500 & 1) == 0) {
                  uVar17 = (uint)(bRam200d6500 >> 1);
                }
                if (uVar9 == uVar17) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d6500 & 1) != 0) {
                      pcVar7 = acStack_33;
                      goto LAB_0c3a9c90;
                    }
                    iVar5 = 0x200d6501;
                    pcVar7 = acStack_33;
LAB_0c3aaeb6:
                    pcVar10 = (char *)(iVar5 + -1);
                    pcVar13 = pcVar7 + uVar9;
                    for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                      pcVar10 = pcVar10 + 1;
                      if (*pcVar7 != *pcVar10) goto LAB_0c3a9cfa;
                    }
                  }
                  else {
                    pcVar7 = pcStack_2c;
                    if ((bRam200d6500 & 1) == 0) {
                      iVar5 = 0x200d6501;
                    }
                    else {
LAB_0c3a9c90:
                      iVar5 = iRam200d6508;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aaeb6;
                    }
                    iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                    if (iVar5 != 0) goto LAB_0c3a9cfa;
                  }
                  puVar6 = (undefined4 *)func_0x0c4916d8(0x278);
                  func_0x0c45d2f4(puVar6,param_1);
                  puVar6[0x92] = 0xffffffff;
                  puVar6[0x93] = 0;
                  puVar6[0x90] = 0;
                  puVar6[0x91] = 0;
                  puVar6[0x94] = 0;
                  puVar6[0x95] = 0;
                  puVar6[0x96] = 0;
                  puVar6[0x97] = 0;
                  puVar6[0x9a] = 0;
                  puVar6[0x9b] = 0;
                  puVar6[0x98] = 0;
                  *(undefined1 *)(puVar6 + 0x99) = 0;
                  *puVar6 = 0x2c74a808;
                  puVar6[0x9c] = 0;
                  goto LAB_0c3a9844;
                }
LAB_0c3a9cfa:
                uVar17 = uRam200d63e4;
                if ((bRam200d63e0 & 1) == 0) {
                  uVar17 = (uint)(bRam200d63e0 >> 1);
                }
                if (uVar9 == uVar17) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d63e0 & 1) != 0) {
                      pcVar7 = acStack_33;
                      goto LAB_0c3a9d18;
                    }
                    iVar5 = 0x200d63e1;
                    pcVar7 = acStack_33;
LAB_0c3aaea2:
                    pcVar10 = (char *)(iVar5 + -1);
                    pcVar13 = pcVar7 + uVar9;
                    for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                      pcVar10 = pcVar10 + 1;
                      if (*pcVar7 != *pcVar10) goto LAB_0c3a9dd4;
                    }
                  }
                  else {
                    pcVar7 = pcStack_2c;
                    if ((bRam200d63e0 & 1) == 0) {
                      iVar5 = 0x200d63e1;
                    }
                    else {
LAB_0c3a9d18:
                      iVar5 = iRam200d63e8;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aaea2;
                    }
                    iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                    if (iVar5 != 0) goto LAB_0c3a9dd4;
                  }
                  puVar6 = (undefined4 *)func_0x0c4916d8(0x288);
                  func_0x0c45d2f4(puVar6,param_1);
                  *puVar6 = 0x2c7441bc;
                  puVar6[0x90] = 0;
                  *(undefined1 *)(puVar6 + 0x91) = 0;
                  *(undefined2 *)((int)puVar6 + 0x246) = 0;
                  puVar6[0x92] = 0xa0064;
                  *(undefined2 *)(puVar6 + 0x93) = 10;
                  uVar4 = func_0x0c3b4d30(0x2c748b6a);
                  *(undefined1 *)(puVar6 + 0x95) = 0;
                  puVar6[0x94] = uVar4;
                  *(undefined2 *)((int)puVar6 + 0x256) = 0;
                  puVar6[0x96] = 0xa0064;
                  *(undefined2 *)(puVar6 + 0x97) = 10;
                  uVar4 = func_0x0c3b4d30(0x2c748b6a);
                  puVar6[0x99] = 0x10000;
                  *(undefined2 *)((int)puVar6 + 0x26a) = 5;
                  puVar6[0x98] = uVar4;
                  *(undefined2 *)(puVar6 + 0x9b) = 1;
                  *(undefined1 *)(puVar6 + 0x9a) = 0;
                  uVar4 = func_0x0c3b4d30(0x2c748b72);
                  puVar6[0x9d] = uVar4;
                  uVar4 = func_0x0c3b4d30(0x2c748b72);
                  puVar6[0x9e] = 0;
                  puVar6[0x9f] = 0;
                  puVar6[0x9c] = uVar4;
                  puVar6[0xa0] = 0;
                  goto LAB_0c3a9844;
                }
LAB_0c3a9dd4:
                uVar17 = uRam200d63f0;
                if ((bRam200d63ec & 1) == 0) {
                  uVar17 = (uint)(bRam200d63ec >> 1);
                }
                if (uVar9 == uVar17) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d63ec & 1) != 0) {
                      pcVar7 = acStack_33;
                      goto LAB_0c3a9df0;
                    }
                    iVar5 = 0x200d63ed;
                    pcVar7 = acStack_33;
LAB_0c3aae8e:
                    pcVar10 = (char *)(iVar5 + -1);
                    pcVar13 = pcVar7 + uVar9;
                    for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                      pcVar10 = pcVar10 + 1;
                      if (*pcVar7 != *pcVar10) goto LAB_0c3a9e34;
                    }
                  }
                  else {
                    pcVar7 = pcStack_2c;
                    if ((bRam200d63ec & 1) == 0) {
                      iVar5 = 0x200d63ed;
                    }
                    else {
LAB_0c3a9df0:
                      iVar5 = iRam200d63f4;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aae8e;
                    }
                    iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                    if (iVar5 != 0) goto LAB_0c3a9e34;
                  }
                  puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                  func_0x0c45d2f4(puVar6,param_1);
                  uVar4 = 0x2c749d88;
                }
                else {
LAB_0c3a9e34:
                  uVar17 = uRam200d6480;
                  if ((bRam200d647c & 1) == 0) {
                    uVar17 = (uint)(bRam200d647c >> 1);
                  }
                  if (uVar9 == uVar17) {
                    if ((bStack_34 & 1) == 0) {
                      if ((bRam200d647c & 1) != 0) {
                        pcVar7 = acStack_33;
                        goto LAB_0c3a9e50;
                      }
                      iVar5 = 0x200d647d;
                      pcVar7 = acStack_33;
LAB_0c3aae7a:
                      pcVar10 = (char *)(iVar5 + -1);
                      pcVar13 = pcVar7 + uVar9;
                      for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                        pcVar10 = pcVar10 + 1;
                        if (*pcVar7 != *pcVar10) goto LAB_0c3a9f20;
                      }
                    }
                    else {
                      pcVar7 = pcStack_2c;
                      if ((bRam200d647c & 1) == 0) {
                        iVar5 = 0x200d647d;
                      }
                      else {
LAB_0c3a9e50:
                        iVar5 = iRam200d6484;
                        if ((bStack_34 & 1) == 0) goto LAB_0c3aae7a;
                      }
                      iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                      if (iVar5 != 0) goto LAB_0c3a9f20;
                    }
                    puVar6 = (undefined4 *)func_0x0c4916d8(0x2d0);
                    func_0x0c45d2f4(puVar6,param_1);
                    *puVar6 = 0x2c74a388;
                    puVar6[0xa3] = 0xffffffff;
                    puVar6[0xa4] = 0;
                    puVar6[0xa5] = 6;
                    puVar6[0xa6] = 0;
                    func_0x0c1d9218(puVar6 + 0x90);
                    *(undefined1 *)(puVar6 + 0xac) = 7;
                    puVar6[0xa7] = 0;
                    puVar6[0xa8] = 0;
                    puVar6[0xa9] = 0;
                    puVar6[0xaa] = 0;
                    puVar6[0xae] = 0xffffffff;
                    puVar6[0xaf] = 0;
                    puVar6[0xab] = 0;
                    *(undefined2 *)(puVar6 + 0xad) = 1;
                    puVar6[0xb0] = 0;
                    *(undefined1 *)(puVar6 + 0xb1) = 0;
                    puVar6[0xb2] = 0;
                    goto LAB_0c3a9844;
                  }
LAB_0c3a9f20:
                  uVar17 = uRam200d6420;
                  if ((bRam200d641c & 1) == 0) {
                    uVar17 = (uint)(bRam200d641c >> 1);
                  }
                  if (uVar9 == uVar17) {
                    if ((bStack_34 & 1) == 0) {
                      if ((bRam200d641c & 1) != 0) {
                        pcVar7 = acStack_33;
                        goto LAB_0c3a9f3c;
                      }
                      iVar5 = 0x200d641d;
                      pcVar7 = acStack_33;
LAB_0c3aae66:
                      pcVar10 = (char *)(iVar5 + -1);
                      pcVar13 = pcVar7 + uVar9;
                      for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                        pcVar10 = pcVar10 + 1;
                        if (*pcVar7 != *pcVar10) goto LAB_0c3a9f7e;
                      }
                    }
                    else {
                      pcVar7 = pcStack_2c;
                      if ((bRam200d641c & 1) == 0) {
                        iVar5 = 0x200d641d;
                      }
                      else {
LAB_0c3a9f3c:
                        iVar5 = iRam200d6424;
                        if ((bStack_34 & 1) == 0) goto LAB_0c3aae66;
                      }
                      iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                      if (iVar5 != 0) goto LAB_0c3a9f7e;
                    }
                    puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                    func_0x0c45d2f4(puVar6,param_1);
                    uVar4 = 0x2c74366c;
                  }
                  else {
LAB_0c3a9f7e:
                    uVar17 = uRam200d6408;
                    if ((bRam200d6404 & 1) == 0) {
                      uVar17 = (uint)(bRam200d6404 >> 1);
                    }
                    if (uVar9 != uVar17) {
LAB_0c3a9fdc:
                      uVar17 = uRam200d64a4;
                      if ((bRam200d64a0 & 1) == 0) {
                        uVar17 = (uint)(bRam200d64a0 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64a0 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3a9ff8;
                          }
                          iVar5 = 0x200d64a1;
                          pcVar7 = acStack_33;
LAB_0c3aae3e:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa05e;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d64a0 & 1) == 0) {
                            iVar5 = 0x200d64a1;
                          }
                          else {
LAB_0c3a9ff8:
                            iVar5 = iRam200d64a8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae3e;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa05e;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x260);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c745950;
                        puVar6[0x90] = 0xf000f0;
                        puVar6[0x91] = 0x7fff7fff;
                        puVar6[0x92] = 0x7fff;
                        puVar6[0x95] = 0;
                        *(undefined2 *)(puVar6 + 0x96) = 0;
                        *(undefined1 *)((int)puVar6 + 0x25a) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa05e:
                      uVar17 = uRam200d5ac8;
                      if ((bRam200d5ac4 & 1) == 0) {
                        uVar17 = (uint)(bRam200d5ac4 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d5ac4 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa07a;
                          }
                          iVar5 = 0x200d5ac5;
                          pcVar7 = acStack_33;
LAB_0c3aae2a:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa0da;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d5ac4 & 1) == 0) {
                            iVar5 = 0x200d5ac5;
                          }
                          else {
LAB_0c3aa07a:
                            iVar5 = iRam200d5acc;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae2a;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa0da;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x268);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c742a78;
                        puVar6[0x92] = 0;
                        puVar6[0x93] = 0;
                        puVar6[0x94] = 0;
                        puVar6[0x95] = 0;
                        puVar6[0x96] = 0;
                        puVar6[0x97] = 0;
                        puVar6[0x90] = 0;
                        *(undefined1 *)(puVar6 + 0x91) = 0;
                        puVar6[0x98] = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa0da:
                      uVar17 = uRam200d6510;
                      if ((bRam200d650c & 1) == 0) {
                        uVar17 = (uint)(bRam200d650c >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d650c & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa0f6;
                          }
                          iVar5 = 0x200d650d;
                          pcVar7 = acStack_33;
LAB_0c3aae16:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa1b0;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d650c & 1) == 0) {
                            iVar5 = 0x200d650d;
                          }
                          else {
LAB_0c3aa0f6:
                            iVar5 = iRam200d6514;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae16;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa1b0;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x260);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c743078;
                        *(undefined1 *)(puVar6 + 0x90) = 0;
                        func_0x0c0781a8(puVar6 + 0x91,0x2c746484,4);
                        puVar6[0x96] = 0;
                        uVar4 = func_0x0c3b4d30(0x2c748b7a);
                        puVar6[0x94] = uVar4;
                        uVar4 = func_0x0c3b4d30(0x2c748b82);
                        puVar6[0x95] = uVar4;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa1b0:
                      uVar17 = uRam200d6474;
                      if ((bRam200d6470 & 1) == 0) {
                        uVar17 = (uint)(bRam200d6470 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6470 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa1cc;
                          }
                          iVar5 = 0x200d6471;
                          pcVar7 = acStack_33;
LAB_0c3aae02:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa242;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d6470 & 1) == 0) {
                            iVar5 = 0x200d6471;
                          }
                          else {
LAB_0c3aa1cc:
                            iVar5 = iRam200d6478;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae02;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa242;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x270);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c74a208;
                        func_0x0c0781a8(puVar6 + 0x90,0x2c746484,4);
                        puVar6[0x9a] = 0;
                        uVar4 = func_0x0c3b4d30(0x2c748b7a);
                        puVar6[0x93] = uVar4;
                        uVar4 = func_0x0c3b4d30(0x2c748b82);
                        puVar6[0x97] = 0;
                        puVar6[0x98] = 0;
                        puVar6[0x95] = 1;
                        puVar6[0x96] = 1;
                        puVar6[0x94] = uVar4;
                        uVar12 = 3;
                        goto LAB_0c3a9b7e;
                      }
LAB_0c3aa242:
                      uVar17 = uRam200d642c;
                      if ((bRam200d6428 & 1) == 0) {
                        uVar17 = (uint)(bRam200d6428 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6428 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa25e;
                          }
                          iVar5 = 0x200d6429;
                          pcVar7 = acStack_33;
LAB_0c3aadee:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa2a0;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d6428 & 1) == 0) {
                            iVar5 = 0x200d6429;
                          }
                          else {
LAB_0c3aa25e:
                            iVar5 = iRam200d6430;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadee;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa2a0;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c745050;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa2a0:
                      uVar17 = uRam200d648c;
                      if ((bRam200d6488 & 1) == 0) {
                        uVar17 = (uint)(bRam200d6488 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6488 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa2bc;
                          }
                          iVar5 = 0x200d6489;
                          pcVar7 = acStack_33;
LAB_0c3aadda:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa2fe;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d6488 & 1) == 0) {
                            iVar5 = 0x200d6489;
                          }
                          else {
LAB_0c3aa2bc:
                            iVar5 = iRam200d6490;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadda;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa2fe;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c7457d0;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa2fe:
                      uVar17 = uRam200d64f8;
                      if ((bRam200d64f4 & 1) == 0) {
                        uVar17 = (uint)(bRam200d64f4 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64f4 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa31a;
                          }
                          iVar5 = 0x200d64f5;
                          pcVar7 = acStack_33;
LAB_0c3aadc6:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa390;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d64f4 & 1) == 0) {
                            iVar5 = 0x200d64f5;
                          }
                          else {
LAB_0c3aa31a:
                            iVar5 = iRam200d64fc;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadc6;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa390;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x260);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c746dd4;
                        puVar6[0x90] = 0x3f000000;
                        puVar6[0x92] = 0;
                        puVar6[0x91] = 0x3f333333;
                        puVar6[0x93] = 0x3f800000;
                        puVar6[0x94] = 0;
                        puVar6[0x95] = 0x3f333333;
                        puVar6[0x96] = 0;
                        *(undefined2 *)(puVar6 + 0x97) = 0;
                        *(undefined1 *)((int)puVar6 + 0x25e) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa390:
                      uVar17 = uRam200d64ec;
                      if ((bRam200d64e8 & 1) == 0) {
                        uVar17 = (uint)(bRam200d64e8 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64e8 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa3ac;
                          }
                          iVar5 = 0x200d64e9;
                          pcVar7 = acStack_33;
LAB_0c3aadb2:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa46c;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d64e8 & 1) == 0) {
                            iVar5 = 0x200d64e9;
                          }
                          else {
LAB_0c3aa3ac:
                            iVar5 = iRam200d64f0;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadb2;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa46c;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x260);
                        func_0x0c45d2f4(puVar6,param_1);
                        puVar6[0x90] = 0x3f000000;
                        puVar6[0x92] = 0;
                        puVar6[0x94] = 0;
                        puVar6[0x96] = 0;
                        *(undefined2 *)(puVar6 + 0x97) = 0;
                        *(undefined1 *)((int)puVar6 + 0x25e) = 0;
                        puVar6[0x91] = 0x3f333333;
                        uVar4 = 0x2c7447bc;
                        puVar6[0x93] = 0x3f800000;
                        puVar6[0x95] = 0x3f333333;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa46c:
                      uVar17 = uRam200d5ad4;
                      if ((bRam200d5ad0 & 1) == 0) {
                        uVar17 = (uint)(bRam200d5ad0 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d5ad0 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa488;
                          }
                          iVar5 = 0x200d5ad1;
                          pcVar7 = acStack_33;
LAB_0c3aad9e:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa4ea;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d5ad0 & 1) == 0) {
                            iVar5 = 0x200d5ad1;
                          }
                          else {
LAB_0c3aa488:
                            iVar5 = iRam200d5ad8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad9e;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa4ea;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x260);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c742d78;
                        puVar6[0x91] = 300;
                        puVar6[0x92] = 0;
                        puVar6[0x95] = 0;
                        puVar6[0x96] = 0;
                        *(undefined2 *)(puVar6 + 0x90) = 0;
                        puVar6[0x93] = 0x84;
                        *(undefined2 *)(puVar6 + 0x94) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa4ea:
                      uVar17 = uRam200d64b0;
                      if ((bRam200d64ac & 1) == 0) {
                        uVar17 = (uint)(bRam200d64ac >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64ac & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa506;
                          }
                          iVar5 = 0x200d64ad;
                          pcVar7 = acStack_33;
LAB_0c3aad8a:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa562;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d64ac & 1) == 0) {
                            iVar5 = 0x200d64ad;
                          }
                          else {
LAB_0c3aa506:
                            iVar5 = iRam200d64b4;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad8a;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa562;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x268);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c7444bc;
                        puVar6[0x90] = 0;
                        puVar6[0x91] = 0;
                        puVar6[0x92] = 0;
                        puVar6[0x93] = 0;
                        puVar6[0x94] = 0;
                        puVar6[0x95] = 0;
                        puVar6[0x96] = 0;
                        puVar6[0x97] = 0;
                        *(undefined1 *)(puVar6 + 0x98) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa562:
                      uVar17 = uRam200d6444;
                      if ((bRam200d6440 & 1) == 0) {
                        uVar17 = (uint)(bRam200d6440 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6440 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa57e;
                          }
                          iVar5 = 0x200d6441;
                          pcVar7 = acStack_33;
LAB_0c3aad78:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa5c0;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d6440 & 1) == 0) {
                            iVar5 = 0x200d6441;
                          }
                          else {
LAB_0c3aa57e:
                            iVar5 = iRam200d6448;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad78;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa5c0;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c7469f8;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa5c0:
                      uVar17 = uRam200d6450;
                      if ((bRam200d644c & 1) == 0) {
                        uVar17 = (uint)(bRam200d644c >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d644c & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa5dc;
                          }
                          iVar5 = 0x200d644d;
                          pcVar7 = acStack_33;
LAB_0c3aad34:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa634;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d644c & 1) == 0) {
                            iVar5 = 0x200d644d;
                          }
                          else {
LAB_0c3aa5dc:
                            iVar5 = iRam200d6454;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad34;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa634;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(600);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c74a088;
                        puVar6[0x90] = 0;
                        puVar6[0x91] = 100;
                        puVar6[0x94] = 0;
                        puVar6[0x95] = 0;
                        puVar6[0x92] = 1;
                        puVar6[0x93] = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa634:
                      uVar17 = uRam200d63c0;
                      if ((bRam200d63bc & 1) == 0) {
                        uVar17 = (uint)(bRam200d63bc >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d63bc & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa650;
                          }
                          iVar5 = 0x200d63bd;
                          pcVar7 = acStack_33;
LAB_0c3aad22:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa694;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d63bc & 1) == 0) {
                            iVar5 = 0x200d63bd;
                          }
                          else {
LAB_0c3aa650:
                            iVar5 = iRam200d63c4;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad22;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa694;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x250);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c74403c;
                        goto LAB_0c3a9a0a;
                      }
LAB_0c3aa694:
                      uVar17 = uRam200d6414;
                      if ((bRam200d6410 & 1) == 0) {
                        uVar17 = (uint)(bRam200d6410 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6410 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa6b0;
                          }
                          iVar5 = 0x200d6411;
                          pcVar7 = acStack_33;
LAB_0c3aad10:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa740;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d6410 & 1) == 0) {
                            iVar5 = 0x200d6411;
                          }
                          else {
LAB_0c3aa6b0:
                            iVar5 = iRam200d6418;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad10;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa740;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x250);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c744ed0;
                        goto LAB_0c3a9a0a;
                      }
LAB_0c3aa740:
                      uVar17 = uRam200d60a4;
                      if ((bRam200d60a0 & 1) == 0) {
                        uVar17 = (uint)(bRam200d60a0 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d60a0 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa75e;
                          }
                          iVar5 = 0x200d60a1;
                          pcVar7 = acStack_33;
LAB_0c3aacfe:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar13 != pcVar7; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa804;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d60a0 & 1) == 0) {
                            iVar5 = 0x200d60a1;
                          }
                          else {
LAB_0c3aa75e:
                            iVar5 = iRam200d60a8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aacfe;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa804;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x308);
                        func_0x0c45d2f4(puVar6,param_1);
                        *puVar6 = 0x2c746b78;
                        puVar6[0x90] = 0;
                        puVar6[0x91] = 0;
                        puVar6[0x92] = 0;
                        puVar6[0x93] = 0;
                        puVar6[0x94] = 0;
                        puVar6[0x95] = 0;
                        puVar6[0x96] = puVar6 + 0x96;
                        puVar6[0x97] = puVar6 + 0x96;
                        puVar6[0x98] = 0;
                        puVar6[0x99] = 0;
                        puVar6[0x9c] = 0;
                        puVar6[0x9d] = 0;
                        puVar6[0x9e] = 0;
                        puVar6[0x9f] = 0;
                        puVar6[0xa0] = 0;
                        puVar6[0xa1] = 0;
                        puVar6[0xa2] = 0;
                        puVar6[0xa3] = 0;
                        puVar6[0xa4] = 0;
                        puVar6[0xa5] = 0;
                        puVar6[0xa6] = 0;
                        puVar6[0xa7] = 0;
                        puVar6[0xa8] = 0;
                        puVar6[0xa9] = 0;
                        puVar6[0x9a] = 0;
                        *(undefined1 *)(puVar6 + 0x9b) = 0;
                        puVar6[0xaa] = 0;
                        *(undefined2 *)(puVar6 + 0xab) = 0;
                        func_0x0c4349c0(puVar6 + 0xac,0,0x14);
                        func_0x0c4349c0(puVar6 + 0xb1,0,0x18);
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa804:
                      uVar17 = uRam200d6468;
                      if ((bRam200d6464 & 1) == 0) {
                        uVar17 = (uint)(bRam200d6464 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6464 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa844;
                          }
                          iVar5 = 0x200d6465;
                          pcVar7 = acStack_33;
LAB_0c3aa84a:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar13 != pcVar7; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa864;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d6464 & 1) == 0) {
                            iVar5 = 0x200d6465;
                          }
                          else {
LAB_0c3aa844:
                            iVar5 = iRam200d646c;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aa84a;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa864;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c7454d0;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa864:
                      uVar17 = uRam200d64d4;
                      if ((bRam200d64d0 & 1) == 0) {
                        uVar17 = (uint)(bRam200d64d0 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64d0 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa880;
                          }
                          iVar5 = 0x200d64d1;
                          pcVar7 = acStack_33;
LAB_0c3aa884:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar13 != pcVar7; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa8c4;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d64d0 & 1) == 0) {
                            iVar5 = 0x200d64d1;
                          }
                          else {
LAB_0c3aa880:
                            iVar5 = iRam200d64d8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aa884;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa8c4;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c74a508;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa8c4:
                      uVar17 = uRam200d63cc;
                      if ((bRam200d63c8 & 1) == 0) {
                        uVar17 = (uint)(bRam200d63c8 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d63c8 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa8e0;
                          }
                          iVar5 = 0x200d63c9;
                          pcVar7 = acStack_33;
LAB_0c3aacd0:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar13 != pcVar7; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa924;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d63c8 & 1) == 0) {
                            iVar5 = 0x200d63c9;
                          }
                          else {
LAB_0c3aa8e0:
                            iVar5 = iRam200d63d0;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aacd0;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa924;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c742880;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa924:
                      uVar17 = uRam200d64bc;
                      if ((bRam200d64b8 & 1) == 0) {
                        uVar17 = (uint)(bRam200d64b8 >> 1);
                      }
                      if (uVar9 == uVar17) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64b8 & 1) != 0) {
                            pcVar7 = acStack_33;
                            goto LAB_0c3aa940;
                          }
                          iVar5 = 0x200d64b9;
                          pcVar7 = acStack_33;
LAB_0c3aa944:
                          pcVar10 = (char *)(iVar5 + -1);
                          pcVar13 = pcVar7 + uVar9;
                          for (; pcVar13 != pcVar7; pcVar7 = pcVar7 + 1) {
                            pcVar10 = pcVar10 + 1;
                            if (*pcVar7 != *pcVar10) goto LAB_0c3aa984;
                          }
                        }
                        else {
                          pcVar7 = pcStack_2c;
                          if ((bRam200d64b8 & 1) == 0) {
                            iVar5 = 0x200d64b9;
                          }
                          else {
LAB_0c3aa940:
                            iVar5 = iRam200d64c0;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aa944;
                          }
                          iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                          if (iVar5 != 0) goto LAB_0c3aa984;
                        }
                        puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                        func_0x0c45d2f4(puVar6,param_1);
                        uVar4 = 0x2c74463c;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa984:
                      uVar17 = uRam200d63fc;
                      if ((bRam200d63f8 & 1) == 0) {
                        uVar17 = (uint)(bRam200d63f8 >> 1);
                      }
                      if (uVar9 != uVar17) {
                        if ((bStack_34 & 1) == 0) {
LAB_0c3aaa72:
                          pcStack_2c = acStack_33;
                        }
LAB_0c3aaa66:
                        func_0x0c06a09c(0x2c748b97,0x2c748b8a,pcStack_2c);
                        goto LAB_0c3a96ec;
                      }
                      if ((bStack_34 & 1) == 0) {
                        if ((bRam200d63f8 & 1) != 0) {
                          pcVar7 = acStack_33;
                          goto LAB_0c3aa9a2;
                        }
                        iVar5 = 0x200d63f9;
                        pcVar7 = acStack_33;
LAB_0c3aacb0:
                        pcVar10 = (char *)(iVar5 + -1);
                        pcVar13 = pcVar7 + uVar9;
                        for (; pcVar13 != pcVar7; pcVar7 = pcVar7 + 1) {
                          pcVar10 = pcVar10 + 1;
                          if (*pcVar7 != *pcVar10) goto LAB_0c3aaa72;
                        }
                      }
                      else {
                        pcVar7 = pcStack_2c;
                        if ((bRam200d63f8 & 1) == 0) {
                          iVar5 = 0x200d63f9;
                        }
                        else {
LAB_0c3aa9a2:
                          iVar5 = iRam200d6400;
                          if ((bStack_34 & 1) == 0) goto LAB_0c3aacb0;
                        }
                        iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                        if (iVar5 != 0) goto LAB_0c3aaa66;
                      }
                      puVar6 = (undefined4 *)func_0x0c4916d8(0x290);
                      func_0x0c45d2f4(puVar6,param_1);
                      *puVar6 = 0x2c749f08;
                      puVar6[0x90] = 0;
                      puVar6[0x91] = 0;
                      puVar6[0x92] = 0;
                      puVar6[0x93] = 0;
                      puVar6[0x94] = 0;
                      puVar6[0x95] = 0;
                      puVar6[0x98] = 0;
                      puVar6[0x99] = 0;
                      puVar6[0x9a] = 0;
                      puVar6[0x9b] = 0;
                      puVar6[0x9c] = 0;
                      puVar6[0x9d] = 0;
                      puVar6[0x9e] = 0;
                      puVar6[0x9f] = 0;
                      puVar6[0xa0] = 0;
                      puVar6[0xa1] = 0;
                      puVar6[0xa2] = 0;
                      puVar6[0x96] = *(undefined4 *)(puVar6[1] + 0x1c4);
                      uVar4 = *(undefined4 *)(puVar6[1] + 0x1c8);
                      goto LAB_0c3a978e;
                    }
                    if ((bStack_34 & 1) == 0) {
                      if ((bRam200d6404 & 1) != 0) {
                        pcVar7 = acStack_33;
                        goto LAB_0c3a9f9a;
                      }
                      iVar5 = 0x200d6405;
                      pcVar7 = acStack_33;
LAB_0c3aae52:
                      pcVar10 = (char *)(iVar5 + -1);
                      pcVar13 = pcVar7 + uVar9;
                      for (; pcVar7 != pcVar13; pcVar7 = pcVar7 + 1) {
                        pcVar10 = pcVar10 + 1;
                        if (*pcVar7 != *pcVar10) goto LAB_0c3a9fdc;
                      }
                    }
                    else {
                      pcVar7 = pcStack_2c;
                      if ((bRam200d6404 & 1) == 0) {
                        iVar5 = 0x200d6405;
                      }
                      else {
LAB_0c3a9f9a:
                        iVar5 = iRam200d640c;
                        if ((bStack_34 & 1) == 0) goto LAB_0c3aae52;
                      }
                      iVar5 = func_0x0c06ee02(pcVar7,iVar5,uVar9);
                      if (iVar5 != 0) goto LAB_0c3a9fdc;
                    }
                    puVar6 = (undefined4 *)func_0x0c4916d8(0x240);
                    func_0x0c45d2f4(puVar6,param_1);
                    uVar4 = 0x2c74433c;
                  }
                }
LAB_0c3a9e12:
                *puVar6 = uVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(param_1 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar8 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4(puVar8,param_1);
  *puVar8 = 0x2c745650;
  puVar8[0x90] = puVar6;
  puVar8[0x93] = 0;
  puVar8[0x94] = 0;
  puVar8[0x91] = 0;
  *(undefined1 *)(puVar8 + 0x92) = 1;
  iVar5 = puVar8[1];
  puStack_38 = puVar8;
  uVar9 = func_0x0c452ae0(&puStack_38,4);
  uVar17 = *(uint *)(iVar5 + 0x3c);
  puVar6 = puVar8;
  if (uVar17 != 0) {
    uVar11 = uVar17 - 1;
    if ((uVar17 & uVar11) == 0) {
      unaff_r8 = uVar9 & uVar11;
    }
    else {
      unaff_r8 = uVar9;
      if (uVar17 <= uVar9) {
        unaff_r8 = uVar9 - uVar17 * (uVar9 / uVar17);
      }
    }
    piVar14 = *(int **)(*(int *)(iVar5 + 0x38) + unaff_r8 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar15 = piVar14[1];
        if (uVar9 != uVar15) {
          if ((uVar17 & uVar11) == 0) {
            uVar15 = uVar15 & uVar11;
          }
          else if (uVar17 <= uVar15) {
            uVar15 = uVar15 - uVar17 * (uVar15 / uVar17);
          }
          if (unaff_r8 != uVar15) break;
        }
        if (puVar8 == (undefined4 *)piVar14[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar14 = (int *)func_0x0c4916d8(0xc);
  piVar14[1] = uVar9;
  piVar14[2] = (int)puVar8;
  *piVar14 = 0;
  fVar18 = (float)(*(int *)(iVar5 + 0x44) + 1);
  fVar19 = (float)uVar17 * *(float *)(iVar5 + 0x48);
  if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (uVar17 == 0)) {
    if (uVar17 < 3) {
      uVar11 = 0;
    }
    else if ((uVar17 - 1 & uVar17) == 0) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    uVar11 = (uVar11 ^ 1) + uVar17 * 2;
    fVar18 = (float)func_0x0c488238(fVar18 / *(float *)(iVar5 + 0x48));
    uVar17 = (uint)(0.0 < fVar18) * (int)fVar18;
    if (uVar17 < uVar11) {
      uVar17 = uVar11;
    }
    if (uVar17 == 1) {
      uVar17 = 2;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar17 = func_0x0c07c8dc(uVar17);
    }
    uVar11 = *(uint *)(iVar5 + 0x3c);
    if (uVar11 < uVar17) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar5 + 0x38,uVar17);
    }
    else if (uVar17 < uVar11) {
      fVar18 = (float)*(uint *)(iVar5 + 0x44) / *(float *)(iVar5 + 0x48);
      if ((uVar11 < 3) || ((uVar11 - 1 & uVar11) != 0)) {
        fVar18 = (float)func_0x0c488238(fVar18);
        uVar15 = func_0x0c07c8dc((uint)(0.0 < fVar18) * (int)fVar18);
      }
      else {
        fVar18 = (float)func_0x0c488238(fVar18);
        uVar15 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (1 < uVar15) {
          uVar15 = 1 << (0x20U - LZCOUNT(uVar15 - 1) & 0xff);
        }
      }
      if (uVar15 < uVar17) {
        uVar15 = uVar17;
      }
      uVar17 = uVar15;
      if (uVar17 < uVar11) goto LAB_0c3aabaa;
    }
    uVar17 = *(uint *)(iVar5 + 0x3c);
    if ((uVar17 & uVar17 - 1) == 0) {
      unaff_r8 = uVar9 & uVar17 - 1;
    }
    else {
      unaff_r8 = uVar9;
      if (uVar17 <= uVar9) {
        unaff_r8 = uVar9 - uVar17 * (uVar9 / uVar17);
      }
    }
  }
  piVar16 = *(int **)(*(int *)(iVar5 + 0x38) + unaff_r8 * 4);
  if (piVar16 == (int *)0x0) {
    *piVar14 = *(int *)(iVar5 + 0x40);
    *(int **)(iVar5 + 0x40) = piVar14;
    *(int *)(*(int *)(iVar5 + 0x38) + unaff_r8 * 4) = iVar5 + 0x40;
    if (*piVar14 != 0) {
      uVar9 = *(uint *)(*piVar14 + 4);
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar9 = uVar9 & uVar17 - 1;
      }
      else if (uVar17 <= uVar9) {
        uVar9 = uVar9 - uVar17 * (uVar9 / uVar17);
      }
      *(int **)(*(int *)(iVar5 + 0x38) + uVar9 * 4) = piVar14;
    }
  }
  else {
    *piVar14 = *piVar16;
    *piVar16 = (int)piVar14;
  }
  *(int *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(&bStack_34);
  return puVar6;
}


