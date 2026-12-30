// FUN_0c3a9630 @ 0xc3a9630  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3a9630(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 uVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint unaff_r8;
  float fVar19;
  float fVar20;
  undefined4 *puStack_38;
  byte bStack_34;
  char acStack_33 [3];
  uint uStack_30;
  char *pcStack_2c;
  
  uVar5 = func_0x0c434888(param_2);
  FUN_0c0781a8(&bStack_34,param_2,uVar5);
  uVar10 = uStack_30;
  if ((bStack_34 & 1) == 0) {
    uVar10 = (uint)(bStack_34 >> 1);
  }
  uVar18 = uRam200d6438;
  if ((bRam200d6434 & 1) == 0) {
    uVar18 = (uint)(bRam200d6434 >> 1);
  }
  if (uVar10 == uVar18) {
    if ((bStack_34 & 1) == 0) {
      if ((bRam200d6434 & 1) != 0) {
        pcVar8 = acStack_33;
        goto LAB_0c3a9676;
      }
      iVar6 = 0x200d6435;
      pcVar8 = acStack_33;
LAB_0c3aaf86:
      pcVar11 = (char *)(iVar6 + -1);
      pcVar14 = pcVar8 + uVar10;
      for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
        pcVar11 = pcVar11 + 1;
        if (*pcVar8 != *pcVar11) goto LAB_0c3a96c0;
      }
    }
    else {
      pcVar8 = pcStack_2c;
      if ((bRam200d6434 & 1) == 0) {
        iVar6 = 0x200d6435;
      }
      else {
LAB_0c3a9676:
        iVar6 = iRam200d643c;
        if ((bStack_34 & 1) == 0) goto LAB_0c3aaf86;
      }
      iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
      if (iVar6 != 0) goto LAB_0c3a96c0;
    }
    puVar7 = (undefined4 *)FUN_0c4916d8(0x248);
    FUN_0c45d2f4(puVar7,param_1);
    uVar5 = 0x2c746878;
LAB_0c3a9698:
    *puVar7 = uVar5;
    puVar7[0x90] = 0;
    goto LAB_0c3a9844;
  }
LAB_0c3a96c0:
  uVar18 = uRam200d5efc;
  if ((bRam200d5ef8 & 1) == 0) {
    uVar18 = (uint)(bRam200d5ef8 >> 1);
  }
  if (uVar10 == uVar18) {
    if ((bStack_34 & 1) == 0) {
      if ((bRam200d5ef8 & 1) != 0) {
        pcVar8 = acStack_33;
        goto LAB_0c3a96dc;
      }
      iVar6 = 0x200d5ef9;
      pcVar8 = acStack_33;
LAB_0c3aaf72:
      pcVar11 = (char *)(iVar6 + -1);
      pcVar14 = pcVar8 + uVar10;
      for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
        pcVar11 = pcVar11 + 1;
        if (*pcVar8 != *pcVar11) goto LAB_0c3a972a;
      }
    }
    else {
      pcVar8 = pcStack_2c;
      if ((bRam200d5ef8 & 1) == 0) {
        iVar6 = 0x200d5ef9;
      }
      else {
LAB_0c3a96dc:
        iVar6 = iRam200d5f00;
        if ((bStack_34 & 1) == 0) goto LAB_0c3aaf72;
      }
      iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
      if (iVar6 != 0) goto LAB_0c3a972a;
    }
LAB_0c3a96ec:
    puVar7 = (undefined4 *)FUN_0c4916d8(0x250);
    FUN_0c45d2f4(puVar7,param_1);
    *puVar7 = 0x2c745af0;
    puVar7[0x90] = 0;
    uVar5 = 0xffffffff;
