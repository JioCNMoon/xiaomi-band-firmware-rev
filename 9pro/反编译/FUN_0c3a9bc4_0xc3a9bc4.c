// FUN_0c3a9bc4 @ 0xc3a9bc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3a9bc4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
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
  
  *(undefined4 *)(param_4 + 0x44) = param_1;
  *(undefined2 *)(param_3 + unaff_r5) = 0xd;
  *(undefined4 *)(param_4 + 0x44) = param_2;
  *(uint *)(param_3 + 0x3c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x54) = 0xd;
  *(int *)(param_3 + 0x3c) = unaff_r5;
  uVar7 = uRam200d6098;
  if ((bRam200d6094 & 1) == 0) {
    uVar7 = (uint)(bRam200d6094 >> 1);
  }
  if (unaff_r4 == uVar7) {
    if (unaff_r5 == 0) {
      if ((bRam200d6094 & 1) != 0) {
        pcVar2 = (char *)(unaff_r7 + 0xd);
        goto LAB_0c3a9bfc;
      }
      iVar3 = 0x200d6095;
      pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaeca:
      pcVar8 = (char *)(iVar3 + -1);
      pcVar10 = pcVar2 + unaff_r4;
      for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
        pcVar8 = pcVar8 + 1;
        if (*pcVar2 != *pcVar8) goto LAB_0c3a9c74;
      }
    }
    else {
      pcVar2 = *(char **)(unaff_r7 + 0x14);
      if ((bRam200d6094 & 1) == 0) {
        iVar3 = 0x200d6095;
      }
      else {
LAB_0c3a9bfc:
        iVar3 = iRam200d609c;
        if (unaff_r5 == 0) goto LAB_0c3aaeca;
      }
      iVar3 = FUN_0c06ee02(pcVar2,iVar3);
      if (iVar3 != 0) goto LAB_0c3a9c74;
    }
    puVar4 = (undefined4 *)FUN_0c4916d8(0x2a8);
    FUN_0c45d2f4();
    *puVar4 = 0x2c7466f8;
    puVar4[0x90] = 0;
    puVar4[0x91] = 0;
    puVar4[0x92] = 0;
    puVar4[0x93] = 0;
    puVar4[0x94] = 0;
    puVar4[0x95] = 0;
    puVar4[0x96] = 0;
    puVar4[0x97] = 0;
    puVar4[0x98] = 0;
    puVar4[0x99] = 0;
    puVar4[0x9a] = 0;
    puVar4[0x9b] = 0;
    puVar4[0x9c] = 0;
    puVar4[0x9d] = 0;
    puVar4[0x9e] = 0;
    puVar4[0x9f] = 0;
    puVar4[0xa2] = 0x25;
    puVar4[0xa3] = 0;
    puVar4[0xa5] = 0;
    puVar4[0xa6] = 0;
    puVar4[0xa7] = 0;
    puVar4[0xa8] = 0;
    *(undefined1 *)(puVar4 + 0xa0) = 0;
  }
  else {
LAB_0c3a9c74:
    uVar7 = uRam200d6504;
    if ((bRam200d6500 & 1) == 0) {
      uVar7 = (uint)(bRam200d6500 >> 1);
    }
    if (unaff_r4 == uVar7) {
      if (unaff_r5 == 0) {
        if ((bRam200d6500 & 1) != 0) {
          pcVar2 = (char *)(unaff_r7 + 0xd);
          goto LAB_0c3a9c90;
        }
        iVar3 = 0x200d6501;
        pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaeb6:
        pcVar8 = (char *)(iVar3 + -1);
        pcVar10 = pcVar2 + unaff_r4;
        for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
          pcVar8 = pcVar8 + 1;
          if (*pcVar2 != *pcVar8) goto LAB_0c3a9cfa;
        }
      }
      else {
        pcVar2 = *(char **)(unaff_r7 + 0x14);
        if ((bRam200d6500 & 1) == 0) {
          iVar3 = 0x200d6501;
        }
        else {
LAB_0c3a9c90:
          iVar3 = iRam200d6508;
          if (unaff_r5 == 0) goto LAB_0c3aaeb6;
        }
        iVar3 = FUN_0c06ee02(pcVar2,iVar3);
        if (iVar3 != 0) goto LAB_0c3a9cfa;
      }
      puVar4 = (undefined4 *)FUN_0c4916d8(0x278);
      FUN_0c45d2f4();
      puVar4[0x92] = 0xffffffff;
      puVar4[0x93] = 0;
      puVar4[0x90] = 0;
      puVar4[0x91] = 0;
      puVar4[0x94] = 0;
      puVar4[0x95] = 0;
      puVar4[0x96] = 0;
      puVar4[0x97] = 0;
      puVar4[0x9a] = 0;
      puVar4[0x9b] = 0;
      puVar4[0x98] = 0;
      *(undefined1 *)(puVar4 + 0x99) = 0;
      *puVar4 = 0x2c74a808;
      puVar4[0x9c] = 0;
    }
    else {
LAB_0c3a9cfa:
      uVar7 = uRam200d63e4;
      if ((bRam200d63e0 & 1) == 0) {
        uVar7 = (uint)(bRam200d63e0 >> 1);
      }
      if (unaff_r4 == uVar7) {
        if (unaff_r5 == 0) {
          if ((bRam200d63e0 & 1) != 0) {
            pcVar2 = (char *)(unaff_r7 + 0xd);
            goto LAB_0c3a9d18;
          }
          iVar3 = 0x200d63e1;
          pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aaea2:
          pcVar8 = (char *)(iVar3 + -1);
          pcVar10 = pcVar2 + unaff_r4;
          for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
            pcVar8 = pcVar8 + 1;
            if (*pcVar2 != *pcVar8) goto LAB_0c3a9dd4;
          }
        }
        else {
          pcVar2 = *(char **)(unaff_r7 + 0x14);
          if ((bRam200d63e0 & 1) == 0) {
            iVar3 = 0x200d63e1;
          }
          else {
LAB_0c3a9d18:
            iVar3 = iRam200d63e8;
            if (unaff_r5 == 0) goto LAB_0c3aaea2;
          }
          iVar3 = FUN_0c06ee02(pcVar2,iVar3);
          if (iVar3 != 0) goto LAB_0c3a9dd4;
        }
        puVar4 = (undefined4 *)FUN_0c4916d8(0x288);
        FUN_0c45d2f4();
        *puVar4 = 0x2c7441bc;
        puVar4[0x90] = 0;
        *(undefined1 *)(puVar4 + 0x91) = 0;
        *(undefined2 *)((int)puVar4 + 0x246) = 0;
        puVar4[0x92] = 0xa0064;
        *(undefined2 *)(puVar4 + 0x93) = 10;
        uVar5 = blend_mode(0x2c748b6a);
        *(undefined1 *)(puVar4 + 0x95) = 0;
        puVar4[0x94] = uVar5;
        *(undefined2 *)((int)puVar4 + 0x256) = 0;
        puVar4[0x96] = 0xa0064;
        *(undefined2 *)(puVar4 + 0x97) = 10;
        uVar5 = blend_mode(0x2c748b6a);
        puVar4[0x99] = 0x10000;
        *(undefined2 *)((int)puVar4 + 0x26a) = 5;
        puVar4[0x98] = uVar5;
        *(undefined2 *)(puVar4 + 0x9b) = 1;
        *(undefined1 *)(puVar4 + 0x9a) = 0;
        uVar5 = blend_mode(0x2c748b72);
        puVar4[0x9d] = uVar5;
        uVar5 = blend_mode(0x2c748b72);
        puVar4[0x9e] = 0;
        puVar4[0x9f] = 0;
        puVar4[0x9c] = uVar5;
        puVar4[0xa0] = 0;
      }
      else {
LAB_0c3a9dd4:
        uVar7 = uRam200d63f0;
        if ((bRam200d63ec & 1) == 0) {
          uVar7 = (uint)(bRam200d63ec >> 1);
        }
        if (unaff_r4 == uVar7) {
          if (unaff_r5 == 0) {
            if ((bRam200d63ec & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3a9df0;
            }
            iVar3 = 0x200d63ed;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae8e:
            pcVar8 = (char *)(iVar3 + -1);
            pcVar10 = pcVar2 + unaff_r4;
            for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
              pcVar8 = pcVar8 + 1;
              if (*pcVar2 != *pcVar8) goto LAB_0c3a9e34;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d63ec & 1) == 0) {
              iVar3 = 0x200d63ed;
            }
            else {
LAB_0c3a9df0:
              iVar3 = iRam200d63f4;
              if (unaff_r5 == 0) goto LAB_0c3aae8e;
            }
            iVar3 = FUN_0c06ee02(pcVar2,iVar3);
            if (iVar3 != 0) goto LAB_0c3a9e34;
          }
          puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
          FUN_0c45d2f4();
          uVar5 = 0x2c749d88;
          goto LAB_0c3a9e12;
        }
