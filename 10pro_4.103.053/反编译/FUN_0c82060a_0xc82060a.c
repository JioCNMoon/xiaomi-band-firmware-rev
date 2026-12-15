// FUN_0c82060a @ 0xc82060a  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined1 FUN_0c82060a(uint *param_1,int param_2,int param_3,undefined4 *******param_4)

{
  uint *puVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  undefined4 *******pppppppuVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *******pppppppuVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *******pppppppuVar15;
  undefined1 uVar16;
  short sVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  undefined4 *******pppppppuVar21;
  undefined4 *******pppppppuVar22;
  uint *puVar23;
  undefined4 ******ppppppuVar24;
  undefined4 *puVar25;
  undefined4 ******ppppppuVar26;
  undefined4 ******ppppppuVar27;
  undefined4 ******ppppppuVar28;
  uint *puVar29;
  uint uVar30;
  undefined4 ******ppppppuVar31;
  int iVar32;
  char *pcVar33;
  uint uVar34;
  uint uVar35;
  uint *puVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  undefined1 uVar41;
  undefined4 *******pppppppuVar42;
  int iStack_1c8;
  int iStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  int iStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint *puStack_1a8;
  undefined4 ******ppppppuStack_19c;
  undefined4 *******pppppppuStack_190;
  undefined4 *******pppppppuStack_18c;
  undefined4 uStack_188;
  undefined4 *******pppppppuStack_184;
  undefined4 *******pppppppuStack_180;
  undefined4 *******pppppppuStack_17c;
  undefined4 *******pppppppuStack_178;
  undefined4 *******pppppppuStack_174;
  undefined4 *******pppppppuStack_170;
  undefined4 *******pppppppuStack_16c;
  undefined4 *******pppppppuStack_168;
  undefined4 ******ppppppuStack_164;
  undefined1 uStack_160;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  int iStack_14c;
  char cStack_148;
  uint uStack_144;
  undefined4 ******ppppppuStack_d0;
  undefined1 uStack_cc;
  undefined4 *******pppppppuStack_c8;
  int iStack_c4;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  char cStack_ac;
  uint uStack_a8;
  char cStack_84;
  undefined4 *******pppppppuStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  char cStack_70;
  undefined4 *******pppppppuStack_6c;
  undefined4 *******pppppppuStack_68;
  undefined4 *******pppppppuStack_64;
  undefined4 *******pppppppuStack_60;
  undefined4 *******pppppppuStack_5c;
  int iStack_58;
  undefined4 *******pppppppuStack_54;
  int iStack_50;
  uint uStack_3c;
  uint uStack_38;
  undefined4 ******ppppppuStack_34;
  undefined1 uStack_30;
  
  if (param_1 == (uint *)0x0) {
    return 3;
  }
  if (*param_1 == 0) {
    return 3;
  }
  if (param_2 == 0) {
    return 3;
  }
  if ((char)param_1[0x20] == '\0') {
    uVar30 = 0;
  }
  else {
    uVar30 = (uint)*(byte *)((int)param_1 + 0x81);
    if (2 < uVar30) {
      return 3;
    }
  }
  pppppppuStack_190 = param_4;
  pppppppuStack_18c = param_4;
  pppppppuStack_180 = param_4;
  pppppppuStack_17c = param_4;
  pppppppuStack_178 = param_4;
  pppppppuStack_174 = param_4;
  pppppppuStack_170 = param_4;
  pppppppuStack_16c = param_4;
  pppppppuStack_168 = param_4;
  iVar4 = FUN_0c8d2b94();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb048c,0x2ccb1358,0x2cdec9a0,*param_1);
    return 3;
  }
  uVar18 = *(undefined4 *)(iVar4 + 0x8c);
  FUN_0ca4ef40(6,0,0x2ccb04a0,0x2ccb1358,0x2cdec9a0,*param_1,uVar18);
  puVar23 = *(uint **)(iVar4 + 0xc4);
  if (puVar23 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb04e4,0x2ccb1358,0x2cdec9a0,*param_1,uVar18);
    return 3;
  }
  ppppppuStack_19c = (undefined4 ******)*puVar23;
  ppppppuVar26 = *(undefined4 *******)(iVar4 + 0x9c);
  iVar19 = *(int *)(iVar4 + 0xa0);
  ppppppuVar24 = (undefined4 ******)puVar23[0x25];
  ppppppuVar27 = ppppppuVar26;
  if (iVar19 == 0) {
    if (param_1[6] != 0) {
      return 3;
    }
    if ((char)param_1[0x20] != '\0') {
      return 3;
    }
    uVar34 = 0;
    iStack_1b4 = 0;
    uStack_1c0 = 0;
  }
  else {
    uVar11 = uVar30;
    if (ppppppuStack_19c < ppppppuVar26) {
      pcVar33 = (char *)((int)ppppppuStack_19c * 0x41 + iVar19);
      ppppppuVar31 = ppppppuStack_19c;
      if (pcVar33[0x40] == '\0') {
LAB_0c8207b4:
        if (param_1[6] != 0) {
LAB_0c820766:
          ppppppuVar26 = (undefined4 ******)0x0;
          do {
            iVar19 = iVar19 + (int)ppppppuVar26 * 0x41;
            if (*(char *)(iVar19 + 0x40) == '\0') {
              iVar19 = func_0x0c597140(iVar19,param_1[6]);
              if (iVar19 == 0) {
                ppppppuVar27 = *(undefined4 *******)(iVar4 + 0x9c);
                ppppppuVar31 = ppppppuVar26;
                if (param_1[6] == 0) break;
                if (ppppppuVar27 <= ppppppuVar26) {
                  return 3;
                }
                uVar34 = (uint)(byte)param_1[0x20];
                if (uVar34 == 0) {
                  uVar11 = (uint)(byte)puVar23[1];
                }
                goto LAB_0c820804;
              }
              ppppppuVar27 = *(undefined4 *******)(iVar4 + 0x9c);
            }
            ppppppuVar26 = (undefined4 ******)((int)ppppppuVar26 + 1);
            if (ppppppuVar27 <= ppppppuVar26) {
              return 3;
            }
            iVar19 = *(int *)(iVar4 + 0xa0);
          } while( true );
        }
      }
      else {
        if ((char)puVar23[0x26] != '\0') {
          if (ppppppuVar24 < ppppppuVar26) goto LAB_0c8206b2;
LAB_0c8206c8:
          pcVar33 = (char *)((int)ppppppuStack_19c * 0x41 + iVar19);
          if (ppppppuVar26 <= ppppppuStack_19c) goto LAB_0c82073a;
        }
        ppppppuVar24 = (undefined4 ******)0x0;
        do {
          ppppppuVar31 = ppppppuVar24;
          if (*(char *)(iVar19 + 0x40) == '\0') {
            if (ppppppuVar26 == ppppppuVar27) {
              ppppppuVar27 = ppppppuVar31;
            }
            if ((*pcVar33 != '\0') && (iVar5 = func_0x0c597140(iVar19,pcVar33), iVar5 == 0)) break;
          }
          ppppppuVar24 = (undefined4 ******)((int)ppppppuVar31 + 1);
          iVar19 = iVar19 + 0x41;
          ppppppuVar31 = ppppppuVar27;
        } while (ppppppuVar26 != ppppppuVar24);
        if (param_1[6] != 0) {
          iVar19 = *(int *)(iVar4 + 0xa0);
          if (iVar19 == 0) {
            return 3;
          }
          ppppppuVar26 = *(undefined4 *******)(iVar4 + 0x9c);
LAB_0c820760:
          ppppppuVar27 = ppppppuVar26;
          if (ppppppuVar26 == (undefined4 ******)0x0) {
            return 3;
          }
          goto LAB_0c820766;
        }
        ppppppuVar27 = *(undefined4 *******)(iVar4 + 0x9c);
      }
LAB_0c8207bc:
      ppppppuVar26 = ppppppuVar31;
      uVar34 = (uint)(byte)param_1[0x20];
      if (uVar34 == 0) {
LAB_0c8207c8:
        if (ppppppuVar26 < ppppppuVar27) {
          if ((char)puVar23[0x26] == '\0') {
            iStack_1b4 = 1;
            uVar34 = 0;
            uStack_1c0 = uVar34;
          }
          else {
            uVar34 = 0;
            iStack_1b4 = puVar23[0x25] - (int)ppppppuVar26;
            if (iStack_1b4 != 0) {
              iStack_1b4 = 1;
            }
            uStack_1c0 = 0;
          }
        }
        else {
          uVar34 = 0;
          iStack_1b4 = 0;
          uStack_1c0 = 0;
        }
      }
      else {
        if (ppppppuVar27 <= ppppppuVar26) {
          return 3;
        }
LAB_0c820804:
        iVar19 = *(int *)(iVar4 + 0xa0);
        ppppppuVar24 = ppppppuVar26;
        if ((iVar19 == 0) ||
           (pcVar33 = (char *)((int)ppppppuVar26 * 0x41 + iVar19), pcVar33[0x40] != '\0')) {
          if ((uVar11 == 2) || (uVar11 != 0)) goto LAB_0c820878;
          if (uVar34 == 0) {
LAB_0c8213a0:
            ppppppuStack_19c = ppppppuVar26;
            goto LAB_0c8207c8;
          }
LAB_0c8213be:
          if (ppppppuVar26 < ppppppuVar27) {
            if ((char)puVar23[0x26] == '\0') {
              iStack_1b4 = 1;
              ppppppuStack_19c = ppppppuVar26;
            }
            else {
              iStack_1b4 = puVar23[0x25] - (int)ppppppuVar26;
              ppppppuStack_19c = ppppppuVar26;
              if (iStack_1b4 != 0) {
                iStack_1b4 = 1;
              }
            }
          }
          else {
            iStack_1b4 = 0;
            ppppppuStack_19c = ppppppuVar26;
          }
        }
        else {
          ppppppuVar31 = (undefined4 ******)0x0;
          ppppppuVar28 = ppppppuVar27;
          do {
            if (*(char *)(iVar19 + 0x40) == '\x02') {
              if (ppppppuVar28 == ppppppuVar27) {
                ppppppuVar28 = ppppppuVar31;
              }
              if ((*pcVar33 != '\0') &&
                 (iVar5 = func_0x0c597140(iVar19,pcVar33), ppppppuStack_19c = ppppppuVar31,
                 iVar5 == 0)) break;
            }
            ppppppuVar31 = (undefined4 ******)((int)ppppppuVar31 + 1);
            iVar19 = iVar19 + 0x41;
            ppppppuStack_19c = ppppppuVar28;
          } while (ppppppuVar31 < ppppppuVar27);
          ppppppuVar27 = *(undefined4 *******)(iVar4 + 0x9c);
          uVar34 = (uint)(byte)param_1[0x20];
          if (uVar11 == 2) {
            ppppppuVar24 = ppppppuStack_19c;
            if (ppppppuVar27 <= ppppppuStack_19c) {
              ppppppuVar24 = ppppppuVar26;
            }
          }
          else if (uVar11 == 0) {
            if (uVar34 != 0) goto LAB_0c8213be;
            if (((ppppppuVar27 <= ppppppuStack_19c) || ((undefined4 ******)*puVar23 == ppppppuVar26)
                ) || ((undefined4 ******)*puVar23 != ppppppuStack_19c)) goto LAB_0c8213a0;
            goto LAB_0c8207c8;
          }
LAB_0c820878:
          ppppppuStack_19c = ppppppuVar24;
          if (ppppppuVar26 < ppppppuVar27) {
            if ((char)puVar23[0x26] == '\0') {
              iStack_1b4 = 1;
            }
            else {
              iStack_1b4 = puVar23[0x25] - (int)ppppppuVar26;
              if (iStack_1b4 != 0) {
                iStack_1b4 = 1;
              }
            }
          }
          else {
            iStack_1b4 = 0;
          }
          uStack_1c0 = uVar34;
          if (uVar34 == 0) goto LAB_0c8208a2;
        }
        uVar34 = 1;
        uStack_1c0 = (byte)puVar23[1] - uVar30;
        if (uStack_1c0 != 0) {
          uStack_1c0 = 1;
        }
      }
    }
    else {
      if ((char)puVar23[0x26] == '\0') {
        if (ppppppuVar26 != (undefined4 ******)0x0) {
LAB_0c82073a:
          ppppppuVar24 = (undefined4 ******)0x0;
          iVar5 = iVar19;
          ppppppuVar31 = ppppppuVar26;
          do {
            pcVar33 = (char *)(iVar5 + 0x40);
            iVar5 = iVar5 + 0x41;
            if ((*pcVar33 == '\0') && (ppppppuVar26 == ppppppuVar31)) {
              ppppppuVar31 = ppppppuVar24;
            }
            ppppppuVar24 = (undefined4 ******)((int)ppppppuVar24 + 1);
          } while (ppppppuVar24 < ppppppuVar26);
          if (param_1[6] != 0) goto LAB_0c820760;
          goto LAB_0c8207bc;
        }
      }
      else {
        if (ppppppuVar24 < ppppppuVar26) {
LAB_0c8206b2:
          ppppppuVar31 = ppppppuVar24;
          if (*(char *)((int)ppppppuVar24 * 0x41 + iVar19 + 0x40) != '\0') goto LAB_0c8206c8;
          goto LAB_0c8207b4;
        }
        if (ppppppuVar26 != (undefined4 ******)0x0) goto LAB_0c8206c8;
      }
      if (param_1[6] != 0) {
        return 3;
      }
      if ((char)param_1[0x20] != '\0') {
        return 3;
      }
      ppppppuVar26 = (undefined4 ******)0x0;
      uVar34 = 0;
      iStack_1b4 = 0;
      ppppppuVar27 = (undefined4 ******)0x0;
      uStack_1c0 = 0;
    }
  }