LAB_0c3a9a12:
    puVar7[0x91] = uVar5;
    puVar7[0x92] = uVar5;
  }
  else {
LAB_0c3a972a:
    uVar18 = uRam200d5ef0;
    if ((bRam200d5eec & 1) == 0) {
      uVar18 = (uint)(bRam200d5eec >> 1);
    }
    if (uVar10 == uVar18) {
      if ((bStack_34 & 1) == 0) {
        if ((bRam200d5eec & 1) != 0) {
          pcVar8 = acStack_33;
          goto LAB_0c3a9746;
        }
        iVar6 = 0x200d5eed;
        pcVar8 = acStack_33;
LAB_0c3a974a:
        pcVar11 = (char *)(iVar6 + -1);
        pcVar14 = pcVar8 + uVar10;
        for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
          pcVar11 = pcVar11 + 1;
          if (*pcVar8 != *pcVar11) goto LAB_0c3a97a8;
        }
      }
      else {
        pcVar8 = pcStack_2c;
        if ((bRam200d5eec & 1) == 0) {
          iVar6 = 0x200d5eed;
        }
        else {
LAB_0c3a9746:
          iVar6 = iRam200d5ef4;
          if ((bStack_34 & 1) == 0) goto LAB_0c3a974a;
        }
        iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
        if (iVar6 != 0) goto LAB_0c3a97a8;
      }
      puVar7 = (undefined4 *)FUN_0c4916d8(0x268);
      FUN_0c45d2f4(puVar7,param_1);
      *puVar7 = 0x2c7451d0;
      uVar5 = 0xffffffff;
      puVar7[0x90] = 0;
      puVar7[0x91] = 0xffffffff;
      puVar7[0x94] = 0xffffffff;
      puVar7[0x95] = 0xffffffff;
      puVar7[0x92] = 0xffffffff;
      *(undefined2 *)(puVar7 + 0x93) = 0;
      puVar7[0x96] = 0xffffffff;
LAB_0c3a978e:
      puVar7[0x97] = uVar5;
    }
    else {
LAB_0c3a97a8:
      bVar1 = *_FUN_0c3a992c;
      if ((bVar1 & 1) == 0) {
        uVar18 = (uint)(bVar1 >> 1);
      }
      else {
        uVar18 = *(uint *)(_FUN_0c3a992c + 4);
      }
      if (uVar10 == uVar18) {
        if ((bStack_34 & 1) == 0) {
          if ((bVar1 & 1) != 0) {
            pcVar8 = acStack_33;
            goto LAB_0c3a97c6;
          }
          iVar6 = 0x200d5ee1;
          pcVar8 = acStack_33;
LAB_0c3aaf4e:
          pcVar11 = (char *)(iVar6 + -1);
          pcVar14 = pcVar8 + uVar10;
          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
            pcVar11 = pcVar11 + 1;
            if (*pcVar8 != *pcVar11) goto LAB_0c3a9872;
          }
        }
        else {
          pcVar8 = pcStack_2c;
          if ((bVar1 & 1) == 0) {
            iVar6 = 0x200d5ee1;
          }
          else {
LAB_0c3a97c6:
            iVar6 = *(int *)(_FUN_0c3a992c + 8);
            if ((bStack_34 & 1) == 0) goto LAB_0c3aaf4e;
          }
          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
          if (iVar6 != 0) goto LAB_0c3a9872;
        }
        puVar7 = (undefined4 *)FUN_0c4916d8(0x2a8);
        FUN_0c45d2f4(puVar7,param_1);
        *puVar7 = 0x2c744d50;
        *(undefined2 *)(puVar7 + 0x96) = 0x100;
        *(undefined1 *)(puVar7 + 0x98) = 1;
        puVar7[0x9e] = 0x3f800000;
        puVar7[0x90] = 0;
        puVar7[0x91] = 0;
        uVar4 = uRam2c749cd8;
        uVar3 = uRam2c749cd4;
        uVar2 = uRam2c749cd0;
        uVar5 = uRam2c749ccc;
        puVar7[0x92] = 0;
        puVar7[0x93] = 0;
        puVar7[0x94] = 0;
        puVar7[0x95] = 0;
        puVar7[0x99] = 0;
        puVar7[0x9a] = 0;
        puVar7[0x9b] = 0;
        puVar7[0x9c] = 0;
        puVar7[0x97] = 0;
        puVar7[0x9d] = 0;
        *(undefined1 *)(puVar7 + 0x9f) = 0;
        puVar7[0xa0] = uVar5;
        puVar7[0xa1] = uVar2;
        puVar7[0xa2] = uVar3;
        puVar7[0xa3] = uVar4;
        uVar5 = uRam2c749ce0;
        puVar7[0xa4] = uRam2c749cdc;
        puVar7[0xa5] = uVar5;
        puVar7[0xa6] = 0;
        puVar7[0xa7] = 0;
        puVar7[0xa8] = 0;
        puVar7[0xa9] = 0;
      }
      else {
LAB_0c3a9872:
        uVar18 = uRam200d64e0;
        if ((bRam200d64dc & 1) == 0) {
          uVar18 = (uint)(bRam200d64dc >> 1);
        }
        if (uVar10 == uVar18) {
          if ((bStack_34 & 1) == 0) {
            if ((bRam200d64dc & 1) != 0) {
              pcVar8 = acStack_33;
              goto LAB_0c3a988e;
            }
            iVar6 = 0x200d64dd;
            pcVar8 = acStack_33;
LAB_0c3aaf3a:
            pcVar11 = (char *)(iVar6 + -1);
            pcVar14 = pcVar8 + uVar10;
            for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
              pcVar11 = pcVar11 + 1;
              if (*pcVar8 != *pcVar11) goto LAB_0c3a9948;
            }
          }
          else {
            pcVar8 = pcStack_2c;
            if ((bRam200d64dc & 1) == 0) {
              iVar6 = 0x200d64dd;
            }
            else {
LAB_0c3a988e:
              iVar6 = iRam200d64e4;
              if ((bStack_34 & 1) == 0) goto LAB_0c3aaf3a;
            }
            iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
            if (iVar6 != 0) goto LAB_0c3a9948;
          }
          puVar7 = (undefined4 *)FUN_0c4916d8(0x270);
          FUN_0c45d2f4(puVar7,param_1);
          *puVar7 = 0x2c74a688;
          puVar7[0x90] = 0;
          puVar7[0x91] = 0;
          puVar7[0x93] = 0;
          puVar7[0x94] = 0;
          puVar7[0x95] = 0;
          puVar7[0x96] = 0;
          puVar7[0x97] = 0;
          puVar7[0x98] = 0xffffffff;
          *(undefined2 *)(puVar7 + 0x99) = 0x100;
          puVar7[0x9a] = 100;
          *(undefined1 *)(puVar7 + 0x92) = 2;
          *(undefined1 *)(puVar7 + 0x9b) = 1;
        }
        else {
LAB_0c3a9948:
          uVar18 = uRam200d5bf4;
          if ((bRam200d5bf0 & 1) == 0) {
            uVar18 = (uint)(bRam200d5bf0 >> 1);
          }
          if (uVar10 == uVar18) {
            if ((bStack_34 & 1) == 0) {
              if ((bRam200d5bf0 & 1) != 0) {
                pcVar8 = acStack_33;
                goto LAB_0c3a9964;
              }
              iVar6 = 0x200d5bf1;
              pcVar8 = acStack_33;
LAB_0c3a9968:
              pcVar11 = (char *)(iVar6 + -1);
              pcVar14 = pcVar8 + uVar10;
              for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                pcVar11 = pcVar11 + 1;
                if (*pcVar8 != *pcVar11) goto LAB_0c3a99cc;
              }
            }
            else {
              pcVar8 = pcStack_2c;
              if ((bRam200d5bf0 & 1) == 0) {
                iVar6 = 0x200d5bf1;
              }
              else {
LAB_0c3a9964:
                iVar6 = iRam200d5bf8;
                if ((bStack_34 & 1) == 0) goto LAB_0c3a9968;
              }
              iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
              if (iVar6 != 0) goto LAB_0c3a99cc;
            }
            puVar7 = (undefined4 *)FUN_0c4916d8(0x268);
            FUN_0c45d2f4(puVar7,param_1);
            *puVar7 = 0x2c7434dc;
            puVar7[0x97] = 1;
            puVar7[0x90] = 0;
            puVar7[0x91] = 0;
            puVar7[0x92] = 0;
            puVar7[0x93] = 0;
            puVar7[0x94] = 0;
            puVar7[0x95] = 0;
            *(undefined1 *)(puVar7 + 0x96) = 0;
            *(undefined1 *)(puVar7 + 0x98) = 0;
            *(undefined2 *)(puVar7 + 0x99) = 0;
            *(undefined1 *)((int)puVar7 + 0x266) = 0;
          }
          else {
LAB_0c3a99cc:
            uVar18 = uRam200d6498;
            if ((bRam200d6494 & 1) == 0) {
              uVar18 = (uint)(bRam200d6494 >> 1);
            }
            if (uVar10 == uVar18) {
              if ((bStack_34 & 1) == 0) {
                if ((bRam200d6494 & 1) != 0) {
                  pcVar8 = acStack_33;
                  goto LAB_0c3a99e8;
                }
                iVar6 = 0x200d6495;
                pcVar8 = acStack_33;
LAB_0c3aaf16:
                pcVar11 = (char *)(iVar6 + -1);
                pcVar14 = pcVar8 + uVar10;
                for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar8 != *pcVar11) goto LAB_0c3a9a36;
                }
              }
              else {
                pcVar8 = pcStack_2c;
                if ((bRam200d6494 & 1) == 0) {
                  iVar6 = 0x200d6495;
                }
                else {
LAB_0c3a99e8:
                  iVar6 = iRam200d649c;
                  if ((bStack_34 & 1) == 0) goto LAB_0c3aaf16;
                }
                iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                if (iVar6 != 0) goto LAB_0c3a9a36;
              }
              puVar7 = (undefined4 *)FUN_0c4916d8(0x250);
              FUN_0c45d2f4(puVar7,param_1);
              uVar5 = 0x2c742bf8;
LAB_0c3a9a0a:
              *puVar7 = uVar5;
              uVar5 = 0;
              puVar7[0x90] = 0;
              goto LAB_0c3a9a12;
            }