LAB_0c3a9e34:
        uVar7 = uRam200d6480;
        if ((bRam200d647c & 1) == 0) {
          uVar7 = (uint)(bRam200d647c >> 1);
        }
        if (unaff_r4 == uVar7) {
          if (unaff_r5 == 0) {
            if ((bRam200d647c & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3a9e50;
            }
            iVar3 = 0x200d647d;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae7a:
            pcVar8 = (char *)(iVar3 + -1);
            pcVar10 = pcVar2 + unaff_r4;
            for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
              pcVar8 = pcVar8 + 1;
              if (*pcVar2 != *pcVar8) goto LAB_0c3a9f20;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d647c & 1) == 0) {
              iVar3 = 0x200d647d;
            }
            else {
LAB_0c3a9e50:
              iVar3 = iRam200d6484;
              if (unaff_r5 == 0) goto LAB_0c3aae7a;
            }
            iVar3 = FUN_0c06ee02(pcVar2,iVar3);
            if (iVar3 != 0) goto LAB_0c3a9f20;
          }
          puVar4 = (undefined4 *)FUN_0c4916d8(0x2d0);
          FUN_0c45d2f4();
          *puVar4 = 0x2c74a388;
          puVar4[0xa3] = 0xffffffff;
          puVar4[0xa4] = 0;
          puVar4[0xa5] = 6;
          puVar4[0xa6] = 0;
          FUN_0c1d9218(puVar4 + 0x90);
          *(undefined1 *)(puVar4 + 0xac) = 7;
          puVar4[0xa7] = 0;
          puVar4[0xa8] = 0;
          puVar4[0xa9] = 0;
          puVar4[0xaa] = 0;
          puVar4[0xae] = 0xffffffff;
          puVar4[0xaf] = 0;
          puVar4[0xab] = 0;
          *(undefined2 *)(puVar4 + 0xad) = 1;
          puVar4[0xb0] = 0;
          *(undefined1 *)(puVar4 + 0xb1) = 0;
          puVar4[0xb2] = 0;
          goto LAB_0c3a9844;
        }