LAB_0c8208a2:
  uVar30 = param_1[0x1f];
  if (uVar30 == 0) {
    sVar17 = 0;
  }
  else {
    sVar17 = (short)param_1[0x1e];
    if (sVar17 != 0) {
      sVar17 = 1;
    }
  }
  uStack_1ac = puVar23[3];
  if (*(ushort *)((int)param_1 + 0x3e) != 0) {
    uVar20 = 0;
    uVar11 = param_1[0x10];
    do {
      uVar20 = uVar20 + 1;
      if (*(char *)(uVar11 + 8) != '\0') {
        uStack_1ac = (uint)*(byte *)(uVar11 + 9);
        break;
      }
      uVar11 = uVar11 + 0xc;
    } while (uVar20 != *(ushort *)((int)param_1 + 0x3e));
  }
  if (ppppppuVar27 <= ppppppuStack_19c) {
    return 3;
  }
  if (puVar23[2] < uStack_1ac) {
    return 3;
  }
  if ((char)param_1[0x16] != '\0') {
    if ((char)param_1[0x1a] != '\0') {
      if (param_1[0x19] == 0) {
        return 3;
      }
      if (param_1[0x1b] == 0) {
        return 3;
      }
    }
    if (param_1[0x18] == 0) {
      return 3;
    }
    if ((short)param_1[0x17] == 0) {
      return 3;
    }
  }
  func_0x0c595e30(&ppppppuStack_164,puVar23,0x9c);
  ppppppuStack_164 = ppppppuStack_19c;
  uStack_158 = uStack_1ac;
  if (iStack_1b4 != 0) {
    uStack_cc = 1;
    ppppppuStack_d0 = ppppppuVar26;
  }
  if (uVar34 != 0) {
    uStack_160 = *(undefined1 *)((int)param_1 + 0x81);
  }
  if ((*(int *)(iVar4 + 0xb0) == 0) || (*(int *)(iVar4 + 0xac) < 1)) {
    uVar34 = *(uint *)(iVar4 + 0xa4);
    if ((0 < (int)uVar34) && (*(int *)(iVar4 + 0xa8) != 0)) {
      if (*(char *)((int)param_1 + 0x49) == '\0') {
        if ((char)param_1[0x1c] != '\0') goto LAB_0c821a10;
      }
      else {
        if (sVar17 == 0) {
          uVar11 = puVar23[0x23];
          uVar30 = puVar23[0x24];
        }
        else {
          uVar11 = (uint)(ushort)param_1[0x1e];
        }
        uVar20 = (uint)*(byte *)((int)param_1 + 0x4a);
        if (uVar11 + uVar34 <= uVar20) {
          return 3;
        }
        if ((char)param_1[0x1c] == '\0') {
          if (uVar20 < uVar34) {
            uStack_144 = *(uint *)(*(int *)(iVar4 + 0xa8) + uVar20 * 4);
          }
          else {
            uStack_144 = *(uint *)(uVar30 + (uVar20 - uVar34) * 4);
          }
        }
        else {
LAB_0c821a10:
          uStack_144 = param_1[0x1d];
        }
        cStack_148 = '\x01';
      }
    }
  }
  else if ((((undefined4 ******)*puVar23 != ppppppuStack_19c) ||
           (*(char *)((int)param_1 + 0x49) != '\0')) || ((char)param_1[0x1c] != '\0')) {
    uVar30 = param_1[0x1d];
    iVar19 = FUN_0c8d403c(*param_1,&ppppppuStack_164,*(char *)((int)param_1 + 0x49),
                          *(undefined1 *)((int)param_1 + 0x4a),(char)param_1[0x1c],uVar30);
    if (iVar19 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb0508,0x2ccb1358,0x2cdec9a0,uVar30,uVar18);
    }
  }
  uVar30 = uStack_150;
  uVar34 = puVar23[5];
  if ((puVar23[8] == uStack_144) && (cStack_148 == (char)puVar23[7])) {
    if ((uStack_150 == uVar34) && (uStack_154 == puVar23[4])) {
      iStack_1c8 = iStack_14c - puVar23[6];
      if (iStack_1c8 != 0) {
        iStack_1c8 = 1;
      }
      bVar3 = false;
    }
    else {
      bVar3 = false;
      iStack_1c8 = 1;
    }
  }
  else {
    bVar3 = true;
    iStack_1c8 = 1;
  }
  if ((char)param_1[1] != '\0') {
    iVar19 = FUN_0c8d2c68(*param_1);
    if (iVar19 != 0) {
      FUN_0ca4ef40(3,0,0x2ccb0548,0x2ccb1358,0x2cdec9a0,*param_1);
      return 3;
    }
    FUN_0c8249f0();
    pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,7);
    FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
    FUN_0ca4ef40(6,0,0x2ccb056c,0x2ccb1358,0x2cdec9a0,*param_1);
    puVar23 = *(uint **)(iVar4 + 0xc4);
    if (puVar23 == (uint *)0x0) {
      return 4;
    }
  }
  func_0x0c596e18(0x201154c0,0,0x6c);
  FUN_0ca46938(0x201154c0,0x40,0x2cbe8de4,*param_1);
  if (puVar23[0xd] == 0) {
    uStack_1b0 = puVar23[0xb];
    if (uStack_1b0 != 0) {
      uStack_1b0 = 1;
    }
  }
  else {
    uStack_1b0 = 1;
  }
  uVar11 = puVar23[0xf];
  pppppppuVar12 = (undefined4 *******)(uint)*(byte *)((int)param_1 + 0x3d);
  uVar20 = (uint)(byte)param_1[0xf];
  FUN_0ca4ef40(6,0,0x2ccb0594,0x2ccb1358,0x2cdec9a0,uVar20,pppppppuVar12);
  if (((char)param_1[0xf] == '\0') || (*(char *)((int)param_1 + 0x3d) == '\0')) {
    if (*(char *)((int)param_1 + 0x4b) == '\0') {
      uVar20 = param_1[10];
      if ((uVar20 == 0) || ((short)param_1[9] == 0)) goto LAB_0c82111e;
      uVar38 = (uint)(ushort)param_1[0xb];
      uVar35 = param_1[0xc];
      if (uVar38 == 0) {
        uVar16 = 0;
        uStack_1bc = 0;
        uVar41 = 0;
      }
      else {
        puVar36 = (uint *)(uVar20 - 4);
        uVar10 = 0;
        puVar29 = puVar36;
        do {
          puVar29 = puVar29 + 1;
          pppppppuVar12 = (undefined4 *******)*puVar29;
          uVar14 = uVar10 + 1;
          uVar39 = uVar10;
          FUN_0ca4ef40(6,0,0x2ccb05fc,0x2ccb1358,0x2cdec974,uVar10,pppppppuVar12);
          uVar10 = uVar14;
        } while (uVar38 != uVar14);
        pppppppuStack_c8 = (undefined4 *******)0x0;
        iStack_c4 = 0;
        iVar19 = FUN_0c820340(&pppppppuStack_c8);
        if (iVar19 < 0) {
          FUN_0ca4ef40(3,0,0x2ccb06a8,0x2ccb1358,0x2cdec958,uVar39,pppppppuVar12);
LAB_0c821d08:
          uVar16 = 0;
          uStack_1bc = 0;
          uVar41 = 2;
        }
        else {
          uStack_1bc = 0;
          piVar13 = (int *)(uVar35 - 4);
          pppppppuVar21 = (undefined4 *******)0x0;
          do {
            piVar13 = piVar13 + 1;
            pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + *piVar13);
            pppppppuVar12 = pppppppuStack_c8;
            iVar19 = iStack_c4;
            if ((uint)-iStack_c4 < (uint)(pppppppuStack_c8 <= pppppppuVar21)) {
              FUN_0ca4ef40(6,0,0x2ccb06c8,0x2ccb1358,0x2cdec958,uVar39,pppppppuStack_c8,iStack_c4,
                           pppppppuVar21);
              if (uStack_1bc != 0) goto LAB_0c821086;
              goto LAB_0c821d08;
            }
            uStack_1bc = uStack_1bc + 1;
          } while (uVar38 != uStack_1bc);
          FUN_0ca4ef40(6,0,0x2ccb06c8,0x2ccb1358,0x2cdec958,uVar39,pppppppuStack_c8,iStack_c4,
                       pppppppuVar21);
LAB_0c821086:
          uVar41 = uStack_1bc < uVar38;
          uVar35 = uStack_1bc;
          FUN_0ca4ef40(6,0,0x2ccb0684,0x2ccb1358,0x2cdec974,uStack_1bc,pppppppuVar12,iVar19,
                       pppppppuVar21);
          uRam20115500 = 0;
          uRam20115504 = uStack_1bc;
          iRam20115508 = ps_record_2(uStack_1bc,4);
          if (iRam20115508 == 0) {
            func_0x0c596e18(0x201154c0,0,0x6c);
            FUN_0ca4ef40(3,0,0x2ccb06f8,0x2ccb1358,0x2cdec974,uVar35);
            return 4;
          }
          puVar29 = puVar36;
          do {
            puVar1 = puVar29 + 1;
            iVar19 = func_0x0c5975d8(*puVar1);
            iVar5 = ps_record_2(iVar19 + 1);
            if (iVar5 == 0) {
              func_0x0c596e18(0x201154c0,0,0x6c);
              FUN_0ca4ef40(3,0,0x2ccb0718,0x2ccb1358,0x2cdec974);
              return 4;
            }
            FUN_0ca46938(iVar5,iVar19 + 1,0x2cbe8de4,*puVar1);
            *(int *)((int)puVar29 + iRam20115508 + (4 - uVar20)) = iVar5;
            puVar29 = puVar1;
          } while (puVar36 + uStack_1bc != puVar1);
          uVar16 = (undefined1)uStack_1bc;
        }
      }
      *(undefined1 *)(param_2 + 6) = uVar16;
      *(undefined1 *)(param_2 + 5) = 1;
    }
    else {
      if (*(char *)(iVar4 + 0x93) == '\0') {
        if (*(char *)(iVar4 + 0x9a) != '\0') {
          uRam20115515 = 1;
        }
      }
      else {
        uRam20115514 = 1;
      }
      if ((short)param_1[0x13] == 0) {
        bVar40 = false;
LAB_0c820eca:
        iVar19 = iRam20115528;
        if (uRam20115518 != 0) {
          iVar5 = 0;
          uVar20 = 0;
          do {
            while( true ) {
              if (*(int *)(iVar19 + iVar5) != 0) {
                func_0x0c596b38();
                *(undefined4 *)(iRam20115528 + iVar5) = 0;
                iVar19 = iRam20115528;
              }
              iVar8 = iVar19 + iVar5;
              if (*(int *)(iVar8 + 4) != 0) {
                func_0x0c596b38();
                *(undefined4 *)(iRam20115528 + iVar5 + 4) = 0;
                iVar8 = iRam20115528 + iVar5;
                iVar19 = iRam20115528;
              }
              if (*(int *)(iVar8 + 8) == 0) break;
              func_0x0c596b38();
              uVar20 = uVar20 + 1;
              *(undefined4 *)(iRam20115528 + iVar5 + 8) = 0;
              iVar5 = iVar5 + 0x14;
              iVar19 = iRam20115528;
              if (uRam20115518 <= uVar20) goto LAB_0c820f38;
            }
            uVar20 = uVar20 + 1;
            iVar5 = iVar5 + 0x14;
          } while (uVar20 < uRam20115518);
        }
LAB_0c820f38:
        if (iVar19 != 0) {
          func_0x0c596b38(iVar19);
          iRam20115528 = 0;
        }
        uRam20115518 = 0;
        uRam20115500 = 0;
        if (bVar40) {
          uRam20115500 = 0;
          uRam20115518 = 0;
          return 4;
        }
LAB_0c82111e:
        uStack_1bc = 0;
        uVar41 = 0;
      }
      else {
        iVar19 = FUN_0c8d2b94(*param_1);
        if (*(char *)(iVar19 + 0x93) == '\0') {
          if (*(char *)(iVar19 + 0x9a) != '\0') {
            uRam20115515 = 1;
          }
        }
        else {
          uRam20115514 = 1;
        }
        uRam20115518 = 0;
        if ((short)param_1[0x13] == 0) {
          iStack_1c4 = 0;
          uStack_1bc = 0;
        }
        else {
          uVar35 = 0;
          uStack_1bc = 0;
          iStack_1c4 = 0;
          pppppppuVar21 = pppppppuVar12;
          do {
            iVar5 = uVar35 * 0x2c;
            uVar38 = param_1[0x14];
            iVar19 = uVar38 + iVar5;
            pppppppuVar12 = *(undefined4 ********)(iVar19 + 8);
            if (pppppppuVar12 == (undefined4 *******)0x0) {
              func_0x0c596e18(0x201154c0,0,0x6c);
              FUN_0ca4ef40(3,0,0x2ccb061c,0x2ccb1358,0x2cdec98c,uVar20,pppppppuVar21);
LAB_0c821b82:
              bVar40 = true;
              pppppppuVar12 = pppppppuVar21;
              goto LAB_0c820eca;
            }
            uVar10 = puVar23[0xd];
            uVar39 = 0;
            uVar20 = uVar35;
            if (uVar10 != 0) {
              do {
                iVar8 = *(int *)(puVar23[0xc] + uVar39 * 0x14 + 4);
                iVar9 = uVar39 * 0x14;
                if (iVar8 != 0) {
                  iVar8 = func_0x0c597140(iVar8,pppppppuVar12);
                  if (iVar8 == 0) {
                    *(undefined1 *)(puVar23[0xc] + iVar9 + 0xc) = *(undefined1 *)(iVar19 + 4);
                    *(undefined1 *)(puVar23[0xc] + iVar9 + 0xd) = *(undefined1 *)(iVar19 + 0x24);
                    *(undefined4 *)(puVar23[0xc] + iVar9 + 0x10) = *(undefined4 *)(iVar19 + 0x28);
                    FUN_0ca4ef40(6,0,0x2ccb063c,0x2ccb1358,0x2cdec98c,uVar35,pppppppuVar12);
                    goto LAB_0c820dbc;
                  }
                  uVar10 = puVar23[0xd];
                }
                uVar39 = uVar39 + 1;
              } while (uVar39 < uVar10);
            }
            iStack_1c4 = iStack_1c4 + 1;
            iVar8 = norflash_calib_magic_word_valid_3(iRam20115528,iStack_1c4 * 0x14);
            iVar32 = iStack_1c4 * 0x14 + -0x14;
            iVar37 = iVar8 + iVar32;
            iRam20115528 = iVar8;
            *(undefined1 *)(iVar37 + 0xc) = *(undefined1 *)(iVar19 + 4);
            *(undefined1 *)(iVar37 + 0xd) = *(undefined1 *)(iVar19 + 0x24);
            *(undefined4 *)(iVar37 + 0x10) = *(undefined4 *)(iVar19 + 0x28);
            iVar9 = func_0x0c5975d8(*(undefined4 *)(uVar38 + iVar5));
            uVar18 = ps_record_2(iVar9 + 1);
            FUN_0ca4ecfc(uVar18,*(undefined4 *)(uVar38 + iVar5),iVar9 + 1);
            *(undefined4 *)(iVar8 + iVar32) = uVar18;
            iVar5 = func_0x0c5975d8(pppppppuVar12);
            uVar18 = ps_record_2(iVar5 + 1);
            FUN_0ca4ecfc(uVar18,pppppppuVar12,iVar5 + 1);
            *(undefined4 *)(iVar37 + 4) = uVar18;
            FUN_0ca4ef40(6,0,0x2ccb05fc,0x2ccb1358,0x2cdec98c,uVar35,pppppppuVar12);
            *(undefined4 *)(iVar37 + 8) = 0;
            if (*(char *)(iVar19 + 0x14) == '\0') {
              uStack_1bc = uStack_1bc + 1;
            }
            else {
              pppppppuVar21 = *(undefined4 ********)(iVar19 + 0x18);
              if (pppppppuVar21 == (undefined4 *******)0x0) {
                func_0x0c596e18(0x201154c0,0,0x6c);
                FUN_0ca4ef40(3,0,0x2ccb0664,0x2ccb1358,0x2cdec98c,uVar20,pppppppuVar12);
                pppppppuVar21 = pppppppuVar12;
                goto LAB_0c821b82;
              }
              iVar19 = func_0x0c5975d8(pppppppuVar21);
              uVar18 = ps_record_2(iVar19 + 1);
              FUN_0ca4ecfc(uVar18,pppppppuVar21,iVar19 + 1);
              *(undefined4 *)(iVar37 + 8) = uVar18;
              uStack_1bc = uStack_1bc + 2;
              uVar20 = uVar35;
              FUN_0ca4ef40(6,0,0x2ccb05fc,0x2ccb1358,0x2cdec98c,uVar35,pppppppuVar21);
              pppppppuVar12 = pppppppuVar21;
            }
LAB_0c820dbc:
            uVar35 = uVar35 + 1;
            pppppppuVar21 = pppppppuVar12;
          } while ((int)uVar35 < (int)(uint)(ushort)param_1[0x13]);
          if (uStack_1bc != 0) {
            FUN_0ca4ef40(6,0,0x2ccb0684,0x2ccb1358,0x2cdec98c,uStack_1bc,pppppppuVar12);
          }
        }
        iRam20115524 = iStack_1c4;
        uRam20115518 = uStack_1bc;
        uRam20115500 = 0;
        uVar41 = 0;
      }
    }
    uVar20 = *param_1;
    if (((uVar20 != 0) && (uVar35 = param_1[0xe], uVar35 != 0)) &&
       (uVar38 = (uint)(ushort)param_1[0xd], uVar38 != 0)) {
      puVar36 = (uint *)(uVar35 - 4);
      uVar10 = 0;
      puVar29 = puVar36;
      do {
        uVar39 = uVar10;
        puVar29 = puVar29 + 1;
        pppppppuVar12 = (undefined4 *******)*puVar29;
        FUN_0ca4ef40(6,0,0x2ccb073c,0x2ccb1358,0x2cdec93c,uVar39,pppppppuVar12);
        uVar10 = uVar39 + 1;
      } while (uVar38 != uVar10);
      if ((puVar23[0xb] != 0) && (uVar14 = puVar23[10], uVar14 != 0)) {
        iVar19 = 0;
        do {
          uVar35 = 0;
          puVar29 = puVar36;
          while( true ) {
            puVar29 = puVar29 + 1;
            iVar5 = func_0x0c597140(*(undefined4 *)(uVar14 + iVar19 * 4),*puVar29);
            if (iVar5 == 0) break;
            uVar35 = uVar35 + 1;
            if (uVar38 == uVar35) goto LAB_0c821828;
            uVar14 = puVar23[10];
          }
          if ((int)uVar35 < (int)uVar38) {
            if (puVar23[0xb] <= iVar19 + 1U) goto LAB_0c821840;
          }
          else {
LAB_0c821828:
            FUN_0c8d2f60(uVar20,*(undefined4 *)(puVar23[10] + iVar19 * 4));
            if (puVar23[0xb] <= iVar19 + 1U) goto LAB_0c821840;
          }
          iVar19 = iVar19 + 1;
          uVar14 = puVar23[10];
        } while( true );
      }
      if ((puVar23[0xd] == 0) || (puVar23[0xc] == 0)) {
        if ((puVar23[0xe] == 0) || (puVar23[0xf] == 0)) goto LAB_0c8217f2;
        uVar35 = FUN_0c820458(puVar23[0xe],puVar23 + 0xf,0,uVar35,uVar38,uVar20);
        puVar23[0xe] = uVar35;
      }
      else {
        uVar35 = FUN_0c820458(puVar23[0xc],puVar23 + 0xd,1,uVar35,uVar38,uVar20);
        puVar23[0xc] = uVar35;
      }
      if (uVar35 != 0) goto LAB_0c8217f2;
LAB_0c821bfa:
      if (iRam20115510 != 0) {
        iVar19 = iRam20115510;
        if (uRam2011550c != 0) {
          uVar35 = 0;
          uVar20 = uRam2011550c;
          do {
            while (*(int *)(iVar19 + uVar35 * 4) != 0) {
              func_0x0c596b38();
              *(undefined4 *)(iRam20115510 + uVar35 * 4) = 0;
              uVar35 = uVar35 + 1;
              uVar20 = uRam2011550c;
              iVar19 = iRam20115510;
              if (uRam2011550c <= uVar35) goto LAB_0c821c32;
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 < uVar20);
LAB_0c821c32:
          if (iVar19 == 0) goto LAB_0c820aaa;
        }
        func_0x0c596b38(iVar19);
        iRam20115510 = 0;
      }
    }
  }
  else {
    if ((puVar23[0xd] == 0) || (puVar23[0xc] == 0)) {
      if ((puVar23[0xb] != 0) && (puVar23[10] != 0)) {
        FUN_0c8d2f70(*param_1);
      }
    }
    else {
      FUN_0c8d2f50(*param_1);
    }
    iVar19 = *(int *)(iVar4 + 0xc4);
    if (iVar19 == 0) {
      return 4;
    }
    if ((*(int *)(iVar19 + 0x3c) != 0) && (*(int *)(iVar19 + 0x38) != 0)) {
      FUN_0ca4ef40(6,0,0x2ccb05d8,0x2ccb1358,0x2cdec9a0,*(int *)(iVar19 + 0x3c),pppppppuVar12);
    }
    FUN_0c8d4590(*param_1);
    uStack_1bc = 0;
    uVar41 = 0;
  }