LAB_0c3a9a36:
            uVar18 = uRam200d64c8;
            if ((bRam200d64c4 & 1) == 0) {
              uVar18 = (uint)(bRam200d64c4 >> 1);
            }
            if (uVar10 == uVar18) {
              if ((bStack_34 & 1) == 0) {
                if ((bRam200d64c4 & 1) != 0) {
                  pcVar8 = acStack_33;
                  goto LAB_0c3a9aa4;
                }
                iVar6 = 0x200d64c5;
                pcVar8 = acStack_33;
LAB_0c3a9aaa:
                pcVar11 = (char *)(iVar6 + -1);
                pcVar14 = pcVar8 + uVar10;
                for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar8 != *pcVar11) goto LAB_0c3a9ac4;
                }
              }
              else {
                pcVar8 = pcStack_2c;
                if ((bRam200d64c4 & 1) == 0) {
                  iVar6 = 0x200d64c5;
                }
                else {
LAB_0c3a9aa4:
                  iVar6 = iRam200d64cc;
                  if ((bStack_34 & 1) == 0) goto LAB_0c3a9aaa;
                }
                iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                if (iVar6 != 0) goto LAB_0c3a9ac4;
              }
              puVar7 = (undefined4 *)FUN_0c4916d8(0x278);
              FUN_0c45d2f4(puVar7,param_1);
              *puVar7 = _FUN_0c3a9bc4;
              puVar7[0x91] = 0;
              puVar7[0x92] = 0;
              puVar7[0x93] = 0;
              puVar7[0x94] = 0;
              puVar7[0x95] = 0;
              puVar7[0x96] = 0;
              puVar7[0x97] = 0;
              puVar7[0x98] = 0;
              puVar7[0x99] = 0;
              puVar7[0x9a] = 0;
              *(undefined1 *)(puVar7 + 0x90) = 0;
              *(undefined1 *)(puVar7 + 0x9d) = 0;
              uVar5 = FUN_0c37e78a();
              puVar7[0x9b] = uVar5;
              uVar5 = brightness_set_value();
              puVar7[0x9c] = uVar5;
            }
            else {
LAB_0c3a9ac4:
              uVar18 = uRam200d645c;
              if ((bRam200d6458 & 1) == 0) {
                uVar18 = (uint)(bRam200d6458 >> 1);
              }
              if (uVar10 == uVar18) {
                if ((bStack_34 & 1) == 0) {
                  if ((bRam200d6458 & 1) != 0) {
                    pcVar8 = acStack_33;
                    goto LAB_0c3a9ae0;
                  }
                  iVar6 = 0x200d6459;
                  pcVar8 = acStack_33;
LAB_0c3aaef2:
                  pcVar11 = (char *)(iVar6 + -1);
                  pcVar14 = pcVar8 + uVar10;
                  for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                    pcVar11 = pcVar11 + 1;
                    if (*pcVar8 != *pcVar11) goto LAB_0c3a9b22;
                  }
                }
                else {
                  pcVar8 = pcStack_2c;
                  if ((bRam200d6458 & 1) == 0) {
                    iVar6 = 0x200d6459;
                  }
                  else {
LAB_0c3a9ae0:
                    iVar6 = iRam200d6460;
                    if ((bStack_34 & 1) == 0) goto LAB_0c3aaef2;
                  }
                  iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                  if (iVar6 != 0) goto LAB_0c3a9b22;
                }
                puVar7 = (undefined4 *)FUN_0c4916d8(0x248);
                FUN_0c45d2f4(puVar7,param_1);
                uVar5 = 0x2c745350;
                goto LAB_0c3a9698;
              }
LAB_0c3a9b22:
              uVar18 = uRam200d63d8;
              if ((bRam200d63d4 & 1) == 0) {
                uVar18 = (uint)(bRam200d63d4 >> 1);
              }
              if (uVar10 == uVar18) {
                if ((bStack_34 & 1) == 0) {
                  if ((bRam200d63d4 & 1) != 0) {
                    pcVar8 = acStack_33;
                    goto LAB_0c3a9b3e;
                  }
                  iVar6 = 0x200d63d5;
                  pcVar8 = acStack_33;
LAB_0c3aaede:
                  pcVar11 = (char *)(iVar6 + -1);
                  pcVar14 = pcVar8 + uVar10;
                  for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                    pcVar11 = pcVar11 + 1;
                    if (*pcVar8 != *pcVar11) goto LAB_0c3a9be0;
                  }
                }
                else {
                  pcVar8 = pcStack_2c;
                  if ((bRam200d63d4 & 1) == 0) {
                    iVar6 = 0x200d63d5;
                  }
                  else {
LAB_0c3a9b3e:
                    iVar6 = iRam200d63dc;
                    if ((bStack_34 & 1) == 0) goto LAB_0c3aaede;
                  }
                  iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                  if (iVar6 != 0) goto LAB_0c3a9be0;
                }
                puVar7 = (undefined4 *)FUN_0c4916d8(0x268);
                FUN_0c45d2f4(puVar7,param_1);
                *puVar7 = 0x2c746578;
                uVar13 = 0;
                puVar7[0x90] = 0;
                puVar7[0x91] = 0;
                puVar7[0x92] = 0xffffffff;
                puVar7[0x93] = 0;
                puVar7[0x94] = 0;
                puVar7[0x95] = 0;
                puVar7[0x96] = 0;
                puVar7[0x97] = 0;
                puVar7[0x98] = 0;
LAB_0c3a9b7e:
                *(undefined1 *)(puVar7 + 0x99) = uVar13;
              }
              else {
LAB_0c3a9be0:
                uVar18 = uRam200d6098;
                if ((bRam200d6094 & 1) == 0) {
                  uVar18 = (uint)(bRam200d6094 >> 1);
                }
                if (uVar10 == uVar18) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d6094 & 1) != 0) {
                      pcVar8 = acStack_33;
                      goto LAB_0c3a9bfc;
                    }
                    iVar6 = 0x200d6095;
                    pcVar8 = acStack_33;
LAB_0c3aaeca:
                    pcVar11 = (char *)(iVar6 + -1);
                    pcVar14 = pcVar8 + uVar10;
                    for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                      pcVar11 = pcVar11 + 1;
                      if (*pcVar8 != *pcVar11) goto LAB_0c3a9c74;
                    }
                  }
                  else {
                    pcVar8 = pcStack_2c;
                    if ((bRam200d6094 & 1) == 0) {
                      iVar6 = 0x200d6095;
                    }
                    else {
LAB_0c3a9bfc:
                      iVar6 = iRam200d609c;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aaeca;
                    }
                    iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                    if (iVar6 != 0) goto LAB_0c3a9c74;
                  }
                  puVar7 = (undefined4 *)FUN_0c4916d8(0x2a8);
                  FUN_0c45d2f4(puVar7,param_1);
                  *puVar7 = 0x2c7466f8;
                  puVar7[0x90] = 0;
                  puVar7[0x91] = 0;
                  puVar7[0x92] = 0;
                  puVar7[0x93] = 0;
                  puVar7[0x94] = 0;
                  puVar7[0x95] = 0;
                  puVar7[0x96] = 0;
                  puVar7[0x97] = 0;
                  puVar7[0x98] = 0;
                  puVar7[0x99] = 0;
                  puVar7[0x9a] = 0;
                  puVar7[0x9b] = 0;
                  puVar7[0x9c] = 0;
                  puVar7[0x9d] = 0;
                  puVar7[0x9e] = 0;
                  puVar7[0x9f] = 0;
                  puVar7[0xa2] = 0x25;
                  puVar7[0xa3] = 0;
                  puVar7[0xa5] = 0;
                  puVar7[0xa6] = 0;
                  puVar7[0xa7] = 0;
                  puVar7[0xa8] = 0;
                  *(undefined1 *)(puVar7 + 0xa0) = 0;
                  goto LAB_0c3a9844;
                }