LAB_0c3a9f20:
        uVar7 = uRam200d6420;
        if ((bRam200d641c & 1) == 0) {
          uVar7 = (uint)(bRam200d641c >> 1);
        }
        if (unaff_r4 == uVar7) {
          if (unaff_r5 == 0) {
            if ((bRam200d641c & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3a9f3c;
            }
            iVar3 = 0x200d641d;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae66:
            pcVar8 = (char *)(iVar3 + -1);
            pcVar10 = pcVar2 + unaff_r4;
            for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
              pcVar8 = pcVar8 + 1;
              if (*pcVar2 != *pcVar8) goto LAB_0c3a9f7e;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d641c & 1) == 0) {
              iVar3 = 0x200d641d;
            }
            else {
LAB_0c3a9f3c:
              iVar3 = iRam200d6424;
              if (unaff_r5 == 0) goto LAB_0c3aae66;
            }
            iVar3 = FUN_0c06ee02(pcVar2,iVar3);
            if (iVar3 != 0) goto LAB_0c3a9f7e;
          }
          puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
          FUN_0c45d2f4();
          uVar5 = 0x2c74366c;
        }
        else {
LAB_0c3a9f7e:
          uVar7 = uRam200d6408;
          if ((bRam200d6404 & 1) == 0) {
            uVar7 = (uint)(bRam200d6404 >> 1);
          }
          if (unaff_r4 != uVar7) {
LAB_0c3a9fdc:
            uVar7 = uRam200d64a4;
            if ((bRam200d64a0 & 1) == 0) {
              uVar7 = (uint)(bRam200d64a0 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d64a0 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3a9ff8;
                }
                iVar3 = 0x200d64a1;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae3e:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa05e;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64a0 & 1) == 0) {
                  iVar3 = 0x200d64a1;
                }
                else {
LAB_0c3a9ff8:
                  iVar3 = iRam200d64a8;
                  if (unaff_r5 == 0) goto LAB_0c3aae3e;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa05e;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              *puVar4 = 0x2c745950;
              puVar4[0x90] = 0xf000f0;
              puVar4[0x91] = 0x7fff7fff;
              puVar4[0x92] = 0x7fff;
              puVar4[0x95] = 0;
              *(undefined2 *)(puVar4 + 0x96) = 0;
              *(undefined1 *)((int)puVar4 + 0x25a) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa05e:
            uVar7 = uRam200d5ac8;
            if ((bRam200d5ac4 & 1) == 0) {
              uVar7 = (uint)(bRam200d5ac4 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d5ac4 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa07a;
                }
                iVar3 = 0x200d5ac5;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae2a:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa0da;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d5ac4 & 1) == 0) {
                  iVar3 = 0x200d5ac5;
                }
                else {
LAB_0c3aa07a:
                  iVar3 = iRam200d5acc;
                  if (unaff_r5 == 0) goto LAB_0c3aae2a;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa0da;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x268);
              FUN_0c45d2f4();
              *puVar4 = 0x2c742a78;
              puVar4[0x92] = 0;
              puVar4[0x93] = 0;
              puVar4[0x94] = 0;
              puVar4[0x95] = 0;
              puVar4[0x96] = 0;
              puVar4[0x97] = 0;
              puVar4[0x90] = 0;
              *(undefined1 *)(puVar4 + 0x91) = 0;
              puVar4[0x98] = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa0da:
            uVar7 = uRam200d6510;
            if ((bRam200d650c & 1) == 0) {
              uVar7 = (uint)(bRam200d650c >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d650c & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa0f6;
                }
                iVar3 = 0x200d650d;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae16:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa1b0;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d650c & 1) == 0) {
                  iVar3 = 0x200d650d;
                }
                else {
LAB_0c3aa0f6:
                  iVar3 = iRam200d6514;
                  if (unaff_r5 == 0) goto LAB_0c3aae16;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa1b0;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              *puVar4 = _FUN_0c3aa19c;
              *(undefined1 *)(puVar4 + 0x90) = 0;
              FUN_0c0781a8(puVar4 + 0x91,0x2c746484,4);
              puVar4[0x96] = 0;
              uVar5 = blend_mode(0x2c748b7a);
              puVar4[0x94] = uVar5;
              uVar5 = blend_mode(0x2c748b82);
              puVar4[0x95] = uVar5;
              goto LAB_0c3a9844;
            }