LAB_0c820aaa:
  pppppppuVar21 = (undefined4 *******)(uint)(byte)param_1[0x16];
  FUN_0ca4ef40(6,0,0x2ccb075c,0x2ccb1358,0x2cdec9a0,pppppppuVar21,pppppppuVar12);
  uVar20 = (uint)(byte)param_1[0x16];
  if (uVar20 == 0) {
LAB_0c820ace:
    uVar20 = 0;
    pppppppuVar22 = pppppppuVar21;
  }
  else {
    uVar35 = (uint)(ushort)param_1[0x17];
    puVar25 = (undefined4 *)param_1[0x18];
    FUN_0c8200a8();
    FUN_0ca46938(0x2011547c,0x40,0x2cbe8de4,*param_1);
    pppppppuVar22 = (undefined4 *******)0x2011547c;
    FUN_0ca4ef40(6,0,0x2ccb0784,0x2ccb1358,0x2cdec8e0,0x2011547c);
    puVar23 = (uint *)ps_record_2(1,uVar35 * 0x14 + 8);
    puRam201154bc = puVar23;
    if (puVar23 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccb0798,0x2ccb1358,0x2cdec8e0,pppppppuVar22);
LAB_0c82175a:
      FUN_0ca4ef40(3,0,0x2ccb0814,0x2ccb1358,0x2cdec8e0,pppppppuVar22);
      FUN_0c8200a8();
      return 3;
    }
    puVar23[1] = uVar35;
    if (uVar35 != 0) {
      uVar38 = 0;
      puVar29 = puVar23;
      do {
        uVar10 = FUN_0ca4803c(*puVar25);
        puVar29[2] = uVar10;
        if (*(char *)(puVar25 + 3) != '\0') {
          puVar29[3] = puVar25[4];
        }
        uVar10 = ps_record_2(4,*(undefined2 *)(puVar25 + 1));
        puVar29[6] = uVar10;
        if (uVar10 == 0) {
LAB_0c82174c:
          FUN_0ca4ef40(3,0,0x2ccb02dc,0x2ccb1358,0x2cdec8e0,pppppppuVar22);
          goto LAB_0c82175a;
        }
        uVar2 = *(ushort *)(puVar25 + 1);
        puVar29[5] = (uint)uVar2;
        if (uVar2 != 0) {
          uVar10 = 0;
          do {
            pppppppuVar21 = *(undefined4 ********)(puVar25[2] + uVar10 * 4);
            pppppppuVar22 = pppppppuVar21;
            FUN_0ca4ef40(6,0,0x2ccb07b8,0x2ccb1358,0x2cdec8e0,pppppppuVar21);
            iVar19 = func_0x0c5975d8(pppppppuVar21);
            uVar39 = puVar29[6];
            uVar18 = ps_record_2(iVar19 + 1);
            *(undefined4 *)(uVar39 + uVar10 * 4) = uVar18;
            iVar19 = *(int *)(puVar29[6] + uVar10 * 4);
            if (iVar19 == 0) goto LAB_0c82174c;
            iVar5 = func_0x0c5975d8(pppppppuVar21);
            func_0x0c595e30(iVar19,pppppppuVar21,iVar5 + 1);
            uVar10 = uVar10 + 1;
          } while (uVar10 < puVar29[5]);
        }
        uVar38 = uVar38 + 1;
        puVar25 = puVar25 + 5;
        puVar29 = puVar29 + 5;
      } while (uVar35 != uVar38);
    }
    if (((char)param_1[0x1a] != '\0') && (param_1[0x19] != 0)) {
      pppppppuVar21 = (undefined4 *******)FUN_0ca4e878();
      *puVar23 = (uint)pppppppuVar21;
      if (pppppppuVar21 == (undefined4 *******)0x0) {
        FUN_0ca4ef40(3,0,0x2ccb07d0,0x2ccb1358,0x2cdec8e0,pppppppuVar22);
        goto LAB_0c82175a;
      }
      FUN_0ca4ef40(6,0,0x2ccb07f8,0x2ccb1358,0x2cdec8e0,pppppppuVar21);
      goto LAB_0c820ace;
    }
    FUN_0c8d4558(0x2011547c,puRam201154bc,0);
    FUN_0c8200a8();
    pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,0xc);
    pppppppuStack_18c = &pppppppuStack_180;
    pppppppuStack_180 = (undefined4 *******)*param_1;
    FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
  }
  puStack_1a8 = *(uint **)(iVar4 + 0xc4);
  if (puStack_1a8 == (uint *)0x0) {
    return 4;
  }
  if (puStack_1a8[0xd] == 0) {
    if (puStack_1a8[0xb] != 0) {
      uStack_1b0 = 0;
    }
  }
  else {
    uStack_1b0 = 0;
  }
  if (puStack_1a8[0xf] == 0) {
    if (uVar11 != 0) {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  func_0x0c595e30(&pppppppuStack_c8,puStack_1a8,0x9c);
  pppppppuStack_c8 = (undefined4 *******)ppppppuStack_164;
  iStack_c4 = CONCAT31(iStack_c4._1_3_,uStack_160);
  ppppppuStack_34 = ppppppuStack_d0;
  uStack_30 = uStack_cc;
  uStack_b8 = uStack_154;
  uStack_b4 = uStack_150;
  iStack_b0 = iStack_14c;
  uStack_bc = uStack_158;
  uStack_a8 = uStack_144;
  cStack_ac = cStack_148;
  if (sVar17 != 0) {
    uStack_38 = param_1[0x1f];
    uStack_3c = (uint)(ushort)param_1[0x1e];
  }
  ppppppuVar26 = (undefined4 ******)*param_1;
  pppppppuStack_17c = (undefined4 *******)ppppppuStack_19c;
  uVar35 = (uint)*(ushort *)((int)param_1 + 0x3e);
  pppppppuStack_180 = (undefined4 *******)ppppppuVar26;
  if ((((undefined4 ******)*puStack_1a8 == ppppppuStack_19c) && (uVar30 == uVar34)) &&
     (puStack_1a8[3] == uStack_1ac)) {
    if (uStack_1b0 != 0) {
      uVar11 = uStack_1b0;
      uStack_1ac = uVar35;
      if (uVar35 != 0) {
        uStack_1ac = 0;
        goto LAB_0c8211fa;
      }
      goto LAB_0c820ba4;
    }
    if (uVar11 != 0) {
      uStack_1ac = uStack_1b0;
      uStack_1b0 = uVar11;
      if (uVar35 != 0) goto LAB_0c8211fa;
      goto LAB_0c820ba4;
    }
    uStack_1b0 = uVar20;
    if (bVar3) {
      uStack_1b0 = 1;
    }
    uStack_1ac = (uint)bVar3;
    if ((*(int *)(iVar4 + 0xb0) != 0) && (0 < *(int *)(iVar4 + 0xac))) {
      if ((iStack_1c8 == 0) && ((sVar17 == 0 && (uStack_1c0 == 0)))) {
        if (uVar35 != 0) goto LAB_0c8211fa;
        goto LAB_0c821d68;
      }
      uStack_1ac = 1;
      if (uVar35 == 0) goto LAB_0c820ba4;
LAB_0c8211fa:
      if ((pppppppuStack_5c != (undefined4 *******)0x0) &&
         (FUN_0ca4ef40(6,0,0x2ccb0830,0x2ccb1358,0x2cdec8c8,pppppppuVar22),
         pppppppuStack_5c != (undefined4 *******)0x0)) {
        pppppppuVar21 = (undefined4 *******)0x0;
        do {
          iVar19 = iStack_58 + (int)pppppppuVar21 * 0x10;
          pppppppuVar12 = *(undefined4 ********)(iVar19 + 8);
          pppppppuVar22 = pppppppuVar21;
          FUN_0ca4ef40(6,0,0x2ccb0858,0x2ccb1358,0x2cdec8c8,pppppppuVar21,pppppppuVar12,
                       *(undefined4 *)(iVar19 + 0xc));
          pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
        } while (pppppppuVar21 < pppppppuStack_5c);
      }
      if ((pppppppuStack_54 != (undefined4 *******)0x0) &&
         (FUN_0ca4ef40(6,0,0x2ccb0898,0x2ccb1358,0x2cdec8c8,pppppppuVar22,pppppppuVar12),
         pppppppuStack_54 != (undefined4 *******)0x0)) {
        pppppppuVar21 = (undefined4 *******)0x0;
        do {
          iVar19 = iStack_50 + (int)pppppppuVar21 * 0x10;
          pppppppuVar12 = *(undefined4 ********)(iVar19 + 8);
          pppppppuVar22 = pppppppuVar21;
          FUN_0ca4ef40(6,0,0x2ccb08c0,0x2ccb1358,0x2cdec8c8,pppppppuVar21,pppppppuVar12,
                       *(undefined4 *)(iVar19 + 0xc));
          pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
        } while (pppppppuVar21 < pppppppuStack_54);
      }
      if (cStack_70 != '\0') {
        pppppppuVar22 = pppppppuStack_64;
        pppppppuVar12 = pppppppuStack_60;
        FUN_0ca4ef40(6,0,0x2ccb0900,0x2ccb1358,0x2cdec8c8,pppppppuStack_64,pppppppuStack_60);
      }
      if (cStack_84 != '\0') {
        pppppppuVar22 = pppppppuStack_78;
        pppppppuVar12 = pppppppuStack_74;
        FUN_0ca4ef40(6,0,0x2ccb0944,0x2ccb1358,0x2cdec8c8,pppppppuStack_78,pppppppuStack_74);
      }
      FUN_0ca4ef40(6,0,0x2ccb098c,0x2ccb1358,0x2cdec8c8,pppppppuVar22,pppppppuVar12);
      pppppppuVar21 = (undefined4 *******)0x0;
      ppppppuStack_19c = (undefined4 ******)0x0;
      do {
        uVar30 = param_1[0x10];
        pppppppuVar6 = (undefined4 *******)
                       FUN_0ca4803c(*(undefined4 *)(uVar30 + (int)pppppppuVar21 * 0xc));
        pppppppuVar7 = (undefined4 *******)
                       FUN_0ca4803c(*(undefined4 *)(uVar30 + (int)pppppppuVar21 * 0xc + 4));
        pppppppuVar15 = pppppppuVar21;
        pppppppuVar12 = pppppppuVar6;
        pppppppuVar42 = pppppppuVar7;
        FUN_0ca4ef40(6,0,0x2ccb09b0,0x2ccb1358,0x2cdec8c8,pppppppuVar21,pppppppuVar6,pppppppuVar7);
        pppppppuVar22 = pppppppuStack_64;
        if (((cStack_70 == '\0') || (pppppppuStack_64 != pppppppuVar6)) ||
           (pppppppuStack_60 == pppppppuVar7)) {
          if (((cStack_84 == '\0') || (pppppppuStack_78 != pppppppuVar6)) ||
             (pppppppuStack_74 == pppppppuVar7)) {
            if (pppppppuStack_5c != (undefined4 *******)0x0) {
              pppppppuVar22 = (undefined4 *******)0x0;
              iVar19 = iStack_58;
              do {
                if ((*(undefined4 ********)(iVar19 + 8) == pppppppuVar6) &&
                   (*(undefined4 ********)(iVar19 + 0xc) != pppppppuVar7)) {
                  *(undefined4 ********)(iVar19 + 0xc) = pppppppuVar7;
                  iVar19 = iStack_58 + (int)pppppppuVar22 * 0x10;
                  pppppppuStack_18c = &pppppppuStack_180;
                  pppppppuStack_178 = *(undefined4 ********)(iStack_58 + (int)pppppppuVar22 * 0x10);
                  pppppppuStack_174 = *(undefined4 ********)(iVar19 + 4);
                  pppppppuStack_170 = *(undefined4 ********)(iVar19 + 8);
                  pppppppuStack_16c = *(undefined4 ********)(iVar19 + 0xc);
                  pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,5);
                  FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
                  ppppppuStack_19c = (undefined4 ******)((int)ppppppuStack_19c + 1);
                  pppppppuVar15 = pppppppuVar6;
                  pppppppuVar12 = pppppppuVar7;
                  FUN_0ca4ef40(6,0,0x2ccb0a64,0x2ccb1358,0x2cdec8c8,pppppppuVar6,pppppppuVar7,
                               pppppppuVar42);
                  uVar18 = FUN_0c8249d4();
                  FUN_0c8d45f0(uVar18,&pppppppuStack_c8,pppppppuVar6,pppppppuVar7);
                  break;
                }
                pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
                iVar19 = iVar19 + 0x10;
              } while (pppppppuVar22 != pppppppuStack_5c);
            }
            pppppppuVar22 = pppppppuVar15;
            if (pppppppuStack_54 != (undefined4 *******)0x0) {
              pppppppuVar15 = (undefined4 *******)0x0;
              iVar19 = iStack_50;
              do {
                if ((*(undefined4 ********)(iVar19 + 8) == pppppppuVar6) &&
                   (*(undefined4 ********)(iVar19 + 0xc) != pppppppuVar7)) {
                  *(undefined4 ********)(iVar19 + 0xc) = pppppppuVar7;
                  iVar19 = iStack_50 + (int)pppppppuVar15 * 0x10;
                  pppppppuStack_18c = &pppppppuStack_180;
                  pppppppuStack_178 = *(undefined4 ********)(iStack_50 + (int)pppppppuVar15 * 0x10);
                  pppppppuStack_174 = *(undefined4 ********)(iVar19 + 4);
                  pppppppuStack_170 = *(undefined4 ********)(iVar19 + 8);
                  pppppppuStack_16c = *(undefined4 ********)(iVar19 + 0xc);
                  pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,5);
                  FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
                  ppppppuStack_19c = (undefined4 ******)((int)ppppppuStack_19c + 1);
                  FUN_0ca4ef40(6,0,0x2ccb0a98,0x2ccb1358,0x2cdec8c8,pppppppuVar6,pppppppuVar7,
                               pppppppuVar42);
                  pppppppuVar22 = pppppppuVar6;
                  pppppppuVar12 = pppppppuVar7;
                  break;
                }
                pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
                iVar19 = iVar19 + 0x10;
              } while (pppppppuVar15 != pppppppuStack_54);
            }
          }
          else {
            pppppppuStack_18c = &pppppppuStack_180;
            pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,5);
            pppppppuStack_178 = pppppppuStack_80;
            pppppppuStack_174 = pppppppuStack_7c;
            pppppppuStack_170 = pppppppuStack_78;
            pppppppuStack_16c = pppppppuVar7;
            pppppppuStack_74 = pppppppuVar7;
            FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
            ppppppuStack_19c = (undefined4 ******)((int)ppppppuStack_19c + 1);
            FUN_0ca4ef40(6,0,0x2ccb0a2c,0x2ccb1358,0x2cdec8c8,pppppppuVar6,pppppppuVar7,
                         pppppppuVar42);
            pppppppuVar22 = pppppppuVar6;
            pppppppuVar12 = pppppppuVar7;
          }
        }
        else {
          pppppppuStack_18c = &pppppppuStack_180;
          ppppppuStack_19c = (undefined4 ******)((int)ppppppuStack_19c + 1);
          pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,5);
          pppppppuStack_178 = pppppppuStack_6c;
          pppppppuStack_174 = pppppppuStack_68;
          pppppppuStack_170 = pppppppuStack_64;
          pppppppuStack_16c = pppppppuVar7;
          pppppppuStack_60 = pppppppuVar7;
          FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
          FUN_0ca4ef40(6,0,0x2ccb09f8,0x2ccb1358,0x2cdec8c8,pppppppuVar22,pppppppuVar7,pppppppuVar42
                      );
          pppppppuVar12 = pppppppuVar7;
        }
        pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
      } while ((int)pppppppuVar21 < (int)uVar35);
      if (0 < (int)ppppppuStack_19c) {
        uStack_1b0 = 1;
        ppppppuVar26 = (undefined4 ******)*param_1;
        goto LAB_0c820ba4;
      }
      if (uVar11 == 0) goto LAB_0c821d5c;