LAB_0c3a9c74:
                uVar18 = uRam200d6504;
                if ((bRam200d6500 & 1) == 0) {
                  uVar18 = (uint)(bRam200d6500 >> 1);
                }
                if (uVar10 == uVar18) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d6500 & 1) != 0) {
                      pcVar8 = acStack_33;
                      goto LAB_0c3a9c90;
                    }
                    iVar6 = 0x200d6501;
                    pcVar8 = acStack_33;
LAB_0c3aaeb6:
                    pcVar11 = (char *)(iVar6 + -1);
                    pcVar14 = pcVar8 + uVar10;
                    for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                      pcVar11 = pcVar11 + 1;
                      if (*pcVar8 != *pcVar11) goto LAB_0c3a9cfa;
                    }
                  }
                  else {
                    pcVar8 = pcStack_2c;
                    if ((bRam200d6500 & 1) == 0) {
                      iVar6 = 0x200d6501;
                    }
                    else {
LAB_0c3a9c90:
                      iVar6 = iRam200d6508;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aaeb6;
                    }
                    iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                    if (iVar6 != 0) goto LAB_0c3a9cfa;
                  }
                  puVar7 = (undefined4 *)FUN_0c4916d8(0x278);
                  FUN_0c45d2f4(puVar7,param_1);
                  puVar7[0x92] = 0xffffffff;
                  puVar7[0x93] = 0;
                  puVar7[0x90] = 0;
                  puVar7[0x91] = 0;
                  puVar7[0x94] = 0;
                  puVar7[0x95] = 0;
                  puVar7[0x96] = 0;
                  puVar7[0x97] = 0;
                  puVar7[0x9a] = 0;
                  puVar7[0x9b] = 0;
                  puVar7[0x98] = 0;
                  *(undefined1 *)(puVar7 + 0x99) = 0;
                  *puVar7 = 0x2c74a808;
                  puVar7[0x9c] = 0;
                  goto LAB_0c3a9844;
                }
LAB_0c3a9cfa:
                uVar18 = uRam200d63e4;
                if ((bRam200d63e0 & 1) == 0) {
                  uVar18 = (uint)(bRam200d63e0 >> 1);
                }
                if (uVar10 == uVar18) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d63e0 & 1) != 0) {
                      pcVar8 = acStack_33;
                      goto LAB_0c3a9d18;
                    }
                    iVar6 = 0x200d63e1;
                    pcVar8 = acStack_33;
LAB_0c3aaea2:
                    pcVar11 = (char *)(iVar6 + -1);
                    pcVar14 = pcVar8 + uVar10;
                    for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                      pcVar11 = pcVar11 + 1;
                      if (*pcVar8 != *pcVar11) goto LAB_0c3a9dd4;
                    }
                  }
                  else {
                    pcVar8 = pcStack_2c;
                    if ((bRam200d63e0 & 1) == 0) {
                      iVar6 = 0x200d63e1;
                    }
                    else {
LAB_0c3a9d18:
                      iVar6 = iRam200d63e8;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aaea2;
                    }
                    iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                    if (iVar6 != 0) goto LAB_0c3a9dd4;
                  }
                  puVar7 = (undefined4 *)FUN_0c4916d8(0x288);
                  FUN_0c45d2f4(puVar7,param_1);
                  *puVar7 = 0x2c7441bc;
                  puVar7[0x90] = 0;
                  *(undefined1 *)(puVar7 + 0x91) = 0;
                  *(undefined2 *)((int)puVar7 + 0x246) = 0;
                  puVar7[0x92] = 0xa0064;
                  *(undefined2 *)(puVar7 + 0x93) = 10;
                  uVar5 = blend_mode(0x2c748b6a);
                  *(undefined1 *)(puVar7 + 0x95) = 0;
                  puVar7[0x94] = uVar5;
                  *(undefined2 *)((int)puVar7 + 0x256) = 0;
                  puVar7[0x96] = 0xa0064;
                  *(undefined2 *)(puVar7 + 0x97) = 10;
                  uVar5 = blend_mode(0x2c748b6a);
                  puVar7[0x99] = 0x10000;
                  *(undefined2 *)((int)puVar7 + 0x26a) = 5;
                  puVar7[0x98] = uVar5;
                  *(undefined2 *)(puVar7 + 0x9b) = 1;
                  *(undefined1 *)(puVar7 + 0x9a) = 0;
                  uVar5 = blend_mode(0x2c748b72);
                  puVar7[0x9d] = uVar5;
                  uVar5 = blend_mode(0x2c748b72);
                  puVar7[0x9e] = 0;
                  puVar7[0x9f] = 0;
                  puVar7[0x9c] = uVar5;
                  puVar7[0xa0] = 0;
                  goto LAB_0c3a9844;
                }
LAB_0c3a9dd4:
                uVar18 = uRam200d63f0;
                if ((bRam200d63ec & 1) == 0) {
                  uVar18 = (uint)(bRam200d63ec >> 1);
                }
                if (uVar10 == uVar18) {
                  if ((bStack_34 & 1) == 0) {
                    if ((bRam200d63ec & 1) != 0) {
                      pcVar8 = acStack_33;
                      goto LAB_0c3a9df0;
                    }
                    iVar6 = 0x200d63ed;
                    pcVar8 = acStack_33;
LAB_0c3aae8e:
                    pcVar11 = (char *)(iVar6 + -1);
                    pcVar14 = pcVar8 + uVar10;
                    for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                      pcVar11 = pcVar11 + 1;
                      if (*pcVar8 != *pcVar11) goto LAB_0c3a9e34;
                    }
                  }
                  else {
                    pcVar8 = pcStack_2c;
                    if ((bRam200d63ec & 1) == 0) {
                      iVar6 = 0x200d63ed;
                    }
                    else {
LAB_0c3a9df0:
                      iVar6 = iRam200d63f4;
                      if ((bStack_34 & 1) == 0) goto LAB_0c3aae8e;
                    }
                    iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                    if (iVar6 != 0) goto LAB_0c3a9e34;
                  }
                  puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                  FUN_0c45d2f4(puVar7,param_1);
                  uVar5 = 0x2c749d88;
                }
                else {
LAB_0c3a9e34:
                  uVar18 = uRam200d6480;
                  if ((bRam200d647c & 1) == 0) {
                    uVar18 = (uint)(bRam200d647c >> 1);
                  }
                  if (uVar10 == uVar18) {
                    if ((bStack_34 & 1) == 0) {
                      if ((bRam200d647c & 1) != 0) {
                        pcVar8 = acStack_33;
                        goto LAB_0c3a9e50;
                      }
                      iVar6 = 0x200d647d;
                      pcVar8 = acStack_33;
LAB_0c3aae7a:
                      pcVar11 = (char *)(iVar6 + -1);
                      pcVar14 = pcVar8 + uVar10;
                      for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                        pcVar11 = pcVar11 + 1;
                        if (*pcVar8 != *pcVar11) goto LAB_0c3a9f20;
                      }
                    }
                    else {
                      pcVar8 = pcStack_2c;
                      if ((bRam200d647c & 1) == 0) {
                        iVar6 = 0x200d647d;
                      }
                      else {
LAB_0c3a9e50:
                        iVar6 = iRam200d6484;
                        if ((bStack_34 & 1) == 0) goto LAB_0c3aae7a;
                      }
                      iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                      if (iVar6 != 0) goto LAB_0c3a9f20;
                    }
                    puVar7 = (undefined4 *)FUN_0c4916d8(0x2d0);
                    FUN_0c45d2f4(puVar7,param_1);
                    *puVar7 = 0x2c74a388;
                    puVar7[0xa3] = 0xffffffff;
                    puVar7[0xa4] = 0;
                    puVar7[0xa5] = 6;
                    puVar7[0xa6] = 0;
                    FUN_0c1d9218(puVar7 + 0x90);
                    *(undefined1 *)(puVar7 + 0xac) = 7;
                    puVar7[0xa7] = 0;
                    puVar7[0xa8] = 0;
                    puVar7[0xa9] = 0;
                    puVar7[0xaa] = 0;
                    puVar7[0xae] = 0xffffffff;
                    puVar7[0xaf] = 0;
                    puVar7[0xab] = 0;
                    *(undefined2 *)(puVar7 + 0xad) = 1;
                    puVar7[0xb0] = 0;
                    *(undefined1 *)(puVar7 + 0xb1) = 0;
                    puVar7[0xb2] = 0;
                    goto LAB_0c3a9844;
                  }