LAB_0c3aa1b0:
            uVar7 = uRam200d6474;
            if ((bRam200d6470 & 1) == 0) {
              uVar7 = (uint)(bRam200d6470 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d6470 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa1cc;
                }
                iVar3 = 0x200d6471;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae02:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa242;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6470 & 1) == 0) {
                  iVar3 = 0x200d6471;
                }
                else {
LAB_0c3aa1cc:
                  iVar3 = iRam200d6478;
                  if (unaff_r5 == 0) goto LAB_0c3aae02;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa242;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x270);
              FUN_0c45d2f4();
              *puVar4 = 0x2c74a208;
              FUN_0c0781a8(puVar4 + 0x90,_FUN_0c3aa428,4);
              puVar4[0x9a] = 0;
              uVar5 = blend_mode(0x2c748b7a);
              puVar4[0x93] = uVar5;
              uVar5 = blend_mode(0x2c748b82);
              puVar4[0x97] = 0;
              puVar4[0x98] = 0;
              puVar4[0x95] = 1;
              puVar4[0x96] = 1;
              puVar4[0x94] = uVar5;
              *(undefined1 *)(puVar4 + 0x99) = 3;
              goto LAB_0c3a9844;
            }
LAB_0c3aa242:
            uVar7 = uRam200d642c;
            if ((bRam200d6428 & 1) == 0) {
              uVar7 = (uint)(bRam200d6428 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d6428 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa25e;
                }
                iVar3 = 0x200d6429;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadee:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa2a0;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6428 & 1) == 0) {
                  iVar3 = 0x200d6429;
                }
                else {
LAB_0c3aa25e:
                  iVar3 = iRam200d6430;
                  if (unaff_r5 == 0) goto LAB_0c3aadee;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa2a0;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
              FUN_0c45d2f4();
              uVar5 = 0x2c745050;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa2a0:
            uVar7 = uRam200d648c;
            if ((bRam200d6488 & 1) == 0) {
              uVar7 = (uint)(bRam200d6488 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d6488 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa2bc;
                }
                iVar3 = 0x200d6489;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadda:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa2fe;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6488 & 1) == 0) {
                  iVar3 = 0x200d6489;
                }
                else {
LAB_0c3aa2bc:
                  iVar3 = iRam200d6490;
                  if (unaff_r5 == 0) goto LAB_0c3aadda;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa2fe;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
              FUN_0c45d2f4();
              uVar5 = 0x2c7457d0;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa2fe:
            uVar7 = uRam200d64f8;
            if ((bRam200d64f4 & 1) == 0) {
              uVar7 = (uint)(bRam200d64f4 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d64f4 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa31a;
                }
                iVar3 = 0x200d64f5;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadc6:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa390;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64f4 & 1) == 0) {
                  iVar3 = 0x200d64f5;
                }
                else {
LAB_0c3aa31a:
                  iVar3 = iRam200d64fc;
                  if (unaff_r5 == 0) goto LAB_0c3aadc6;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa390;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              *puVar4 = 0x2c746dd4;
              puVar4[0x90] = 0x3f000000;
              puVar4[0x92] = 0;
              puVar4[0x91] = 0x3f333333;
              puVar4[0x93] = 0x3f800000;
              puVar4[0x94] = 0;
              puVar4[0x95] = 0x3f333333;
              puVar4[0x96] = 0;
              *(undefined2 *)(puVar4 + 0x97) = 0;
              *(undefined1 *)((int)puVar4 + 0x25e) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa390:
            uVar7 = uRam200d64ec;
            if ((bRam200d64e8 & 1) == 0) {
              uVar7 = (uint)(bRam200d64e8 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d64e8 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa3ac;
                }
                iVar3 = 0x200d64e9;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aadb2:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa46c;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64e8 & 1) == 0) {
                  iVar3 = 0x200d64e9;
                }
                else {
LAB_0c3aa3ac:
                  iVar3 = iRam200d64f0;
                  if (unaff_r5 == 0) goto LAB_0c3aadb2;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa46c;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              puVar4[0x90] = 0x3f000000;
              puVar4[0x92] = 0;
              puVar4[0x94] = 0;
              puVar4[0x96] = 0;
              *(undefined2 *)(puVar4 + 0x97) = 0;
              *(undefined1 *)((int)puVar4 + 0x25e) = 0;
              puVar4[0x91] = 0x3f333333;
              uVar5 = 0x2c7447bc;
              puVar4[0x93] = 0x3f800000;
              puVar4[0x95] = 0x3f333333;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa46c:
            uVar7 = uRam200d5ad4;
            if ((bRam200d5ad0 & 1) == 0) {
              uVar7 = (uint)(bRam200d5ad0 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d5ad0 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa488;
                }
                iVar3 = 0x200d5ad1;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad9e:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa4ea;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d5ad0 & 1) == 0) {
                  iVar3 = 0x200d5ad1;
                }
                else {
LAB_0c3aa488:
                  iVar3 = iRam200d5ad8;
                  if (unaff_r5 == 0) goto LAB_0c3aad9e;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa4ea;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x260);
              FUN_0c45d2f4();
              *puVar4 = 0x2c742d78;
              puVar4[0x91] = 300;
              puVar4[0x92] = 0;
              puVar4[0x95] = 0;
              puVar4[0x96] = 0;
              *(undefined2 *)(puVar4 + 0x90) = 0;
              puVar4[0x93] = 0x84;
              *(undefined2 *)(puVar4 + 0x94) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa4ea:
            uVar7 = uRam200d64b0;
            if ((bRam200d64ac & 1) == 0) {
              uVar7 = (uint)(bRam200d64ac >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d64ac & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa506;
                }
                iVar3 = 0x200d64ad;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad8a:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa562;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d64ac & 1) == 0) {
                  iVar3 = 0x200d64ad;
                }
                else {
LAB_0c3aa506:
                  iVar3 = iRam200d64b4;
                  if (unaff_r5 == 0) goto LAB_0c3aad8a;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa562;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x268);
              FUN_0c45d2f4();
              *puVar4 = 0x2c7444bc;
              puVar4[0x90] = 0;
              puVar4[0x91] = 0;
              puVar4[0x92] = 0;
              puVar4[0x93] = 0;
              puVar4[0x94] = 0;
              puVar4[0x95] = 0;
              puVar4[0x96] = 0;
              puVar4[0x97] = 0;
              *(undefined1 *)(puVar4 + 0x98) = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa562:
            uVar7 = uRam200d6444;
            if ((bRam200d6440 & 1) == 0) {
              uVar7 = (uint)(bRam200d6440 >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d6440 & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa57e;
                }
                iVar3 = 0x200d6441;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad78:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa5c0;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d6440 & 1) == 0) {
                  iVar3 = 0x200d6441;
                }
                else {
LAB_0c3aa57e:
                  iVar3 = iRam200d6448;
                  if (unaff_r5 == 0) goto LAB_0c3aad78;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa5c0;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
              FUN_0c45d2f4();
              uVar5 = 0x2c7469f8;
              goto LAB_0c3a9e12;
            }