LAB_0c821d76:
      ppppppuVar26 = (undefined4 ******)*param_1;
      goto LAB_0c820ba4;
    }
    if (uVar35 != 0) goto LAB_0c8211fa;
LAB_0c821d5c:
    if ((uStack_1c0 != 0 || sVar17 != 0) || iStack_1c8 != 0) {
LAB_0c821d72:
      uVar11 = 0;
      goto LAB_0c821d76;
    }
LAB_0c821d68:
    if (iStack_1b4 != 0) goto LAB_0c821d72;
    uVar11 = 0;
  }
  else {
    if (uVar35 != 0) {
      uStack_1b0 = 1;
      uStack_1ac = 0;
      uVar11 = 1;
      goto LAB_0c8211fa;
    }
    uStack_1b0 = 1;
    uVar11 = 1;
    uStack_1ac = uVar35;
LAB_0c820ba4:
    iVar19 = FUN_0c8d2c58(ppppppuVar26,&pppppppuStack_c8);
    if (iVar19 < 0) {
      return 4;
    }
    puStack_1a8 = *(uint **)(iVar4 + 0xc4);
    if (puStack_1a8 == (uint *)0x0) {
      return 4;
    }
  }
  pppppppuStack_17c = (undefined4 *******)*puStack_1a8;
  if (((short)param_1[0xd] != 0) ||
     (((char)param_1[0xf] != '\0' && (*(char *)((int)param_1 + 0x3d) != '\0')))) {
    if (*(char *)(iVar4 + 0x93) == '\0') {
      if (*(char *)(iVar4 + 0x9a) != '\0') {
        FUN_0c8d2cf0(*param_1);
        uStack_188 = 0xd;
        goto LAB_0c821b2a;
      }
    }
    else {
      FUN_0c8d2e00(*param_1,0);
      uStack_188 = 4;
LAB_0c821b2a:
      pppppppuStack_184 = &pppppppuStack_180;
      FUN_0c8f7474(0x20001,&uStack_188,1);
    }
    uStack_1b0 = 1;
    uStack_1ac = 1;
  }
  if (((((short)param_1[9] == 0) && ((short)param_1[0x13] == 0)) || (uStack_1bc == 0)) &&
     (FUN_0c820228(), param_3 != 0)) {
    FUN_0c8da45c(0x2ccb0acc,0xd);
  }
  puVar23 = *(uint **)(iVar4 + 0xc4);
  if (puVar23 == (uint *)0x0) {
    return 4;
  }
  pppppppuStack_17c = (undefined4 *******)*puVar23;
  pppppppuStack_18c = &pppppppuStack_180;
  if (uVar11 == 0) {
    if (uStack_1ac == 0) {
      if (uStack_1b0 == 0) goto LAB_0c820c44;
    }
    else {
      pppppppuVar12 = (undefined4 *******)(uint)(byte)puVar23[7];
      pppppppuVar22 = (undefined4 *******)puVar23[8];
      FUN_0ca4ef40(6,0,0x2ccb0b20,0x2ccb1358,0x2cdec9a0,pppppppuVar22,pppppppuVar12);
      pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,8);
      FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
      if (uStack_1b0 == 0) goto LAB_0c820c54;
    }
  }
  else {
    pppppppuVar12 = (undefined4 *******)puVar23[3];
    pppppppuVar22 = (undefined4 *******)*puVar23;
    FUN_0ca4ef40(6,0,0x2ccb0ae4,0x2ccb1358,0x2cdec9a0,pppppppuVar22,pppppppuVar12,puVar23[5]);
    pppppppuStack_190 = (undefined4 *******)CONCAT31(pppppppuStack_190._1_3_,3);
    FUN_0c8f7474(0x20001,&pppppppuStack_190,1);
    if (uStack_1b0 == 0) {
      if (uStack_1ac != 0) goto LAB_0c820c54;
LAB_0c820c44:
      if ((*(char *)((int)param_1 + 0x4b) == '\0') && ((short)param_1[9] == 0)) {
        return uVar41;
      }
      goto LAB_0c820c54;
    }
  }
  puVar23 = (uint *)FUN_0ca57fd4(0x1c);
  if (puVar23 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb0b50,0x2ccb1358,0x2cdec8ac,pppppppuVar22,pppppppuVar12);
  }
  else {
    *puVar23 = (uint)pppppppuStack_180;
    puVar23[1] = (uint)pppppppuStack_17c;
    puVar23[2] = (uint)pppppppuStack_178;
    puVar23[3] = (uint)pppppppuStack_174;
    puVar23[4] = (uint)pppppppuStack_170;
    puVar23[5] = (uint)pppppppuStack_16c;
    puVar23[6] = (uint)pppppppuStack_168;
    uVar30 = FUN_0ca4e878(pppppppuStack_180);
    *puVar23 = uVar30;
    if (uVar30 == 0) {
      FUN_0ca57f88(puVar23);
      FUN_0ca4ef40(3,0,0x2ccb0b80,0x2ccb1358,0x2cdec8ac);
    }
    else {
      iVar4 = func_0x0c596d60(0xc820165,puVar23);
      if (iVar4 != 1) {
        FUN_0ca57f88(*puVar23);
        FUN_0ca57f88(puVar23);
        FUN_0ca4ef40(3,0,0x2ccb0ba8,0x2ccb1358,0x2cdec8ac);
      }
    }
  }
LAB_0c820c54:
  FUN_0c8d34a8(*param_1);
  return uVar41;
LAB_0c821840:
  uRam2011550c = uVar10;
  iRam20115510 = ps_record_2(uVar10,4);
  if (iRam20115510 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb0440,0x2ccb1358,0x2cdec924);
LAB_0c8217f2:
    if (iRam20115510 != 0) goto LAB_0c8217f8;
  }
  else {
LAB_0c8217f8:
    uVar35 = 0;
    do {
      puVar36 = puVar36 + 1;
      iVar19 = FUN_0ca4e878(*puVar36);
      if (iVar19 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb0718,0x2ccb1358,0x2cdec93c);
        goto LAB_0c821bfa;
      }
      bVar40 = uVar39 != uVar35;
      *(int *)(iRam20115510 + uVar35 * 4) = iVar19;
      uVar35 = uVar35 + 1;
    } while (bVar40);
  }
  FUN_0c8d2c58(uVar20,puVar23);
  goto LAB_0c820aaa;
}