LAB_0c3a9f20:
                  uVar18 = uRam200d6420;
                  if ((bRam200d641c & 1) == 0) {
                    uVar18 = (uint)(bRam200d641c >> 1);
                  }
                  if (uVar10 == uVar18) {
                    if ((bStack_34 & 1) == 0) {
                      if ((bRam200d641c & 1) != 0) {
                        pcVar8 = acStack_33;
                        goto LAB_0c3a9f3c;
                      }
                      iVar6 = 0x200d641d;
                      pcVar8 = acStack_33;
LAB_0c3aae66:
                      pcVar11 = (char *)(iVar6 + -1);
                      pcVar14 = pcVar8 + uVar10;
                      for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                        pcVar11 = pcVar11 + 1;
                        if (*pcVar8 != *pcVar11) goto LAB_0c3a9f7e;
                      }
                    }
                    else {
                      pcVar8 = pcStack_2c;
                      if ((bRam200d641c & 1) == 0) {
                        iVar6 = 0x200d641d;
                      }
                      else {
LAB_0c3a9f3c:
                        iVar6 = iRam200d6424;
                        if ((bStack_34 & 1) == 0) goto LAB_0c3aae66;
                      }
                      iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                      if (iVar6 != 0) goto LAB_0c3a9f7e;
                    }
                    puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                    FUN_0c45d2f4(puVar7,param_1);
                    uVar5 = 0x2c74366c;
                  }
                  else {
LAB_0c3a9f7e:
                    uVar18 = uRam200d6408;
                    if ((bRam200d6404 & 1) == 0) {
                      uVar18 = (uint)(bRam200d6404 >> 1);
                    }
                    if (uVar10 != uVar18) {
LAB_0c3a9fdc:
                      uVar18 = uRam200d64a4;
                      if ((bRam200d64a0 & 1) == 0) {
                        uVar18 = (uint)(bRam200d64a0 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64a0 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3a9ff8;
                          }
                          iVar6 = 0x200d64a1;
                          pcVar8 = acStack_33;
LAB_0c3aae3e:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa05e;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d64a0 & 1) == 0) {
                            iVar6 = 0x200d64a1;
                          }
                          else {
LAB_0c3a9ff8:
                            iVar6 = iRam200d64a8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae3e;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa05e;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x260);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c745950;
                        puVar7[0x90] = 0xf000f0;
                        puVar7[0x91] = 0x7fff7fff;
                        puVar7[0x92] = 0x7fff;
                        puVar7[0x95] = 0;
                        *(undefined2 *)(puVar7 + 0x96) = 0;
                        *(undefined1 *)((int)puVar7 + 0x25a) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa05e:
                      uVar18 = uRam200d5ac8;
                      if ((bRam200d5ac4 & 1) == 0) {
                        uVar18 = (uint)(bRam200d5ac4 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d5ac4 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa07a;
                          }
                          iVar6 = 0x200d5ac5;
                          pcVar8 = acStack_33;
LAB_0c3aae2a:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa0da;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d5ac4 & 1) == 0) {
                            iVar6 = 0x200d5ac5;
                          }
                          else {
LAB_0c3aa07a:
                            iVar6 = iRam200d5acc;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae2a;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa0da;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x268);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c742a78;
                        puVar7[0x92] = 0;
                        puVar7[0x93] = 0;
                        puVar7[0x94] = 0;
                        puVar7[0x95] = 0;
                        puVar7[0x96] = 0;
                        puVar7[0x97] = 0;
                        puVar7[0x90] = 0;
                        *(undefined1 *)(puVar7 + 0x91) = 0;
                        puVar7[0x98] = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa0da:
                      uVar18 = uRam200d6510;
                      if ((bRam200d650c & 1) == 0) {
                        uVar18 = (uint)(bRam200d650c >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d650c & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa0f6;
                          }
                          iVar6 = 0x200d650d;
                          pcVar8 = acStack_33;
LAB_0c3aae16:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa1b0;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d650c & 1) == 0) {
                            iVar6 = 0x200d650d;
                          }
                          else {
LAB_0c3aa0f6:
                            iVar6 = iRam200d6514;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae16;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa1b0;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x260);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = _FUN_0c3aa19c;
                        *(undefined1 *)(puVar7 + 0x90) = 0;
                        FUN_0c0781a8(puVar7 + 0x91,0x2c746484,4);
                        puVar7[0x96] = 0;
                        uVar5 = blend_mode(0x2c748b7a);
                        puVar7[0x94] = uVar5;
                        uVar5 = blend_mode(0x2c748b82);
                        puVar7[0x95] = uVar5;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa1b0:
                      uVar18 = uRam200d6474;
                      if ((bRam200d6470 & 1) == 0) {
                        uVar18 = (uint)(bRam200d6470 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6470 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa1cc;
                          }
                          iVar6 = 0x200d6471;
                          pcVar8 = acStack_33;
LAB_0c3aae02:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa242;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d6470 & 1) == 0) {
                            iVar6 = 0x200d6471;
                          }
                          else {
LAB_0c3aa1cc:
                            iVar6 = iRam200d6478;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aae02;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa242;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x270);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c74a208;
                        FUN_0c0781a8(puVar7 + 0x90,_FUN_0c3aa428,4);
                        puVar7[0x9a] = 0;
                        uVar5 = blend_mode(0x2c748b7a);
                        puVar7[0x93] = uVar5;
                        uVar5 = blend_mode(0x2c748b82);
                        puVar7[0x97] = 0;
                        puVar7[0x98] = 0;
                        puVar7[0x95] = 1;
                        puVar7[0x96] = 1;
                        puVar7[0x94] = uVar5;
                        uVar13 = 3;
                        goto LAB_0c3a9b7e;
                      }