LAB_0c3aa5c0:
            uVar7 = uRam200d6450;
            if ((bRam200d644c & 1) == 0) {
              uVar7 = (uint)(bRam200d644c >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d644c & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa5dc;
                }
                iVar3 = 0x200d644d;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad34:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa634;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d644c & 1) == 0) {
                  iVar3 = 0x200d644d;
                }
                else {
LAB_0c3aa5dc:
                  iVar3 = iRam200d6454;
                  if (unaff_r5 == 0) goto LAB_0c3aad34;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa634;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(600);
              FUN_0c45d2f4();
              *puVar4 = 0x2c74a088;
              puVar4[0x90] = 0;
              puVar4[0x91] = 100;
              puVar4[0x94] = 0;
              puVar4[0x95] = 0;
              puVar4[0x92] = 1;
              puVar4[0x93] = 0;
              goto LAB_0c3a9844;
            }
LAB_0c3aa634:
            uVar7 = uRam200d63c0;
            if ((bRam200d63bc & 1) == 0) {
              uVar7 = (uint)(bRam200d63bc >> 1);
            }
            if (unaff_r4 == uVar7) {
              if (unaff_r5 == 0) {
                if ((bRam200d63bc & 1) != 0) {
                  pcVar2 = (char *)(unaff_r7 + 0xd);
                  goto LAB_0c3aa650;
                }
                iVar3 = 0x200d63bd;
                pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad22:
                pcVar8 = (char *)(iVar3 + -1);
                pcVar10 = pcVar2 + unaff_r4;
                for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar2 != *pcVar8) goto LAB_0c3aa694;
                }
              }
              else {
                pcVar2 = *(char **)(unaff_r7 + 0x14);
                if ((bRam200d63bc & 1) == 0) {
                  iVar3 = 0x200d63bd;
                }
                else {
LAB_0c3aa650:
                  iVar3 = iRam200d63c4;
                  if (unaff_r5 == 0) goto LAB_0c3aad22;
                }
                iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                if (iVar3 != 0) goto LAB_0c3aa694;
              }
              puVar4 = (undefined4 *)FUN_0c4916d8(0x250);
              FUN_0c45d2f4();
              uVar5 = 0x2c74403c;
LAB_0c3a9a0a:
              *puVar4 = uVar5;
              uVar5 = 0;
              puVar4[0x90] = 0;
            }
            else {
LAB_0c3aa694:
              uVar7 = uRam200d6414;
              if ((bRam200d6410 & 1) == 0) {
                uVar7 = (uint)(bRam200d6410 >> 1);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6410 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa6b0;
                  }
                  iVar3 = 0x200d6411;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aad10:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aa740;
                  }
                }
                else {
                  pcVar2 = *(char **)(unaff_r7 + 0x14);
                  if ((bRam200d6410 & 1) == 0) {
                    iVar3 = 0x200d6411;
                  }
                  else {
LAB_0c3aa6b0:
                    iVar3 = iRam200d6418;
                    if (unaff_r5 == 0) goto LAB_0c3aad10;
                  }
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aa740;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x250);
                FUN_0c45d2f4();
                uVar5 = 0x2c744ed0;
                goto LAB_0c3a9a0a;
              }
LAB_0c3aa740:
              uVar7 = uRam200d60a4;
              if ((bRam200d60a0 & 1) == 0) {
                uVar7 = (uint)(bRam200d60a0 >> 1);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bRam200d60a0 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa75e;
                  }
                  iVar3 = 0x200d60a1;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacfe:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aa804;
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
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aa804;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x308);
                FUN_0c45d2f4();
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
                goto LAB_0c3a9844;
              }