LAB_0c3aa242:
                      uVar18 = uRam200d642c;
                      if ((bRam200d6428 & 1) == 0) {
                        uVar18 = (uint)(bRam200d6428 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6428 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa25e;
                          }
                          iVar6 = 0x200d6429;
                          pcVar8 = acStack_33;
LAB_0c3aadee:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa2a0;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d6428 & 1) == 0) {
                            iVar6 = 0x200d6429;
                          }
                          else {
LAB_0c3aa25e:
                            iVar6 = iRam200d6430;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadee;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa2a0;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c745050;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa2a0:
                      uVar18 = uRam200d648c;
                      if ((bRam200d6488 & 1) == 0) {
                        uVar18 = (uint)(bRam200d6488 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6488 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa2bc;
                          }
                          iVar6 = 0x200d6489;
                          pcVar8 = acStack_33;
LAB_0c3aadda:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa2fe;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d6488 & 1) == 0) {
                            iVar6 = 0x200d6489;
                          }
                          else {
LAB_0c3aa2bc:
                            iVar6 = iRam200d6490;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadda;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa2fe;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c7457d0;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa2fe:
                      uVar18 = uRam200d64f8;
                      if ((bRam200d64f4 & 1) == 0) {
                        uVar18 = (uint)(bRam200d64f4 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64f4 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa31a;
                          }
                          iVar6 = 0x200d64f5;
                          pcVar8 = acStack_33;
LAB_0c3aadc6:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa390;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d64f4 & 1) == 0) {
                            iVar6 = 0x200d64f5;
                          }
                          else {
LAB_0c3aa31a:
                            iVar6 = iRam200d64fc;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadc6;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa390;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x260);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c746dd4;
                        puVar7[0x90] = 0x3f000000;
                        puVar7[0x92] = 0;
                        puVar7[0x91] = 0x3f333333;
                        puVar7[0x93] = 0x3f800000;
                        puVar7[0x94] = 0;
                        puVar7[0x95] = 0x3f333333;
                        puVar7[0x96] = 0;
                        *(undefined2 *)(puVar7 + 0x97) = 0;
                        *(undefined1 *)((int)puVar7 + 0x25e) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa390:
                      uVar18 = uRam200d64ec;
                      if ((bRam200d64e8 & 1) == 0) {
                        uVar18 = (uint)(bRam200d64e8 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64e8 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa3ac;
                          }
                          iVar6 = 0x200d64e9;
                          pcVar8 = acStack_33;
LAB_0c3aadb2:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa46c;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d64e8 & 1) == 0) {
                            iVar6 = 0x200d64e9;
                          }
                          else {
LAB_0c3aa3ac:
                            iVar6 = iRam200d64f0;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aadb2;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa46c;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x260);
                        FUN_0c45d2f4(puVar7,param_1);
                        puVar7[0x90] = 0x3f000000;
                        puVar7[0x92] = 0;
                        puVar7[0x94] = 0;
                        puVar7[0x96] = 0;
                        *(undefined2 *)(puVar7 + 0x97) = 0;
                        *(undefined1 *)((int)puVar7 + 0x25e) = 0;
                        puVar7[0x91] = 0x3f333333;
                        uVar5 = 0x2c7447bc;
                        puVar7[0x93] = 0x3f800000;
                        puVar7[0x95] = 0x3f333333;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa46c:
                      uVar18 = uRam200d5ad4;
                      if ((bRam200d5ad0 & 1) == 0) {
                        uVar18 = (uint)(bRam200d5ad0 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d5ad0 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa488;
                          }
                          iVar6 = 0x200d5ad1;
                          pcVar8 = acStack_33;
LAB_0c3aad9e:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa4ea;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d5ad0 & 1) == 0) {
                            iVar6 = 0x200d5ad1;
                          }
                          else {
LAB_0c3aa488:
                            iVar6 = iRam200d5ad8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad9e;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa4ea;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x260);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c742d78;
                        puVar7[0x91] = 300;
                        puVar7[0x92] = 0;
                        puVar7[0x95] = 0;
                        puVar7[0x96] = 0;
                        *(undefined2 *)(puVar7 + 0x90) = 0;
                        puVar7[0x93] = 0x84;
                        *(undefined2 *)(puVar7 + 0x94) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa4ea:
                      uVar18 = uRam200d64b0;
                      if ((bRam200d64ac & 1) == 0) {
                        uVar18 = (uint)(bRam200d64ac >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64ac & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa506;
                          }
                          iVar6 = 0x200d64ad;
                          pcVar8 = acStack_33;
LAB_0c3aad8a:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa562;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d64ac & 1) == 0) {
                            iVar6 = 0x200d64ad;
                          }
                          else {
LAB_0c3aa506:
                            iVar6 = iRam200d64b4;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad8a;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa562;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x268);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c7444bc;
                        puVar7[0x90] = 0;
                        puVar7[0x91] = 0;
                        puVar7[0x92] = 0;
                        puVar7[0x93] = 0;
                        puVar7[0x94] = 0;
                        puVar7[0x95] = 0;
                        puVar7[0x96] = 0;
                        puVar7[0x97] = 0;
                        *(undefined1 *)(puVar7 + 0x98) = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa562:
                      uVar18 = uRam200d6444;
                      if ((bRam200d6440 & 1) == 0) {
                        uVar18 = (uint)(bRam200d6440 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6440 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa57e;
                          }
                          iVar6 = 0x200d6441;
                          pcVar8 = acStack_33;
LAB_0c3aad78:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa5c0;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d6440 & 1) == 0) {
                            iVar6 = 0x200d6441;
                          }
                          else {
LAB_0c3aa57e:
                            iVar6 = iRam200d6448;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad78;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa5c0;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c7469f8;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa5c0:
                      uVar18 = uRam200d6450;
                      if ((bRam200d644c & 1) == 0) {
                        uVar18 = (uint)(bRam200d644c >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d644c & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa5dc;
                          }
                          iVar6 = 0x200d644d;
                          pcVar8 = acStack_33;
LAB_0c3aad34:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa634;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d644c & 1) == 0) {
                            iVar6 = 0x200d644d;
                          }
                          else {
LAB_0c3aa5dc:
                            iVar6 = iRam200d6454;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad34;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa634;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(600);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c74a088;
                        puVar7[0x90] = 0;
                        puVar7[0x91] = 100;
                        puVar7[0x94] = 0;
                        puVar7[0x95] = 0;
                        puVar7[0x92] = 1;
                        puVar7[0x93] = 0;
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa634:
                      uVar18 = uRam200d63c0;
                      if ((bRam200d63bc & 1) == 0) {
                        uVar18 = (uint)(bRam200d63bc >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d63bc & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa650;
                          }
                          iVar6 = 0x200d63bd;
                          pcVar8 = acStack_33;
LAB_0c3aad22:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa694;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d63bc & 1) == 0) {
                            iVar6 = 0x200d63bd;
                          }
                          else {
LAB_0c3aa650:
                            iVar6 = iRam200d63c4;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad22;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa694;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x250);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c74403c;
                        goto LAB_0c3a9a0a;
                      }
LAB_0c3aa694:
                      uVar18 = uRam200d6414;
                      if ((bRam200d6410 & 1) == 0) {
                        uVar18 = (uint)(bRam200d6410 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6410 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa6b0;
                          }
                          iVar6 = 0x200d6411;
                          pcVar8 = acStack_33;
LAB_0c3aad10:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa740;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d6410 & 1) == 0) {
                            iVar6 = 0x200d6411;
                          }
                          else {
LAB_0c3aa6b0:
                            iVar6 = iRam200d6418;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aad10;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa740;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x250);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c744ed0;
                        goto LAB_0c3a9a0a;
                      }