LAB_0c3aa804:
              uVar7 = uRam200d6468;
              if ((bRam200d6464 & 1) == 0) {
                uVar7 = (uint)(bRam200d6464 >> 1);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bRam200d6464 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa844;
                  }
                  iVar3 = 0x200d6465;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa84a:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aa864;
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
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aa864;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar5 = 0x2c7454d0;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa864:
              uVar7 = uRam200d64d4;
              if ((bRam200d64d0 & 1) == 0) {
                uVar7 = (uint)(bRam200d64d0 >> 1);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bRam200d64d0 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa880;
                  }
                  iVar3 = 0x200d64d1;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa884:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aa8c4;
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
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aa8c4;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar5 = 0x2c74a508;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa8c4:
              uVar7 = uRam200d63cc;
              if ((bRam200d63c8 & 1) == 0) {
                uVar7 = (uint)(bRam200d63c8 >> 1);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bRam200d63c8 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa8e0;
                  }
                  iVar3 = 0x200d63c9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacd0:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aa924;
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
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aa924;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar5 = 0x2c742880;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa924:
              bVar1 = *_FUN_0c3aaa38;
              if ((bVar1 & 1) == 0) {
                uVar7 = (uint)(bVar1 >> 1);
              }
              else {
                uVar7 = *(uint *)(_FUN_0c3aaa38 + 4);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bVar1 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa940;
                  }
                  iVar3 = 0x200d64b9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aa944:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aa984;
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
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aa984;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
                FUN_0c45d2f4();
                uVar5 = 0x2c74463c;
                goto LAB_0c3a9e12;
              }
LAB_0c3aa984:
              uVar7 = uRam200d63fc;
              if ((bRam200d63f8 & 1) == 0) {
                uVar7 = (uint)(bRam200d63f8 >> 1);
              }
              if (unaff_r4 == uVar7) {
                if (unaff_r5 == 0) {
                  if ((bRam200d63f8 & 1) != 0) {
                    pcVar2 = (char *)(unaff_r7 + 0xd);
                    goto LAB_0c3aa9a2;
                  }
                  iVar3 = 0x200d63f9;
                  pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aacb0:
                  pcVar8 = (char *)(iVar3 + -1);
                  pcVar10 = pcVar2 + unaff_r4;
                  for (; pcVar10 != pcVar2; pcVar2 = pcVar2 + 1) {
                    pcVar8 = pcVar8 + 1;
                    if (*pcVar2 != *pcVar8) goto LAB_0c3aaa72;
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
                  iVar3 = FUN_0c06ee02(pcVar2,iVar3);
                  if (iVar3 != 0) goto LAB_0c3aaa64;
                }
                puVar4 = (undefined4 *)FUN_0c4916d8(0x290);
                FUN_0c45d2f4();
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
                goto LAB_0c3a9844;
              }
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
              FUN_0c45d2f4();
              *puVar4 = 0x2c745af0;
              puVar4[0x90] = 0;
              uVar5 = 0xffffffff;
            }
            puVar4[0x91] = uVar5;
            puVar4[0x92] = uVar5;
            goto LAB_0c3a9844;
          }
          if (unaff_r5 == 0) {
            if ((bRam200d6404 & 1) != 0) {
              pcVar2 = (char *)(unaff_r7 + 0xd);
              goto LAB_0c3a9f9a;
            }
            iVar3 = 0x200d6405;
            pcVar2 = (char *)(unaff_r7 + 0xd);
LAB_0c3aae52:
            pcVar8 = (char *)(iVar3 + -1);
            pcVar10 = pcVar2 + unaff_r4;
            for (; pcVar2 != pcVar10; pcVar2 = pcVar2 + 1) {
              pcVar8 = pcVar8 + 1;
              if (*pcVar2 != *pcVar8) goto LAB_0c3a9fdc;
            }
          }
          else {
            pcVar2 = *(char **)(unaff_r7 + 0x14);
            if ((bRam200d6404 & 1) == 0) {
              iVar3 = 0x200d6405;
            }
            else {
LAB_0c3a9f9a:
              iVar3 = iRam200d640c;
              if (unaff_r5 == 0) goto LAB_0c3aae52;
            }
            iVar3 = FUN_0c06ee02(pcVar2,iVar3);
            if (iVar3 != 0) goto LAB_0c3a9fdc;
          }
          puVar4 = (undefined4 *)FUN_0c4916d8(0x240);
          FUN_0c45d2f4();
          uVar5 = 0x2c74433c;
        }