LAB_0c3aa740:
                      uVar18 = uRam200d60a4;
                      if ((bRam200d60a0 & 1) == 0) {
                        uVar18 = (uint)(bRam200d60a0 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d60a0 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa75e;
                          }
                          iVar6 = 0x200d60a1;
                          pcVar8 = acStack_33;
LAB_0c3aacfe:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar14 != pcVar8; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa804;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d60a0 & 1) == 0) {
                            iVar6 = 0x200d60a1;
                          }
                          else {
LAB_0c3aa75e:
                            iVar6 = iRam200d60a8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aacfe;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa804;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x308);
                        FUN_0c45d2f4(puVar7,param_1);
                        *puVar7 = 0x2c746b78;
                        puVar7[0x90] = 0;
                        puVar7[0x91] = 0;
                        puVar7[0x92] = 0;
                        puVar7[0x93] = 0;
                        puVar7[0x94] = 0;
                        puVar7[0x95] = 0;
                        puVar7[0x96] = puVar7 + 0x96;
                        puVar7[0x97] = puVar7 + 0x96;
                        puVar7[0x98] = 0;
                        puVar7[0x99] = 0;
                        puVar7[0x9c] = 0;
                        puVar7[0x9d] = 0;
                        puVar7[0x9e] = 0;
                        puVar7[0x9f] = 0;
                        puVar7[0xa0] = 0;
                        puVar7[0xa1] = 0;
                        puVar7[0xa2] = 0;
                        puVar7[0xa3] = 0;
                        puVar7[0xa4] = 0;
                        puVar7[0xa5] = 0;
                        puVar7[0xa6] = 0;
                        puVar7[0xa7] = 0;
                        puVar7[0xa8] = 0;
                        puVar7[0xa9] = 0;
                        puVar7[0x9a] = 0;
                        *(undefined1 *)(puVar7 + 0x9b) = 0;
                        puVar7[0xaa] = 0;
                        *(undefined2 *)(puVar7 + 0xab) = 0;
                        func_0x0c4349c0(puVar7 + 0xac,0,0x14);
                        func_0x0c4349c0(puVar7 + 0xb1,0,0x18);
                        goto LAB_0c3a9844;
                      }
LAB_0c3aa804:
                      uVar18 = uRam200d6468;
                      if ((bRam200d6464 & 1) == 0) {
                        uVar18 = (uint)(bRam200d6464 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d6464 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa844;
                          }
                          iVar6 = 0x200d6465;
                          pcVar8 = acStack_33;
LAB_0c3aa84a:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar14 != pcVar8; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa864;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d6464 & 1) == 0) {
                            iVar6 = 0x200d6465;
                          }
                          else {
LAB_0c3aa844:
                            iVar6 = iRam200d646c;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aa84a;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa864;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c7454d0;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa864:
                      uVar18 = uRam200d64d4;
                      if ((bRam200d64d0 & 1) == 0) {
                        uVar18 = (uint)(bRam200d64d0 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d64d0 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa880;
                          }
                          iVar6 = 0x200d64d1;
                          pcVar8 = acStack_33;
LAB_0c3aa884:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar14 != pcVar8; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa8c4;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d64d0 & 1) == 0) {
                            iVar6 = 0x200d64d1;
                          }
                          else {
LAB_0c3aa880:
                            iVar6 = iRam200d64d8;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aa884;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa8c4;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c74a508;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa8c4:
                      uVar18 = uRam200d63cc;
                      if ((bRam200d63c8 & 1) == 0) {
                        uVar18 = (uint)(bRam200d63c8 >> 1);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bRam200d63c8 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa8e0;
                          }
                          iVar6 = 0x200d63c9;
                          pcVar8 = acStack_33;
LAB_0c3aacd0:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar14 != pcVar8; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa924;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bRam200d63c8 & 1) == 0) {
                            iVar6 = 0x200d63c9;
                          }
                          else {
LAB_0c3aa8e0:
                            iVar6 = iRam200d63d0;
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aacd0;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa924;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c742880;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa924:
                      bVar1 = *_FUN_0c3aaa38;
                      if ((bVar1 & 1) == 0) {
                        uVar18 = (uint)(bVar1 >> 1);
                      }
                      else {
                        uVar18 = *(uint *)(_FUN_0c3aaa38 + 4);
                      }
                      if (uVar10 == uVar18) {
                        if ((bStack_34 & 1) == 0) {
                          if ((bVar1 & 1) != 0) {
                            pcVar8 = acStack_33;
                            goto LAB_0c3aa940;
                          }
                          iVar6 = 0x200d64b9;
                          pcVar8 = acStack_33;
LAB_0c3aa944:
                          pcVar11 = (char *)(iVar6 + -1);
                          pcVar14 = pcVar8 + uVar10;
                          for (; pcVar14 != pcVar8; pcVar8 = pcVar8 + 1) {
                            pcVar11 = pcVar11 + 1;
                            if (*pcVar8 != *pcVar11) goto LAB_0c3aa984;
                          }
                        }
                        else {
                          pcVar8 = pcStack_2c;
                          if ((bVar1 & 1) == 0) {
                            iVar6 = 0x200d64b9;
                          }
                          else {
LAB_0c3aa940:
                            iVar6 = *(int *)(_FUN_0c3aaa38 + 8);
                            if ((bStack_34 & 1) == 0) goto LAB_0c3aa944;
                          }
                          iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                          if (iVar6 != 0) goto LAB_0c3aa984;
                        }
                        puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                        FUN_0c45d2f4(puVar7,param_1);
                        uVar5 = 0x2c74463c;
                        goto LAB_0c3a9e12;
                      }
LAB_0c3aa984:
                      uVar18 = uRam200d63fc;
                      if ((bRam200d63f8 & 1) == 0) {
                        uVar18 = (uint)(bRam200d63f8 >> 1);
                      }
                      if (uVar10 != uVar18) {
                        if ((bStack_34 & 1) == 0) {
LAB_0c3aaa72:
                          pcStack_2c = acStack_33;
                        }
LAB_0c3aaa66:
                        http_code(0x2c748b97,0x2c748b8a,pcStack_2c);
                        goto LAB_0c3a96ec;
                      }
                      if ((bStack_34 & 1) == 0) {
                        if ((bRam200d63f8 & 1) != 0) {
                          pcVar8 = acStack_33;
                          goto LAB_0c3aa9a2;
                        }
                        iVar6 = 0x200d63f9;
                        pcVar8 = acStack_33;
LAB_0c3aacb0:
                        pcVar11 = (char *)(iVar6 + -1);
                        pcVar14 = pcVar8 + uVar10;
                        for (; pcVar14 != pcVar8; pcVar8 = pcVar8 + 1) {
                          pcVar11 = pcVar11 + 1;
                          if (*pcVar8 != *pcVar11) goto LAB_0c3aaa72;
                        }
                      }
                      else {
                        pcVar8 = pcStack_2c;
                        if ((bRam200d63f8 & 1) == 0) {
                          iVar6 = 0x200d63f9;
                        }
                        else {
LAB_0c3aa9a2:
                          iVar6 = iRam200d6400;
                          if ((bStack_34 & 1) == 0) goto LAB_0c3aacb0;
                        }
                        iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                        if (iVar6 != 0) goto LAB_0c3aaa66;
                      }
                      puVar7 = (undefined4 *)FUN_0c4916d8(0x290);
                      FUN_0c45d2f4(puVar7,param_1);
                      *puVar7 = 0x2c749f08;
                      puVar7[0x90] = 0;
                      puVar7[0x91] = 0;
                      puVar7[0x92] = 0;
                      puVar7[0x93] = 0;
                      puVar7[0x94] = 0;
                      puVar7[0x95] = 0;
                      puVar7[0x98] = 0;
                      puVar7[0x99] = 0;
                      puVar7[0x9a] = 0;
                      puVar7[0x9b] = 0;
                      puVar7[0x9c] = 0;
                      puVar7[0x9d] = 0;
                      puVar7[0x9e] = 0;
                      puVar7[0x9f] = 0;
                      puVar7[0xa0] = 0;
                      puVar7[0xa1] = 0;
                      puVar7[0xa2] = 0;
                      puVar7[0x96] = *(undefined4 *)(puVar7[1] + 0x1c4);
                      uVar5 = *(undefined4 *)(puVar7[1] + 0x1c8);
                      goto LAB_0c3a978e;
                    }
                    if ((bStack_34 & 1) == 0) {
                      if ((bRam200d6404 & 1) != 0) {
                        pcVar8 = acStack_33;
                        goto LAB_0c3a9f9a;
                      }
                      iVar6 = 0x200d6405;
                      pcVar8 = acStack_33;
LAB_0c3aae52:
                      pcVar11 = (char *)(iVar6 + -1);
                      pcVar14 = pcVar8 + uVar10;
                      for (; pcVar8 != pcVar14; pcVar8 = pcVar8 + 1) {
                        pcVar11 = pcVar11 + 1;
                        if (*pcVar8 != *pcVar11) goto LAB_0c3a9fdc;
                      }
                    }
                    else {
                      pcVar8 = pcStack_2c;
                      if ((bRam200d6404 & 1) == 0) {
                        iVar6 = 0x200d6405;
                      }
                      else {
LAB_0c3a9f9a:
                        iVar6 = iRam200d640c;
                        if ((bStack_34 & 1) == 0) goto LAB_0c3aae52;
                      }
                      iVar6 = FUN_0c06ee02(pcVar8,iVar6,uVar10);
                      if (iVar6 != 0) goto LAB_0c3a9fdc;
                    }
                    puVar7 = (undefined4 *)FUN_0c4916d8(0x240);
                    FUN_0c45d2f4(puVar7,param_1);
                    uVar5 = 0x2c74433c;
                  }
                }