LAB_0c3a9e12:
        *puVar4 = uVar5;
      }
    }
  }
LAB_0c3a9844:
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar6 = (undefined4 *)FUN_0c4916d8(600);
  FUN_0c45d2f4();
  *puVar6 = 0x2c745650;
  puVar6[0x90] = puVar4;
  puVar6[0x93] = 0;
  puVar6[0x94] = 0;
  puVar6[0x91] = 0;
  *(undefined1 *)(puVar6 + 0x92) = 1;
  iVar3 = puVar6[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar6;
  uVar7 = FUN_0c452ae0(unaff_r7 + 8,4);
  uVar14 = *(uint *)(iVar3 + 0x3c);
  puVar4 = puVar6;
  if (uVar14 != 0) {
    uVar9 = uVar14 - 1;
    if ((uVar14 & uVar9) == 0) {
      unaff_r8 = uVar7 & uVar9;
    }
    else {
      unaff_r8 = uVar7;
      if (uVar14 <= uVar7) {
        unaff_r8 = uVar7 - uVar14 * (uVar7 / uVar14);
      }
    }
    piVar11 = *(int **)(*(int *)(iVar3 + 0x38) + unaff_r8 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar7 != uVar12) {
          if ((uVar14 & uVar9) == 0) {
            uVar12 = uVar12 & uVar9;
          }
          else if (uVar14 <= uVar12) {
            uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
          }
          if (unaff_r8 != uVar12) break;
        }
        if (puVar6 == (undefined4 *)piVar11[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar11 = (int *)FUN_0c4916d8(0xc);
  piVar11[1] = uVar7;
  piVar11[2] = (int)puVar6;
  *piVar11 = 0;
  fVar15 = (float)(*(int *)(iVar3 + 0x44) + 1);
  fVar16 = (float)uVar14 * *(float *)(iVar3 + 0x48);
  if ((fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) || (uVar14 == 0)) {
    if (uVar14 < 3) {
      uVar9 = 0;
    }
    else if ((uVar14 - 1 & uVar14) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    uVar9 = (uVar9 ^ 1) + uVar14 * 2;
    fVar15 = (float)FUN_0c488238(fVar15 / *(float *)(iVar3 + 0x48));
    uVar14 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar14 < uVar9) {
      uVar14 = uVar9;
    }
    if (uVar14 == 1) {
      uVar14 = 2;
    }
    else if ((uVar14 - 1 & uVar14) != 0) {
      uVar14 = FUN_0c07c8dc(uVar14);
    }
    uVar9 = *(uint *)(iVar3 + 0x3c);
    if (uVar9 < uVar14) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar3 + 0x38,uVar14);
    }
    else if (uVar14 < uVar9) {
      fVar15 = (float)*(uint *)(iVar3 + 0x44) / *(float *)(iVar3 + 0x48);
      if ((uVar9 < 3) || ((uVar9 - 1 & uVar9) != 0)) {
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
      if (uVar14 < uVar9) goto LAB_0c3aabaa;
    }
    uVar14 = *(uint *)(iVar3 + 0x3c);
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_r8 = uVar7 & uVar14 - 1;
    }
    else {
      unaff_r8 = uVar7;
      if (uVar14 <= uVar7) {
        unaff_r8 = uVar7 - uVar14 * (uVar7 / uVar14);
      }
    }
  }
  piVar13 = *(int **)(*(int *)(iVar3 + 0x38) + unaff_r8 * 4);
  if (piVar13 == (int *)0x0) {
    *piVar11 = *(int *)(iVar3 + 0x40);
    *(int **)(iVar3 + 0x40) = piVar11;
    *(int *)(*(int *)(iVar3 + 0x38) + unaff_r8 * 4) = iVar3 + 0x40;
    if (*piVar11 != 0) {
      uVar7 = *(uint *)(*piVar11 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar7 = uVar7 & uVar14 - 1;
      }
      else if (uVar14 <= uVar7) {
        uVar7 = uVar7 - uVar14 * (uVar7 / uVar14);
      }
      *(int **)(*(int *)(iVar3 + 0x38) + uVar7 * 4) = piVar11;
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