LAB_0c3a9e12:
                *puVar7 = uVar5;
              }
            }
          }
        }
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(param_1 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar9 = (undefined4 *)FUN_0c4916d8(600);
  FUN_0c45d2f4(puVar9,param_1);
  *puVar9 = 0x2c745650;
  puVar9[0x90] = puVar7;
  puVar9[0x93] = 0;
  puVar9[0x94] = 0;
  puVar9[0x91] = 0;
  *(undefined1 *)(puVar9 + 0x92) = 1;
  iVar6 = puVar9[1];
  puStack_38 = puVar9;
  uVar10 = FUN_0c452ae0(&puStack_38,4);
  uVar18 = *(uint *)(iVar6 + 0x3c);
  puVar7 = puVar9;
  if (uVar18 != 0) {
    uVar12 = uVar18 - 1;
    if ((uVar18 & uVar12) == 0) {
      unaff_r8 = uVar10 & uVar12;
    }
    else {
      unaff_r8 = uVar10;
      if (uVar18 <= uVar10) {
        unaff_r8 = uVar10 - uVar18 * (uVar10 / uVar18);
      }
    }
    piVar15 = *(int **)(*(int *)(iVar6 + 0x38) + unaff_r8 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        if (uVar10 != uVar16) {
          if ((uVar18 & uVar12) == 0) {
            uVar16 = uVar16 & uVar12;
          }
          else if (uVar18 <= uVar16) {
            uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
          }
          if (unaff_r8 != uVar16) break;
        }
        if (puVar9 == (undefined4 *)piVar15[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar15 = (int *)FUN_0c4916d8(0xc);
  piVar15[1] = uVar10;
  piVar15[2] = (int)puVar9;
  *piVar15 = 0;
  fVar19 = (float)(*(int *)(iVar6 + 0x44) + 1);
  fVar20 = (float)uVar18 * *(float *)(iVar6 + 0x48);
  if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar18 == 0)) {
    if (uVar18 < 3) {
      uVar12 = 0;
    }
    else if ((uVar18 - 1 & uVar18) == 0) {
      uVar12 = 1;
    }
    else {
      uVar12 = 0;
    }
    uVar12 = (uVar12 ^ 1) + uVar18 * 2;
    fVar19 = (float)FUN_0c488238(fVar19 / *(float *)(iVar6 + 0x48));
    uVar18 = (uint)(0.0 < fVar19) * (int)fVar19;
    if (uVar18 < uVar12) {
      uVar18 = uVar12;
    }
    if (uVar18 == 1) {
      uVar18 = 2;
    }
    else if ((uVar18 - 1 & uVar18) != 0) {
      uVar18 = FUN_0c07c8dc(uVar18);
    }
    uVar12 = *(uint *)(iVar6 + 0x3c);
    if (uVar12 < uVar18) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar6 + 0x38,uVar18);
    }
    else if (uVar18 < uVar12) {
      fVar19 = (float)*(uint *)(iVar6 + 0x44) / *(float *)(iVar6 + 0x48);
      if ((uVar12 < 3) || ((uVar12 - 1 & uVar12) != 0)) {
        fVar19 = (float)FUN_0c488238(fVar19);
        uVar16 = FUN_0c07c8dc((uint)(0.0 < fVar19) * (int)fVar19);
      }
      else {
        fVar19 = (float)FUN_0c488238(fVar19);
        uVar16 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (1 < uVar16) {
          uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
        }
      }
      if (uVar16 < uVar18) {
        uVar16 = uVar18;
      }
      uVar18 = uVar16;
      if (uVar18 < uVar12) goto LAB_0c3aabaa;
    }
    uVar18 = *(uint *)(iVar6 + 0x3c);
    if ((uVar18 & uVar18 - 1) == 0) {
      unaff_r8 = uVar10 & uVar18 - 1;
    }
    else {
      unaff_r8 = uVar10;
      if (uVar18 <= uVar10) {
        unaff_r8 = uVar10 - uVar18 * (uVar10 / uVar18);
      }
    }
  }
  piVar17 = *(int **)(*(int *)(iVar6 + 0x38) + unaff_r8 * 4);
  if (piVar17 == (int *)0x0) {
    *piVar15 = *(int *)(iVar6 + 0x40);
    *(int **)(iVar6 + 0x40) = piVar15;
    *(int *)(*(int *)(iVar6 + 0x38) + unaff_r8 * 4) = iVar6 + 0x40;
    if (*piVar15 != 0) {
      uVar10 = *(uint *)(*piVar15 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar10 = uVar10 & uVar18 - 1;
      }
      else if (uVar18 <= uVar10) {
        uVar10 = uVar10 - uVar18 * (uVar10 / uVar18);
      }
      *(int **)(*(int *)(iVar6 + 0x38) + uVar10 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar17;
    *piVar17 = (int)piVar15;
  }
  *(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1;
LAB_0c3aaae6:
  FUN_0c0761d8(&bStack_34);
  return puVar7;
}


